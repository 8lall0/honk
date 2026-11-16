/-
Random programs for the reference interpreter (Interp.lean), printed as
Honk with the output the interpreter gives: scripts/interpdiff.py builds
and runs each with honk and compares.

The generator keeps programs valid Honk: every local is used (what a block
did not read is printed at its end; an unused loop variable is `_`),
parameters and loop variables are never assigned, a read-only slice
parameter is only read, a slice is not lent to a call inside an
`append(mut xs, ...)` or `xs[i] = ...` of the same slice, functions call
only earlier ones and end with a return, and literals stand alone.
-/
import HonkProof.Interp
import HonkProof.Diff

namespace Honk.InterpGen
open Honk.Interp
open Honk.Diff (Gen rand fresh pickFrom)

/-- literals: small numbers, signs, and values near the edges of i64 -/
def literals : List Int :=
  [0, 1, 2, 3, 5, 7, 10, 63, 64, -1, -2, -3, -7, 100, -100, 65536, 4294967296, 3037000499, -3037000500,
   9223372036854775807, -9223372036854775808, 9223372036854775806, -9223372036854775807, 4611686018427387904]

def lit : Gen Int := do
  let i ← rand literals.length
  pure (literals.getD i 0)

/-- what is in scope -/
structure Scope where
  mv : List String      -- mutable ints
  rv : List String      -- read-only ints (parameters, loop variables)
  rw : List String      -- slices that can be appended to and stored into
  ro : List String      -- read-only slices (a function's parameter)
  fns : List (Nat × Fn)  -- callable functions (index, signature)

def Scope.ints (s : Scope) : List String := s.mv ++ s.rv
def Scope.slices (s : Scope) : List String := s.rw ++ s.ro

def ops : List Op := [.add, .add, .sub, .sub, .mul, .div, .mod, .shl, .shr, .band, .bor, .bxor, .bxor]

/-- an int expression; `avoid` is a slice no call may borrow (being changed
around it) -/
partial def genE (sc : Scope) (avoid : Option String) : Nat → Gen Expr
  | 0 => leaf sc
  | d + 1 => do
    let k ← rand 12
    match k with
    | 0 | 1 | 2 | 3 | 4 => do
      let o := ops.getD (← rand ops.length) .add
      let a ← genE sc avoid d
      let b ← genE sc avoid d
      -- mostly kept from panicking, so that programs run on (each kind
      -- still panics now and then): divisors made odd, shift counts masked
      let tame := (← rand 4) != 0
      match o with
      | .div | .mod => pure (.bin o a (if tame then .bin .bor b (.lit 1) else b))
      | .shl | .shr => pure (.bin o a (if tame then .bin .band b (.lit 63) else b))
      | _ => pure (.bin o a b)
    | 5 => do pure (.neg (← genE sc avoid d))
    | 6 =>
      if sc.slices.isEmpty then leaf sc else do
        let i ← genE sc avoid d
        pure (.idx (← pickFrom sc.slices) (if (← rand 4) != 0 then .bin .band i (.lit 1) else i))
    | 7 | 8 =>
      if sc.fns.isEmpty then leaf sc else do
        let i ← rand sc.fns.length
        let (idx, fn) := sc.fns.getD i (0, ⟨[], none, []⟩)
        let lend := sc.slices.filter (some · != avoid)
        match fn.slice with
        | some _ =>
          if lend.isEmpty then leaf sc else do
            let args ← fn.params.mapM fun _ => genE sc avoid d
            pure (.call idx args (some (← pickFrom lend)))
        | none => do
          let args ← fn.params.mapM fun _ => genE sc avoid d
          pure (.call idx args none)
    | _ => leaf sc
where
  leaf (sc : Scope) : Gen Expr := do
    let k ← rand 5
    if k == 0 && !sc.slices.isEmpty then pure (.len (← pickFrom sc.slices))
    else pure (.var (← pickFrom sc.ints))

def cmps : List Cmp := [.lt, .le, .eq, .ne]

def genC (sc : Scope) (d : Nat) : Gen Cond := do
  let c ← rand cmps.length
  let base := Cond.cmp (cmps.getD c .lt) (← genE sc none d) (← genE sc none d)
  if (← rand 4) == 0 then do
    let c2 ← rand cmps.length
    pure (.and base (.cmp (cmps.getD c2 .ne) (← genE sc none d) (← genE sc none d)))
  else pure base

/-- the names an expression reads -/
partial def readsE : Expr → List String
  | .var x => [x]
  | .lit _ => []
  | .bin _ a b => readsE a ++ readsE b
  | .neg a => readsE a
  | .len xs => [xs]
  | .idx xs i => xs :: readsE i
  | .call _ args xs => args.flatMap readsE ++ xs.toList

def readsC : Cond → List String
  | .cmp _ a b => readsE a ++ readsE b
  | .and a b => readsC a ++ readsC b

partial def readsS : Stmt → List String
  | .letE _ e | .set _ e | .print e | .ret e => readsE e
  | .push xs e => xs :: readsE e
  | .store xs i e => xs :: readsE i ++ readsE e
  | .ite c a b => readsC c ++ a.flatMap readsS ++ b.flatMap readsS
  | .loop _ _ body => body.flatMap readsS
  | _ => []

/-- a block; in a function (`inFn`), it may return -/
partial def genBlock (sc : Scope) (inFn : Bool) (depth : Nat) : Nat → Gen (List Stmt)
  | 0 => pure []
  | n + 1 => do
    let k ← rand 16
    let rest (sc' : Scope) := genBlock sc' inFn depth n
    let d := 2
    match k with
    | 0 | 1 => do
      let x ← fresh "v"
      let s ← if (← rand 2) == 0 then pure (Stmt.letI x (← lit)) else do pure (Stmt.letE x (← genE sc none d))
      let more ← rest { sc with mv := x :: sc.mv }
      pure (s :: more ++ useAll [x] more)
    | 2 => do
      let xs ← fresh "s"
      let more ← rest { sc with rw := xs :: sc.rw }
      pure (.letS xs :: more ++ useAll [xs] more)
    | 3 | 4 =>
      if sc.mv.isEmpty then rest sc else do
        let x ← pickFrom sc.mv
        let s ← if (← rand 3) == 0 then pure (Stmt.setI x (← lit)) else do pure (Stmt.set x (← genE sc none d))
        pure (s :: (← rest sc))
    | 5 | 6 =>
      if sc.rw.isEmpty then rest sc else do
        let xs ← pickFrom sc.rw
        pure (.push xs (← genE sc (some xs) d) :: (← rest sc))
    | 7 =>
      if sc.rw.isEmpty then rest sc else do
        let xs ← pickFrom sc.rw
        pure (.store xs (← genE sc (some xs) 1) (← genE sc (some xs) d) :: (← rest sc))
    | 8 | 9 => do
      pure (.print (← genE sc none d) :: (← rest sc))
    | 10 | 11 =>
      if depth = 0 then rest sc else do
        let c ← genC sc 1
        let a ← genBlock sc inFn (depth - 1) (n / 2)
        let b ← genBlock sc inFn (depth - 1) (n / 2)
        pure (.ite c a b :: (← rest sc))
    | 12 | 13 =>
      if depth = 0 then rest sc else do
        let i ← fresh "i"
        let cnt ← rand 4
        let body ← genBlock { sc with rv := i :: sc.rv } inFn (depth - 1) (n / 2)
        pure (.loop i (cnt + 1) body :: (← rest sc))
    | 14 =>
      if !inFn || depth = 0 then rest sc else do
        -- an early return, in a branch
        let c ← genC sc 1
        pure (.ite c [.ret (← genE sc none d)] [] :: (← rest sc))
    | _ => rest sc
where
  /-- prints (in main) or folds into a return what a block declared and
  never read: Honk refuses unused locals -/
  useAll (xs : List String) (after : List Stmt) : List Stmt :=
    let read := after.flatMap readsS
    xs.filterMap fun x =>
      if read.contains x then none
      else if x.startsWith "s" then some (.print (.len x))
      else some (.print (.var x))

/-- A function: params, maybe a read-only slice, a body ending in return -/
partial def genFn (fns : List (Nat × Fn)) (size : Nat) : Gen Fn := do
  let np ← rand 3
  let params := (List.range (np + 1)).map (s!"p{·}")
  let slice := if (← rand 2) == 0 then some "q" else none
  let sc : Scope := ⟨[], params, [], slice.toList, fns⟩
  let body ← genBlock sc true 2 size
  pure ⟨params, slice, body ++ [.ret (← genE sc none 2)]⟩

-- ---------- printing as Honk ----------

def ind (n : Nat) : String := String.ofList (List.replicate (4 * n) ' ')

partial def eSrc : Expr → String
  | .var x => x
  | .lit n => toString n
  | .bin o a b => s!"({eSrc a} {o.sym} {eSrc b})"
  | .neg a => s!"-({eSrc a})"
  | .len xs => s!"len({xs})"
  | .idx xs i => s!"{xs}[{eSrc i}]"
  | .call k args xs => s!"f{k}(" ++ ", ".intercalate (args.map eSrc ++ xs.toList) ++ ")"

def cSrc : Cond → String
  | .cmp c a b => s!"{eSrc a} {c.sym} {eSrc b}"
  | .and a b => s!"{cSrc a} && {cSrc b}"

partial def sSrc (d : Nat) : Stmt → List String
  | .letI x n => [ind d ++ s!"let mut {x} = {n}"]
  | .letE x e => [ind d ++ s!"let mut {x} = {eSrc e}"]
  | .letS xs => [ind d ++ s!"let mut {xs} []int"]
  | .setI x n => [ind d ++ s!"{x} = {n}"]
  | .set x e => [ind d ++ s!"{x} = {eSrc e}"]
  | .push xs e => [ind d ++ s!"append(mut {xs}, {eSrc e})"]
  | .store xs i e => [ind d ++ s!"{xs}[{eSrc i}] = {eSrc e}"]
  | .print e => [ind d ++ s!"fmt.Println({eSrc e})"]
  | .ret e => [ind d ++ s!"return {eSrc e}"]
  | .ite c a b =>
    let th := [ind d ++ s!"if {cSrc c} \{"] ++ a.flatMap (sSrc (d + 1))
    if b.isEmpty then th ++ [ind d ++ "}"]
    else th ++ [ind d ++ "} else {"] ++ b.flatMap (sSrc (d + 1)) ++ [ind d ++ "}"]
  | .loop i n body =>
    let v := if (body.flatMap readsS).contains i then i else "_"
    [ind d ++ s!"for {v} in 0..{n} \{"] ++ body.flatMap (sSrc (d + 1)) ++ [ind d ++ "}"]

def fnSrc (k : Nat) (f : Fn) : List String :=
  let ps := f.params.map (· ++ " int") ++ (f.slice.toList.map (· ++ " []int"))
  [s!"func f{k}(" ++ ", ".intercalate ps ++ ") int {"] ++ f.body.flatMap (sSrc 1) ++ ["}", ""]

/-- A program: some functions, then main; its source and the
interpreter's output (lines, then the ending). -/
partial def genProgram (size : Nat) : Gen (String × List String × String) := do
  let nf ← rand 4
  let mut fns : List (Nat × Fn) := []
  for k in [0:nf] do
    let f ← genFn fns (size / 2)
    fns := fns ++ [(k, f)]
  let sc : Scope := ⟨["a", "b"], [], [], [], fns⟩
  let body ← genBlock sc false 3 size
  let main := [Stmt.letI "a" (← lit), .letI "b" (← lit)] ++ body ++ [.print (.var "a"), .print (.var "b")]
  let (lines, ending) := run (fns.map (·.2)) main
  let src := "\n".intercalate (["// generated by proof/HonkProof/InterpGen.lean", "module main", "", "import \"fmt\"", ""] ++
    fns.flatMap (fun (k, f) => fnSrc k f) ++ ["func main() {"] ++ main.flatMap (sSrc 1) ++ ["}", ""])
  pure (src, lines, ending)

end Honk.InterpGen
