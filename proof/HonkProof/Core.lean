/-
The core fragment of Honk for the absolute memory safety plan's A5: a
total semantics that a proof can reason about (Interp.lean, with its
`partial` evaluators, stays the executable oracle).

Types: `i64` (a copy), `[]i64` (an owned heap value) and `W` (a struct
holding one `[]i64` field `s`). Functions are the generated one (`f`)
and fixed helpers with known contracts:

  grow(xs mut []i64, n i64)        appends n
  take(xs own []i64) i64           frees xs, returns its length
  inner(w W) &[]i64 from w.s       a borrow of w's field
  mk(n i64) []i64                  a fresh slice
  str(n i64) string                a fresh string
  keep(xs own []i64) func(i64) i64 a closure owning xs: k + len(xs)

The machine: a heap of cells (`none`: freed), and an environment binding
each variable to a slot holding a value, or nothing once moved away.
Reading a slot that holds nothing, touching a freed cell or freeing one
twice is the `fault` outcome: a use after free, a use after move (whose
memory now belongs to another owner) or a double free.
-/
namespace Honk.Core

inductive Ty where
  | int
  | sl
  | w
  /-- a borrow of a `[]i64` (`let r = inner(w)`) -/
  | ref
  /-- `enum O { N; S([]i64) }`: nothing, or an owned slice -/
  | o
  /-- `struct P { a []i64; b []i64 }`: each field moves out on its own -/
  | p
  /-- `map[i64][]i64`: it owns every slice in it -/
  | m
  /-- `func(i64) i64`: a kept closure, owning the slice it captured -/
  | fn
  /-- a string: a counted, immutable text (its value here: one handle on it) -/
  | str
  /-- `[]&[]i64`: a list of borrows (it owns none of what it points at) -/
  | rl
  /-- a parameter `mut []&[]i64`: the caller's list -/
  | rp
  /-- `struct R { it &[]i64 }`: a struct holding a borrow, a list of one -/
  | rb
  deriving DecidableEq, Repr, Inhabited

/-- a type whose values hold borrows -/
def Ty.isL : Ty → Bool
  | .rl | .rb => true
  | _ => false

inductive Mode where
  | rd
  | mt
  | own
  deriving DecidableEq, Repr, Inhabited

/-- expressions; variables are numbered in the function -/
inductive Ex where
  | lit (n : Int)
  /-- a variable: read (a copy, or a borrow's target) or moved (an owned
  value where a value is taken) -/
  | var (x : Nat)
  /-- `x.s`: moved out of a `W` (a partial move) -/
  | fld (x : Nat)
  | len (x : Nat)
  | clone (x : Nat)
  /-- `x.a` (`x.b` when sec): moved out of a `P` -/
  | fldP (x : Nat) (sec : Bool)
  /-- `P{ a: x, b: y }`: moves both in -/
  | mkP (x y : Nat)
  /-- an empty map (`let mut x map[i64][]i64`) -/
  | mkM
  /-- `W{ s: x }`: moves x in -/
  | mkW (x : Nat)
  | add (a b : Ex)
  /-- `grow(mut x, n)`: appends n (its value: 0) -/
  | grow (x : Nat) (n : Ex)
  /-- `take(e)`: e moved in (an own argument), freed; its length -/
  | take (e : Ex)
  /-- `inner(x)`: a borrow of x's field (x a `W`, read) -/
  | inner (x : Nat)
  /-- `mk(n)`: a fresh slice -/
  | mk (n : Ex)
  /-- `N` -/
  | mkN
  /-- `S(x)`: moves x in -/
  | mkS (x : Nat)
  /-- `keep(x)`: a closure that owns x, moved in -/
  | mkF (x : Nat)
  /-- `x(e)`: the closure x, lent for the call, run on e: e plus its
  slice's length -/
  | callF (x : Nat) (e : Ex)
  /-- `str(n)`: a fresh string -/
  | mkStr (n : Ex)
  /-- a string variable where a value is taken: a counted copy, or (mv) its
  last use, where the compiler moves it (Info.SpecMoves) -/
  | cpy (x : Nat) (mv : Bool)
  | slen (x : Nat)
  /-- `x + y` of strings: a fresh one -/
  | cat (x y : Nat)
  deriving Repr, Inhabited

