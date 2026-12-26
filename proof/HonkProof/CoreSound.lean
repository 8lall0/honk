/-
A5 step 4: the translation of the core fragment (CoreTrans.lean) is
sound: a fragment function whose translation honkverify accepts never
faults on Core's semantics (Core.lean). The route: every faulting run of
the source is simulated by a faulting run of its translation on
VerifySound's machine, which `checkFn_sound` rules out.

The theorem covers well-formed functions (`wf`): every variable declared
once and used only where it is in scope, and every expression typed;
the compiler checks both before verify.hk runs, and honkdiff core checks
that every generated program is well formed.
-/
import HonkProof.Core
import HonkProof.CoreTrans
import HonkProof.VerifySimple

namespace Honk.Core

/-! ## Well-formed functions -/

/-- a slice-like type: a slice or a borrow of one -/
def Ty.sliceLike : Ty → Bool
  | .sl | .ref => true
  | _ => false

/-- an expression's type, with `sc` the variables in scope (and their
types); `none`: ill-typed or out of scope -/
def tyEx (sc : List (Nat × Ty)) : Ex → Option Ty
  | .lit _ => some .int
  -- a borrow is not taken (Honk: "cannot move out of r"); a string is copied or moved by `cpy`
  | .var x => if sc.lookup x == some .ref || sc.lookup x == some .str || sc.lookup x == some .rl || sc.lookup x == some .rp || sc.lookup x == some .rb then none else sc.lookup x
  | .fld x => if sc.lookup x == some .w then some .sl else none
  | .fldP x _ => if sc.lookup x == some .p then some .sl else none
  | .mkP x y => if sc.lookup x == some .sl && sc.lookup y == some .sl then some .p else none
  | .len x => if ((sc.lookup x).map Ty.sliceLike).getD false then some .int else none
  | .clone x => if ((sc.lookup x).map Ty.sliceLike).getD false then some .sl else none
  | .mkW x => if sc.lookup x == some .sl then some .w else none
  | .add a b => if tyEx sc a == some .int && tyEx sc b == some .int then some .int else none
  | .grow x n => if ((sc.lookup x).map Ty.sliceLike).getD false && tyEx sc n == some .int then some .int else none
  | .take e => if tyEx sc e == some .sl then some .int else none
  | .inner x => if sc.lookup x == some .w then some .ref else none
  | .mk n => if tyEx sc n == some .int then some .sl else none
  | .mkN => some .o
  | .mkM => some .m
  | .mkS x => if sc.lookup x == some .sl then some .o else none
  | .mkF x => if sc.lookup x == some .sl then some .fn else none
  | .callF x e => if sc.lookup x == some .fn && tyEx sc e == some .int then some .int else none
  | .mkStr n => if tyEx sc n == some .int then some .str else none
  | .cpy x _ => if sc.lookup x == some .str then some .str else none
  | .slen x => if sc.lookup x == some .str then some .int else none
  | .cat x y => if sc.lookup x == some .str && sc.lookup y == some .str then some .str else none

/-- a closure's body here: reads, sums and grown captures, no moves -/
def pureEx : Ex → Bool
  | .lit _ | .var _ | .len _ => true
  | .add a b => pureEx a && pureEx b
  | .grow _ n => pureEx n
  | _ => false

/-- what a function's body is checked in: its read parameters (never
assigned; nor are borrows), its result, the program's functions -/
structure Cx where
  ro : List Nat
  res : Ty
  fs : List Fn
  /-- the function has a list of borrows -/
  ls : Bool

/-- an argument fits a parameter -/
def argOk (sc : List (Nat × Ty)) : Arg → Ty × Mode → Bool
  | .rd x, p => p.1 == .sl && p.2 == .rd && ((sc.lookup x).map Ty.sliceLike).getD false
  | .mt x _, p => p.1 == .sl && p.2 == .mt && ((sc.lookup x).map Ty.sliceLike).getD false
  | .own x, p => p.2 == .own && (p.1 == .sl || p.1 == .w || p.1 == .o || p.1 == .p || p.1 == .m || p.1 == .fn) && sc.lookup x == some p.1
  | .str x _, p => p.1 == .str && p.2 == .own && sc.lookup x == some .str
  | .lit _, p => p.1 == .int
  | .int x, p => p.1 == .int && sc.lookup x == some .int
  | .ml x _ _, p => p.1 == .rp && p.2 == .mt && sc.lookup x == some .rl

