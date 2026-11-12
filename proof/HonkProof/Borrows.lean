/-
Honk core, fragment 3: borrows into slices that reallocate.

A slice variable owns a heap buffer; `push` always reallocates (allocates
a bigger buffer, frees the old one), the worst case of Honk's `append`.
`letRef r xs i body` borrows element i of xs for body, as Honk's
`let r = xs[i]`: at run time r is a raw pointer (buffer, index), so a
push to xs leaves it dangling, and reading it then is a use after free.

The checker implements own.hk's lock rule: anything that may free xs's
buffer (a push, a move of xs, an assignment to xs) invalidates every
borrow of xs, and using an invalid borrow is rejected. Borrows are
second-class: they are not expressions, so they cannot be copied,
stored or moved. An index out of range is a defined panic.

`check_sound`: an accepted program never reads through a dangling
borrow, never uses freed memory and never frees twice (invariants 3 and
4 of the spec's argument, for element borrows; 1 and 2 for slices).
-/
namespace Honk.Borrows

abbrev Var := String
abbrev Loc := Nat

def upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) : α → β :=
  fun y => if y = a then b else f y

@[simp] theorem upd_same {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) :
    upd f a b a = b := by simp [upd]

@[simp] theorem upd_other {α β : Type} [DecidableEq α] (f : α → β) {a y : α} (b : β)
    (h : y ≠ a) : upd f a b y = f y := by simp [upd, h]

/-- An int, an owned slice, or a borrow of an element of slice `target`. -/
inductive Ty where
  | int
  | slice
  | ref (target : Var)
  deriving DecidableEq

inductive Val where
  | int (n : Int)
  | slice (l : Loc)
  /-- a pointer to element i of the buffer at l -/
  | ref (l : Loc) (i : Nat)
  | gone
  deriving DecidableEq

inductive Expr where
  | lit (n : Int)
  /-- a copy (an int) or a move (a slice) -/
  | var (x : Var)
  /-- a new slice holding one element -/
  | mk (n : Int)

inductive Stmt where
  | skip
  | seq (a b : Stmt)
  | letIn (x : Var) (e : Expr) (body : Stmt)
  | set (x : Var) (e : Expr)
  /-- `append(mut xs, n)`: reallocates xs's buffer -/
  | push (xs : Var) (n : Int)
  /-- `let r = xs[i]` scoped over body -/
  | letRef (r : Var) (xs : Var) (i : Nat) (body : Stmt)
  /-- reads through borrow r -/
  | useRef (r : Var)
  /-- `appendVia(mut xs, r)`: one call taking a mut borrow of xs and a read
  borrow r; it grows xs (freeing its old buffer), then reads through r -/
  | pushVia (xs : Var) (r : Var)

structure St where
  env  : Var → Option Val
  heap : Loc → Option (List Int)
  next : Loc

inductive Fault where
  | uaf
  | dfree
  | stuck
  /-- a defined panic: an index out of range -/
  | panic
  /-- out of fuel: a loop ran longer than the run allowed (fragment 4) -/
  | fuel

/-! ## The machine -/

def eval (σ : St) : Expr → Except Fault (Val × St)
  | .lit n => .ok (.int n, σ)
  | .var x =>
    match σ.env x with
    | some (.int n) => .ok (.int n, σ)
    | some (.slice l) => .ok (.slice l, { σ with env := upd σ.env x (some .gone) })
    | some .gone => .error .uaf
    | _ => .error .stuck
  | .mk n => .ok (.slice σ.next, { σ with heap := upd σ.heap σ.next (some [n]), next := σ.next + 1 })

