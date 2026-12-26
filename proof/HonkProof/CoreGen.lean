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
  /-- a P's second field still there -/
  fld2 : Bool := true
  /-- declared outside the loop being written: moved only if assigned again at once -/
  outer : Bool := false
  /-- a mut parameter: changed and lent, never moved nor assigned -/
  par : Bool := false
  /-- a list of borrows: the variables it points into -/
  held : List Nat := []
  /-- one of them moved, or went out of scope: not used until cleared -/
  lost : Bool := false
  deriving Inhabited

structure GS where
  vs : List V
  next : Nat
  /-- the program's functions: parameters and result -/
  fns : List (List (Ty × Mode) × Ty) := []
  /-- each one's number in the source: a generic function's instances share it -/
  nm : List Nat := []
  /-- the function has lists of borrows (and then no break or continue) -/
  lists : Bool := false
  /-- the slices lent to the function, and how many parameters it has -/
  lent : List Nat := []
  npar : Nat := 0
  deriving Inhabited

def name (x : Nat) : String := s!"_v{x}"

partial def showEx : Ex → String
  | .lit n => toString n
  | .var x => name x
  | .fld x => s!"{name x}.s"
  | .fldP x sec => s!"{name x}.{if sec then "b" else "a"}"
  | .mkP x y => s!"P\{ a: {name x}, b: {name y} }"
  | .len x => s!"len({name x})"
  | .clone x => s!"clone({name x})"
  | .mkW x => s!"W\{ s: {name x} }"
  | .add a b => s!"{showEx a} + {showEx b}"
  | .grow x n => s!"grow(mut {name x}, {showEx n})"
  | .take e => s!"take({showEx e})"
  | .inner x => s!"inner({name x})"
  | .mk n => s!"mk({showEx n})"
  | .mkN => "N"
  | .mkM => "map[i64][]i64{}"
  | .mkS x => s!"S({name x})"
  | .mkF x => s!"keep({name x})"
  | .callF x e => s!"{name x}({showEx e})"
  | .mkStr n => s!"str({showEx n})"
  | .cpy x _ => name x
  | .slen x => s!"len({name x})"
  | .cat x y => s!"{name x} + {name y}"

def showArg : Arg → String
  | .rd x | .own x | .int x | .str x _ => name x
  | .mt x _ | .ml x _ _ => s!"mut {name x}"
  | .lit n => toString n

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
  (g.next, { g with vs := g.vs ++ [{ id := g.next, ty := t, isMut := m, live := true, locked := false, fld := true }], next := g.next + 1 })

def ind (d : Nat) : String := String.ofList (List.replicate (4 * (d + 1)) ' ')

/-- after an `if`: a variable holds its value only if it does after both
arms; borrowed if either borrowed it; the arms' own variables are gone -/
def merge (before a b : GS) : GS :=
  { before with
    vs := before.vs.map fun v =>
      let va := (a.vs.find? (·.id == v.id)).getD v
      let vb := (b.vs.find? (·.id == v.id)).getD v
      { v with live := va.live && vb.live, locked := va.locked || vb.locked, fld := va.fld && vb.fld, fld2 := va.fld2 && vb.fld2,
               lost := va.lost || vb.lost, held := va.held ++ vb.held.filter (!va.held.contains ·) },
    next := max a.next b.next }

/-- the lists that point into a variable moved away, or (vars) gone -/
def loseLists (g : GS) : GS :=
  { g with vs := g.vs.map fun v =>
      if v.held.any fun y => !(g.vs.any fun u => u.id == y && u.live && u.fld) then { v with lost := true } else v }

/-- a statement leaves for, or goes on with, the loop labelled l -/
partial def jumpsTo (l : String) : St → Bool
  | .brk m | .cont m => m == l
  | .loop _ _ b => b.any (jumpsTo l)
  | .ite _ a b | .mat _ _ a b => a.any (jumpsTo l) || b.any (jumpsTo l)
  | _ => false