def argsOk (sc : List (Nat × Ty)) : List Arg → List (Ty × Mode) → Bool
  | [], [] => true
  | a :: as, p :: ps => argOk sc a p && argsOk sc as ps
  | _, _ => false

/-- a mut argument says what the callee (its body) does to it: argument
number i on -/
def mtOk (body : List St) (i : Nat) : List Arg → Bool
  | [] => true
  | a :: as => (match a with
    | .mt _ w | .ml _ w _ => w == chgSts i body
    | _ => true) && mtOk body (i + 1) as

/-- what the callee puts in the list lent is a slice variable lent beside
it, which the call says (ys) -/
def mlOk (sc : List (Nat × Ty)) (args : List Arg) (body : List St) : Bool :=
  match mlOf 0 args with
  | none => true
  | some (i, _) =>
    -- one list a call
    mlOf 0 (args.drop (i + 1)) == none &&
    match args[i]? with
    | some (.ml _ _ ys) => (stoSts body).all fun e => e.1 != i ||
      match args[e.2]? with
      | some (.rd y) => sc.lookup y == some .sl && ys.contains y
      | _ => false
    | _ => false

/-- a statement list is well formed in scope `sc`; declarations extend
the scope for the statements after them, not past their block -/
def wfSts (ro : Cx) (sc : List (Nat × Ty)) : List St → Bool
  | [] => true
  | st :: rest =>
    match st with
    | .let_ x t _ e => tyEx sc e == some t && (sc.lookup x).isNone && wfSts ro ((x, t) :: sc) rest
    | .letB x y fld =>
      (if fld then sc.lookup y == some .w else ((sc.lookup y).map Ty.sliceLike).getD false) &&
        (sc.lookup x).isNone && wfSts ro ((x, .ref) :: sc) rest
    | .letBP x y _ => sc.lookup y == some .p && (sc.lookup x).isNone && wfSts ro ((x, .ref) :: sc) rest
    | .setP x _ e => sc.lookup x == some .p && !ro.ro.contains x && tyEx sc e == some .sl && wfSts ro sc rest
    | .set x e => (sc.lookup x).isSome && sc.lookup x != some .ref && !ro.ro.contains x && tyEx sc e == sc.lookup x && wfSts ro sc rest
    | .setF x e => sc.lookup x == some .w && !ro.ro.contains x && tyEx sc e == some .sl && wfSts ro sc rest
    | .letPick r ok x =>
      sc.lookup x == some .w && r != ok && (sc.lookup r).isNone && (sc.lookup ok).isNone &&
        wfSts ro ((ok, .int) :: (r, .ref) :: sc) rest
    | .tupPick y ok x =>
      sc.lookup x == some .w && sc.lookup y == some .sl && sc.lookup ok == some .int && !ro.ro.contains y &&
        !ro.ro.contains ok && wfSts ro sc rest
    | .mset x _ y => sc.lookup x == some .m && sc.lookup y == some .sl && wfSts ro sc rest
    | .mdel x _ => sc.lookup x == some .m && wfSts ro sc rest
    | .mgetc c ok x _ =>
      sc.lookup x == some .m && c != ok && (sc.lookup c).isNone && (sc.lookup ok).isNone && wfSts ro ((ok, .int) :: (c, .sl) :: sc) rest
    | .letAp r n b e =>
      pureEx b && tyEx ((n, .int) :: sc) b == some .int && tyEx sc e == some .int && r != n &&
        (sc.lookup r).isNone && (sc.lookup n).isNone && wfSts ro ((r, .int) :: sc) rest
    | .letR x => ro.ls && (sc.lookup x).isNone && wfSts ro ((x, .rl) :: sc) rest
    | .push x y fld => sc.lookup x == some .rl && sc.lookup y == some (if fld then .w else .sl) && wfSts ro sc rest
    | .tot n x _ => sc.lookup x == some .rl && (sc.lookup n).isNone && wfSts ro ((n, .int) :: sc) rest
    | .clr x => sc.lookup x == some .rl && wfSts ro sc rest
    | .putR nw x y fld => ro.ls && sc.lookup y == some (if fld then .w else .sl) &&
        (if nw then (sc.lookup x).isNone && wfSts ro ((x, .rb) :: sc) rest else sc.lookup x == some .rb && wfSts ro sc rest)
    | .sizeR n x => sc.lookup x == some .rb && (sc.lookup n).isNone && wfSts ro ((n, .int) :: sc) rest
    | .pushP i y _ => sc.lookup i == some .rp && sc.lookup y == some .sl && wfSts ro sc rest
    | .totP n i => sc.lookup i == some .rp && (sc.lookup n).isNone && wfSts ro ((n, .int) :: sc) rest
    | .expr e => (tyEx sc e).isSome && wfSts ro sc rest
    | .ite c a b => tyEx sc c == some .int && wfSts ro sc a && wfSts ro sc b && wfSts ro sc rest
    | .ret e => tyEx sc e == some ro.res && wfSts ro sc rest
    | .loop _ c body => tyEx sc c == some .int && wfSts ro sc body && wfSts ro sc rest
    -- (not modelled yet: what a jump ends, in a function with lists)
    | .brk _ | .cont _ => !ro.ls && wfSts ro sc rest
    | .call x t g args =>
      (match ro.fs[g]? with
       | some f => f.res == t && t != .ref && !t.isL && argsOk sc args f.params && mtOk f.body 0 args && mlOk sc args f.body
       | none => false) && (sc.lookup x).isNone && wfSts ro ((x, t) :: sc) rest
    | .mat x r a b =>
      sc.lookup x == some .o && (sc.lookup r).isNone && wfSts ro sc a && wfSts ro ((r, .ref) :: sc) b && wfSts ro sc rest

