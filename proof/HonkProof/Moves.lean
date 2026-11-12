/-
Honk core, fragment 1: owned boxes, moves, copies, scoped drops.

A pointer machine (`eval`, `exec`) that really frees memory and faults on a
use after free or a double free, and a checker (`tyOf`, `check`) in the
shape of Honk's ownership pass: a variable of a box type is moved by use,
cannot be used again until reassigned, and is dropped at the end of its
scope. The theorem `check_sound`: a program the checker accepts never
faults. This is invariants 1 and 2 of the spec's soundness argument
(unique ownership, drops match ownership) for this fragment.

Restrictions of the fragment (lifted later): no loops or branches, boxes
hold integers, no shadowing at all, no borrows beyond a read through a
box (`deref`).
-/
namespace Honk

abbrev Var := String
abbrev Loc := Nat

/-- Types: an integer (a copy type) or an owned box (a move type). -/
inductive Ty where
  | int
  | box
  deriving DecidableEq, Repr

/-- Runtime values; `gone` is what a moved-from variable holds. -/
inductive Val where
  | int (n : Int)
  | box (l : Loc)
  | gone
  deriving DecidableEq, Repr

inductive Expr where
  | lit (n : Int)
  /-- a copy (an int) or a move (a box) -/
  | var (x : Var)
  /-- a new box holding an int -/
  | new (e : Expr)
  /-- the int inside box x: a read through it, no move -/
  | deref (x : Var)

inductive Stmt where
  | skip
  | seq (a b : Stmt)
  /-- `let x = e` scoped over body; x is dropped at its end -/
  | letIn (x : Var) (e : Expr) (body : Stmt)
  /-- `x = e`: the old value is dropped -/
  | set (x : Var) (e : Expr)
  /-- reads x (an int, or the int in its box) -/
  | use (x : Var)

def upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) : α → β :=
  fun y => if y = a then b else f y

@[simp] theorem upd_same {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) :
    upd f a b a = b := by simp [upd]

@[simp] theorem upd_other {α β : Type} [DecidableEq α] (f : α → β) {a y : α} (b : β)
    (h : y ≠ a) : upd f a b y = f y := by simp [upd, h]

/-! ## The machine -/

structure St where
  env  : Var → Option Val
  heap : Loc → Option Int
  /-- every location at or past `next` has never been allocated -/
  next : Loc

inductive Fault where
  | uaf
  | dfree
  | stuck
  /-- out of fuel: a loop ran longer than the run allowed (fragment 2) -/
  | fuel