/-- where a borrow in a list points: a variable, or a W's field (fld). The
place, not the slice it held then: after `append(mut rs, x); x = y`, rs[0]
is the new slice. Third, some c: not the place but the slice c found there,
which a function lent the list and the slice left in it -/
abbrev Place := Nat × Bool × Option Nat

/-- an argument of a call of the program's functions -/
inductive Arg where
  /-- a slice lent (a read parameter) -/
  | rd (x : Nat)
  /-- a slice lent to be changed (a mut parameter); w: the callee does change
  it (its write set) -/
  | mt (x : Nat) (w : Bool)
  /-- a variable moved in (an own parameter) -/
  | own (x : Nat)
  /-- a string for an own parameter: copied, or moved at its last use (mv) -/
  | str (x : Nat) (mv : Bool)
  | lit (n : Int)
  | int (x : Nat)
  /-- a list of borrows lent to be changed; w as in mt; ys: the variables
  whose slices the call may leave in it (the slices lent beside it) -/
  | ml (x : Nat) (w : Bool) (ys : List Nat)
  deriving Repr, Inhabited

inductive St where
  /-- `let [mut] x = e`: a value of its own (a `let mut` of a place moves) -/
  | let_ (x : Nat) (t : Ty) (isMut : Bool) (e : Ex)
  /-- `let x = y` (`fld`: `y.s`): a local borrow of a slice place -/
  | letB (x y : Nat) (fld : Bool)
  /-- `let x = y.a` (`y.b`): a local borrow of a P's field -/
  | letBP (x y : Nat) (sec : Bool)
  | set (x : Nat) (e : Ex)
  /-- `x.s = e` -/
  | setF (x : Nat) (e : Ex)
  /-- `x.a = e` (`x.b`) -/
  | setP (x : Nat) (sec : Bool) (e : Ex)
  /-- `let r, ok = pick(x)`: a borrowed result and a flag bound by let -/
  | letPick (r ok x : Nat)
  /-- `y, ok = pick(x)`: the borrowed result assigned to an owned y (the
  tuple-assignment hole: freed by y and by x) -/
  | tupPick (y ok x : Nat)
  /-- `x.set(n, y)`: moves y in; the slice that was there is dropped -/
  | mset (x : Nat) (n : Int) (y : Nat)
  /-- `x.del(n)` -/
  | mdel (x : Nat) (n : Int)
  /-- `let c, ok = x.getClone(n)`: a copy of the slice (none there: empty) -/
  | mgetc (c ok x : Nat) (n : Int)
  /-- `let r = ap(func(n i64) i64 { return b }, e)`: b runs once, in the
  call, on the variables themselves (captured by borrow) -/
  | letAp (r n : Nat) (b e : Ex)
  /-- `let mut x []&[]i64`: an empty list of borrows -/
  | letR (x : Nat)
  /-- `append(mut x, y)` (`fld`: `y.s`): x holds a borrow of the place -/
  | push (x y : Nat) (fld : Bool)
  /-- `let n = total(x)`: the lengths of all x points at. cs: what the
  function puts in x anywhere, lent with it (the translation's) -/
  | tot (n x : Nat) (cs : List Place)
  /-- `x = []&[]i64{}` -/
  | clr (x : Nat)
  /-- `append(mut i, y)`, i a `mut []&[]i64` parameter and y a read one: the
  caller's list keeps the slice the caller lent (ps: the function's
  parameters, the translation's) -/
  | pushP (i y : Nat) (ps : List Int)
  /-- `let n = total(i)`, i such a parameter -/
  | totP (n i : Nat)
  /-- `let mut x = R{ it: y }` (`fld`: `y.s`), or (`nw` false) `x = R{ it: y }` -/
  | putR (nw : Bool) (x y : Nat) (fld : Bool)
  /-- `let n = size(x)`: the length of what x's borrow points at -/
  | sizeR (n x : Nat)
  | expr (e : Ex)
  | ite (c : Ex) (a b : List St)
  | ret (e : Ex)
  /-- `lab: for c > 0 { body }` (`-`: no label), the body a block each turn -/
  | loop (lab : String) (c : Ex) (body : List St)
  /-- leave, or go on with, the innermost loop (`-`) or the labelled one -/
  | brk (l : String)
  | cont (l : String)
  /-- `match x { N { a } S(r) { b } }`: r a borrow of the payload -/
  | mat (x r : Nat) (a b : List St)
  /-- `let x = g(args)`: g the program's function of that number -/
  | call (x : Nat) (t : Ty) (g : Nat) (args : List Arg)
  deriving Repr, Inhabited

structure Fn where
  params : List (Ty × Mode)
  res : Ty
  body : List St
  deriving Repr, Inhabited

/-! ## The machine -/

/-- a value: an int, a slice (its cell), a W (its field's cell, or none
once moved out), a borrow of a cell -/
inductive Val where
  | i (n : Int)
  | sl (c : Nat)
  | w (c : Option Nat)
  | ref (c : Nat)
  /-- an O: N (none), or S and its cell -/
  | o (c : Option Nat)
  /-- a P: its fields' cells (none: moved out) -/
  | p (a b : Option Nat)
  /-- a map: its keys and their slices' cells -/
  | m (kv : List (Int × Nat))
  /-- a closure: the cell of the slice it owns -/
  | fn (c : Nat)
  /-- a string: its handle's cell, holding the text (Honk counts the
  handles on one text instead: CoreCount.lean) -/
  | str (c : Nat)
  /-- a list of borrows: the places it points at -/
  | rl (ps : List Place)
  deriving DecidableEq, Repr, Inhabited