/-- every declared variable's id is distinct (the translation names
symbols by id) -/
def declIds (f : Fn) : List Nat := (infos f).map (·.1)

/-- a function of the program fs is well formed -/
def wf (fs : List Fn) (f : Fn) : Bool :=
  decide (declIds f).Nodup &&
    -- a read or mut parameter is a slice or an i64 (the fragment's W parameters are own)
    f.params.all (fun p => (p.2 == .own && !p.1.isL && p.1 != .rp) || p.1 == .sl || p.1 == .int || (p.1 == .rp && p.2 == .mt)) &&
    -- what goes in a list lent is a slice lent: an own one ends with the call
    (stoSts f.body).all (fun e => match f.params[e.2]? with | some (.sl, m) => m != .own | _ => false) &&
    wfSts ⟨((List.range f.params.length).zip f.params).filterMap fun (i, p) => if p.2 == .own then none else some i, f.res, fs, hasL (infos f)⟩
      ((List.range f.params.length).zip (f.params.map (·.1))) f.body

-- a use before the declaration, a borrow taken, a read parameter
-- assigned: not well formed; a checked form is
#guard wf [] ⟨[(.sl, .own)], .int, [.expr (.len 1), .let_ 1 .sl false (.mk (.lit 1))]⟩ == false
#guard wf [] ⟨[(.w, .own)], .int, [.let_ 1 .ref false (.inner 0), .let_ 2 .ref false (.var 1)]⟩ == false
#guard wf [] ⟨[(.sl, .rd)], .int, [.set 0 (.mk (.lit 1))]⟩ == false
#guard wf [] ⟨[(.w, .rd)], .int, []⟩ == false
#guard wf [] ⟨[(.sl, .rd), (.sl, .own), (.w, .own), (.int, .rd)], .int, [.ret (.var 3)]⟩ == true
#guard wf [] ⟨[(.w, .own)], .int, [.let_ 1 .ref false (.inner 0), .ret (.len 1)]⟩ == true
-- an argument of the wrong type, a result of the wrong type
#guard wf [⟨[(.sl, .own)], .int, []⟩] ⟨[(.w, .own)], .int, [.call 1 .int 0 [.own 0], .ret (.var 1)]⟩ == false
#guard wf [⟨[(.w, .own)], .int, []⟩] ⟨[(.w, .own)], .int, [.call 1 .int 0 [.own 0], .ret (.var 1)]⟩ == true
#guard wf [] ⟨[(.sl, .own)], .int, [.ret (.var 0)]⟩ == false
-- a string read after its last-use move: refused, and a fault; after a
-- counted copy: accepted
private def strFn (mv : Bool) : Fn := ⟨[(.str, .own)], .int, [.let_ 1 .str true (.cpy 0 mv), .ret (.slen 0)]⟩
#guard wf [] (strFn true) && !(Honk.Verify.checkFn (translate (strFn true))).isEmpty
#guard wf [] (strFn false) && (Honk.Verify.checkFn (translate (strFn false))).isEmpty
#guard (match execs [] 9 (enter [.str 0] [some [7]]) (strFn true).body with | .fault => true | _ => false)
#guard (match execs [] 9 (enter [.str 0] [some [7]]) (strFn false).body with | .ret _ _ => true | _ => false)

-- a result of any type but a borrow; a string argument moved in, then read
#guard wf [⟨[(.w, .own)], .w, [.ret (.var 0)]⟩] ⟨[(.w, .own)], .int, [.call 1 .w 0 [.own 0], .ret (.lit 0)]⟩
#guard !wf [⟨[(.sl, .own)], .ref, []⟩] ⟨[(.sl, .own)], .int, [.call 1 .ref 0 [.own 0], .ret (.lit 0)]⟩
-- a list of borrows: read after what it points at moved, or ended with its
-- block: refused, and a fault; emptied first, or the slice replaced: accepted
private def listFn (mid : List St) : Fn := ⟨[(.sl, .own), (.int, .rd)], .int,
  [.let_ 5 .sl true (.clone 0), .letR 2, .push 2 5 false] ++ mid ++ [.tot 4 2 [(5, false, none), (6, false, none)], .ret (.var 4)]⟩
private def listOk (mid : List St) (good : Bool) : Bool :=
  wf [] (listFn mid) && (Honk.Verify.checkFn (translate (listFn mid))).isEmpty == good &&
  (match execs [] 9 (enter [.sl 0, .i 1] [some [7]]) (listFn mid).body with | .ret _ _ => good | .fault => !good | _ => false)
#guard listOk [] true
#guard listOk [.let_ 3 .int false (.take (.var 5))] false
#guard listOk [.let_ 3 .int false (.take (.var 5)), .clr 2] true
#guard listOk [.set 5 (.mk (.lit 1))] true
#guard listOk [.ite (.var 1) [.let_ 6 .sl true (.clone 0), .push 2 6 false] []] false
-- a struct holding a borrow, the same; and given another slice
private def stFn (mid : List St) : Fn := ⟨[(.sl, .own), (.int, .rd)], .int,
  [.let_ 5 .sl true (.clone 0), .putR true 2 5 false] ++ mid ++ [.sizeR 4 2, .ret (.var 4)]⟩
private def stOk (mid : List St) (good : Bool) : Bool :=
  wf [] (stFn mid) && (Honk.Verify.checkFn (translate (stFn mid))).isEmpty == good &&
  (match execs [] 9 (enter [.sl 0, .i 1] [some [7]]) (stFn mid).body with | .ret _ _ => good | .fault => !good | _ => false)
#guard stOk [] true
#guard stOk [.let_ 3 .int false (.take (.var 5))] false
#guard stOk [.let_ 3 .int false (.take (.var 5)), .putR false 2 0 false] true
#guard stOk [.set 5 (.mk (.lit 1))] true
#guard stOk [.ite (.var 1) [.let_ 6 .sl true (.clone 0), .putR false 2 6 false] []] false
-- a list another function fills with the slice lent to it: what the slice
-- held then is what the list points at, gone once the slice is replaced
-- (the first of the holes); moved with the call or after it: refused too
private def fillF : Fn := ⟨[(.rp, .mt), (.sl, .rd)], .int, [.pushP 0 1 [0, 1], .totP 2 0, .ret (.var 2)]⟩
private def fillFn (mid : List St) : Fn := ⟨[(.sl, .own), (.int, .rd)], .int,
  [.let_ 5 .sl true (.clone 0), .letR 2, .call 3 .int 0 [.ml 2 true [5], .rd 5]] ++ mid ++
  [.tot 4 2 [(5, false, some 0)], .ret (.var 4)]⟩
private def fillOk (mid : List St) (good : Bool) : Bool :=
  wf [fillF] fillF && (Honk.Verify.checkFn (translate fillF)).isEmpty &&
  wf [fillF] (fillFn mid) && (Honk.Verify.checkFn (translate (fillFn mid))).isEmpty == good &&
  (match execs [fillF] 9 (enter [.sl 0, .i 1] [some [7]]) (fillFn mid).body with | .ret _ _ => good | .fault => !good | _ => false)
#guard fillOk [] true
#guard fillOk [.set 5 (.mk (.lit 1))] false
#guard fillOk [.set 5 (.mk (.lit 1)), .clr 2] true
#guard fillOk [.let_ 6 .int false (.take (.var 5))] false
-- the call must say what the callee puts there; an own parameter ends with it
#guard !wf [fillF] ⟨[(.sl, .own)], .int, [.letR 2, .call 3 .int 0 [.ml 2 true [], .rd 0], .ret (.var 3)]⟩
#guard !wf [] ⟨[(.rp, .mt), (.sl, .own)], .int, [.pushP 0 1 [0], .ret (.lit 0)]⟩
#guard !(Honk.Verify.checkFn (translate ⟨[(.str, .own)], .int, [.call 1 .str 0 [.str 0 true], .ret (.slen 0)]⟩)).isEmpty
#guard (Honk.Verify.checkFn (translate ⟨[(.str, .own)], .int, [.call 1 .str 0 [.str 0 false], .ret (.slen 0)]⟩)).isEmpty

/-! ## The machine, run by run -/

section Machine
open Honk.Verify (Own Ev RunL RunE Leaf leafStep)

/-- no run of `evs` from m faults: what checkFn_sound gives, pushed
forward through the events already run -/
def NF (m : Own) (evs : List Ev) : Prop := ∀ o, RunL m evs o → o ≠ .fault

theorem runL_append {m m1 : Own} {a b : List Ev} {o : Honk.Verify.Out}
    (ha : RunL m a (.normal m1)) (hb : RunL m1 b o) : RunL m (a ++ b) o := by
  induction a generalizing m with
  | nil => cases ha; exact hb
  | cons e es ih =>
    cases ha with
    | next _ _ _ m2 _ he hr => exact RunL.next _ _ _ _ _ he (ih hr)
    | stop _ _ _ _ _ hno => exact absurd rfl (hno m1)

theorem nf_append {m m1 : Own} {a b : List Ev} (ha : RunL m a (.normal m1)) (h : NF m (a ++ b)) : NF m1 b :=
  fun o hb => h o (runL_append ha hb)

/-- a run of a that stops (a fault) is one of a ++ b -/
theorem runL_append_stop {m : Own} {a b : List Ev} {o : Honk.Verify.Out}
    (ha : RunL m a o) (hno : ∀ m1, o ≠ .normal m1) : RunL m (a ++ b) o := by
  induction a generalizing m with
  | nil => cases ha; exact absurd rfl (hno m)
  | cons e es ih =>
    cases ha with
    | next _ _ _ m2 _ he hr => exact RunL.next _ _ _ _ _ he (ih hr)
    | stop _ _ _ _ he hno2 => exact RunL.stop _ _ _ _ he hno2

/-- under NF, a prefix that runs does not fault -/
theorem nf_prefix {m : Own} {a b : List Ev} (h : NF m (a ++ b)) : NF m a := by
  intro o ha hf
  subst hf
  exact h _ (runL_append_stop ha (fun _ e => by cases e)) rfl

/-- a leaf under NF: it does not fault, and what follows from its step
is again NF -/
theorem nf_leaf {m : Own} {e : Ev} {rest : List Ev} (hl : Leaf e) (h : NF m (e :: rest)) :
    leafStep m e ≠ .fault := by
  intro hf
  exact h _ (RunL.stop _ _ _ _ (hf ▸ RunE.leaf m e hl) (fun _ e => by cases e)) rfl

theorem nf_leaf_next {m m1 : Own} {e : Ev} {rest : List Ev} (hl : Leaf e) (h : NF m (e :: rest))
    (hs : leafStep m e = .normal m1) : NF m1 rest :=
  fun o hr => h o (RunL.next _ _ _ _ _ (hs ▸ RunE.leaf m e hl) hr)

/-- a call under NF: its arguments' events under NF in their frame -/
theorem nf_call_body {m : Own} {c : String} {body : List Ev} {pos : String} {rest : List Ev}
    (h : NF m (.call c body pos :: rest)) : NF m.push body := by
  intro o hb hf
  subst hf
  exact h _ (RunL.stop _ _ _ _ (RunE.callStop m c body pos _ hb (fun _ e => by cases e)) (fun _ e => by cases e)) rfl

/-- a call whose arguments ran: its end is clean, and what follows is NF -/
theorem nf_call_end {m m1 : Own} {c : String} {body : List Ev} {pos : String} {rest : List Ev}
    (h : NF m (.call c body pos :: rest)) (hb : RunL m.push body (.normal m1)) :
    ∃ m2, Honk.Verify.callEndO m1 = some m2 ∧ RunE m (.call c body pos) (.normal m2) ∧ NF m2 rest := by
  have he := RunE.call m c body pos m1 hb
  cases hc : Honk.Verify.callEndO m1 with
  | none =>
    exfalso
    have : Honk.Verify.callEnd m1 = .fault := by simp [Honk.Verify.callEnd, hc]
    rw [this] at he
    exact h _ (RunL.stop _ _ _ _ he (fun _ e => by cases e)) rfl
  | some m2 =>
    have : Honk.Verify.callEnd m1 = .normal m2 := by simp [Honk.Verify.callEnd, hc]
    rw [this] at he
    exact ⟨m2, rfl, he, fun o hr => h o (RunL.next _ _ _ _ _ he hr)⟩

end Machine

/-! ## The simulation relation -/

section Rel
open Honk.Verify (Own Lock lockOf Path)

/-- the cell a value holds at a path: a slice or a borrow of one at the
top, a W's field below `.s` -/
def cellAt : Val → Path → Option Nat
  | .sl c, [] => some c
  | .ref c, [] => some c
  | .w (some c), [.fld "s"] => some c
  | .o (some c), [.fld "S", .fld "0"] => some c
  | .p (some c) _, [.fld "a"] => some c
  | .p _ (some c), [.fld "b"] => some c
  -- a closure's slice is somewhere inside it: gone when it is replaced
  | .fn c, [.inside] => some c
  | _, _ => none

/-- every cell a value names -/
def cellsOf : Val → List Nat
  | .sl c | .ref c | .w (some c) | .o (some c) | .fn c | .str c => [c]
  | .p a b => a.toList ++ b.toList
  | .m kv => kv.map (·.2)
  | _ => []

/-- a value of a variable of kind k and type t (a read slice parameter
holds a borrow of the caller's slice) -/
def valOk (k : Char) : Ty → Val → Bool
  | .int, .i _ => true
  | .rp, .i _ => true
  | .sl, .sl _ => k == 'o'
  | .sl, .ref _ => k == 'r'
  | .w, .w _ => true
  | .ref, .ref _ => true
  | .o, .o _ => true
  | .p, .p _ _ => true
  | .m, .m _ => true
  | .fn, .fn _ => true
  | .str, .str _ => true
  | .rl, .rl _ | .rb, .rl _ => true
  | _, _ => false

/-- v has nothing at q: its field there was moved out -/
def hole : Val → Path → Prop
  | .w none, q => q = fldS
  | .p a b, q => ∃ sec, q = fldP sec ∧ pick2 sec a b = none
  | _, _ => False

def St8.live (s : St8) (c : Nat) : Bool := (s.cell c).isSome

/-- y's slot holds cell c at path p -/
def holdsAt (s : St8) (y : Nat) (p : Path) (c : Nat) : Prop :=
  ∃ v, s.slot y = some (some v) ∧ cellAt v p = some c

/-- c is owned by no slot -/
def unowned (s : St8) (c : Nat) : Prop := ∀ y v, s.slot y = some (some v) → c ∉ v.owned

/-- borrow x of cell c: while the machine counts it valid, its lock's root
(a variable) holds c at the lock's path; one with no lock (a read
parameter) points at a live cell no slot owns (the caller's) -/
def RefOk (s : St8) (m : Own) (x c : Nat) : Prop :=
  match lockOf m.locks x with
  | some l => m.own x = true → ∃ y : Nat, l.root = y ∧ holdsAt s y l.path c
  | none => s.live c = true ∧ unowned s c

/-- holder x has the machine's entry for the borrow of y's p, or one of x's
is already lost (then using x is the fault) -/
def HoldsPl (m : Own) (x y : Nat) (p : Path) : Prop :=
  (∃ e ∈ m.hv, e.1 = x ∧ e.2.2.2 = false) ∨ ((x : Int), (y : Int), p, true) ∈ m.hv

/-- a borrow in list x: while the machine counts it valid, the place holds
a slice, and is no local borrow's (the caller's, for a read parameter) -/
def PlOk (s : St8) (m : Own) (x : Nat) (q : Place) : Prop :=
  HoldsPl m x q.1 (plQ q) ∧ ((∀ e ∈ m.hv, e.1 = x → e.2.2.2 = true) →
    lockOf m.locks q.1 = none ∧ ∃ c, holdsAt s q.1 (plP q.2.1) c ∧ (q.2.2.isSome = true → q.2.2 = some c))

/-- temporaries are negative, numbered downward: every one in a frame or a
lock at or above the counter (an inner call's are below an outer's) -/
def TempOk (m : Own) : Prop :=
  m.temp < 0 ∧ (∀ f ∈ m.calls, ∀ e ∈ f, m.temp ≤ e.2.2.2 ∧ e.2.2.2 < 0) ∧ ∀ l ∈ m.locks, l.sym < 0 → m.temp ≤ l.sym

/-- the source state and the machine's, for variables of kinds kd in scope
sc -/
structure Rel (kd : Nat → Char) (sc : List (Nat × Ty)) (s : St8) (m : Own) : Prop where
  scope : ∀ x t, sc.lookup x = some t → ∃ ov, s.slot x = some ov ∧ ∀ v, ov = some v → valOk (kd x) t v = true
  moved : ∀ x, s.slot x = some none → kd x = 'o' ∧ m.own x = false
  wnone : ∀ x v q, s.slot x = some (some v) → hole v q → m.own x = false ∨ q ∈ m.fm x
  /-- a value's own cells are apart (a P's two fields) -/
  nodup : ∀ x v, s.slot x = some (some v) → v.owned.Nodup
  live : ∀ x v c, s.slot x = some (some v) → c ∈ v.owned → s.live c = true
  uniq : ∀ x y vx vy c, s.slot x = some (some vx) → s.slot y = some (some vy) → c ∈ vx.owned → c ∈ vy.owned → x = y
  refs : ∀ x c, s.slot x = some (some (.ref c)) → RefOk s m x c
  nolock : ∀ x : Nat, kd x ≠ 'r' → lockOf m.locks x = none
  bounded : ∀ x v c, s.slot x = some (some v) → c ∈ cellsOf v → c < s.heap.length
  temp : TempOk m
  roots : ∀ (x : Nat) l, lockOf m.locks x = some l → ∃ y : Nat, l.root = y ∧ lockOf m.locks y = none ∧ s.slot y ≠ none
  writes : m.writes = []
  /-- what a list of borrows points at -/
  lists : ∀ x ps, s.slot x = some (some (.rl ps)) → ∀ q ∈ ps, PlOk s m x q
  /-- a slice variable, a parameter's too, is no local borrow -/
  prm : ∀ x : Nat, sc.lookup x = some .sl → lockOf m.locks x = none