def free (σ : St) : Option Val → Except Fault St
  | some (.slice l) =>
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
  | .push xs n =>
    match σ.env xs with
    | some (.slice l) =>
      match σ.heap l with
      | some buf =>
        -- a new buffer, the old one freed
        .ok { env := upd σ.env xs (some (.slice σ.next)),
              heap := upd (upd σ.heap σ.next (some (buf ++ [n]))) l none,
              next := σ.next + 1 }
      | none => .error .uaf
    | some .gone => .error .uaf
    | _ => .error .stuck
  | .letRef r xs i body =>
    match σ.env xs with
    | some (.slice l) =>
      match σ.heap l with
      | some buf =>
        if i < buf.length then
          match exec { σ with env := upd σ.env r (some (.ref l i)) } body with
          | .ok σ2 => .ok { σ2 with env := upd σ2.env r none }
          | .error f => .error f
        else .error .panic
      | none => .error .uaf
    | some .gone => .error .uaf
    | _ => .error .stuck
  | .useRef r =>
    match σ.env r with
    | some (.ref l i) =>
      match σ.heap l with
      | some buf => if i < buf.length then .ok σ else .error .uaf
      | none => .error .uaf
    | _ => .error .stuck
  | .pushVia xs r =>
    -- the arguments: r's pointer, xs's buffer; then the callee grows xs
    -- and reads through r
    match σ.env r, σ.env xs with
    | some (.ref lr i), some (.slice l) =>
      match σ.heap l with
      | some buf =>
        let heap1 := upd (upd σ.heap σ.next (some buf)) l none
        match heap1 lr with
        | some rb =>
          match rb[i]? with
          | some n =>
            .ok { env := upd σ.env xs (some (.slice σ.next)),
                  heap := upd heap1 σ.next (some (buf ++ [n])),
                  next := σ.next + 1 }
          | none => .error .uaf
        | none => .error .uaf
      | none => .error .uaf
    | _, _ => .error .stuck

/-! ## The checker -/

/-- A variable's type, and whether it is usable: holds a value (int,
slice) or is a valid borrow (ref). -/
abbrev Cx := Var → Option (Ty × Bool)

/-- The lock rule: borrows of xs become unusable (xs's buffer may be
freed). -/
def inval (Γ : Cx) (xs : Var) : Cx := fun r =>
  match Γ r with
  | some (.ref t, true) => if t = xs then some (.ref t, false) else Γ r
  | o => o

def tyOf (Γ : Cx) : Expr → Option (Ty × Cx)
  | .lit _ => some (.int, Γ)
  | .var x =>
    match Γ x with
    | some (.int, true) => some (.int, Γ)
    | some (.slice, true) => some (.slice, upd (inval Γ x) x (some (.slice, false)))
    | _ => none
  | .mk _ => some (.slice, Γ)