structure St8 where
  heap : List (Option (List Int))
  /-- variable → its slot (none: moved away); the newest binding first -/
  env : List (Nat × Option Val)
  /-- the variables each open block declared (to drop at its end) -/
  scopes : List (List Nat)
  /-- what the function was called with -/
  prm : List Val := []
  /-- the cells the lists it was lent pointed at then: parameter, cell -/
  lent : List (Nat × Nat) := []
  /-- what it put in them: list parameter, slice parameter -/
  sto : List (Nat × Nat) := []
  deriving Inhabited

inductive Out where
  | ok (s : St8)
  | ret (v : Val) (s : St8)
  | fault
  /-- a fault too: a list parameter's borrow left dangling, or one put in
  it that ends with the function. Apart, for it is excluded another way (the
  caller keeps what it lent: CoreFrame) -/
  | lost
  /-- out of fuel: not a fault -/
  | stop
  /-- a break or a continue leaving its blocks for the loop -/
  | brk (l : String) (s : St8)
  | cont (l : String) (s : St8)
  deriving Inhabited

def St8.cell (s : St8) (c : Nat) : Option (List Int) := (s.heap.getD c none)

def St8.slot (s : St8) (x : Nat) : Option (Option Val) := (s.env.find? (·.1 == x)).map (·.2)

def St8.setSlot (s : St8) (x : Nat) (v : Option Val) : St8 :=
  { s with env := s.env.map fun p => if p.1 == x then (x, v) else p }

def St8.alloc (s : St8) (xs : List Int) : Nat × St8 :=
  (s.heap.length, { s with heap := s.heap ++ [some xs] })

/-- free a cell: a freed one is a double free -/
def St8.free (s : St8) (c : Nat) : Option St8 :=
  match s.cell c with
  | some _ => some { s with heap := s.heap.set c none }
  | none => none

/-- the cells a value owns -/
def Val.owned : Val → List Nat
  | .sl c | .fn c | .str c => [c]
  | .w (some c) | .o (some c) => [c]
  | .p a b => a.toList ++ b.toList
  | .m kv => kv.map (·.2)
  | _ => []

/-- a P's field -/
def pick2 (sec : Bool) (a b : Option Nat) : Option Nat := if sec then b else a

/-- a P with one field set -/
def setP2 (sec : Bool) (a b v : Option Nat) : Val := if sec then .p a v else .p v b

/-- drop a value: free what it owns -/
def St8.dropVal (s : St8) (v : Val) : Option St8 :=
  v.owned.foldl (fun acc c => acc.bind (·.free c)) (some s)

