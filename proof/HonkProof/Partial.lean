/-
Honk core, fragment 8: partial moves.

A variable holds a box, or a pair of boxes (a struct of two owned
fields). A field can be moved out (`let y = p.a`): the pair's other field
stays usable, the pair as a whole is unusable until the field is assigned
again (`p.a = e`), and at the end of its scope only the fields still
present are dropped. As Honk's backend does, a moved-out field is zeroed
(`none` here), so the drop of the rest is correct.

`check_sound`: an accepted statement never uses freed memory and never
frees twice, keeping the invariant (every owned location belongs to one
place: a box variable or one field of one pair).
-/
namespace Honk.Partial

abbrev Var := String
abbrev Loc := Nat

def upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) : α → β :=
  fun y => if y = a then b else f y

@[simp] theorem upd_same {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) :
    upd f a b a = b := by simp [upd]

@[simp] theorem upd_other {α β : Type} [DecidableEq α] (f : α → β) {a y : α} (b : β)
    (h : y ≠ a) : upd f a b y = f y := by simp [upd, h]

/-- What a variable holds: a box, a pair of (possibly moved-out) fields,
or nothing (moved). -/
inductive Val where
  | box (l : Loc)
  | pair (a b : Option Loc)
  | gone
  deriving DecidableEq

inductive Expr where
  /-- `new(n)`: a fresh box -/
  | new (n : Int)
  /-- moves a box or a whole pair -/
  | var (x : Var)
  /-- `p.a` (i false) or `p.b` (i true): moves one field out -/
  | field (x : Var) (i : Bool)
  /-- a pair of two fresh boxes -/
  | mkPair

inductive Stmt where
  | skip
  | seq (a b : Stmt)
  | letIn (x : Var) (e : Expr) (body : Stmt)
  /-- `p.a = e`: the field's old box, if present, is dropped -/
  | setField (x : Var) (i : Bool) (e : Expr)
  /-- reads a box -/
  | use (x : Var)
  /-- reads one field of a pair -/
  | useField (x : Var) (i : Bool)

structure St where
  env  : Var → Option Val
  heap : Loc → Option Int
  next : Loc

inductive Fault where
  | uaf
  | dfree
  | stuck

def getF (i : Bool) (a b : Option Loc) : Option Loc := if i then b else a
def setF (i : Bool) (a b : Option Loc) (v : Option Loc) : Val :=
  if i then .pair a v else .pair v b

def alloc (σ : St) (n : Int) : Loc × St :=
  (σ.next, { σ with heap := upd σ.heap σ.next (some n), next := σ.next + 1 })

def eval (σ : St) : Expr → Except Fault (Val × St)
  | .new n => let (l, σ') := alloc σ n; .ok (.box l, σ')
  | .mkPair =>
    let (l1, σ1) := alloc σ 0
    let (l2, σ2) := alloc σ1 0
    .ok (.pair (some l1) (some l2), σ2)
  | .var x =>
    match σ.env x with
    | some .gone => .error .uaf
    | some v => .ok (v, { σ with env := upd σ.env x (some .gone) })
    | none => .error .stuck
  | .field x i =>
    match σ.env x with
    | some (.pair a b) =>
      match getF i a b with
      | some l => .ok (.box l, { σ with env := upd σ.env x (some (setF i a b none)) })
      | none => .error .uaf
    | some .gone => .error .uaf
    | _ => .error .stuck

def freeLoc (σ : St) (l : Loc) : Except Fault St :=
  match σ.heap l with
  | some _ => .ok { σ with heap := upd σ.heap l none }
  | none => .error .dfree

def freeOpt (σ : St) : Option Loc → Except Fault St
  | some l => freeLoc σ l
  | none => .ok σ

/-- Drops a value: a box, or the fields of a pair still present. -/
def free (σ : St) : Option Val → Except Fault St
  | some (.box l) => freeLoc σ l
  | some (.pair a b) =>
    match freeOpt σ a with
    | .ok σ1 => freeOpt σ1 b
    | .error f => .error f
  | _ => .ok σ