mutual
partial def genSt (g : GS) (d : Nat) (size : Nat) (labs : List String) : Gen (Option (St × List String) × GS) := do
  let movable := g.vs.filter fun v => v.live && !v.locked && !v.outer && !v.par && v.ty == .sl
  let mutSl := g.vs.filter fun v => v.isMut && !v.locked && v.ty == .sl
  let ws := g.vs.filter fun v => v.live && v.fld && v.ty == .w
  let mutWs := ws.filter fun v => v.isMut && !v.locked
  let os := g.vs.filter fun v => v.live && v.ty == .o
  let ps := g.vs.filter fun v => v.live && v.ty == .p
  let ms := g.vs.filter fun v => v.live && v.ty == .m
  let mutMs := g.vs.filter fun v => v.isMut && !v.locked && v.ty == .m
  let kept := g.vs.filter fun v => v.live && v.ty == .fn
  let mutFs := g.vs.filter fun v => v.isMut && !v.locked && v.ty == .fn
  let strs := g.vs.filter fun v => v.live && v.ty == .str
  let ls := g.vs.filter fun v => v.ty == .rl && !v.lost
  let rps := g.vs.filter fun v => v.ty == .rp
  let c ← rand (if g.lists then 60 else 47)
  -- where a function fills lists, more of them, and of its calls
  let fills := g.lists && g.fns.any (·.1.any (·.1 == .rp))
  let c ← if fills && (← rand 4) == 0 then pure (if ls.isEmpty then 47 else 19) else pure c
  -- and of structs holding a borrow
  let c ← if g.lists && (← rand 5) == 0 then (if g.vs.any (·.ty == .rb) then (56 + ·) <$> rand 4 else pure 56) else pure c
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
    let mine := mutSl.filter (!·.par)
    if mine.isEmpty then pure (none, g) else
    let x ← pick mine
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
    let gb := setV gb y.id fun v => { v with locked := y.locked }
    pure (some (.mat y.id r a b, lines), merge g ga gb)
  | 19 | 20 | 21 | 22 =>
    -- a call of one of the program's functions; what it moves in is not
    -- lent to it too, so the own arguments are taken first
    if g.fns.isEmpty then pure (none, g) else
    let fill := (List.range g.fns.length).filter fun k => (g.fns.getD k ([], .int)).1.any (·.1 == .rp)
    let k ← if !fill.isEmpty && !ls.isEmpty && (← rand 3) != 0 then pick fill else rand g.fns.length
    let (ps, res) := g.fns.getD k ([], .int)
    if ps.isEmpty then pure (none, g) else -- a generic function over an unknown T
    let mut g1 := g
    let mut own : List (Nat × Nat) := []
    let mut ok := true
    for i in [0:ps.length] do
      let p := ps.getD i (.int, .rd)
      if p.2 == .own then
        let cs := g1.vs.filter fun v => v.live && !v.locked && !v.outer && !v.par && v.ty == p.1 && v.fld && v.fld2
        if cs.isEmpty then ok := false
        else
          let y ← pick cs
          own := (i, y.id) :: own
          if p.1 != .str && p.1 != .int then g1 := setV g1 y.id fun v => { v with live := false }
    -- nor is what it lends to be changed lent twice
    let mut muts : List (Nat × Nat) := []
    let mut g2 := g1
    for i in [0:ps.length] do
      if ps.getD i (.int, .rd) == (.sl, .mt) then
        let cs := g2.vs.filter fun v => v.live && v.isMut && !v.locked && v.ty == .sl
        if cs.isEmpty then ok := false
        else
          let y ← pick cs
          muts := (i, y.id) :: muts
          g2 := setV g2 y.id fun v => { v with live := false }
    -- a list lent to be filled: one that holds nothing moved in or lent mut
    let into := (loseLists g1).vs.filter fun v => v.ty == .rl && !v.lost && !muts.any (v.held.contains ·.2)
    let mut lst : Option Nat := none
    if ps.any (·.1 == .rp) then
      if into.isEmpty then ok := false else lst := some (← pick into).id
    let rds := if lst.isSome then (readable g2).filter (·.ty == .sl) else readable g2
    let mut args : List Arg := []
    let ints := g1.vs.filter fun v => v.live && v.ty == .int
    for i in [0:ps.length] do
      let p := ps.getD i (.int, .rd)
      match own.lookup i, muts.lookup i with
      | some y, _ => args := args ++ [if p.1 == .str then .str y true else if p.1 == .int then .int y else .own y]
      | _, some y => args := args ++ [.mt y false] -- its write set: annot
      | _, _ =>
        if p.1 == .rp then args := args ++ [.ml (lst.getD 0) false []]
        else if p.1 == .int then
          args := args ++ [← if ints.isEmpty || (← rand 2) == 0 then pure (.lit (← rand 10)) else do pure (.int (← pick ints).id)]
        else if rds.isEmpty then ok := false
        else args := args ++ [.rd (← pick rds).id]
    if !ok then pure (none, g) else
    -- what the callee may leave in the list: the slices lent beside it
    let ys := args.filterMap fun
      | .rd y | .mt y _ => some y
      | _ => none
    args := args.map fun
      | .ml x w _ => .ml x w ys
      | a => a
    g1 := match lst with
      | some x => setV g1 x fun v => { v with held := v.held ++ (ys.eraseDups.filter (!v.held.contains ·)) }
      | none => g1
    let (x, g3) := newV g1 res (res != .int)
    let m := if res != .int then "mut " else ""
    pure (some (.call x res k args, [s!"{ind d}let {m}{name x} = g{g.nm.getD k k}({", ".intercalate (args.map showArg)})"]), g3)
  | 23 =>
    if movable.length < 2 then pure (none, g) else
    let y ← pick movable
    let z ← pick (movable.filter (·.id != y.id))
    let (x, g1) := newV g .p true
    let e := Ex.mkP y.id z.id
    let g2 := setV (setV g1 y.id fun v => { v with live := false }) z.id fun v => { v with live := false }
    let muts := g.vs.filter fun v => v.isMut && !v.locked && v.ty == .p
    if muts.isEmpty || (← rand 2) == 0 then
      pure (some (.let_ x .p true e, [s!"{ind d}let mut {name x} = {showEx e}"]), g2)
    else
      let w ← pick muts
      let g3 := setV { g with next := g.next } y.id fun v => { v with live := false }
      let g3 := setV g3 z.id fun v => { v with live := false }
      pure (some (.set w.id e, [s!"{ind d}{name w.id} = {showEx e}"]), setV g3 w.id fun v => { v with live := true, fld := true, fld2 := true })
  | 24 | 25 =>
    -- a field borrowed, or moved out (the other one stays)
    if ps.isEmpty then pure (none, g) else
    let y ← pick ps
    let sec := (← rand 2) == 0
    if !(if sec then y.fld2 else y.fld) then pure (none, g) else
    if y.locked || y.outer || (← rand 2) == 0 then
      let (x, g1) := newV g .ref false
      pure (some (.letBP x y.id sec, [s!"{ind d}let {name x} = {showEx (.fldP y.id sec)}"]), setV g1 y.id fun v => { v with locked := true })
    else
      let g0 := setV g y.id fun v => if sec then { v with fld2 := false } else { v with fld := false }
      -- a field moves into a call or an assignment (`let` borrows it)
      let into := g.vs.filter fun v => v.isMut && !v.locked && !v.par && v.ty == .sl
      if !into.isEmpty && (← rand 2) == 0 then
        let x ← pick into
        pure (some (.set x.id (.fldP y.id sec), [s!"{ind d}{name x.id} = {showEx (.fldP y.id sec)}"]), setV g0 x.id fun v => { v with live := true })
      else
        let (x, g1) := newV g0 .int false
        pure (some (.let_ x .int false (.take (.fldP y.id sec)), [s!"{ind d}let {name x} = take({showEx (.fldP y.id sec)})"]), g1)
  | 26 =>
    let muts := ps.filter fun v => v.isMut && !v.locked
    if muts.isEmpty then pure (none, g) else
    let x ← pick muts
    let sec := (← rand 2) == 0
    let e ← intE g 1
    pure (some (.setP x.id sec (.mk e), [s!"{ind d}{showEx (.fldP x.id sec)} = mk({showEx e})"]),
      setV g x.id fun v => if sec then { v with fld2 := true } else { v with fld := true })
  | 27 =>
    let whole := ps.filter fun v => !v.locked && !v.outer && v.fld && v.fld2
    if whole.isEmpty then pure (none, g) else
    let y ← pick whole
    let (x, g1) := newV g .p true
    pure (some (.let_ x .p true (.var y.id), [s!"{ind d}let mut {name x} = {name y.id}"]), setV g1 y.id fun v => { v with live := false })
  | 28 =>
    let (x, g1) := newV g .m true
    pure (some (.let_ x .m true .mkM, [s!"{ind d}let mut {name x} map[i64][]i64"]), g1)
  | 29 | 30 =>
    -- set moves a slice in (over another, often: few keys), del drops one
    let into := mutMs.filter (·.live)
    if into.isEmpty then pure (none, g) else
    let x ← pick into
    let n ← rand 3
    if movable.isEmpty || (← rand 4) == 0 then
      pure (some (.mdel x.id n, [s!"{ind d}{name x.id}.del({n})"]), g)
    else
      let y ← pick movable
      pure (some (.mset x.id n y.id, [s!"{ind d}{name x.id}.set({n}, {name y.id})"]), setV g y.id fun v => { v with live := false })
  | 31 =>
    if ms.isEmpty then pure (none, g) else
    let x ← pick ms
    let n ← rand 3
    let (c, g1) := newV g .sl false
    let (ok, g2) := newV g1 .int false
    let g3 := setV g2 ok fun v => { v with live := false } -- a bool: not an int here
    pure (some (.mgetc c ok x.id n, [s!"{ind d}let {name c}, {name ok} = {name x.id}.getClone({n})"]), g3)
  | 32 =>
    let whole := ms.filter fun v => !v.locked && !v.outer
    if whole.isEmpty then pure (none, g) else
    let y ← pick whole
    let g1 := setV g y.id fun v => { v with live := false }
    let into := mutMs.filter (·.id != y.id)
    if into.isEmpty || (← rand 2) == 0 then
      let (x, g2) := newV g1 .m true
      pure (some (.let_ x .m true (.var y.id), [s!"{ind d}let mut {name x} = {name y.id}"]), g2)
    else
      let x ← pick into
      pure (some (.set x.id (.var y.id), [s!"{ind d}{name x.id} = {name y.id}"]), setV g1 x.id fun v => { v with live := true })
  | 33 | 34 | 35 =>
    -- a closure run by the call: it reads what it captures, and may grow one
    let (n, g0) := newV g .int false
    let b0 ← intE g0 2
    let into := mutSl.filter (·.live)
    let (b, first, mine) ← if into.isEmpty || (← rand 2) == 0 then pure (b0, [], none) else do
      let x ← pick into
      let gr := Ex.grow x.id (← intE g0 1)
      pure (Ex.add gr b0, [s!"{ind (d + 1)}{showEx gr}"], some x.id)
    -- the argument after it: moves only what the closure does not capture
    let free := movable.filter fun v => !(exVars b).contains v.id
    let g1 := match mine with
      | some x => setV g0 x fun v => { v with live := false }
      | none => g0
    let (e, moved) ← if free.isEmpty || (← rand 3) != 0 then
        pure (← intE (setV g1 n fun v => { v with live := false }) 1, none)
      else do
        let y ← pick free
        pure (Ex.take (.var y.id), some y.id)
    let (r, g2) := newV (setV g0 n fun v => { v with live := false }) .int false
    let g3 := match moved with
      | some y => setV g2 y fun v => { v with live := false }
      | none => g2
    pure (some (.letAp r n b e, [s!"{ind d}let {name r} = ap(func({name n} i64) i64 \{"] ++ first ++
      [s!"{ind (d + 1)}return {showEx b0}", s!"{ind d}}, {showEx e})"]), g3)
  | 36 | 37 =>
    -- a kept closure, made (over another: dropped with its slice) or moved
    let whole := kept.filter fun v => !v.locked && !v.outer
    let mv ← rand 3
    if (if mv == 0 then whole.isEmpty else movable.isEmpty) then pure (none, g) else
    let y ← pick (if mv == 0 then whole else movable)
    let e := if mv == 0 then Ex.var y.id else .mkF y.id
    let g1 := setV g y.id fun v => { v with live := false }
    let into := mutFs.filter (·.id != y.id)
    if into.isEmpty || (← rand 2) == 0 then
      let (x, g2) := newV g1 .fn true
      pure (some (.let_ x .fn true e, [s!"{ind d}let mut {name x} = {showEx e}"]), g2)
    else
      let x ← pick into
      pure (some (.set x.id e, [s!"{ind d}{name x.id} = {showEx e}"]), setV g1 x.id fun v => { v with live := true })
  | 38 | 39 | 40 =>
    -- one called: its argument, run while it is lent, may move another or call one
    if kept.isEmpty then pure (none, g) else
    let x ← pick kept
    let k ← rand 4
    let (e, moved) ← if k == 0 && !movable.isEmpty then do
        let y ← pick movable
        pure (Ex.take (.var y.id), some y.id)
      else if k == 1 then do
        pure (Ex.callF (← pick kept).id (← intE g 1), none)
      else pure (← intE g 1, none)
    let (r, g1) := newV g .int false
    let g2 := match moved with
      | some y => setV g1 y fun v => { v with live := false }
      | none => g1
    pure (some (.let_ r .int false (.callF x.id e), [s!"{ind d}let {name r} = {name x.id}({showEx e})"]), g2)
  | 41 | 42 | 43 | 44 =>
    -- a string made, copied (mv: transdiff takes the copy verify.hk made of
    -- it, counted or a last-use move) or joined, bound or assigned
    let k ← rand 4
    if k > 0 && strs.isEmpty then pure (none, g) else
    let e ← if k == 0 then do pure (Ex.mkStr (← intE g 1))
      else if k == 1 then do pure (Ex.cat (← pick strs).id (← pick strs).id)
      else do pure (Ex.cpy (← pick strs).id true)
    let from_ := match e with | .cpy y _ => y | _ => g.next
    let into := strs.filter fun v => v.isMut && v.id != from_
    if into.isEmpty || (← rand 2) == 0 then
      let (x, g1) := newV g .str true
      pure (some (.let_ x .str true e, [s!"{ind d}let mut {name x} = {showEx e}"]), g1)
    else
      let x ← pick into
      pure (some (.set x.id e, [s!"{ind d}{name x.id} = {showEx e}"]), g)
  | 45 =>
    if strs.isEmpty then pure (none, g) else
    let x ← pick strs
    let (n, g1) := newV g .int false
    pure (some (.let_ n .int false (.slen x.id), [s!"{ind d}let {name n} = len({name x.id})"]), g1)
  | 47 | 48 | 49 | 50 | 51 =>
    -- a list of borrows: a slice's (a parameter's too) or a W's field; the
    -- caller's takes only what is lent
    if !rps.isEmpty && !g.lent.isEmpty && (← rand 2) == 0 then
      let i ← pick rps
      let y ← pick g.lent
      pure (some (.pushP i.id y ((List.range g.npar).map Int.ofNat), [s!"{ind d}append(mut {name i.id}, {name y})"]), g)
    else if ls.isEmpty then
      let (x, g1) := newV g .rl true
      pure (some (.letR x, [s!"{ind d}let mut {name x} []&[]i64"]), g1)
    else
      let x ← pick ls
      let ys := g.vs.filter fun v => v.live && (v.ty == .sl || (v.ty == .w && v.fld))
      if ys.isEmpty then pure (none, g) else
      let y ← pick ys
      pure (some (.push x.id y.id (y.ty == .w), [s!"{ind d}append(mut {name x.id}, {name y.id}{if y.ty == .w then ".s" else ""})"]),
        setV g x.id fun v => { v with held := if v.held.contains y.id then v.held else v.held ++ [y.id] })
  | 52 | 53 | 54 =>
    if !rps.isEmpty && (← rand 2) == 0 then
      let i ← pick rps
      let (n, g1) := newV g .int false
      pure (some (.totP n i.id, [s!"{ind d}let {name n} = total({name i.id})"]), g1)
    else if ls.isEmpty then pure (none, g) else
    let x ← pick ls
    let (n, g1) := newV g .int false
    pure (some (.tot n x.id [], [s!"{ind d}let {name n} = total({name x.id})"]), g1) -- its places: annot
  | 55 =>
    let all := g.vs.filter fun v => v.ty == .rl
    if all.isEmpty then pure (none, g) else
    let x ← pick all
    pure (some (.clr x.id, [s!"{ind d}{name x.id} = []&[]i64\{}"]), setV g x.id fun v => { v with held := [], lost := false })
  | 56 | 57 =>
    -- a struct holding a borrow: made, or replaced
    let ys := g.vs.filter fun v => v.live && (v.ty == .sl || (v.ty == .w && v.fld))
    if ys.isEmpty then pure (none, g) else
    let y ← pick ys
    let src := s!"R\{ it: {name y.id}{if y.ty == .w then ".s" else ""} }"
    let rs := g.vs.filter fun v => v.ty == .rb
    if rs.isEmpty || (← rand 3) == 0 then
      let (x, g1) := newV g .rb true
      pure (some (.putR true x y.id (y.ty == .w), [s!"{ind d}let mut {name x} = {src}"]), setV g1 x fun v => { v with held := [y.id] })
    else
      let x ← pick rs
      pure (some (.putR false x.id y.id (y.ty == .w), [s!"{ind d}{name x.id} = {src}"]), setV g x.id fun v => { v with held := [y.id], lost := false })
  | 58 | 59 =>
    let rs := g.vs.filter fun v => v.ty == .rb && !v.lost
    if rs.isEmpty then pure (none, g) else
    let x ← pick rs
    let (n, g1) := newV g .int false
    pure (some (.sizeR n x.id, [s!"{ind d}let {name n} = size({name x.id})"]), g1)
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
    let back := g.vs.filter fun v => v.outer && v.live && v.isMut && !v.locked && !v.par && (v.ty == .sl || (v.ty == .w && v.fld))
    if !back.isEmpty && (← rand 6) == 0 then
      let x ← pick back
      g := { g with vs := g.vs.map fun v => if v.held.contains x.id then { v with lost := true } else v }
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
    g := loseLists g'
    match r with
    | some (st, l) =>
      ss := ss ++ [st]
      ls := ls ++ l
    | none => pure ()
  -- in a loop, a list may end with a break or a continue (last: nothing
  -- after it), of the innermost loop or of a labelled one around it
  if !labs.isEmpty && !g.lists then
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