/-- Types a value can have (borrows are not values). -/
def valueTy : Ty → Bool
  | .ref _ => false
  | _ => true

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
        | some Γ2 => some (upd (inval Γ2 x) x none)
        | none => none
    | none => none
  | .set x e =>
    match tyOf Γ e with
    | some (τ, Γ1) =>
      match Γ1 x with
      | some (τ', _) =>
        if τ = τ' ∧ valueTy τ then some (upd (inval Γ1 x) x (some (τ, true))) else none
      | none => none
    | none => none
  | .push xs _ =>
    match Γ xs with
    | some (.slice, true) => some (inval Γ xs)
    | _ => none
  | .letRef r xs _ body =>
    match Γ xs, Γ r with
    | some (.slice, true), none =>
      match check (upd Γ r (some (.ref xs, true))) body with
      | some Γ2 => some (upd (inval Γ2 r) r none)
      | none => none
    | _, _ => none
  | .useRef r =>
    match Γ r with
    | some (.ref _, true) => some Γ
    | _ => none
  | .pushVia xs r =>
    -- rule 6: a mut borrow and another borrow of the same storage in one
    -- call are refused
    match Γ xs, Γ r with
    | some (.slice, true), some (.ref t, true) => if t = xs then none else some (inval Γ xs)
    | _, _ => none

/-! ## The invariant -/

/-- The checker's view of a variable against what it holds. A slice
points to an allocated buffer; a valid borrow points into the buffer its
target still owns, in bounds. -/
def Agree (σ : St) : Option (Ty × Bool) → Option Val → Prop
  | none, none => True
  | some (.int, _), some (.int _) => True
  | some (.slice, _), some (.slice l) => σ.heap l ≠ none ∧ l < σ.next
  | some (.int, false), some .gone => True
  | some (.slice, false), some .gone => True
  | some (.ref t, true), some (.ref l i) =>
    ∃ buf, σ.heap l = some buf ∧ i < buf.length ∧ σ.env t = some (.slice l)
  | some (.ref _, false), some (.ref _ _) => True
  | _, _ => False

structure Inv (Γ : Cx) (σ : St) : Prop where
  agree : ∀ x, Agree σ (Γ x) (σ.env x)
  uniq : ∀ x y l, σ.env x = some (.slice l) → σ.env y = some (.slice l) → x = y

/-- A location some slice variable owns. -/
def Owned (σ : St) (l : Loc) : Prop := ∃ x, σ.env x = some (.slice l)

theorem owned_alloc {Γ : Cx} {σ : St} {l : Loc} (hi : Inv Γ σ) (h : Owned σ l) :
    σ.heap l ≠ none ∧ l < σ.next := by
  obtain ⟨x, hx⟩ := h
  have a := hi.agree x
  rw [hx] at a
  match hg : Γ x with
  | some (.slice, b) => rw [hg] at a; cases b <;> exact a
  | none => rw [hg] at a; exact a.elim
  | some (.int, b) => rw [hg] at a; cases b <;> exact a.elim
  | some (.ref _, b) => rw [hg] at a; cases b <;> exact a.elim

/-- The heap may change where no slice variable owns memory, and grow: the
invariant holds. -/
theorem heap_frame {Γ : Cx} {σ σ' : St} (hi : Inv Γ σ) (he : σ'.env = σ.env)
    (hn : σ.next ≤ σ'.next) (hh : ∀ l, Owned σ l → σ'.heap l = σ.heap l) : Inv Γ σ' := by
  refine ⟨fun x => ?_, fun x y l hx hy => hi.uniq x y l (he ▸ hx) (he ▸ hy)⟩
  have a := hi.agree x
  rw [he]
  generalize hg : Γ x = g at a
  generalize hv : σ.env x = v at a
  rcases g with _ | ⟨τ, b⟩ <;> rcases v with _ | (n | l | ⟨l, i⟩ | _) <;>
    (try cases τ) <;> (try cases b) <;> simp only [Agree] at a ⊢
  all_goals first
    | exact ⟨by rw [hh _ ⟨x, hv⟩]; exact a.1, Nat.lt_of_lt_of_le a.2 hn⟩
    | (obtain ⟨buf, hb, hlt, ht⟩ := a
       exact ⟨buf, by rw [hh _ ⟨_, ht⟩]; exact hb, hlt, by rw [he]; exact ht⟩)

/-! ## Invalidation -/

theorem inval_other {Γ : Cx} {xs y : Var} (h : ∀ t, Γ y ≠ some (.ref t, true) ∨ t ≠ xs) :
    inval Γ xs y = Γ y := by
  unfold inval
  split
  · rename_i t hg
    rcases h t with h1 | h1
    · exact absurd hg h1
    · simp [h1]
  · rfl

/-- Invalidating the borrows of xs keeps the invariant, whatever xs then
holds: an invalid borrow claims nothing. -/
theorem agree_inval {σ : St} {Γ : Cx} {xs y : Var} {v : Option Val}
    (a : Agree σ (Γ y) v) : Agree σ (inval Γ xs y) v ∨
      (∃ l i, v = some (.ref l i) ∧ inval Γ xs y = some (.ref xs, false)) ∨
      (inval Γ xs y = Γ y) := by
  unfold inval
  split
  · rename_i t hg
    by_cases ht : t = xs
    · subst ht
      rw [hg] at a
      match v, a with
      | some (.ref l i), _ => exact Or.inr (Or.inl ⟨l, i, rfl, by simp⟩)
    · right; right; simp [ht]
  · right; right; rfl

theorem upd_upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b c : β) :
    upd (upd f a b) a c = upd f a c := by
  funext y; by_cases h : y = a <;> simp [upd, h]

/-- No usable borrow points at x. -/
def NoRefs (Γ : Cx) (x : Var) : Prop := ∀ y t, Γ y = some (.ref t, true) → t ≠ x

