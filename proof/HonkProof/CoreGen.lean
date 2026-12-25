/-
A5: random Core programs (Core.lean) printed as Honk, for the
differential check of the translation (scripts/transdiff.py): honkdiff
core N SEED SIZE writes each program's Honk source and the IR CoreTrans
gives it. The generator tracks which variables hold a value, which are
borrowed (never moved or changed again: a borrow lives to its scope's
end, kept to the function's end here) and which are mutable, so most
programs are accepted; the rest are skipped by the script.
-/
import HonkProof.CoreTrans
import HonkProof.Diff

namespace Honk.CoreGen
open Honk.Core
open Honk.Diff (Gen rand)

structure V where
  id : Nat
  ty : Ty
  isMut : Bool
  /-- holds its value (not moved away) -/
  live : Bool
  /-- borrowed: never moved, assigned or grown again -/
  locked : Bool
  /-- a W's field still there -/
  fld : Bool
  /-- declared outside the loop being written: moved only if assigned again at once -/
  outer : Bool := false
  deriving Inhabited

structure GS where
  vs : List V
  next : Nat
  deriving Inhabited

def name (x : Nat) : String :=
  if x < 5 then ["_a", "_b", "_w", "_k", "_o"].getD x "" else s!"_v{x}"

partial def showEx : Ex → String
  | .lit n => toString n
  | .var x => name x
  | .fld x => s!"{name x}.s"
  | .len x => s!"len({name x})"
  | .clone x => s!"clone({name x})"
  | .mkW x => s!"W\{ s: {name x} }"
  | .add a b => s!"{showEx a} + {showEx b}"
  | .grow x n => s!"grow(mut {name x}, {showEx n})"
  | .take e => s!"take({showEx e})"
  | .inner x => s!"inner({name x})"
  | .mk n => s!"mk({showEx n})"
  | .mkN => "N"
  | .mkS x => s!"S({name x})"

def pick {α} [Inhabited α] (xs : List α) : Gen α := do
  let i ← rand xs.length
  pure (xs.getD i default)

/-- slice-like variables that can be read (len, clone) -/
def readable (g : GS) : List V := g.vs.filter fun v => v.live && (v.ty == .sl || v.ty == .ref)

partial def intE (g : GS) (d : Nat) : Gen Ex := do
  let ints := g.vs.filter fun v => v.live && v.ty == .int
  let r := readable g
  let c ← rand 6
  if c == 0 && d > 0 then
    pure (.add (← intE g (d - 1)) (← intE g (d - 1)))
  else if c ≤ 2 && !ints.isEmpty then
    pure (.var (← pick ints).id)
  else if c == 3 && !r.isEmpty then
    pure (.len (← pick r).id)
  else
    pure (.lit (← rand 10))

def setV (g : GS) (x : Nat) (f : V → V) : GS :=
  { g with vs := g.vs.map fun v => if v.id == x then f v else v }

def newV (g : GS) (t : Ty) (m : Bool) : Nat × GS :=
  (g.next, { vs := g.vs ++ [{ id := g.next, ty := t, isMut := m, live := true, locked := false, fld := true }], next := g.next + 1 })

def ind (d : Nat) : String := String.ofList (List.replicate (4 * (d + 1)) ' ')

/-- after an `if`: a variable holds its value only if it does after both
arms; borrowed if either borrowed it; the arms' own variables are gone -/
def merge (before a b : GS) : GS :=
  { vs := before.vs.map fun v =>
      let va := (a.vs.find? (·.id == v.id)).getD v
      let vb := (b.vs.find? (·.id == v.id)).getD v
      { v with live := va.live && vb.live, locked := va.locked || vb.locked, fld := va.fld && vb.fld },
    next := max a.next b.next }

/-- a statement leaves for, or goes on with, the loop labelled l -/
partial def jumpsTo (l : String) : St → Bool
  | .brk m | .cont m => m == l
  | .loop _ _ b => b.any (jumpsTo l)
  | .ite _ a b | .mat _ _ a b => a.any (jumpsTo l) || b.any (jumpsTo l)
  | _ => false

mutual
partial def genSt (g : GS) (d : Nat) (size : Nat) (labs : List String) : Gen (Option (St × List String) × GS) := do
  let movable := g.vs.filter fun v => v.live && !v.locked && !v.outer && v.ty == .sl
  let mutSl := g.vs.filter fun v => v.isMut && !v.locked && v.ty == .sl
  let ws := g.vs.filter fun v => v.live && v.fld && v.ty == .w
  let mutWs := ws.filter fun v => v.isMut && !v.locked
  let os := g.vs.filter fun v => v.live && v.ty == .o
  let c ← rand 20
  match c with
  | 0 =>
    let e ← intE g 1
    let (x, g') := newV g .int false
    pure (some (.let_ x .int false e, [s!"{ind d}let {name x} = {showEx e}"]), g')
  | 1 =>
    let e ← intE g 1
    let (x, g') := newV g .sl true
    pure (some (.let_ x .sl true (.mk e), [s!"{ind d}let mut {name x} = mk({showEx e})"]), g')
  | 2 =>
    let r := readable g
    if r.isEmpty then pure (none, g) else
    let y ← pick r
    let m := (← rand 2) == 0
    let (x, g') := newV g .sl m
    pure (some (.let_ x .sl m (.clone y.id), [s!"{ind d}let {if m then "mut " else ""}{name x} = clone({name y.id})"]), g')
  | 3 =>
    if movable.isEmpty then pure (none, g) else
    let y ← pick movable
    let (x, g1) := newV g .sl true
    pure (some (.let_ x .sl true (.var y.id), [s!"{ind d}let mut {name x} = {name y.id}"]), setV g1 y.id fun v => { v with live := false })
  | 4 =>
    -- `let x = y` of a whole variable moves it (only a field is borrowed)
    if movable.isEmpty then pure (none, g) else
    let y ← pick movable
    let (x, g1) := newV g .sl false
    pure (some (.let_ x .sl false (.var y.id), [s!"{ind d}let {name x} = {name y.id}"]), setV g1 y.id fun v => { v with live := false })
  | 5 =>
    if ws.isEmpty then pure (none, g) else
    let y ← pick ws
    let (x, g1) := newV g .ref false
    pure (some (.letB x y.id true, [s!"{ind d}let {name x} = {name y.id}.s"]), setV g1 y.id fun v => { v with locked := true })
  | 6 =>
    if ws.isEmpty then pure (none, g) else
    let y ← pick ws
    let (x, g1) := newV g .ref false
    pure (some (.let_ x .ref false (.inner y.id), [s!"{ind d}let {name x} = inner({name y.id})"]), setV g1 y.id fun v => { v with locked := true })
  | 7 =>
    if ws.isEmpty then pure (none, g) else
    let y ← pick ws
    let (r, g1) := newV g .ref false
    let (ok, g2) := newV g1 .int false
    let g3 := setV g2 ok fun v => { v with live := false } -- a bool: not an int here
    pure (some (.letPick r ok y.id, [s!"{ind d}let {name r}, {name ok} = pick({name y.id})"]), setV g3 y.id fun v => { v with locked := true })
  | 8 =>
    if mutSl.isEmpty then pure (none, g) else
    let x ← pick mutSl
    let e ← intE g 1
    pure (some (.set x.id (.mk e), [s!"{ind d}{name x.id} = mk({showEx e})"]), setV g x.id fun v => { v with live := true })
  | 9 =>
    let ls := mutSl.filter (·.live)
    if ls.isEmpty then pure (none, g) else
    let x ← pick ls
    let e ← intE g 1
    pure (some (.expr (.grow x.id e), [s!"{ind d}grow(mut {name x.id}, {showEx e})"]), g)
  | 10 =>
    if movable.isEmpty then pure (none, g) else
    let y ← pick movable
    let (x, g1) := newV g .int false
    pure (some (.let_ x .int false (.take (.var y.id)), [s!"{ind d}let {name x} = take({name y.id})"]), setV g1 y.id fun v => { v with live := false })
  | 11 =>
    let whole := ws.filter fun v => !v.locked && !v.outer
    if whole.isEmpty then pure (none, g) else
    let y ← pick whole
    let (x, g1) := newV g .w true
    pure (some (.let_ x .w true (.var y.id), [s!"{ind d}let mut {name x} = {name y.id}"]), setV g1 y.id fun v => { v with live := false })
  | 12 =>
    let tw := (g.vs.filter fun v => v.live && v.ty == .w && v.isMut && !v.locked)
    if tw.isEmpty then pure (none, g) else
    let x ← pick tw
    if x.fld && !x.outer && (← rand 2) == 0 then
      let (y, g1) := newV g .int false
      pure (some (.let_ y .int false (.take (.fld x.id)), [s!"{ind d}let {name y} = take({name x.id}.s)"]), setV g1 x.id fun v => { v with fld := false })
    else
      let e ← intE g 1
      pure (some (.setF x.id (.mk e), [s!"{ind d}{name x.id}.s = mk({showEx e})"]), setV g x.id fun v => { v with fld := true })
  | 13 =>
    if d ≥ 2 || size < 3 then pure (none, g) else
    let c ← intE g 1
    let (a, la, ga) ← genSts g (d + 1) (size / 2) labs
    let (b, lb, gb) ← genSts { g with next := ga.next } (d + 1) (size / 2) labs
    let lines := [s!"{ind d}if {showEx c} > 0 \{"] ++ la ++
      (if b.isEmpty then [] else [s!"{ind d}} else \{"] ++ lb) ++ [s!"{ind d}}"]
    pure (some (.ite c a b, lines), merge g ga gb)
  | 14 | 15 =>
    -- an O of its own: N, or a slice moved in
    let e : Option V ← if movable.isEmpty || (← rand 3) == 0 then pure none else do pure (some (← pick movable))
    let g1 := match e with
      | some y => setV g y.id fun v => { v with live := false }
      | none => g
    let ex : Ex := match e with
      | some y => .mkS y.id
      | none => .mkN
    let muts := g1.vs.filter fun v => v.isMut && !v.locked && v.ty == .o
    if muts.isEmpty || (← rand 2) == 0 then
      let (x, g2) := newV g1 .o true
      pure (some (.let_ x .o true ex, [s!"{ind d}let mut {name x} O = {showEx ex}"]), g2)
    else
      let x ← pick muts
      pure (some (.set x.id ex, [s!"{ind d}{name x.id} = {showEx ex}"]), setV g1 x.id fun v => { v with live := true })
  | 16 =>
    let whole := os.filter fun v => !v.locked && !v.outer
    if whole.isEmpty then pure (none, g) else
    let y ← pick whole
    let (x, g1) := newV g .o true
    pure (some (.let_ x .o true (.var y.id), [s!"{ind d}let mut {name x} = {name y.id}"]), setV g1 y.id fun v => { v with live := false })
  | 17 | 18 =>
    if d ≥ 2 || size < 3 || os.isEmpty then pure (none, g) else
    let y ← pick os
    let (a, la, ga) ← genSts g (d + 1) (size / 2) labs
    -- S's arm: r borrows the payload, y neither moved nor changed there
    let (r, g1) := newV { g with next := ga.next } .ref false
    let (b, lb, gb) ← genSts (setV g1 y.id fun v => { v with locked := true }) (d + 1) (size / 2) labs
    let lines := [s!"{ind d}match {name y.id} \{", s!"{ind d}N \{"] ++ la ++
      [s!"{ind d}}", s!"{ind d}S({name r}) \{"] ++ lb ++ [s!"{ind d}}", s!"{ind d}}"]
    -- own.hk joins the arms with a path on which none matched (docs/limits.md)
    let gb := setV gb y.id fun v => { v with locked := y.locked }
    pure (some (.mat y.id r a b, lines), merge g (merge g ga gb) { g with next := gb.next })
  | _ =>
    -- a loop: its body reads, borrows, assigns and grows outer variables,
    -- and moves one only to assign it again at once (genSts), so each turn
    -- starts with what the first one had
    if d ≥ 2 || size < 3 then pure (none, g) else
    let c ← intE g 1
    let g0 : GS := { g with vs := g.vs.map fun v => { v with outer := true } }
    let lab := s!"l{g.next}"
    let (body, lb, gl) ← genSts { g0 with next := g.next + 1 } (d + 1) (size / 2) (lab :: labs)
    -- Honk refuses an unused label
    let used := body.any (jumpsTo lab)
    let pre := if used then lab ++ ": " else ""
    let lines := [s!"{ind d}{pre}for {showEx c} > 0 \{"] ++ lb ++ [s!"{ind d}}"]
    pure (some (.loop (if used then lab else "-") c body, lines), { merge g g gl with next := gl.next })

partial def genSts (g : GS) (d : Nat) (size : Nat) (labs : List String) : Gen (List St × List String × GS) := do
  let mut g := g
  let mut ss : List St := []
  let mut ls : List String := []
  for _ in [0:size] do
    -- an outer variable moved and assigned again
    let back := g.vs.filter fun v => v.outer && v.live && v.isMut && !v.locked && (v.ty == .sl || (v.ty == .w && v.fld))
    if !back.isEmpty && (← rand 6) == 0 then
      let x ← pick back
      let e ← intE (setV g x.id fun v => { v with live := false }) 1 -- x is moved when e is read
      let (y, g') := newV g .int false
      g := g'
      if x.ty == .sl then
        ss := ss ++ [.let_ y .int false (.take (.var x.id)), .set x.id (.mk e)]
        ls := ls ++ [s!"{ind d}let {name y} = take({name x.id})", s!"{ind d}{name x.id} = mk({showEx e})"]
      else
        ss := ss ++ [.let_ y .int false (.take (.fld x.id)), .setF x.id (.mk e)]
        ls := ls ++ [s!"{ind d}let {name y} = take({name x.id}.s)", s!"{ind d}{name x.id}.s = mk({showEx e})"]
    let (r, g') ← genSt g d size labs
    g := g'
    match r with
    | some (st, l) =>
      ss := ss ++ [st]
      ls := ls ++ l
    | none => pure ()
  -- in a loop, a list may end with a break or a continue (last: nothing
  -- after it), of the innermost loop or of a labelled one around it
  if !labs.isEmpty then
    let l ← if (← rand 2) == 0 then pure "-" else pick labs
    let t := if l == "-" then "" else " " ++ l
    match ← rand 5 with
    | 0 => ss := ss ++ [.brk l]; ls := ls ++ [s!"{ind d}break{t}"]
    | 1 => ss := ss ++ [.cont l]; ls := ls ++ [s!"{ind d}continue{t}"]
    | _ => pure ()
  pure (ss, ls, g)
end

def header : String := "module main

import \"fmt\"

struct W {
    s []i64
}

enum O {
    N
    S([]i64)
}

func grow(xs mut []i64, n i64) {
    append(mut xs, n)
}

func take(xs own []i64) i64 {
    return len(xs)
}

func inner(w W) &[]i64 from w.s {
    return w.s
}

func pick(w W) (&[]i64, bool) from w.s {
    return w.s, true
}

func mk(n i64) []i64 {
    return []i64{n}
}
"

def params : List (Ty × Mode) := [(.sl, .rd), (.sl, .own), (.w, .own), (.int, .rd), (.o, .own)]

/-- a program: its Core function, its Honk source -/
def genProgram (size : Nat) : Gen (Fn × String) := do
  let g0 : GS := { vs := [
    { id := 0, ty := .sl, isMut := false, live := true, locked := true, fld := true }, -- read: never moved
    { id := 1, ty := .sl, isMut := false, live := true, locked := false, fld := true },
    { id := 2, ty := .w, isMut := false, live := true, locked := false, fld := true },
    { id := 3, ty := .int, isMut := false, live := true, locked := false, fld := true },
    { id := 4, ty := .o, isMut := false, live := true, locked := false, fld := true }], next := 5 }
  let (body, lines, g) ← genSts g0 0 size []
  let e ← intE g 1
  let body := body ++ [.ret e]
  let src := header ++ "\nfunc f(_a []i64, _b own []i64, _w own W, _k i64, _o own O) i64 {\n" ++
    "\n".intercalate (lines ++ [s!"    return {showEx e}"]) ++
    "\n}\n\nfunc main() {\n    fmt.Println(f([]i64{1}, []i64{2}, W{ s: []i64{3} }, 4, S([]i64{5})))\n}\n"
  pure ({ params := params, res := .int, body := body }, src)

end Honk.CoreGen