/-- read a variable's value (fault: moved away, or its cell freed) -/
def St8.read (s : St8) (x : Nat) : Option Val :=
  match s.slot x with
  | some (some v) =>
    match v with
    | .sl c | .ref c | .fn c | .str c => (s.cell c).map fun _ => v
    | .w (some c) => (s.cell c).map fun _ => v
    | .w none => some v
    | .o (some c) => (s.cell c).map fun _ => v
    | .o none => some v
    | .p a b => if (a.toList ++ b.toList).all fun c => (s.cell c).isSome then some v else none
    | .m kv => if (kv.map (·.2)).all fun c => (s.cell c).isSome then some v else none
    | .i _ | .rl _ => some v
  | _ => none

/-- the cell of a slice-like value (a slice or a borrow of one) -/
def Val.cellOf : Val → Option Nat
  | .sl c | .ref c => some c
  | _ => none

/-- the cell at a place of a value: a slice, or a W's field (fld) -/
def Val.at (v : Val) (fld : Bool) : Option Nat :=
  if fld then (match v with | .w c => c | _ => none) else v.cellOf

/-- the cell a list's borrow points at, now -/
def St8.plCell (s : St8) (q : Place) : Option Nat :=
  match q.2.2 with
  | some c => some c
  | none => match s.slot q.1 with
    | some (some v) => v.at q.2.1
    | _ => none

/-- the length of what a list's borrow points at -/
def St8.plLen (s : St8) (q : Place) : Option Int :=
  (s.plCell q).bind fun c => (s.cell c).map fun xs => xs.length

/-- the lengths of all a list points at; `none`: a borrow left dangling -/
def St8.total (s : St8) : List Place → Option Int
  | [] => some 0
  | q :: ps => do
    let n ← s.plLen q
    let r ← s.total ps
    some (n + r)

/-- evaluate an expression; `none` is a fault. Moves empty their source. -/
def eval (s : St8) : Ex → Option (Val × St8)
  | .lit n => some (.i n, s)
  | .var x => do
    let v ← s.read x
    match v with
    | .sl _ | .w _ | .o _ | .p _ _ | .m _ | .fn _ | .str _ => some (v, s.setSlot x none)  -- an owned value: moved
    | _ => some (v, s)
  | .fld x => do
    match ← s.read x with
    | .w (some c) => some (.sl c, s.setSlot x (some (.w none)))
    | _ => none
  | .fldP x sec => do
    match ← s.read x with
    | .p a b =>
      match pick2 sec a b with
      | some c => some (.sl c, s.setSlot x (some (setP2 sec a b none)))
      | none => none
    | _ => none
  | .mkP x y => do
    match ← s.read x with
    | .sl c => do
      let s1 := s.setSlot x none
      match ← s1.read y with
      | .sl d => some (.p (some c) (some d), s1.setSlot y none)
      | _ => none
    | _ => none
  | .len x => do
    let c ← (← s.read x).cellOf
    let xs ← s.cell c
    some (.i xs.length, s)
  | .clone x => do
    let c ← (← s.read x).cellOf
    let xs ← s.cell c
    let (c', s') := s.alloc xs
    some (.sl c', s')
  | .mkW x => do
    match ← s.read x with
    | .sl c => some (.w (some c), s.setSlot x none)
    | _ => none
  | .add a b => do
    let (va, s1) ← eval s a
    let (vb, s2) ← eval s1 b
    match va, vb with
    | .i m, .i n => some (.i (m + n), s2)
    | _, _ => none
  | .grow x n => do
    let c ← (← s.read x).cellOf
    let (vn, s1) ← eval s n
    let xs ← s1.cell c
    match vn with
    | .i k => some (.i 0, { s1 with heap := s1.heap.set c (some (xs ++ [k])) })
    | _ => none
  | .take e => do
    let (v, s1) ← eval s e
    -- an owned slice: a borrow is not the callee's to free
    match v with
    | .sl c => do
      let xs ← s1.cell c
      let s2 ← s1.free c
      some (.i xs.length, s2)
    | _ => none
  | .inner x => do
    match ← s.read x with
    | .w (some c) => some (.ref c, s)
    | _ => none
  | .mk n => do
    let (vn, s1) ← eval s n
    match vn with
    | .i k => let (c, s2) := s1.alloc [k]; some (.sl c, s2)
    | _ => none
  | .mkN => some (.o none, s)
  | .mkM => some (.m [], s)
  | .mkS x => do
    match ← s.read x with
    | .sl c => some (.o (some c), s.setSlot x none)
    | _ => none
  | .mkF x => do
    match ← s.read x with
    | .sl c => some (.fn c, s.setSlot x none)
    | _ => none
  | .callF x e => do
    -- the closure is read before its argument, and runs after it
    match ← s.read x with
    | .fn c => do
      let (ve, s1) ← eval s e
      let xs ← s1.cell c
      match ve with
      | .i k => some (.i (k + xs.length), s1)
      | _ => none
    | _ => none
  | .mkStr n => do
    let (vn, s1) ← eval s n
    match vn with
    | .i k => some (.str (s1.alloc [k]).1, (s1.alloc [k]).2)
    | _ => none
  | .cpy x mv => do
    match ← s.read x with
    | .str c => do
      let xs ← s.cell c
      if mv then some (.str c, s.setSlot x none) else some (.str (s.alloc xs).1, (s.alloc xs).2)
    | _ => none
  | .slen x => do
    match ← s.read x with
    | .str c => do
      let xs ← s.cell c
      some (.i xs.length, s)
    | _ => none
  | .cat x y => do
    match ← s.read x, ← s.read y with
    | .str c, .str d => do
      let xs ← s.cell c
      let ys ← s.cell d
      some (.str (s.alloc (xs ++ ys)).1, (s.alloc (xs ++ ys)).2)
    | _, _ => none