theorem inval_norefs (Γ : Cx) (x : Var) : NoRefs (inval Γ x) x := by
  intro y t h
  unfold inval at h
  split at h
  · rename_i t' hg
    by_cases ht : t' = x
    · simp [ht] at h
    · simp [ht] at h; rw [hg] at h; simp at h; rw [← h]; exact ht
  · rename_i hne; intro e; subst e; exact hne t h

/-- Invalidating borrows keeps the invariant: an invalid borrow claims nothing. -/
theorem inv_inval {Γ : Cx} {σ : St} (x : Var) (hi : Inv Γ σ) : Inv (inval Γ x) σ := by
  refine ⟨fun y => ?_, hi.uniq⟩
  have a := hi.agree y
  unfold inval
  split
  · rename_i t hg
    rw [hg] at a
    by_cases ht : t = x
    · simp only [ht, ite_true]
      generalize σ.env y = v at a ⊢
      rcases v with _ | (n | l | ⟨l, i⟩ | _) <;> simp_all [Agree]
    · simp only [ht, ite_false]; rw [hg]; exact a
  · exact a

/-- Giving x a new value w (no usable borrow points at x; w owns no buffer
another variable owns) keeps the invariant. -/
theorem rebind {Γ : Cx} {σ : St} {x : Var} {o : Option (Ty × Bool)} {w : Option Val}
    (hi : Inv Γ σ) (hnr : NoRefs Γ x)
    (ha : Agree { σ with env := upd σ.env x w } o w)
    (hf : ∀ l, w = some (.slice l) → ∀ y, y ≠ x → σ.env y ≠ some (.slice l)) :
    Inv (upd Γ x o) { σ with env := upd σ.env x w } := by
  constructor
  · intro y
    by_cases hy : y = x
    · subst hy; simp only [upd_same]; exact ha
    · simp only [upd_other _ _ hy]
      have a := hi.agree y
      generalize hg : Γ y = g at a
      generalize hv : σ.env y = v at a
      rcases g with _ | ⟨τ, b⟩ <;> rcases v with _ | (n | l | ⟨l, i⟩ | _) <;>
        (try cases τ) <;> (try cases b) <;> simp only [Agree] at a ⊢
      all_goals first
        | exact a
        | (rename_i t
           obtain ⟨buf, hb, hlt, ht⟩ := a
           have htx : t ≠ x := hnr y t hg
           exact ⟨buf, hb, hlt, by simp only [upd_other _ _ htx]; exact ht⟩)
  · intro y z l hy hz
    by_cases hyx : y = x <;> by_cases hzx : z = x
    · rw [hyx, hzx]
    · rw [hyx] at hy; simp only [upd_same] at hy
      simp only [upd_other _ _ hzx] at hz
      exact absurd hz (hf l hy z hzx)
    · rw [hzx] at hz; simp only [upd_same] at hz
      simp only [upd_other _ _ hyx] at hy
      exact absurd hy (hf l hz y hyx)
    · simp only [upd_other _ _ hyx] at hy
      simp only [upd_other _ _ hzx] at hz
      exact hi.uniq y z l hy hz