theorem Val.owned_sub {v : Val} {c : Nat} (h : c ∈ v.owned) : c ∈ cellsOf v := by
  cases v with
  | sl | fn | str => simpa [Val.owned, cellsOf] using h
  | w o => cases o <;> simp_all [Val.owned, cellsOf]
  | o o => cases o <;> simp_all [Val.owned, cellsOf]
  | p => simpa [Val.owned, cellsOf] using h
  | m => simpa [Val.owned, cellsOf] using h
  | i => simp [Val.owned] at h
  | ref => simp [Val.owned] at h
  | rl => simp [Val.owned] at h

/-- a slot's value whose cells are live reads back -/
theorem read_of_live {s : St8} {x : Nat} {v : Val} (hs : s.slot x = some (some v))
    (hl : ∀ c ∈ cellsOf v, s.live c = true) : s.read x = some v := by
  unfold St8.read
  rw [hs]
  cases v with
  | i => rfl
  | rl => rfl
  | sl c => have := hl c (by simp [cellsOf]); simp only [St8.live, Option.isSome_iff_exists] at this
            obtain ⟨xs, hx⟩ := this; simp [hx]
  | ref c => have := hl c (by simp [cellsOf]); simp only [St8.live, Option.isSome_iff_exists] at this
             obtain ⟨xs, hx⟩ := this; simp [hx]
  | fn c => have := hl c (by simp [cellsOf]); simp only [St8.live, Option.isSome_iff_exists] at this
            obtain ⟨xs, hx⟩ := this; simp [hx]
  | str c =>
    have := hl c (by simp [cellsOf]); simp only [St8.live, Option.isSome_iff_exists] at this
    obtain ⟨xs, hx⟩ := this; simp [hx]
  | w o =>
    cases o with
    | none => rfl
    | some c => have := hl c (by simp [cellsOf]); simp only [St8.live, Option.isSome_iff_exists] at this
                obtain ⟨xs, hx⟩ := this; simp [hx]
  | o o =>
    cases o with
    | none => rfl
    | some c => have := hl c (by simp [cellsOf]); simp only [St8.live, Option.isSome_iff_exists] at this
                obtain ⟨xs, hx⟩ := this; simp [hx]
  | p a b =>
    have : ((a.toList ++ b.toList).all fun c => (s.cell c).isSome) = true := List.all_eq_true.mpr hl
    simp only [this, if_pos]
  | m kv =>
    have : ((kv.map (·.2)).all fun c => (s.cell c).isSome) = true := List.all_eq_true.mpr hl
    simp only [this, if_pos]