/-! ## Statements -/

/-- drop the variables a block declared that still hold a value (newest
first) and remove them -/
def St8.endScope (s : St8) : Option St8 :=
  match s.scopes with
  | [] => some s
  | xs :: rest =>
    let s0 : St8 := { s with scopes := rest }
    let s1 := xs.foldl (fun acc x => acc.bind fun t =>
      match t.slot x with
      | some (some v) => t.dropVal v
      | _ => some t) (some s0)
    s1.map fun t => { t with env := t.env.filter fun p => !(xs.contains p.1) }

/-- bind a new variable in the innermost block -/
def St8.bind (s : St8) (x : Nat) (v : Val) : St8 :=
  { s with env := (x, some v) :: s.env,
           scopes := match s.scopes with
             | [] => [[x]]
             | xs :: rest => (x :: xs) :: rest }

/-- end every open block (a return) -/
def St8.endAll (s : St8) : Nat → Option St8
  | 0 => some s
  | n + 1 => s.endScope.bind (·.endAll n)

/-- map x's slice at key n dropped, o (a cell) put there -/
def St8.mput (s : St8) (x : Nat) (n : Int) (o : Option Nat) : Option St8 :=
  match s.slot x with
  | some (some (.m kv)) =>
    (s.dropVal (.m (kv.filter fun e => e.1 == n))).map
      (·.setSlot x (some (.m (o.toList.map (n, ·) ++ kv.filter fun e => !(e.1 == n)))))
  | _ => none

/-- a block's end: its variables dropped, whether it ends or is left -/
def Out.close : Out → Out
  | .ok s => match s.endScope with
    | some s' => .ok s'
    | none => .fault
  | .brk l s => match s.endScope with
    | some s' => .brk l s'
    | none => .fault
  | .cont l s => match s.endScope with
    | some s' => .cont l s'
    | none => .fault
  | o => o

def isOwned : Val → Bool
  | .sl _ | .w _ | .o _ | .p _ _ | .m _ | .fn _ | .str _ | .rl _ => true
  | _ => false

/-- an argument's value: a borrow of the slice lent, or the value taken -/
def argVal (s : St8) : Arg → Option (Val × St8)
  | .rd x | .mt x _ => do
    let c ← (← s.read x).cellOf
    some (.ref c, s)
  | .own x | .int x => eval s (.var x)
  | .str x mv => eval s (.cpy x mv)
  | .lit n => some (.i n, s)
  | .ml x _ _ =>
    match s.read x with
    | some (.rl _) => some (.i 0, s) -- the list itself: lentOf, giveBack
    | _ => none