def exec (σ : St) : Stmt → Except Fault St
  | .skip => .ok σ
  | .seq a b =>
    match exec σ a with
    | .ok σ' => exec σ' b
    | .error f => .error f
  | .letIn x e body =>
    match eval σ e with
    | .ok (v, σ1) =>
      match exec { σ1 with env := upd σ1.env x (some v) } body with
      | .ok σ2 =>
        match free σ2 (σ2.env x) with
        | .ok σ3 => .ok { σ3 with env := upd σ3.env x none }
        | .error f => .error f
      | .error f => .error f
    | .error f => .error f
  | .setField x i e =>
    match eval σ e with
    | .ok (.box l, σ1) =>
      match σ1.env x with
      | some (.pair a b) =>
        match freeOpt σ1 (getF i a b) with
        | .ok σ2 => .ok { σ2 with env := upd σ2.env x (some (setF i a b (some l))) }
        | .error f => .error f
      | _ => .error .stuck
    | .ok _ => .error .stuck
    | .error f => .error f
  | .use x =>
    match σ.env x with
    | some (.box l) =>
      match σ.heap l with
      | some _ => .ok σ
      | none => .error .uaf
    | some .gone => .error .uaf
    | _ => .error .stuck
  | .useField x i =>
    match σ.env x with
    | some (.pair a b) =>
      match getF i a b with
      | some l =>
        match σ.heap l with
        | some _ => .ok σ
        | none => .error .uaf
      | none => .error .uaf
    | some .gone => .error .uaf
    | _ => .error .stuck

/-! ## The checker -/

/-- A variable's state: a usable box, a pair with each field present or
moved out, or moved. -/
inductive K where
  | box
  | pair (a b : Bool)
  | dead
  deriving DecidableEq

abbrev Cx := Var → Option K

/-- An expression's type: a box or a pair. -/
inductive Ty where
  | box
  | pair
  deriving DecidableEq

def tyOf (Γ : Cx) : Expr → Option (Ty × Cx)
  | .new _ => some (.box, Γ)
  | .mkPair => some (.pair, Γ)
  | .var x =>
    match Γ x with
    | some .box => some (.box, upd Γ x (some .dead))
    | some (.pair true true) => some (.pair, upd Γ x (some .dead))
    | _ => none
  | .field x i =>
    match Γ x with
    | some (.pair a b) =>
      if (if i then b else a) then some (.box, upd Γ x (some (if i then .pair a false else .pair false b)))
      else none
    | _ => none

def kOf : Ty → K
  | .box => .box
  | .pair => .pair true true

def check (Γ : Cx) : Stmt → Option Cx
  | .skip => some Γ
  | .seq a b =>
    match check Γ a with
    | some Γ' => check Γ' b
    | none => none
  | .letIn x e body =>
    match tyOf Γ e with
    | some (τ, Γ1) =>
      match Γ1 x with
      | some _ => none
      | none =>
        match check (upd Γ1 x (some (kOf τ))) body with
        | some Γ2 => some (upd Γ2 x none)
        | none => none
    | none => none
  | .setField x i e =>
    match tyOf Γ e with
    | some (.box, Γ1) =>
      match Γ1 x with
      | some (.pair a b) => some (upd Γ1 x (some (if i then .pair a true else .pair true b)))
      | _ => none
    | _ => none
  | .use x =>
    match Γ x with
    | some .box => some Γ
    | _ => none
  | .useField x i =>
    match Γ x with
    | some (.pair a b) => if (if i then b else a) then some Γ else none
    | _ => none

/-! ## The invariant -/

/-- A present field owns allocated memory; a moved-out one is zeroed. -/
def FieldOk (σ : St) : Bool → Option Loc → Prop
  | true, some l => σ.heap l ≠ none ∧ l < σ.next
  | false, none => True
  | _, _ => False

def Agree (σ : St) : Option K → Option Val → Prop
  | none, none => True
  | some .box, some (.box l) => σ.heap l ≠ none ∧ l < σ.next
  | some (.pair a b), some (.pair oa ob) => FieldOk σ a oa ∧ FieldOk σ b ob
  | some .dead, some .gone => True
  | _, _ => False

/-- The locations a value owns. -/
def Holds : Option Val → Loc → Prop
  | some (.box l), l' => l = l'
  | some (.pair a b), l' => a = some l' ∨ b = some l'
  | _, _ => False

/-- The places that own memory: a variable, or a field of a pair variable. -/
structure Inv (Γ : Cx) (σ : St) : Prop where
  agree : ∀ x, Agree σ (Γ x) (σ.env x)
  /-- one owner per location, across variables -/
  uniq : ∀ x y l, Holds (σ.env x) l → Holds (σ.env y) l → x = y
  /-- and within a pair, the two fields are distinct -/
  fields : ∀ x l, σ.env x = some (.pair (some l) (some l)) → False