theorem cellsOf_owned {v : Val} {c : Nat} (h : c ∈ cellsOf v) : c ∈ v.owned ∨ v = .ref c := by
  cases v with
  | w o => cases o <;> simp_all [cellsOf, Val.owned]
  | o o => cases o <;> simp_all [cellsOf, Val.owned]
  | _ => simp_all [cellsOf, Val.owned]

theorem cellAt_owned {v : Val} {p : Path} {c : Nat} (h : cellAt v p = some c) :
    c ∈ v.owned ∨ v = .ref c := by
  unfold cellAt at h
  split at h <;> simp_all [Val.owned]

/-- a borrow the machine counts valid points at a live cell -/
theorem Rel.ref_live {kd sc s m} (h : Rel kd sc s m) {x c : Nat} (hs : s.slot x = some (some (.ref c)))
    (hv : (lockOf m.locks x).isSome = true → m.own x = true) : s.live c = true := by
  have hr := h.refs x c hs
  unfold RefOk at hr
  cases hl : lockOf m.locks x with
  | none => rw [hl] at hr; exact hr.1
  | some l =>
    rw [hl] at hr
    obtain ⟨y, hy, v, hsy, hc⟩ := hr (hv (by rw [hl]; rfl))
    rcases cellAt_owned hc with ho | hv'
    · exact h.live y v c hsy ho
    · subst hv'
      have hry := h.refs y c hsy
      obtain ⟨y', hy', hn, _⟩ := h.roots x l hl
      have : y' = y := by omega
      subst this
      unfold RefOk at hry
      rw [hn] at hry
      exact hry.1

