/-
Differential testing against the real compiler: random programs of
fragment 3 (borrows into reallocating slices), printed as Honk source,
with the model checker's verdict and the machine's outcome. A script
(scripts/modeldiff.py) runs `honk check` on each and compares: a program
honk accepts but the proven checker rejects is a hole in own.hk, or a
gap in the model.
-/
import HonkProof.Full

namespace Honk.Diff
open Honk.Borrows


/-- generator state: random seed and a counter for fresh names -/
abbrev Gen := StateM (Nat × Nat)

def rand (n : Nat) : Gen Nat := do
  let (s, c) ← get
  let s' := (s * 6364136223846793005 + 1442695040888963407) % 18446744073709551616
  set (s', c)
  pure ((s' / 65536) % n)

def fresh (pre : String) : Gen String := do
  let (s, c) ← get
  set (s, c + 1)
  pure s!"{pre}{c}"

def pickFrom (xs : List String) : Gen String := do
  let i ← rand xs.length
  pure (xs.getD i "")

/-- A statement sequence of at most `fuel` steps, over the variables in
scope (ints, slices, borrows). -/
def gen : Nat → List String → List String → List String → Gen Honk.Full.Stmt
  | 0, _, _, _ => pure .skip
  | fuel + 1, ints, slices, refs => do
    let k ← rand 14
    let rest := gen fuel ints slices refs
    match k with
    | 0 => do
      let x ← fresh "_i"
      let n ← rand 9
      pure (.letIn x (.lit n) (← gen fuel (x :: ints) slices refs))
    | 1 | 2 => do
      let x ← fresh "_s"
      let n ← rand 9
      pure (.letIn x (.mk n) (← gen fuel ints (x :: slices) refs))
    | 3 =>
      if slices.isEmpty then rest else do
        let y ← pickFrom slices
        let x ← fresh "_s"
        pure (.letIn x (.var y) (← gen fuel ints (x :: slices) refs))
    | 4 =>
      if slices.isEmpty then rest else do
        let x ← pickFrom slices
        let c ← rand 2
        let e ← if c == 0 then do pure (Expr.mk (← rand 9)) else do pure (Expr.var (← pickFrom slices))
        pure (.seq (.set x e) (← rest))
    | 5 =>
      if slices.isEmpty then rest else do
        let x ← pickFrom slices
        pure (.seq (.push x (← rand 9)) (← rest))
    | 6 | 7 =>
      if slices.isEmpty then rest else do
        let xs ← pickFrom slices
        let r ← fresh "_r"
        let i ← rand 2
        pure (.letRef r xs i (← gen fuel ints slices (r :: refs)))
    | 8 =>
      if refs.isEmpty then rest else do
        let r ← pickFrom refs
        pure (.seq (.useRef r) (← rest))
    | 9 =>
      if refs.isEmpty || slices.isEmpty then rest else do
        let xs ← pickFrom slices
        let r ← pickFrom refs
        pure (.seq (.pushVia xs r) (← rest))
    | 10 =>
      if ints.isEmpty then rest else do
        let c ← pickFrom ints
        pure (.seq (.set c (.lit (← rand 3))) (← rest))
    | 11 | 12 =>
      if ints.isEmpty then rest else do
        let c ← pickFrom ints
        let a ← gen (fuel / 2) ints slices refs
        let b ← gen (fuel / 2) ints slices refs
        pure (.seq (.ifz c a b) (← gen (fuel / 2) ints slices refs))
    | _ =>
      if ints.isEmpty then rest else do
        let c ← pickFrom ints
        let body ← gen (fuel / 2) ints slices refs
        pure (.seq (.while c body) (← gen (fuel / 2) ints slices refs))

def exprSrc : Expr → String
  | .lit n => toString n
  | .mk n => s!"[]string\{\"{n}\"}"
  | .var y => y

def ind (n : Nat) : String := String.ofList (List.replicate (4 * n) ' ')

/-- The statement as Honk source lines. -/
def src : Honk.Full.Stmt → Nat → List String
  | .skip, _ => []
  | .seq a b, d => src a d ++ src b d
  | .letIn x e body, d => [ind d ++ "{", ind (d + 1) ++ s!"let mut {x} = {exprSrc e}"] ++ src body (d + 1) ++ [ind d ++ "}"]
  | .set x e, d => [ind d ++ s!"{x} = {exprSrc e}"]
  | .push xs n, d => [ind d ++ s!"append(mut {xs}, \"{n}\")"]
  | .letRef r xs i body, d => [ind d ++ "{", ind (d + 1) ++ s!"let {r} = {xs}[{i}]"] ++ src body (d + 1) ++ [ind d ++ "}"]
  | .useRef r, d => [ind d ++ s!"use({r})"]
  | .pushVia xs r, d => [ind d ++ s!"appendVia(mut {xs}, {r})"]
  | .ifz c a b, d => [ind d ++ s!"if {c} == 0 \{"] ++ src a (d + 1) ++ [ind d ++ "} else {"] ++ src b (d + 1) ++ [ind d ++ "}"]
  | .while c body, d => [ind d ++ s!"for {c} != 0 \{"] ++ src body (d + 1) ++ [ind d ++ "}"]

def program (s : Honk.Full.Stmt) : String :=
  String.intercalate "\n" ([
    "module main", "",
    "func use(s string) {", "}", "",
    "func appendVia(xs mut []string, s string) {", "    append(mut xs, clone(s))", "}", "",
    "func main() {"] ++ src s 1 ++ ["}", ""])

def outcome : Except Fault St → String
  | .ok _ => "ok"
  | .error .uaf => "uaf"
  | .error .dfree => "dfree"
  | .error .stuck => "stuck"
  | .error .panic => "panic"
  | .error .fuel => "fuel"

def empty : St := ⟨fun _ => none, fun _ => none, 0⟩

end Honk.Diff