theorem fieldOk_frame {σ σ' : St} {f : Bool} {o : Option Loc} (a : FieldOk σ f o)
    (hh : ∀ l, o = some l → σ'.heap l = σ.heap l) (hn : σ.next ≤ σ'.next) : FieldOk σ' f o := by
  cases f <;> cases o <;> simp [FieldOk] at a ⊢
  exact ⟨by rw [hh _ rfl]; exact a.1, Nat.lt_of_lt_of_le a.2 hn⟩

theorem agree_frame {σ σ' : St} {k : Option K} {v : Option Val} (a : Agree σ k v)
    (hh : ∀ l, Holds v l → σ'.heap l = σ.heap l) (hn : σ.next ≤ σ'.next) : Agree σ' k v := by
  rcases k with _ | (_ | ⟨fa, fb⟩ | _) <;> rcases v with _ | (l | ⟨oa, ob⟩ | _) <;> simp [Agree] at a ⊢
  · exact ⟨by rw [hh l (by simp [Holds])]; exact a.1, Nat.lt_of_lt_of_le a.2 hn⟩
  · exact ⟨fieldOk_frame a.1 (fun l h => hh l (by simp [Holds, h])) hn,
      fieldOk_frame a.2 (fun l h => hh l (by simp [Holds, h])) hn⟩

/-- What a variable owns is allocated. -/
theorem holds_alloc {Γ : Cx} {σ : St} {x : Var} {l : Loc} (hi : Inv Γ σ) (h : Holds (σ.env x) l) :
    σ.heap l ≠ none ∧ l < σ.next := by
  have a := hi.agree x
  generalize hg : Γ x = g at a
  generalize hv : σ.env x = v at a h
  rcases g with _ | (_ | ⟨fa, fb⟩ | _) <;> rcases v with _ | (l' | ⟨oa, ob⟩ | _) <;>
    simp [Agree, Holds] at a h
  · subst h; exact a
  · rcases h with h | h <;> subst h
    · cases fa <;> simp [FieldOk] at a; exact a.1
    · cases fb <;> simp [FieldOk] at a; exact a.2

/-- An expression's value: owned memory, allocated, owned by no variable. -/
def ValOk (σ : St) : Ty → Val → Prop
  | .box, .box l => σ.heap l ≠ none ∧ l < σ.next ∧ ∀ y, ¬ Holds (σ.env y) l
  | .pair, .pair (some a) (some b) =>
    a ≠ b ∧ σ.heap a ≠ none ∧ a < σ.next ∧ σ.heap b ≠ none ∧ b < σ.next ∧
      ∀ y, ¬ Holds (σ.env y) a ∧ ¬ Holds (σ.env y) b
  | _, _ => False

theorem alloc_frame {Γ : Cx} {σ : St} {n : Int} (hi : Inv Γ σ) : Inv Γ (alloc σ n).2 := by
  refine ⟨fun x => agree_frame (hi.agree x) (fun l h => ?_) (by simp [alloc]), hi.uniq, hi.fields⟩
  have hne : l ≠ σ.next := Nat.ne_of_lt (holds_alloc hi h).2
  simp [alloc, upd_other _ _ hne]

/-- Setting x to w (owning nothing another variable owns, its fields distinct)
keeps the invariant with x's new state. -/
theorem rebind {Γ : Cx} {σ : St} {x : Var} {k : Option K} {w : Option Val} (hi : Inv Γ σ)
    (ha : Agree σ k w) (hf : ∀ l y, Holds w l → y ≠ x → ¬ Holds (σ.env y) l)
    (hd : ∀ l, w ≠ some (.pair (some l) (some l))) :
    Inv (upd Γ x k) { σ with env := upd σ.env x w } := by
  refine ⟨fun y => ?_, fun y z l hy hz => ?_, fun y l h => ?_⟩
  · by_cases e : y = x
    · subst e; simp only [upd_same]; exact ha
    · simp only [upd_other _ _ e]; exact hi.agree y
  · by_cases ey : y = x <;> by_cases ez : z = x
    · rw [ey, ez]
    · rw [ey] at hy; simp only [upd_same] at hy
      simp only [upd_other _ _ ez] at hz; exact absurd hz (hf l z hy ez)
    · rw [ez] at hz; simp only [upd_same] at hz
      simp only [upd_other _ _ ey] at hy; exact absurd hy (hf l y hz ey)
    · simp only [upd_other _ _ ey] at hy; simp only [upd_other _ _ ez] at hz
      exact hi.uniq y z l hy hz
  · by_cases e : y = x
    · subst e; simp at h; exact hd l h
    · simp only [upd_other _ _ e] at h; exact hi.fields y l h

theorem eval_sound (e : Expr) (Γ Γ' : Cx) (τ : Ty) (σ : St)
    (ht : tyOf Γ e = some (τ, Γ')) (hi : Inv Γ σ) :
    ∃ v σ', eval σ e = .ok (v, σ') ∧ Inv Γ' σ' ∧ ValOk σ' τ v := by
  match e with
  | .new n =>
    simp [tyOf] at ht; obtain ⟨rfl, rfl⟩ := ht
    refine ⟨.box σ.next, (alloc σ n).2, rfl, alloc_frame hi, by simp [alloc], by simp [alloc], ?_⟩
    intro y h; have := (holds_alloc hi h).2; simp at this
  | .mkPair =>
    simp [tyOf] at ht; obtain ⟨rfl, rfl⟩ := ht
    refine ⟨.pair (some σ.next) (some (σ.next + 1)), (alloc (alloc σ 0).2 0).2, rfl,
      alloc_frame (alloc_frame hi), ?_⟩
    refine ⟨by simp, ?_, ?_, ?_, ?_, fun y => ⟨?_, ?_⟩⟩
    · show upd (upd σ.heap σ.next (some 0)) (σ.next + 1) (some 0) σ.next ≠ none
      rw [upd_other _ _ (Nat.ne_of_lt (Nat.lt_succ_self _))]; simp
    · show σ.next < σ.next + 1 + 1; exact Nat.lt_succ_of_lt (Nat.lt_succ_self _)
    · show upd (upd σ.heap σ.next (some 0)) (σ.next + 1) (some 0) (σ.next + 1) ≠ none; simp
    · show σ.next + 1 < σ.next + 1 + 1; exact Nat.lt_succ_self _
    · intro h; exact Nat.lt_irrefl _ (holds_alloc hi h).2
    · intro h; exact Nat.not_lt.mpr (Nat.le_succ _) (holds_alloc hi h).2
  | .var x =>
    have a := hi.agree x
    simp only [tyOf] at ht
    split at ht
    · rename_i hg
      simp at ht; obtain ⟨rfl, rfl⟩ := ht
      rw [hg] at a
      generalize hv : σ.env x = v at a
      rcases v with _ | (l | ⟨oa, ob⟩ | _) <;> simp [Agree] at a
      refine ⟨.box l, { σ with env := upd σ.env x (some .gone) }, by simp [eval, hv],
        rebind (k := some .dead) (w := some .gone) hi (by simp [Agree]) (by simp [Holds]) (by simp), ?_⟩
      refine ⟨a.1, a.2, fun y h => ?_⟩
      by_cases e : y = x
      · subst e; simp [Holds] at h
      · simp only [upd_other _ _ e] at h; exact e (hi.uniq y x l h (by rw [hv]; simp [Holds]))
    · rename_i hg
      simp at ht; obtain ⟨rfl, rfl⟩ := ht
      rw [hg] at a
      generalize hv : σ.env x = v at a
      rcases v with _ | (l | ⟨oa, ob⟩ | _) <;> simp [Agree] at a
      obtain ⟨fa, fb⟩ := a
      rcases oa with _ | la <;> rcases ob with _ | lb <;> simp [FieldOk] at fa fb
      refine ⟨.pair (some la) (some lb), { σ with env := upd σ.env x (some .gone) }, by simp [eval, hv],
        rebind (k := some .dead) (w := some .gone) hi (by simp [Agree]) (by simp [Holds]) (by simp), ?_⟩
      refine ⟨fun e => hi.fields x la (by rw [hv, e]), fa.1, fa.2, fb.1, fb.2, fun y => ⟨fun h => ?_, fun h => ?_⟩⟩
      all_goals
        by_cases e : y = x
        · subst e; simp [Holds] at h
        · simp only [upd_other _ _ e] at h; exact e (hi.uniq y x _ h (by rw [hv]; simp [Holds]))
    · simp at ht
  | .field x i =>
    have a := hi.agree x
    simp only [tyOf] at ht
    split at ht
    · rename_i fa' fb' hg
      rw [hg] at a
      generalize hv : σ.env x = v at a
      rcases v with _ | (l | ⟨oa, ob⟩ | _) <;> simp [Agree] at a
      obtain ⟨ha, hb⟩ := a
      cases i
      · simp at ht
        obtain ⟨hf, rfl, rfl⟩ := ht
        subst hf
        rcases oa with _ | la <;> simp [FieldOk] at ha
        refine ⟨.box la, { σ with env := upd σ.env x (some (setF false (some la) ob none)) },
          by simp [eval, hv, getF], rebind hi (k := some (.pair false fb')) ?_ ?_ ?_, ?_⟩
        · show Agree _ (some (.pair false fb')) (some (.pair none ob)); exact ⟨trivial, hb⟩
        · intro l y h e h'; simp [setF, Holds] at h
          exact e (hi.uniq y x l h' (by rw [hv]; simp [Holds, h]))
        · intro l h; simp [setF] at h
        · refine ⟨ha.1, ha.2, fun y h => ?_⟩
          by_cases e : y = x
          · subst e; simp [setF, Holds] at h; subst h; exact hi.fields y la (by rw [hv])
          · simp only [upd_other _ _ e] at h; exact e (hi.uniq y x la h (by rw [hv]; simp [Holds]))
      · simp at ht
        obtain ⟨hf, rfl, rfl⟩ := ht
        subst hf
        rcases ob with _ | lb <;> simp [FieldOk] at hb
        refine ⟨.box lb, { σ with env := upd σ.env x (some (setF true oa (some lb) none)) },
          by simp [eval, hv, getF], rebind hi (k := some (.pair fa' false)) ?_ ?_ ?_, ?_⟩
        · show Agree _ (some (.pair fa' false)) (some (.pair oa none)); exact ⟨ha, trivial⟩
        · intro l y h e h'; simp [setF, Holds] at h
          exact e (hi.uniq y x l h' (by rw [hv]; simp [Holds, h]))
        · intro l h; simp [setF] at h
        · refine ⟨hb.1, hb.2, fun y h => ?_⟩
          by_cases e : y = x
          · subst e; simp [setF, Holds] at h; subst h; exact hi.fields y lb (by rw [hv])
          · simp only [upd_other _ _ e] at h; exact e (hi.uniq y x lb h (by rw [hv]; simp [Holds]))
    · simp at ht

theorem upd_upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b c : β) :
    upd (upd f a b) a c = upd f a c := by
  funext y; by_cases h : y = a <;> simp [upd, h]

/-- Freeing a location nobody holds keeps the invariant. -/
theorem unheld_free {Γ : Cx} {σ : St} {l : Loc} (hi : Inv Γ σ) (hu : ∀ y, ¬ Holds (σ.env y) l) :
    Inv Γ { σ with heap := upd σ.heap l none } := by
  refine ⟨fun x => agree_frame (hi.agree x) (fun l' h => ?_) (Nat.le_refl _), hi.uniq, hi.fields⟩
  have hne : l' ≠ l := by intro e; subst e; exact hu x h
  simp [upd_other _ _ hne]

/-- Dropping x's value keeps the invariant for the context without x. -/
theorem drop_sound {Γ : Cx} {σ : St} (x : Var) (hi : Inv Γ σ) :
    ∃ σ3, free σ (σ.env x) = .ok σ3 ∧ Inv (upd Γ x none) { σ3 with env := upd σ3.env x none } := by
  have hA : Inv (upd Γ x none) { σ with env := upd σ.env x none } :=
    rebind (k := none) (w := none) hi (by simp [Agree]) (by simp [Holds]) (by simp)
  -- what x held is held by no one once x is forgotten
  have unh : ∀ l, Holds (σ.env x) l → ∀ y, ¬ Holds ((upd σ.env x none) y) l := by
    intro l hx y hy
    by_cases e : y = x
    · subst e; simp [Holds] at hy
    · simp only [upd_other _ _ e] at hy; exact e (hi.uniq y x l hy hx)
  match hx : σ.env x with
  | some (.box l) =>
    have hal := holds_alloc hi (by rw [hx]; simp [Holds] : Holds (σ.env x) l)
    match hh : σ.heap l with
    | none => exact absurd hh hal.1
    | some _ =>
      refine ⟨{ σ with heap := upd σ.heap l none }, by simp [free, freeLoc, hh], ?_⟩
      exact unheld_free hA (unh l (by rw [hx]; simp [Holds]))
  | some (.pair oa ob) =>
    have hd : ∀ l, oa = some l → ob = some l → False := fun l h1 h2 =>
      hi.fields x l (by rw [hx, h1, h2])
    -- free the first field, then the second
    have step1 : ∃ σ1, freeOpt σ oa = .ok σ1 ∧ σ1.env = σ.env ∧ σ1.next = σ.next ∧
        Inv (upd Γ x none) { σ1 with env := upd σ1.env x none } ∧
        (∀ l, ob = some l → σ1.heap l = σ.heap l) := by
      match oa with
      | none => exact ⟨σ, rfl, rfl, rfl, hA, fun _ _ => rfl⟩
      | some la =>
        have hal := holds_alloc hi (by rw [hx]; simp [Holds] : Holds (σ.env x) la)
        match hh : σ.heap la with
        | none => exact absurd hh hal.1
        | some _ =>
          refine ⟨{ σ with heap := upd σ.heap la none }, by simp [freeOpt, freeLoc, hh], rfl, rfl,
            unheld_free hA (unh la (by rw [hx]; simp [Holds])), fun l hl => ?_⟩
          have hne : l ≠ la := fun e => hd l (by rw [e]) hl
          simp [upd_other _ _ hne]
    obtain ⟨σ1, hf1, he1, hn1, hi1, hb1⟩ := step1
    match ob with
    | none =>
      exact ⟨σ1, by simp only [free]; rw [hf1]; simp [freeOpt], by simpa [he1] using hi1⟩
    | some lb =>
      have hal := holds_alloc hi (by rw [hx]; simp [Holds] : Holds (σ.env x) lb)
      have hb : σ1.heap lb ≠ none := by rw [hb1 lb rfl]; exact hal.1
      match hh : σ1.heap lb with
      | none => exact absurd hh hb
      | some _ =>
        refine ⟨{ σ1 with heap := upd σ1.heap lb none }, by simp only [free]; rw [hf1]; simp [freeOpt, freeLoc, hh], ?_⟩
        have := unheld_free hi1 (l := lb) (fun y hy => by
          have e1 : (upd σ1.env x none) y = (upd σ.env x none) y := by rw [he1]
          exact unh lb (by rw [hx]; simp [Holds]) y (by simpa [e1] using hy))
        simpa using this
  | some .gone => exact ⟨σ, by simp [free], hA⟩
  | none => exact ⟨σ, by simp [free], hA⟩

theorem valOk_agree {σ : St} {τ : Ty} {v : Val} (h : ValOk σ τ v) : Agree σ (some (kOf τ)) (some v) := by
  match τ, v, h with
  | .box, .box _, ⟨h1, h2, _⟩ => exact ⟨h1, h2⟩
  | .pair, .pair (some _) (some _), ⟨_, h1, h2, h3, h4, _⟩ => exact ⟨⟨h1, h2⟩, ⟨h3, h4⟩⟩

theorem valOk_fresh {σ : St} {τ : Ty} {v : Val} (h : ValOk σ τ v) :
    ∀ l, Holds (some v) l → ∀ y, ¬ Holds (σ.env y) l := by
  match τ, v, h with
  | .box, .box _, ⟨_, _, hf⟩ => intro l hl y; simp [Holds] at hl; subst hl; exact hf y
  | .pair, .pair (some _) (some _), ⟨_, _, _, _, _, hf⟩ =>
    intro l hl y; simp [Holds] at hl
    rcases hl with hl | hl <;> subst hl
    · exact (hf y).1
    · exact (hf y).2

theorem valOk_dist {σ : St} {τ : Ty} {v : Val} (h : ValOk σ τ v) :
    ∀ l, some v ≠ some (.pair (some l) (some l)) := by
  match τ, v, h with
  | .box, .box _, _ => intro l; simp
  | .pair, .pair (some _) (some _), ⟨hne, _⟩ => intro l e; simp at e; obtain ⟨rfl, rfl⟩ := e; exact hne rfl

/-- **Soundness** of fragment 8: an accepted statement never uses freed
memory and never frees twice, keeping the invariant. -/
theorem check_sound : ∀ (s : Stmt) (Γ Γ' : Cx) (σ : St),
    check Γ s = some Γ' → Inv Γ σ → ∃ σ', exec σ s = .ok σ' ∧ Inv Γ' σ'
  | .skip, Γ, Γ', σ, h, hi => by simp [check] at h; subst h; exact ⟨σ, rfl, hi⟩
  | .seq a b, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i Γ1 ha
      obtain ⟨σ1, he1, hi1⟩ := check_sound a Γ Γ1 σ ha hi
      obtain ⟨σ2, he2, hi2⟩ := check_sound b Γ1 Γ' σ1 h hi1
      exact ⟨σ2, by simp [exec, he1, he2], hi2⟩
    · simp at h
  | .use x, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i hg
      simp at h; subst h
      have a := hi.agree x
      rw [hg] at a
      generalize hv : σ.env x = v at a
      rcases v with _ | (l | ⟨oa, ob⟩ | _) <;> simp [Agree] at a
      match hh : σ.heap l with
      | none => exact absurd hh a.1
      | some _ => exact ⟨σ, by simp [exec, hv, hh], hi⟩
    · simp at h
  | .useField x i, Γ, Γ', σ, h, hi => by
    simp only [check] at h
    split at h
    · rename_i fa fb hg
      have a := hi.agree x
      rw [hg] at a
      generalize hv : σ.env x = v at a
      rcases v with _ | (l | ⟨oa, ob⟩ | _) <;> simp [Agree] at a
      obtain ⟨ha, hb⟩ := a
      cases i
      · simp at h; obtain ⟨hf, rfl⟩ := h; subst hf
        rcases oa with _ | l <;> simp [FieldOk] at ha
        match hh : σ.heap l with
        | none => exact absurd hh ha.1
        | some _ => exact ⟨Γ |> fun _ => σ, by simp [exec, hv, getF, hh], hi⟩
      · simp at h; obtain ⟨hf, rfl⟩ := h; subst hf
        rcases ob with _ | l <;> simp [FieldOk] at hb
        match hh : σ.heap l with
        | none => exact absurd hh hb.1
        | some _ => exact ⟨σ, by simp [exec, hv, getF, hh], hi⟩
    · simp at h
  | .letIn x e body, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i τ Γ1 hte
      obtain ⟨v, σ1, hev, hi1, hv⟩ := eval_sound e Γ Γ1 τ σ hte hi
      split at h
      · simp at h
      · rename_i hx
        split at h
        · rename_i Γ2 hb
          simp at h; subst h
          have hb1 := rebind (k := some (kOf τ)) (w := some v) (x := x) hi1 (valOk_agree hv)
            (fun l y hl _ => valOk_fresh hv l hl y) (valOk_dist hv)
          obtain ⟨σ2, he2, hi2⟩ := check_sound body _ Γ2 _ hb hb1
          obtain ⟨σ3, hf, hi3⟩ := drop_sound x hi2
          exact ⟨_, by simp [exec, hev, he2, hf], hi3⟩
        · simp at h
    · simp at h
  | .setField x i e, Γ, Γ', σ, h, hi => by
    simp only [check] at h
    split at h
    · rename_i Γ1 hte
      obtain ⟨v, σ1, hev, hi1, hv⟩ := eval_sound e Γ Γ1 .box σ hte hi
      split at h
      · rename_i fa fb hg
        simp at h; subst h
        match v, hv with
        | .box l, ⟨hl1, hl2, hlf⟩ =>
          have a := hi1.agree x
          rw [hg] at a
          generalize hpv : σ1.env x = pv at a
          rcases pv with _ | (l' | ⟨oa, ob⟩ | _) <;> simp [Agree] at a
          obtain ⟨ha, hb⟩ := a
          have hxl : ∀ l', oa = some l' ∨ ob = some l' → l' ≠ l := by
            intro l' hl' e; subst e; exact hlf x (by rw [hpv]; simp [Holds, hl'])
          have hd : ∀ l', oa = some l' → ob = some l' → False := fun l' h1 h2 =>
            hi1.fields x l' (by rw [hpv, h1, h2])
          cases i
          · -- p.a = new box
            -- 1. the old field leaves the pair
            have hA := rebind (k := some (.pair false fb)) (w := some (.pair none ob)) (x := x) hi1
              (show FieldOk _ false none ∧ FieldOk _ fb ob from ⟨trivial, hb⟩)
              (fun l' y hl hyx hy => hyx (hi1.uniq y x l' hy (by rw [hpv]; simp [Holds] at hl ⊢; exact Or.inr hl)))
              (fun l' h => by simp at h)
            -- 2. it is freed, 3. the new box goes in
            have done : ∀ σ2 : St, σ2.env = σ1.env → σ2.next = σ1.next →
                Inv (upd Γ1 x (some (.pair false fb))) { σ2 with env := upd σ2.env x (some (.pair none ob)) } →
                (∀ l', oa ≠ some l' → σ2.heap l' = σ1.heap l') →
                Inv (upd Γ1 x (some (.pair true fb))) { σ2 with env := upd σ2.env x (some (.pair (some l) ob)) } := by
              intro σ2 he hn hi2 hh
              have hC := rebind (k := some (.pair true fb)) (w := some (.pair (some l) ob)) (x := x) hi2
                (show FieldOk _ true (some l) ∧ FieldOk _ fb ob from
                  ⟨⟨by rw [hh l (fun e => hxl l (Or.inl e) rfl)]; exact hl1, by rw [hn]; exact hl2⟩,
                   fieldOk_frame hb (fun l' h' => hh l' (fun e => hd l' e h')) (Nat.le_of_eq hn.symm)⟩)
                (fun l' y hl hyx hy => by
                  simp only [upd_other _ _ hyx, he] at hy
                  simp [Holds] at hl
                  rcases hl with hl | hl
                  · subst hl; exact hlf y hy
                  · exact hyx (hi1.uniq y x l' hy (by rw [hpv]; simp [Holds, hl])))
                (fun l' h => by simp at h; exact hxl l' (Or.inr h.2) h.1.symm)
              simpa [upd_upd] using hC
            match hoa : oa with
            | none =>
              exact ⟨_, by simp [exec, hev, hpv, getF, freeOpt, setF],
                done σ1 rfl rfl (by simpa using hA) (fun _ _ => rfl)⟩
            | some lo =>
              have hal := holds_alloc hi1 (by rw [hpv]; simp [Holds] : Holds (σ1.env x) lo)
              match hh : σ1.heap lo with
              | none => exact absurd hh hal.1
              | some _ =>
                have hF := unheld_free hA (l := lo) (fun y hy => by
                  by_cases e : y = x
                  · subst e; simp [Holds] at hy; exact hd lo rfl hy
                  · simp only [upd_other _ _ e] at hy
                    exact e (hi1.uniq y x lo hy (by rw [hpv]; simp [Holds])))
                exact ⟨_, by simp [exec, hev, hpv, getF, freeOpt, freeLoc, hh, setF],
                  done { σ1 with heap := upd σ1.heap lo none } rfl rfl (by simpa using hF)
                    (fun l' hne => by
                      have : l' ≠ lo := fun e => hne (by rw [e])
                      simp [upd_other _ _ this])⟩
          · -- p.b = new box
            have hA := rebind (k := some (.pair fa false)) (w := some (.pair oa none)) (x := x) hi1
              (show FieldOk _ fa oa ∧ FieldOk _ false none from ⟨ha, trivial⟩)
              (fun l' y hl hyx hy => hyx (hi1.uniq y x l' hy (by rw [hpv]; simp [Holds] at hl ⊢; exact Or.inl hl)))
              (fun l' h => by simp at h)
            have done : ∀ σ2 : St, σ2.env = σ1.env → σ2.next = σ1.next →
                Inv (upd Γ1 x (some (.pair fa false))) { σ2 with env := upd σ2.env x (some (.pair oa none)) } →
                (∀ l', ob ≠ some l' → σ2.heap l' = σ1.heap l') →
                Inv (upd Γ1 x (some (.pair fa true))) { σ2 with env := upd σ2.env x (some (.pair oa (some l))) } := by
              intro σ2 he hn hi2 hh
              have hC := rebind (k := some (.pair fa true)) (w := some (.pair oa (some l))) (x := x) hi2
                (show FieldOk _ fa oa ∧ FieldOk _ true (some l) from
                  ⟨fieldOk_frame ha (fun l' h' => hh l' (fun e => hd l' h' e)) (Nat.le_of_eq hn.symm),
                   ⟨by rw [hh l (fun e => hxl l (Or.inr e) rfl)]; exact hl1, by rw [hn]; exact hl2⟩⟩)
                (fun l' y hl hyx hy => by
                  simp only [upd_other _ _ hyx, he] at hy
                  simp [Holds] at hl
                  rcases hl with hl | hl
                  · exact hyx (hi1.uniq y x l' hy (by rw [hpv]; simp [Holds, hl]))
                  · subst hl; exact hlf y hy)
                (fun l' h => by simp at h; exact hxl l' (Or.inl h.1) h.2.symm)
              simpa [upd_upd] using hC
            match hob : ob with
            | none =>
              exact ⟨_, by simp [exec, hev, hpv, getF, freeOpt, setF],
                done σ1 rfl rfl (by simpa using hA) (fun _ _ => rfl)⟩
            | some lo =>
              have hal := holds_alloc hi1 (by rw [hpv]; simp [Holds] : Holds (σ1.env x) lo)
              match hh : σ1.heap lo with
              | none => exact absurd hh hal.1
              | some _ =>
                have hF := unheld_free hA (l := lo) (fun y hy => by
                  by_cases e : y = x
                  · subst e; simp [Holds] at hy; exact hd lo hy rfl
                  · simp only [upd_other _ _ e] at hy
                    exact e (hi1.uniq y x lo hy (by rw [hpv]; simp [Holds])))
                exact ⟨_, by simp [exec, hev, hpv, getF, freeOpt, freeLoc, hh, setF],
                  done { σ1 with heap := upd σ1.heap lo none } rfl rfl (by simpa using hF)
                    (fun l' hne => by
                      have : l' ≠ lo := fun e => hne (by rw [e])
                      simp [upd_other _ _ this])⟩
      · simp at h
    · simp at h

end Honk.Partial