def eval (σ : St) : Expr → Except Fault (Val × St)
  | .lit n => .ok (.int n, σ)
  | .var x =>
    match σ.env x with
    | some (.int n) => .ok (.int n, σ)
    | some (.box l) => .ok (.box l, { σ with env := upd σ.env x (some .gone) })
    | some .gone => .error .uaf
    | none => .error .stuck
  | .new e =>
    match eval σ e with
    | .ok (.int n, σ') =>
      .ok (.box σ'.next, { σ' with heap := upd σ'.heap σ'.next (some n), next := σ'.next + 1 })
    | .ok _ => .error .stuck
    | .error f => .error f
  | .deref x =>
    match σ.env x with
    | some (.box l) =>
      match σ.heap l with
      | some n => .ok (.int n, σ)
      | none => .error .uaf
    | some .gone => .error .uaf
    | _ => .error .stuck

/-- Drops a value: a box's memory is freed, a second free faults. -/
def free (σ : St) : Option Val → Except Fault St
  | some (.box l) =>
    match σ.heap l with
    | some _ => .ok { σ with heap := upd σ.heap l none }
    | none => .error .dfree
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
  | .set x e =>
    match eval σ e with
    | .ok (v, σ1) =>
      match σ1.env x with
      | some old =>
        match free σ1 (some old) with
        | .ok σ2 => .ok { σ2 with env := upd σ2.env x (some v) }
        | .error f => .error f
      | none => .error .stuck
    | .error f => .error f
  | .use x =>
    match σ.env x with
    | some (.int _) => .ok σ
    | some (.box l) =>
      match σ.heap l with
      | some _ => .ok σ
      | none => .error .uaf
    | some .gone => .error .uaf
    | none => .error .stuck

/-! ## The checker -/

/-- A variable's type and whether it holds a value (false: moved). -/
abbrev Cx := Var → Option (Ty × Bool)

def tyOf (Γ : Cx) : Expr → Option (Ty × Cx)
  | .lit _ => some (.int, Γ)
  | .var x =>
    match Γ x with
    | some (.int, true) => some (.int, Γ)
    | some (.box, true) => some (.box, upd Γ x (some (.box, false)))
    | _ => none
  | .new e =>
    match tyOf Γ e with
    | some (.int, Γ') => some (.box, Γ')
    | _ => none
  | .deref x =>
    match Γ x with
    | some (.box, true) => some (.int, Γ)
    | _ => none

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
        match check (upd Γ1 x (some (τ, true))) body with
        | some Γ2 => some (upd Γ2 x none)
        | none => none
    | none => none
  | .set x e =>
    match tyOf Γ e with
    | some (τ, Γ1) =>
      match Γ1 x with
      | some (τ', _) => if τ = τ' then some (upd Γ1 x (some (τ, true))) else none
      | none => none
    | none => none
  | .use x =>
    match Γ x with
    | some (_, true) => some Γ
    | _ => none

/-! ## The invariant -/

/-- What the checker knows of a variable agrees with what it holds: a box
points to allocated memory. A variable the checker counts as moved holds
`gone`, or (moved on one branch only: maybe-moved, fragment 2) still owns
its box, which it must then drop. -/
def Agree (σ : St) : Option (Ty × Bool) → Option Val → Prop
  | none, none => True
  | some (.int, _), some (.int _) => True
  | some (.box, _), some (.box l) => σ.heap l ≠ none ∧ l < σ.next
  | some (_, false), some .gone => True
  | _, _ => False

/-- Invariant 1 (unique ownership: no two variables own one box) and the
agreement of checker and machine. -/
structure Inv (Γ : Cx) (σ : St) : Prop where
  agree : ∀ x, Agree σ (Γ x) (σ.env x)
  uniq : ∀ x y l, σ.env x = some (.box l) → σ.env y = some (.box l) → x = y

/-- A value an expression produced, of type τ: a box is allocated, and
owned by no variable yet. -/
def ValOk (σ : St) : Ty → Val → Prop
  | .int, .int _ => True
  | .box, .box l => σ.heap l ≠ none ∧ l < σ.next ∧ ∀ y, σ.env y ≠ some (.box l)
  | _, _ => False

/-- A variable holding a box owns allocated memory. -/
theorem box_live {Γ : Cx} {σ : St} {x : Var} {l : Loc} (h : Inv Γ σ)
    (hx : σ.env x = some (.box l)) : True ∧ σ.heap l ≠ none ∧ l < σ.next := by
  have a := h.agree x
  rw [hx] at a
  match hg : Γ x with
  | some (.box, b) => rw [hg] at a; cases b <;> exact ⟨trivial, a⟩
  | none => rw [hg] at a; exact a.elim
  | some (.int, b) => rw [hg] at a; cases b <;> exact a.elim

/-- Agreement survives a heap change that leaves the variable's own box
alone and does not shrink the allocated range. -/
theorem agree_mono {σ σ' : St} {g : Option (Ty × Bool)} {v : Option Val} (a : Agree σ g v)
    (hheap : ∀ l, v = some (.box l) → σ'.heap l = σ.heap l) (hn : σ.next ≤ σ'.next) :
    Agree σ' g v := by
  unfold Agree at a ⊢
  split at a <;> simp_all
  all_goals exact Nat.lt_of_lt_of_le a.2 hn

/-! ## Expressions -/

theorem eval_sound : ∀ (e : Expr) (Γ Γ' : Cx) (τ : Ty) (σ : St),
    tyOf Γ e = some (τ, Γ') → Inv Γ σ →
    ∃ v σ', eval σ e = .ok (v, σ') ∧ Inv Γ' σ' ∧ ValOk σ' τ v
  | .lit n, Γ, Γ', τ, σ, ht, hi => by
    simp [tyOf] at ht
    obtain ⟨rfl, rfl⟩ := ht
    exact ⟨.int n, σ, rfl, hi, trivial⟩
  | .var x, Γ, Γ', τ, σ, ht, hi => by
    have a := hi.agree x
    unfold tyOf at ht
    split at ht
    · -- an int: a copy
      rename_i hg
      simp at ht
      obtain ⟨rfl, rfl⟩ := ht
      rw [hg] at a
      match he : σ.env x, a with
      | some (.int n), _ => exact ⟨.int n, σ, by simp [eval, he], hi, trivial⟩
    · -- a box: moved out of x
      rename_i hg
      simp at ht
      obtain ⟨rfl, rfl⟩ := ht
      rw [hg] at a
      match he : σ.env x, a with
      | some (.box l), ⟨hl, hn⟩ =>
        refine ⟨.box l, { σ with env := upd σ.env x (some .gone) }, by simp [eval, he], ?_, ?_⟩
        · constructor
          · intro y
            by_cases hy : y = x
            · subst hy; simp [Agree]
            · simp only [upd_other _ _ hy]
              exact hi.agree y
          · intro y z l' hy hz
            by_cases hyx : y = x
            · subst hyx; simp at hy
            · by_cases hzx : z = x
              · subst hzx; simp at hz
              · simp only [upd_other _ _ hyx] at hy
                simp only [upd_other _ _ hzx] at hz
                exact hi.uniq y z l' hy hz
        · refine ⟨hl, hn, ?_⟩
          intro y hy
          by_cases hyx : y = x
          · subst hyx; simp at hy
          · simp only [upd_other _ _ hyx] at hy
            exact hyx (hi.uniq y x l hy he)
    · simp at ht
  | .new e, Γ, Γ', τ, σ, ht, hi => by
    unfold tyOf at ht
    split at ht
    · rename_i Γ1 he
      simp at ht
      obtain ⟨rfl, rfl⟩ := ht
      obtain ⟨v, σ1, hev, hi1, hv⟩ := eval_sound e Γ Γ1 .int σ he hi
      match v, hv with
      | .int n, _ =>
        refine ⟨.box σ1.next, { σ1 with heap := upd σ1.heap σ1.next (some n), next := σ1.next + 1 },
          by simp [eval, hev], ?_, ?_⟩
        · constructor
          · intro y
            refine agree_mono (hi1.agree y) ?_ (by simp)
            intro l hy
            have hne : l ≠ σ1.next := Nat.ne_of_lt (box_live hi1 hy).2.2
            simp [upd_other _ _ hne]
          · exact hi1.uniq
        · refine ⟨by simp, by simp, ?_⟩
          intro y hy
          have := (box_live hi1 hy).2.2
          simp at this
    · simp at ht
  | .deref x, Γ, Γ', τ, σ, ht, hi => by
    have a := hi.agree x
    unfold tyOf at ht
    split at ht
    · rename_i hg
      simp at ht
      obtain ⟨rfl, rfl⟩ := ht
      rw [hg] at a
      match he : σ.env x, a with
      | some (.box l), ⟨hl, _⟩ =>
        match hh : σ.heap l with
        | some n => exact ⟨.int n, σ, by simp [eval, he, hh], hi, trivial⟩
        | none => exact absurd hh hl
    · simp at ht

/-! ## Dropping -/

/-- Freeing what variable x holds (and forgetting x) keeps the invariant
for the context without x. -/
theorem drop_sound {Γ : Cx} {σ : St} (x : Var) (hi : Inv Γ σ) :
    ∃ σ3, free σ (σ.env x) = .ok σ3 ∧
      Inv (upd Γ x none) { σ3 with env := upd σ3.env x none } := by
  have uniq' : ∀ σ3 : St, σ3.env = σ.env →
      ∀ y z l', upd σ3.env x none y = some (.box l') → upd σ3.env x none z = some (.box l') → y = z := by
    intro σ3 he y z l' hy hz
    by_cases hyx : y = x
    · subst hyx; simp at hy
    · by_cases hzx : z = x
      · subst hzx; simp at hz
      · simp only [upd_other _ _ hyx, he] at hy
        simp only [upd_other _ _ hzx, he] at hz
        exact hi.uniq y z l' hy hz
  match hx : σ.env x with
  | some (.box l) =>
    obtain ⟨_, hl, _⟩ := box_live hi hx
    match hh : σ.heap l with
    | none => exact absurd hh hl
    | some k =>
      refine ⟨{ σ with heap := upd σ.heap l none }, by simp [free, hh], ?_, uniq' _ rfl⟩
      intro y
      by_cases hy : y = x
      · subst hy; simp [Agree]
      · simp only [upd_other _ _ hy]
        refine agree_mono (hi.agree y) ?_ (Nat.le_refl _)
        intro l' hyv
        have hne : l' ≠ l := fun e => hy (hi.uniq y x l' hyv (e ▸ hx))
        simp [upd_other _ _ hne]
  | some (.int n) =>
    refine ⟨σ, by simp [free], ?_, uniq' _ rfl⟩
    intro y
    by_cases hy : y = x
    · subst hy; simp [Agree]
    · simp only [upd_other _ _ hy]; exact hi.agree y
  | some .gone =>
    refine ⟨σ, by simp [free], ?_, uniq' _ rfl⟩
    intro y
    by_cases hy : y = x
    · subst hy; simp [Agree]
    · simp only [upd_other _ _ hy]; exact hi.agree y
  | none =>
    refine ⟨σ, by simp [free], ?_, uniq' _ rfl⟩
    intro y
    by_cases hy : y = x
    · subst hy; simp [Agree]
    · simp only [upd_other _ _ hy]; exact hi.agree y

/-- Dropping x's value changes the heap only at the box x owned. -/
theorem free_spec {σ σ3 : St} {x : Var} (h : free σ (σ.env x) = .ok σ3) :
    σ3.env = σ.env ∧ σ3.next = σ.next ∧ ∀ l, σ3.heap l ≠ σ.heap l → σ.env x = some (.box l) := by
  match hx : σ.env x with
  | some (.box l) =>
    rw [hx] at h
    match hh : σ.heap l with
    | some k =>
      simp [free, hh] at h
      subst h
      refine ⟨rfl, rfl, ?_⟩
      intro l' hne
      by_cases e : l' = l
      · subst e; rfl
      · simp [upd_other _ _ e] at hne
    | none => simp [free, hh] at h
  | some (.int n) => rw [hx] at h; simp [free] at h; subst h; exact ⟨rfl, rfl, fun _ h => absurd rfl h⟩
  | some .gone => rw [hx] at h; simp [free] at h; subst h; exact ⟨rfl, rfl, fun _ h => absurd rfl h⟩
  | none => rw [hx] at h; simp [free] at h; subst h; exact ⟨rfl, rfl, fun _ h => absurd rfl h⟩

/-- Binding a fresh value to a variable the context lacks keeps the invariant. -/
theorem bind_sound {Γ : Cx} {σ : St} {x : Var} {τ : Ty} {v : Val}
    (hi : Inv (upd Γ x none) σ) (hx : σ.env x = none) (hv : ValOk σ τ v) :
    Inv (upd Γ x (some (τ, true))) { σ with env := upd σ.env x (some v) } := by
  constructor
  · intro y
    by_cases hy : y = x
    · subst hy
      simp only [upd_same]
      match τ, v, hv with
      | .int, .int _, _ => trivial
      | .box, .box l, ⟨h1, h2, _⟩ => exact ⟨h1, h2⟩
    · have a := hi.agree y
      simp only [upd_other _ _ hy] at a ⊢
      exact a
  · intro y z l hy hz
    have own : ∀ w, w ≠ x → upd σ.env x (some v) w = some (.box l) →
        upd σ.env x (some v) x = some (.box l) → False := by
      intro w hw hwl hxl
      simp only [upd_other _ _ hw] at hwl
      simp at hxl
      subst hxl
      match τ, hv with
      | .box, ⟨_, _, hf⟩ => exact hf w hwl
    by_cases hyx : y = x <;> by_cases hzx : z = x
    · rw [hyx, hzx]
    · rw [hyx] at hy; exact (own z hzx hz hy).elim
    · rw [hzx] at hz; exact (own y hyx hy hz).elim
    · simp only [upd_other _ _ hyx] at hy
      simp only [upd_other _ _ hzx] at hz
      exact hi.uniq y z l hy hz

theorem upd_upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b c : β) :
    upd (upd f a b) a c = upd f a c := by
  funext y; by_cases h : y = a <;> simp [upd, h]

theorem upd_self {α β : Type} [DecidableEq α] (f : α → β) (a : α) (h : f a = f a) :
    upd f a (f a) = f := by
  funext y; by_cases e : y = a <;> simp [upd, e]

/-- ValOk survives dropping x's value when the value is not x's. -/
theorem valok_free {σ σ3 : St} {x : Var} {τ : Ty} {v : Val} (hv : ValOk σ τ v)
    (h : free σ (σ.env x) = .ok σ3) : ValOk { σ3 with env := upd σ3.env x none } τ v := by
  obtain ⟨he, hn, hh⟩ := free_spec h
  match τ, v, hv with
  | .int, .int _, _ => trivial
  | .box, .box l, ⟨h1, h2, hf⟩ =>
    refine ⟨?_, by simp [hn, h2], ?_⟩
    · have : σ3.heap l = σ.heap l := by
        apply Classical.byContradiction
        intro hne
        exact hf x (hh l hne)
      simp [this, h1]
    · intro y hy
      by_cases hyx : y = x
      · subst hyx; simp at hy
      · simp only [upd_other _ _ hyx, he] at hy
        exact hf y hy

/-- **Soundness** of fragment 1: a program the checker accepts runs
without a fault (no use after free, no double free, no stuck state), and
the invariant holds at its end. -/
theorem check_sound : ∀ (s : Stmt) (Γ Γ' : Cx) (σ : St),
    check Γ s = some Γ' → Inv Γ σ → ∃ σ', exec σ s = .ok σ' ∧ Inv Γ' σ'
  | .skip, Γ, Γ', σ, ht, hi => by
    simp [check] at ht; subst ht; exact ⟨σ, rfl, hi⟩
  | .seq a b, Γ, Γ', σ, ht, hi => by
    unfold check at ht
    split at ht
    · rename_i Γ1 ha
      obtain ⟨σ1, he1, hi1⟩ := check_sound a Γ Γ1 σ ha hi
      obtain ⟨σ2, he2, hi2⟩ := check_sound b Γ1 Γ' σ1 ht hi1
      exact ⟨σ2, by simp [exec, he1, he2], hi2⟩
    · simp at ht
  | .use x, Γ, Γ', σ, ht, hi => by
    unfold check at ht
    split at ht
    · rename_i τ hg
      simp at ht; subst ht
      have a := hi.agree x
      rw [hg] at a
      refine ⟨σ, ?_, hi⟩
      match τ, he : σ.env x, a with
      | .int, some (.int _), _ => simp [exec, he]
      | .box, some (.box l), ⟨hl, _⟩ =>
        match hh : σ.heap l with
        | some _ => simp [exec, he, hh]
        | none => exact absurd hh hl
    · simp at ht
  | .set x e, Γ, Γ', σ, ht, hi => by
    unfold check at ht
    split at ht
    · rename_i τ Γ1 hte
      obtain ⟨v, σ1, hev, hi1, hv⟩ := eval_sound e Γ Γ1 τ σ hte hi
      split at ht
      · rename_i τ' b hx
        split at ht
        · rename_i heq
          subst heq
          simp at ht; subst ht
          -- x holds something: the old value
          have a := hi1.agree x
          rw [hx] at a
          match hold : σ1.env x with
          | none => rw [hold] at a; cases τ <;> cases b <;> simp [Agree] at a
          | some old =>
            obtain ⟨σ3, hf, hi3⟩ := drop_sound (Γ := Γ1) x hi1
            rw [hold] at hf
            have hv3 := valok_free (x := x) hv (by rw [hold]; exact hf)
            have hb := bind_sound (Γ := Γ1) (x := x) (τ := τ) (v := v)
              (by simpa [upd_upd] using hi3) (by simp) hv3
            refine ⟨{ σ3 with env := upd σ3.env x (some v) }, ?_, ?_⟩
            · simp [exec, hev, hold, hf]
            · simpa [upd_upd] using hb
        · simp at ht
      · simp at ht
    · simp at ht
  | .letIn x e body, Γ, Γ', σ, ht, hi => by
    unfold check at ht
    split at ht
    · rename_i τ Γ1 hte
      obtain ⟨v, σ1, hev, hi1, hv⟩ := eval_sound e Γ Γ1 τ σ hte hi
      split at ht
      · simp at ht
      · rename_i hx
        split at ht
        · rename_i Γ2 hb
          simp at ht; subst ht
          have a := hi1.agree x
          rw [hx] at a
          have henv : σ1.env x = none := by
            match h : σ1.env x with
            | none => rfl
            | some _ => rw [h] at a; exact a.elim
          have hΓ : upd Γ1 x none = Γ1 := by
            funext y; by_cases e : y = x
            · subst e; simp [hx]
            · simp [upd_other _ _ e]
          have hbind := bind_sound (Γ := Γ1) (x := x) (τ := τ) (v := v) (by rw [hΓ]; exact hi1) henv hv
          obtain ⟨σ2, he2, hi2⟩ := check_sound body _ Γ2 _ hb hbind
          obtain ⟨σ3, hf, hi3⟩ := drop_sound x hi2
          exact ⟨_, by simp [exec, hev, he2, hf], hi3⟩
        · simp at ht
    · simp at ht

/-- The empty program state satisfies the invariant for the empty context. -/
theorem inv_empty : Inv (fun _ => none) ⟨fun _ => none, fun _ => none, 0⟩ :=
  ⟨fun _ => trivial, fun _ _ _ h => by simp at h⟩

/-- A whole program accepted by the checker runs to the end without a
memory fault. -/
theorem program_safe (s : Stmt) (Γ' : Cx) (h : check (fun _ => none) s = some Γ') :
    ∃ σ', exec ⟨fun _ => none, fun _ => none, 0⟩ s = .ok σ' :=
  let ⟨σ', he, _⟩ := check_sound s _ Γ' _ h inv_empty
  ⟨σ', he⟩

end Honk