struct P {
    a []i64
    b []i64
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

func ap(f func(i64) i64, n i64) i64 {
    return f(n)
}

struct R {
    it &[]i64
}

func size(r R) i64 {
    return len(r.it)
}

func total(rs []&[]i64) i64 {
    let mut n = 0
    for i in 0..len(rs) {
        n += len(rs[i])
    }
    return n
}

func mk(n i64) []i64 {
    return []i64{n}
}

func str(n i64) string {
    return fmt.Sprintf(\"%v\", n)
}

func keep(xs own []i64) func(i64) i64 {
    return func(k i64) i64 { return k + len(xs) }
}
"

def params : List (Ty × Mode) := [(.sl, .rd), (.sl, .own), (.w, .own), (.int, .rd), (.o, .own), (.p, .own), (.m, .own), (.fn, .own), (.str, .own)]

def showTy : Ty → String
  | .int => "i64"
  | .sl => "[]i64"
  | .w => "W"
  | .o => "O"
  | .p => "P"
  | .m => "map[i64][]i64"
  | .fn => "func(i64) i64"
  | .str => "string"
  | .ref => "&[]i64"
  | .rl | .rp => "[]&[]i64"
  | .rb => "R"

/-- each mut argument marked with whether its callee changes it, as the
bodies of fs say -/
partial def annot (fs : List Fn) (body : List St) : List St := body.map fun
  | .call x t g args =>
    let cb := ((fs[g]?).map (·.body)).getD []
    .call x t g (((List.range args.length).zip args).map fun
      | (i, .mt y _) => .mt y (chgSts i cb)
      | (i, .ml y _ ys) => .ml y (chgSts i cb) ys
      | (_, a) => a)
  | .ite c a b => .ite c (annot fs a) (annot fs b)
  | .loop l c b => .loop l c (annot fs b)
  | .mat x r a b => .mat x r (annot fs a) (annot fs b)
  | st => st

/-- the places a body puts in list x -/
partial def putIn (x : Nat) (body : List St) : List Place := body.flatMap fun
  | .push z y fld => if z == x then [(y, fld, none)] else []
  | .call _ _ _ args => args.flatMap fun
    | .ml z _ ys => if z == x then ys.map (·, false, some 0) else []
    | _ => []
  | .ite _ a b | .mat _ _ a b => putIn x a ++ putIn x b
  | .loop _ _ b => putIn x b
  | _ => []

/-- a list nothing is put in: verify.hk writes no line about it but its
making (it holds nothing), the translation writes them all -/
partial def idleL (whole body : List St) : Bool := body.any fun
  | .letR x => (putIn x whole).isEmpty
  | .ite _ a b | .mat _ _ a b => idleL whole a || idleL whole b
  | .loop _ _ b => idleL whole b
  | _ => false

/-- each total lent all its list may point at, as verify.hk writes it -/
partial def annotL (whole body : List St) : List St := body.map fun
  | .tot n x _ => .tot n x (putIn x whole).eraseDups
  | .ite c a b => .ite c (annotL whole a) (annotL whole b)
  | .loop l c b => .loop l c (annotL whole b)
  | .mat x r a b => .mat x r (annotL whole a) (annotL whole b)
  | st => st

/-- a function of the program: its body made of random statements -/
def genFn (fname : String) (fns : List (List (Ty × Mode) × Ty)) (ps : List (Ty × Mode)) (res : Ty) (size : Nat)
    (nm : List Nat := []) : Gen (Fn × String) := do
  -- a read parameter is never moved
  let vs := ((List.range ps.length).zip ps).map fun (i, p) =>
    ({ id := i, ty := p.1, isMut := p.2 == .mt, live := true, locked := p.2 == .rd && p.1 != .int, fld := true, par := p.2 == .mt } : V)
  let lent := ((List.range ps.length).zip ps).filterMap fun (i, p) => if p == (.sl, .rd) then some i else none
  let g0 : GS := { vs := vs, next := ps.length, fns := fns, nm := nm, lent := lent, npar := ps.length }
  let must := ps.any (·.1 == .rp) || fns.any (·.1.any (·.1 == .rp))
  let mut r ← genSts { g0 with lists := must || (← rand 3) == 0 } 0 size []
  for _ in [0:20] do
    if idleL r.1 r.1 then r ← genSts { g0 with lists := true } 0 size []
  let rp := (ps.findIdx? (·.1 == .rp))
  if idleL r.1 r.1 then r ← if rp.isSome then pure ([], [], g0) else genSts g0 0 size []
  -- a list lent that nothing is put in has no lines either
  if let some i := rp then
    if (stoSts r.1).isEmpty then
      let y := lent.headD 0
      r := (.pushP i y ((List.range ps.length).map Int.ofNat) :: r.1, s!"    append(mut {name i}, {name y})" :: r.2.1, r.2.2)
  let (body, lines, g) := r
  let owned := g.vs.filter fun v => v.live && !v.locked && !v.par && v.ty == .sl
  let e ← if res == .int then intE g 1
    else if owned.isEmpty || (← rand 3) == 0 then do pure (.mk (← intE g 1))
    else do pure (.var (← pick owned).id)
  let sig := ", ".intercalate (((List.range ps.length).zip ps).map fun (i, p) =>
    s!"{name i} {if p.2 == .own then "own " else if p.2 == .mt then "mut " else ""}{showTy p.1}")
  let src := s!"\nfunc {fname}({sig}) {showTy res} \{\n" ++ "\n".intercalate (lines ++ [s!"    return {showEx e}"]) ++ "\n}\n"
  pure ({ params := ps, res := res, body := annotL body body ++ [.ret e] }, src)

/-! ### Generic functions

`func g[T any](x own T, y own T, n i64) T`: written once, over T, and run
through the compiler at two types. Its instances are functions like any
other here (Honk compiles each on its own), so `translate_sound` covers
them. verify.hk writes the function over an unknown T too, a value that is
only moved: a third instance, at W, that nothing else calls; what the comparison asks is that verify.hk writes each instance's
own IR. A body moves its T's around (T may be no copy), over its
parameters 0 and 1; variable 2 is n. -/

/-- the body at type t, its number i of the three -/
partial def inst (t : Ty) (i : Nat) (body : List St) : List St :=
  let e : Ex → Ex := fun
    | .var y => if t == .str && y != 2 then .cpy y true else .var y
    | e => e
  body.map fun
    | .let_ x _ m b => .let_ x t m (e b)
    | .set x b => .set x (e b)
    | .ret b => .ret (e b)
    | .ite c a b => .ite c (inst t i a) (inst t i b)
    | .call x _ g as => .call x t (g + i) (as.map fun
      | .own y => if t == .str then .str y true else if t == .int then .int y else .own y
      | a => a)
    | st => st

/-- statements over T; calls: the first instances of the generic functions before it -/
partial def genT (g : GS) (d : Nat) (size : Nat) (calls : List Nat) : Gen (List St × List String × GS) := do
  let mut g := g
  let mut ss : List St := []
  let mut ls : List String := []
  for _ in [0:size] do
    let ts := g.vs.filter fun v => v.live && v.ty == .sl
    let c ← rand 5
    if ts.isEmpty then pure ()
    else if c == 0 && d < 2 then
      let (a, la, ga) ← genT g (d + 1) 2 calls
      if !a.isEmpty then
        let (b, lb, gb) ← if (← rand 2) == 0 then pure ([], [], ga) else genT { g with next := ga.next } (d + 1) 2 calls
        ss := ss ++ [.ite (.var 2) a b]
        ls := ls ++ [s!"{ind d}if {name 2} > 0 \{"] ++ la ++ (if b.isEmpty then [] else [s!"{ind d}} else \{"] ++ lb) ++ [s!"{ind d}}"]
        g := merge g ga (if b.isEmpty then { g with next := ga.next } else gb)
    else if c == 1 && ts.length > 1 && !calls.isEmpty then
      let y ← pick ts
      let z ← pick (ts.filter (·.id != y.id))
      let f ← pick calls
      let n ← rand 3
      let (x, g1) := newV g .sl true
      ss := ss ++ [.call x .sl f [.own y.id, .own z.id, .lit n]]
      ls := ls ++ [s!"{ind d}let mut {name x} = g{f}({name y.id}, {name z.id}, {n})"]
      g := setV (setV g1 y.id fun v => { v with live := false }) z.id fun v => { v with live := false }
    else
      let y ← pick ts
      let into := g.vs.filter fun v => v.isMut && v.ty == .sl && v.id != y.id
      let g1 := setV g y.id fun v => { v with live := false }
      if into.isEmpty || c == 2 then
        let (x, g2) := newV g1 .sl true
        ss := ss ++ [.let_ x .sl true (.var y.id)]
        ls := ls ++ [s!"{ind d}let mut {name x} = {name y.id}"]
        g := g2
      else
        let x ← pick into
        ss := ss ++ [.set x.id (.var y.id)]
        ls := ls ++ [s!"{ind d}{name x.id} = {name y.id}"]
        g := setV g1 x.id fun v => { v with live := true }
  pure (ss, ls, g)

/-- a fresh value of type t, in main -/
def lit : Ty → String
  | .int => "4"
  | .sl | .ref | .rl | .rp => "mk(1)"
  | .w => "W{ s: mk(1) }"
  | .rb => "R{ it: mk(1) }"
  | .o => "S(mk(1))"
  | .p => "P{ a: mk(1), b: mk(2) }"
  | .m => "map[i64][]i64{}"
  | .fn => "keep(mk(1))"
  | .str => "str(1)"

/-- a generic function, number k: its instances at ts, its source -/
def genGeneric (k : Nat) (ts : List Ty) (calls : List Nat) : Gen (List Fn × String) := do
  let v (i : Nat) (t : Ty) : V := { id := i, ty := t, isMut := false, live := true, locked := false, fld := true }
  let (b, l, g) ← genT { vs := [v 0 .sl, v 1 .sl, v 2 .int], next := 3 } 0 4 calls
  let left := g.vs.filter fun v => v.live && v.ty == .sl
  let (b, l, r) ← if left.isEmpty then pure ([], [], 0) else do pure (b, l, (← pick left).id)
  let fs := ((List.range ts.length).zip ts).map fun (i, t) =>
    ({ params := [(t, .own), (t, .own), (.int, .rd)], res := t, body := inst t i (b ++ [.ret (.var r)]) } : Fn)
  let alias := String.join ((List.range ts.length).map fun i => if i == 0 then "" else s!"// alias g{k + i} g{k}\n")
  pure (fs, s!"\n{alias}func g{k}[T any]({name 0} own T, {name 1} own T, {name 2} i64) T \{\n" ++
    "\n".intercalate (l ++ [s!"    return {name r}"]) ++ "\n}\n")

/-- a program: its functions g0, g1.. (which may call each other and
themselves) and f, the last, with its Honk source -/
def genProgram (size : Nat) : Gen (List Fn × String) := do
  let mut fns : List (List (Ty × Mode) × Ty) := []
  for _ in [0:← rand 3] do
    let mut ps : List (Ty × Mode) := []
    for _ in [0:1 + (← rand 4)] do
      ps := ps ++ [(params ++ [(Ty.sl, Mode.mt), (Ty.sl, Mode.mt)]).getD (← rand (params.length + 2)) (.int, .rd)]
    -- one that fills a list of its caller's
    if (← rand 3) == 0 then
      ps := (if (← rand 2) == 0 then [(.rp, .mt), (.sl, .rd)] else [(.sl, .rd), (.rp, .mt)]) ++ ps.take 2
    fns := fns ++ [(ps, if (← rand 2) == 0 then .int else .sl)]
  let mut fs : List Fn := []
  let mut src := header
  -- the generic functions come after them, two instances each, of two types, and one
  -- over an unknown T
  let base := fns.length
  let all := [Ty.int, .sl, .w, .o, .p, .m, .fn, .str]
  let ta ← pick all
  let ts := [ta, ← pick (all.filter (· != ta))]
  let mut gens : List Fn := []
  let mut uses := ""
  let mut nm := List.range base
  for j in [0:← rand 3] do
    let k := base + 3 * j
    let (is, s) ← genGeneric k (ts ++ [.w]) ((List.range j).map fun i => base + 3 * i)
    gens := gens ++ is
    src := src ++ s
    nm := nm ++ [k, k, k]
    for t in ts, i in [0:2] do
      uses := uses ++ s!"    let _q{k + i} = g{k}({lit t}, {lit t}, 1)\n"
  fns := fns ++ ((List.range gens.length).zip gens).map fun (i, f) => (if i % 3 == 2 then [] else f.params, f.res)
  for i in [0:base] do
    let (ps, res) := fns.getD i ([], .int)
    let (f, s) ← genFn s!"g{i}" fns ps res (size / 2 + 1) nm
    fs := fs ++ [f]
    src := src ++ s
  let (f, s) ← genFn "f" fns params .int size nm
  -- the write sets: the least that agree (none changes, then what follows)
  let mut all := fs ++ gens ++ [f]
  for _ in [0:all.length + 1] do
    all := all.map fun h => { h with body := annot all h.body }
  pure (all, src ++ s ++
    "\nfunc main() {\n" ++ uses ++ "    let mut _m map[i64][]i64\n    _m.set(1, []i64{8})\n    fmt.Println(f([]i64{1}, []i64{2}, W{ s: []i64{3} }, 4, S([]i64{5}), P{ a: []i64{6}, b: []i64{7} }, _m, keep([]i64{9}), str(5)))\n}\n")

end Honk.CoreGen