def argVals (s : St8) : List Arg → Option (List Val × St8)
  | [] => some ([], s)
  | a :: as => do
    let (v, s1) ← argVal s a
    let (vs, s2) ← argVals s1 as
    some (v :: vs, s2)

/-- a function's first state: its arguments bound in its outer block -/
def enter (args : List Val) (heap : List (Option (List Int))) (lent : List (Nat × Nat) := []) : St8 :=
  (List.range args.length).zip args |>.foldl (fun acc (iv : Nat × Val) => acc.bind iv.1 iv.2)
    { heap := heap, env := [], scopes := [[]], prm := args, lent := lent }

/-- the list lent by a call (one at most): its place among the arguments -/
def mlOf : Nat → List Arg → Option (Nat × Nat)
  | _, [] => none
  | i, .ml x _ _ :: _ => some (i, x)
  | i, _ :: as => mlOf (i + 1) as

/-- the cells the list lent points at -/
def St8.lentOf (s : St8) (args : List Arg) : Option (List (Nat × Nat)) :=
  match mlOf 0 args with
  | none => some []
  | some (i, x) =>
    match s.slot x with
    | some (some (.rl ps)) => (ps.mapM s.plCell).map fun cs => cs.map fun c => (i, c)
    | _ => none

/-- what the callee put in list parameter i: the slices lent to it -/
def newPl (args : List Arg) (vs : List Val) (i : Nat) (sto : List (Nat × Nat)) : Option (List Place) :=
  (sto.filter (·.1 == i)).mapM fun (e : Nat × Nat) =>
    match args[e.2]?, vs[e.2]? with
    | some (Arg.rd y), some (Val.ref c) => some (y, false, some c)
    | _, _ => none

/-- ... is in the caller's list after the call -/
def St8.giveBack (s : St8) (args : List Arg) (vs : List Val) (sto : List (Nat × Nat)) : Option St8 :=
  match mlOf 0 args with
  | none => some s
  | some (i, x) =>
    match s.slot x, newPl args vs i sto with
    | some (some (.rl ps)), some qs => some (s.setSlot x (some (.rl (ps ++ qs))))
    | _, _ => none

/-- the slice a read parameter was lent (it is never assigned) -/
def St8.prmCell (s : St8) (y : Nat) : Option Nat :=
  match s.prm[y]? with
  | some (.ref c) => some c
  | _ => none

/-- the lengths of cells; `none`: one is gone -/
def St8.lens (s : St8) : List (Option Nat) → Option Int
  | [] => some 0
  | none :: _ => none
  | some c :: cs => do
    let xs ← s.cell c
    let r ← s.lens cs
    some (xs.length + r)

/-- the lengths of all the caller's list i points at, as lent and as filled -/
def St8.lentTotal (s : St8) (i : Nat) : Option Int :=
  s.lens (((s.lent.filter (·.1 == i)).map fun e => some e.2) ++ (s.sto.filter (·.1 == i)).map fun e => s.prmCell e.2)

mutual
/-- run a block's statements (fuel: each statement costs one) -/
def execs (fs : List Fn) (fuel : Nat) (s : St8) : List St → Out
  | [] => .ok s
  | st :: rest =>
    match fuel with
    | 0 => .stop
    | n + 1 =>
      match exec fs n s st with
      | .ok s' => execs fs n s' rest
      | o => o