/-- Dropping x's value (no usable borrow points at x) keeps the invariant
for the context without x. -/
theorem drop_sound {Γ : Cx} {σ : St} (x : Var) (hi : Inv Γ σ) (hnr : NoRefs Γ x) :
    ∃ σ3, free σ (σ.env x) = .ok σ3 ∧
      Inv (upd Γ x none) { σ3 with env := upd σ3.env x none } ∧
      σ3.next = σ.next ∧ (∀ l, σ3.heap l ≠ σ.heap l → σ.env x = some (.slice l)) ∧
      σ3.env = σ.env := by
  -- first forget x (same heap), then free what it owned, which no one owns now
  have hA : Inv (upd Γ x none) { σ with env := upd σ.env x none } :=
    rebind hi hnr (by simp [Agree]) (fun l h => by simp at h)
  match hx : σ.env x with
  | some (.slice l) =>
    have hal := owned_alloc hi ⟨x, hx⟩
    match hh : σ.heap l with
    | none => exact absurd hh hal.1
    | some buf =>
      refine ⟨{ σ with heap := upd σ.heap l none }, by simp [free, hh], ?_, rfl, ?_, rfl⟩
      · refine heap_frame hA rfl (Nat.le_refl _) ?_
        intro l' ⟨y, hy⟩
        have hne : l' ≠ l := by
          intro e; subst e
          by_cases hyx : y = x
          · subst hyx; simp at hy
          · simp only [upd_other _ _ hyx] at hy
            exact hyx (hi.uniq y x l' hy hx)
        simp [upd_other _ _ hne]
      · intro l' hne
        by_cases e : l' = l
        · subst e; rfl
        · simp [upd_other _ _ e] at hne
  | some (.int n) => exact ⟨σ, by simp [free], hA, rfl, fun _ h => absurd rfl h, rfl⟩
  | some (.ref l i) => exact ⟨σ, by simp [free], hA, rfl, fun _ h => absurd rfl h, rfl⟩
  | some .gone => exact ⟨σ, by simp [free], hA, rfl, fun _ h => absurd rfl h, rfl⟩
  | none => exact ⟨σ, by simp [free], hA, rfl, fun _ h => absurd rfl h, rfl⟩

/-- A value an expression produced: a slice owns an allocated buffer that
no variable owns yet. -/
def ValOk (σ : St) : Ty → Val → Prop
  | .int, .int _ => True
  | .slice, .slice l => σ.heap l ≠ none ∧ l < σ.next ∧ ∀ y, σ.env y ≠ some (.slice l)
  | _, _ => False

theorem eval_sound (e : Expr) (Γ Γ' : Cx) (τ : Ty) (σ : St)
    (ht : tyOf Γ e = some (τ, Γ')) (hi : Inv Γ σ) :
    ∃ v σ', eval σ e = .ok (v, σ') ∧ Inv Γ' σ' ∧ ValOk σ' τ v := by
  match e with
  | .lit n =>
    simp [tyOf] at ht; obtain ⟨rfl, rfl⟩ := ht
    exact ⟨.int n, σ, rfl, hi, trivial⟩
  | .mk n =>
    simp [tyOf] at ht; obtain ⟨rfl, rfl⟩ := ht
    refine ⟨.slice σ.next, { σ with heap := upd σ.heap σ.next (some [n]), next := σ.next + 1 },
      rfl, heap_frame hi rfl (by simp) ?_, ?_⟩
    · intro l hl
      have hne : l ≠ σ.next := Nat.ne_of_lt (owned_alloc hi hl).2
      simp [upd_other _ _ hne]
    · refine ⟨by simp, by simp, fun y hy => ?_⟩
      have := (owned_alloc hi ⟨y, hy⟩).2
      simp at this
  | .var x =>
    have a := hi.agree x
    simp only [tyOf] at ht
    split at ht
    · rename_i hg
      simp at ht; obtain ⟨rfl, rfl⟩ := ht
      rw [hg] at a
      generalize hv : σ.env x = v at a
      rcases v with _ | (n | l | ⟨l, i⟩ | _) <;> simp only [Agree] at a
      exact ⟨.int n, σ, by simp [eval, hv], hi, trivial⟩
    · rename_i hg
      simp at ht; obtain ⟨rfl, rfl⟩ := ht
      rw [hg] at a
      generalize hv : σ.env x = v at a
      rcases v with _ | (n | l | ⟨l, i⟩ | _) <;> simp only [Agree] at a
      refine ⟨.slice l, { σ with env := upd σ.env x (some .gone) }, by simp [eval, hv], ?_, ?_⟩
      · exact rebind (inv_inval x hi) (inval_norefs Γ x) (by simp [Agree]) (fun l h => by simp at h)
      · refine ⟨a.1, a.2, fun y hy => ?_⟩
        by_cases hyx : y = x
        · subst hyx; simp at hy
        · simp only [upd_other _ _ hyx] at hy
          exact hyx (hi.uniq y x l hy hv)
    · simp at ht

/-- **Soundness** of fragment 3: an accepted statement runs without a
memory fault (it may panic on an index out of range), keeping the
invariant: no read through a dangling borrow, no use after free, no
double free. -/
theorem check_sound : ∀ (s : Stmt) (Γ Γ' : Cx) (σ : St),
    check Γ s = some Γ' → Inv Γ σ →
    (∃ σ', exec σ s = .ok σ' ∧ Inv Γ' σ') ∨ exec σ s = .error .panic
  | .skip, Γ, Γ', σ, h, hi => by
    simp [check] at h; subst h; exact Or.inl ⟨σ, rfl, hi⟩
  | .seq a b, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i Γ1 ha
      rcases check_sound a Γ Γ1 σ ha hi with ⟨σ1, he1, hi1⟩ | he1
      · rcases check_sound b Γ1 Γ' σ1 h hi1 with ⟨σ2, he2, hi2⟩ | he2
        · exact Or.inl ⟨σ2, by simp [exec, he1, he2], hi2⟩
        · exact Or.inr (by simp [exec, he1, he2])
      · exact Or.inr (by simp [exec, he1])
    · simp at h
  | .useRef r, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i t hg
      simp at h; subst h
      have a := hi.agree r
      rw [hg] at a
      generalize hv : σ.env r = v at a
      rcases v with _ | (n | l | ⟨l, i⟩ | _) <;> simp only [Agree] at a
      obtain ⟨buf, hb, hlt, _⟩ := a
      exact Or.inl ⟨σ, by simp [exec, hv, hb, hlt], hi⟩
    · simp at h
  | .push xs n, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i hg
      simp at h; subst h
      have a := hi.agree xs
      rw [hg] at a
      generalize hv : σ.env xs = v at a
      rcases v with _ | (n' | l | ⟨l, i⟩ | _) <;> simp only [Agree] at a
      match hh : σ.heap l with
      | none => exact absurd hh a.1
      | some buf =>
        -- the new buffer
        have hA : Inv (inval Γ xs) { σ with heap := upd σ.heap σ.next (some (buf ++ [n])), next := σ.next + 1 } := by
          refine heap_frame (inv_inval xs hi) rfl (by simp) fun l' hl' => ?_
          have hne : l' ≠ σ.next := Nat.ne_of_lt (owned_alloc hi hl').2
          simp [upd_other _ _ hne]
        -- xs owns it
        have hB := rebind (o := some (.slice, true)) (w := some (.slice σ.next)) (x := xs) hA
          (inval_norefs Γ xs) (by simp [Agree]) (fun l' hw y _ hy => by
            simp at hw; subst hw
            have := (owned_alloc hi ⟨y, hy⟩).2
            simp at this)
        have hΓ : upd (inval Γ xs) xs (some (.slice, true)) = inval Γ xs := by
          funext y; by_cases e : y = xs
          · subst e; simp [inval, hg]
          · simp [upd_other _ _ e]
        rw [hΓ] at hB
        -- the old buffer, which no one owns now, is freed
        let σC : St := ⟨upd σ.env xs (some (.slice σ.next)),
          upd (upd σ.heap σ.next (some (buf ++ [n]))) l none, σ.next + 1⟩
        refine Or.inl ⟨σC, by simp [σC, exec, hv, hh], heap_frame hB rfl (Nat.le_refl _) ?_⟩
        intro l' ⟨y, hy⟩
        have hne : l' ≠ l := by
          intro e; subst e
          by_cases hyx : y = xs
          · subst hyx; simp at hy; exact absurd hy (Nat.ne_of_gt a.2)
          · simp only [upd_other _ _ hyx] at hy
            exact hyx (hi.uniq y xs l' hy hv)
        show upd (upd σ.heap σ.next (some (buf ++ [n]))) l none l' = _
        rw [upd_other _ _ hne]
    · simp at h
  | .pushVia xs r, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i t hgx hgr
      split at h
      · simp at h
      · rename_i htx
        simp at h; subst h
        have a := hi.agree xs
        rw [hgx] at a
        have ar := hi.agree r
        rw [hgr] at ar
        generalize hv : σ.env xs = v at a
        rcases v with _ | (n' | l | ⟨l, j⟩ | _) <;> simp only [Agree] at a
        generalize hvr : σ.env r = w at ar
        rcases w with _ | (n' | l' | ⟨lr, i⟩ | _) <;> simp only [Agree] at ar
        obtain ⟨rbuf, hrb, hlt, hto⟩ := ar
        -- r's buffer is t's, not xs's (unique ownership), and allocated
        have hlr : lr ≠ l := by
          intro e; subst e; exact htx (hi.uniq t xs lr hto hv)
        have hlrn : lr ≠ σ.next := Nat.ne_of_lt (owned_alloc hi ⟨t, hto⟩).2
        match hh : σ.heap l with
        | none => exact absurd hh a.1
        | some buf =>
          have hget : rbuf[i]? = some rbuf[i] := List.getElem?_eq_getElem hlt
          have hA : Inv (inval Γ xs) { σ with heap := upd σ.heap σ.next (some (buf ++ [rbuf[i]])), next := σ.next + 1 } := by
            refine heap_frame (inv_inval xs hi) rfl (by simp) fun l' hl' => ?_
            have hne : l' ≠ σ.next := Nat.ne_of_lt (owned_alloc hi hl').2
            simp [upd_other _ _ hne]
          have hB := rebind (o := some (.slice, true)) (w := some (.slice σ.next)) (x := xs) hA
            (inval_norefs Γ xs) (by simp [Agree]) (fun l' hw y _ hy => by
              simp at hw; subst hw
              have := (owned_alloc hi ⟨y, hy⟩).2
              simp at this)
          have hΓ : upd (inval Γ xs) xs (some (.slice, true)) = inval Γ xs := by
            funext y; by_cases e : y = xs
            · subst e; simp [inval, hgx]
            · simp [upd_other _ _ e]
          rw [hΓ] at hB
          let σC : St := ⟨upd σ.env xs (some (.slice σ.next)),
            upd (upd (upd σ.heap σ.next (some buf)) l none) σ.next (some (buf ++ [rbuf[i]])),
            σ.next + 1⟩
          have hln : l ≠ σ.next := Nat.ne_of_lt a.2
          refine Or.inl ⟨σC, ?_, heap_frame hB rfl (Nat.le_refl _) ?_⟩
          · simp [σC, exec, hv, hvr, hh, upd_other _ _ hlr, upd_other _ _ hlrn, hrb, hget]
          · intro l' ⟨y, hy⟩
            show upd (upd (upd σ.heap σ.next (some buf)) l none) σ.next (some (buf ++ [rbuf[i]])) l' = _
            by_cases hn : l' = σ.next
            · subst hn; simp
            · have hne : l' ≠ l := by
                intro e; subst e
                by_cases hyx : y = xs
                · subst hyx; simp at hy; exact hn hy.symm
                · simp only [upd_other _ _ hyx] at hy
                  exact hyx (hi.uniq y xs l' hy hv)
              simp [upd_other _ _ hn, upd_other _ _ hne]
    · simp at h
  | .letRef r xs i body, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i hgx hgr
      split at h
      · rename_i Γ2 hb
        simp at h; subst h
        have a := hi.agree xs
        rw [hgx] at a
        have ar := hi.agree r
        rw [hgr] at ar
        have henvr : σ.env r = none := by
          generalize σ.env r = v at ar; cases v <;> simp_all [Agree]
        have hrx : xs ≠ r := by intro e; subst e; rw [hgx] at hgr; simp at hgr
        generalize hv : σ.env xs = v at a
        rcases v with _ | (n' | l | ⟨l, j⟩ | _) <;> simp only [Agree] at a
        match hh : σ.heap l with
        | none => exact absurd hh a.1
        | some buf =>
          by_cases hlt : i < buf.length
          · have hnr : NoRefs Γ r := by
              intro y t hy ht; subst ht
              have ay := hi.agree y
              rw [hy] at ay
              generalize σ.env y = w at ay
              rcases w with _ | (n | l | ⟨l, j⟩ | _) <;> simp only [Agree] at ay
              obtain ⟨_, _, _, hrs⟩ := ay
              rw [henvr] at hrs; simp at hrs
            have h1 := rebind (o := some (.ref xs, true)) (w := some (.ref l i)) hi hnr
              ⟨buf, hh, hlt, by simp [upd_other _ _ hrx, hv]⟩ (fun _ h => by simp at h)
            rcases check_sound body _ Γ2 _ hb h1 with ⟨σ2, he2, hi2⟩ | he2
            · have h3 := rebind (o := none) (w := none) (x := r) (inv_inval r hi2)
                (inval_norefs Γ2 r) (by simp [Agree]) (fun _ h => by simp at h)
              exact Or.inl ⟨_, by simp [exec, hv, hh, hlt, he2], h3⟩
            · exact Or.inr (by simp [exec, hv, hh, hlt, he2])
          · exact Or.inr (by simp [exec, hv, hh, hlt])
      · simp at h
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
          have a := hi1.agree x
          rw [hx] at a
          have henv : σ1.env x = none := by
            generalize σ1.env x = w at a; cases w <;> simp_all [Agree]
          have hnr : NoRefs Γ1 x := by
            intro y t hy ht; subst ht
            have ay := hi1.agree y
            rw [hy] at ay
            generalize σ1.env y = w at ay
            rcases w with _ | (n | l | ⟨l, j⟩ | _) <;> simp only [Agree] at ay
            obtain ⟨_, _, _, hxs⟩ := ay
            rw [henv] at hxs; simp at hxs
          have hb1 := rebind (o := some (τ, true)) (w := some v) hi1 hnr
            (by
              match τ, v, hv with
              | .int, .int _, _ => simp [Agree]
              | .slice, .slice l, ⟨h1, h2, _⟩ => exact ⟨h1, h2⟩)
            (fun l hw y _ hy => by
              simp at hw; subst hw
              match τ, hv with
              | .slice, ⟨_, _, hf⟩ => exact hf y hy)
          rcases check_sound body _ Γ2 _ hb hb1 with ⟨σ2, he2, hi2⟩ | he2
          · obtain ⟨σ3, hf, hi3, _, _, _⟩ := drop_sound x (inv_inval x hi2) (inval_norefs Γ2 x)
            exact Or.inl ⟨_, by simp [exec, hev, he2, hf], hi3⟩
          · exact Or.inr (by simp [exec, hev, he2])
        · simp at h
    · simp at h
  | .set x e, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i τ Γ1 hte
      obtain ⟨v, σ1, hev, hi1, hv⟩ := eval_sound e Γ Γ1 τ σ hte hi
      split at h
      · rename_i τ' b hx
        split at h
        · rename_i hc
          obtain ⟨heq, _⟩ := hc
          subst heq
          simp at h; subst h
          have a := hi1.agree x
          rw [hx] at a
          match hold : σ1.env x with
          | none => rw [hold] at a; cases τ <;> cases b <;> simp [Agree] at a
          | some old =>
            obtain ⟨σ2, hf, hi2, hn2, hh2, he2⟩ := drop_sound x (inv_inval x hi1) (inval_norefs Γ1 x)
            rw [hold] at hf
            have hnr : NoRefs (upd (inval Γ1 x) x none) x := by
              intro y t hy
              by_cases e : y = x
              · subst e; simp at hy
              · simp only [upd_other _ _ e] at hy; exact inval_norefs Γ1 x y t hy
            -- v survives: its buffer is not the freed one
            have hb := rebind (o := some (τ, true)) (w := some v) (x := x) hi2 hnr
              (by
                match τ, v, hv with
                | .int, .int _, _ => simp [Agree]
                | .slice, .slice l, ⟨h1, h2, hf'⟩ =>
                  refine ⟨?_, by simp [hn2, h2]⟩
                  have : σ2.heap l = σ1.heap l := by
                    apply Classical.byContradiction; intro hne
                    have := hh2 l hne; rw [hold] at this
                    exact hf' x (hold ▸ this)
                  simp [this, h1])
              (fun l hw y hyx hy => by
                simp at hw; subst hw
                simp only [upd_other _ _ hyx, he2] at hy
                match τ, hv with
                | .slice, ⟨_, _, hf'⟩ => exact hf' y hy)
            simp only [upd_upd] at hb
            exact Or.inl ⟨_, by simp [exec, hev, hold, hf], hb⟩
        · simp at h
      · simp at h
    · simp at h

end Honk.Borrows