open Honk.Verify (leafStep leafStep0 readFault Sym Ev) in
theorem leafStep_nw {m : Own} (hw : m.writes = []) (e : Ev) : leafStep m e = leafStep0 m e := by
  simp [leafStep, hw, Honk.Verify.wBad, Honk.Verify.wOk]

open Honk.Verify (leafStep0 readFault) in
/-- reading an owned variable whole does not fault: it owns its value, no
field moved out -/
theorem use_o {m : Own} {x : Int} {pos : String}
    (h : leafStep0 m (.use ⟨x, 'o'⟩ [] pos) ≠ .fault) : m.own x = true ∧ m.fm x = [] := by
  simp only [leafStep0, readFault] at h
  cases ho : m.own x <;> cases hf : m.fm x <;> simp_all [Honk.Verify.overlap]

/-- under the relation, an owned variable in scope whose machine read is
clean reads back, a slice or a W whose field is there -/
theorem Rel.read_o {kd sc s m} (h : Rel kd sc s m) {x : Nat} {t : Ty} (hsc : sc.lookup x = some t)
    (ho : m.own x = true) (hf : m.fm x = []) :
    ∃ v, s.slot x = some (some v) ∧ s.read x = some v ∧ v ≠ .w none ∧ valOk (kd x) t v = true := by
  obtain ⟨ov, hs, hok⟩ := h.scope x t hsc
  cases ov with
  | none => have := (h.moved x hs).2; simp_all
  | some v =>
    refine ⟨v, hs, read_of_live hs (fun c hc => ?_), fun e => ?_, hok v rfl⟩
    · rcases cellsOf_owned hc with ho' | hr
      · exact h.live x _ c hs ho'
      · subst hr; exact h.ref_live hs (fun _ => ho)
    · subst e; rcases h.wnone x _ fldS hs rfl with h1 | h1 <;> simp_all

end Rel

end Honk.Core