def exec (fs : List Fn) (fuel : Nat) (s : St8) : St → Out
  | .let_ x _ _ e =>
    match eval s e with
    | some (v, s') => .ok (s'.bind x v)
    | none => .fault
  | .set x e =>
    match eval s e with
    | some (v, s1) =>
      -- the old value dropped after the new one is made
      match s1.slot x with
      | some old =>
        let s2 := match old with
          | some ov => s1.dropVal ov
          | none => some s1
        match s2 with
        | some s3 => .ok (s3.setSlot x (some v))
        | none => .fault
      | none => .fault
    | none => .fault
  | .letB x y fld =>
    match s.read y, fld with
    | some (.w (some c)), true => .ok (s.bind x (.ref c))
    | some v, false =>
      match v.cellOf with
      | some c => .ok (s.bind x (.ref c))
      | none => .fault
    | _, _ => .fault
  | .letBP x y sec =>
    match s.read y with
    | some (.p a b) =>
      match pick2 sec a b with
      | some c => .ok (s.bind x (.ref c))
      | none => .fault
    | _ => .fault
  | .setP x sec e =>
    match eval s e with
    | some (.sl c, s1) =>
      match s1.slot x with
      | some (some (.p a b)) =>
        let s2 := match pick2 sec a b with
          | some oc => s1.free oc
          | none => some s1
        match s2 with
        | some s3 => .ok (s3.setSlot x (some (setP2 sec a b (some c))))
        | none => .fault
      | _ => .fault
    | _ => .fault
  | .setF x e =>
    match eval s e with
    | some (.sl c, s1) =>
      match s1.slot x with
      | some (some (.w old)) =>
        let s2 := match old with
          | some oc => s1.free oc
          | none => some s1
        match s2 with
        | some s3 => .ok (s3.setSlot x (some (.w (some c))))
        | none => .fault
      | _ => .fault
    | _ => .fault
  | .letPick r ok x =>
    match s.read x with
    | some (.w (some c)) => .ok ((s.bind r (.ref c)).bind ok (.i 1))
    | _ => .fault
  | .tupPick y ok x =>
    match s.read x with
    | some (.w (some c)) =>
      let s1 := s.setSlot ok (some (.i 1))
      match s1.slot y with
      | some old =>
        let s2 := match old with
          | some ov => s1.dropVal ov
          | none => some s1
        match s2 with
        | some s3 => .ok (s3.setSlot y (some (.sl c)))
        | none => .fault
      | none => .fault
    | _ => .fault
  | .mset x n y =>
    match s.read x, eval s (.var y) with
    | some (.m _), some (.sl c, s1) =>
      match s1.mput x n (some c) with
      | some s2 => .ok s2
      | none => .fault
    | _, _ => .fault
  | .mdel x n =>
    match s.read x with
    | some (.m _) =>
      match s.mput x n none with
      | some s2 => .ok s2
      | none => .fault
    | _ => .fault
  | .mgetc c ok x n =>
    match s.read x with
    | some (.m kv) =>
      let xs := match kv.find? (·.1 == n) with
        | some e => (s.cell e.2).getD []
        | none => []
      .ok (((s.alloc xs).2.bind c (.sl (s.alloc xs).1)).bind ok (.i 1))
    | _ => .fault
  | .letAp r n b e =>
    match eval s e with
    | some (.i v, s1) =>
      match eval (({ s1 with scopes := [] :: s1.scopes } : St8).bind n (.i v)) b with
      | some (.i w, s2) =>
        match s2.endScope with
        | some s3 => .ok (s3.bind r (.i w))
        | none => .fault
      | _ => .fault
    | _ => .fault
  | .letR x => .ok (s.bind x (.rl []))
  | .push x y fld =>
    match s.read x, s.plLen (y, fld, none) with
    | some (.rl ps), some _ => .ok (s.setSlot x (some (.rl (ps ++ [(y, fld, none)]))))
    | _, _ => .fault
  | .putR nw x y fld =>
    match s.plLen (y, fld, none) with
    | none => .fault
    | some _ =>
      -- its place first, then the borrow in it
      if nw then .ok ((s.bind x (.rl [])).setSlot x (some (.rl [(y, fld, none)])))
      else match s.slot x with
        | some _ => .ok ((s.setSlot x (some (.rl []))).setSlot x (some (.rl [(y, fld, none)])))
        | none => .fault
  | .sizeR n x =>
    match s.read x with
    | some (.rl ps) =>
      match s.total ps with
      | some k => .ok (s.bind n (.i k))
      | none => .fault
    | _ => .fault
  | .tot n x _ =>
    match s.read x with
    | some (.rl ps) =>
      match s.total ps with
      | some k => .ok (s.bind n (.i k))
      | none => .fault
    | _ => .fault
  | .clr x =>
    match s.slot x with
    | some _ => .ok (s.setSlot x (some (.rl [])))
    | none => .fault
  | .pushP i y _ =>
    match s.prmCell y with
    | some _ => .ok { s with sto := s.sto ++ [(i, y)] }
    | none => .lost -- y is no slice lent: it would end with the function
  | .totP n i =>
    match s.lentTotal i with
    | some k => .ok (s.bind n (.i k))
    | none => .lost
  | .expr e =>
    match eval s e with
    | some (v, s1) =>
      -- a statement's value is a temporary: dropped at its end
      match s1.dropVal v with
      | some s2 => .ok s2
      | none => .fault
    | none => .fault
  | .ite c a b =>
    match eval s c with
    | some (.i k, s1) =>
      let arm := if k > 0 then a else b
      match fuel with
      | 0 => .stop
      | n + 1 =>
        match execs fs n { s1 with scopes := [] :: s1.scopes } arm with
        | .ok s2 =>
          match s2.endScope with
          | some s3 => .ok s3
          | none => .fault
        | .brk l s2 =>
          match s2.endScope with
          | some s3 => .brk l s3
          | none => .fault
        | .cont l s2 =>
          match s2.endScope with
          | some s3 => .cont l s3
          | none => .fault
        | o => o
    | some _ => .fault
    | none => .fault
  | .ret e =>
    match eval s e with
    | some (v, s1) =>
      match s1.endAll s1.scopes.length with
      | some s2 => .ret v s2
      | none => .fault
    | none => .fault
  | .brk l => .brk l s
  | .cont l => .cont l s
  | .mat x r a b =>
    let arm : Option (St8 × List St) := match s.read x with
      | some (.o none) => some ({ s with scopes := [] :: s.scopes }, a)
      | some (.o (some c)) => some (St8.bind { s with scopes := [] :: s.scopes } r (.ref c), b)
      | _ => none
    match arm, fuel with
    | none, _ => .fault
    | some _, 0 => .stop
    | some (s1, body), n + 1 => (execs fs n s1 body).close
  | .call x _ g args =>
    match fs[g]?, argVals s args with
    | some f, some (vs, s1) =>
      match fuel with
      | 0 => .stop
      | n + 1 =>
        match s1.lentOf args with
        | none => .fault
        | some lent =>
        match execs fs n (enter vs s1.heap lent) f.body with
        | .ret v s2 =>
          match St8.giveBack { s1 with heap := s2.heap } args vs s2.sto with
          | some s3 => .ok (s3.bind x v)
          | none => .fault
        | .fault | .lost => .fault
        -- out of fuel; or a body that ends with no return or jumps out of
        -- no loop, which the compiler refuses (and no memory fault)
        | _ => .stop
    | _, _ => .fault
  | .loop lab c body =>
    match fuel with
    | 0 => .stop
    | n + 1 =>
      match eval s c with
      | some (.i k, s1) =>
        if k > 0 then
          match execs fs n { s1 with scopes := [] :: s1.scopes } body with
          | .ok s2 =>
            match s2.endScope with
            | some s3 => exec fs n s3 (.loop lab c body)
            | none => .fault
          | .cont l s2 =>
            match s2.endScope with
            | some s3 => if l = "-" ∨ l = lab then exec fs n s3 (.loop lab c body) else .cont l s3
            | none => .fault
          | .brk l s2 =>
            match s2.endScope with
            | some s3 => if l = "-" ∨ l = lab then .ok s3 else .brk l s3
            | none => .fault
          | o => o
        else .ok s1
      | some _ => .fault
      | none => .fault
end

/-- run a function on argument values (owned arguments bound in its
outer block) -/
def run (fs : List Fn) (fuel : Nat) (f : Fn) (args : List Val) (heap : List (Option (List Int))) : Out :=
  match execs fs fuel (enter args heap) f.body with
  | .ok s2 =>
    match s2.endAll s2.scopes.length with
    | some s3 => .ok s3
    | none => .fault
  | o => o

end Honk.Core
