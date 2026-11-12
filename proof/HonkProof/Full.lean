/-
Honk core, fragment 4: fragment 3 (borrows into reallocating slices)
with branches and loops, so borrow invalidation is flow-sensitive as in
own.hk.

`ifz x a b` joins the branches: a variable (or a borrow) is usable after
it only if usable after both. `while x body` checks the body once from the
context before the loop, joins (the loop's invariant context), checks the
body again from the join, and requires every declared variable to stay at
least as usable as in the join: a move or an invalidation in the body is
fine unless the next iteration (or the code after) uses it. The checker
carries the declared variables (`dl`) to make that comparison finite.

`check_sound`: with any fuel, an accepted statement runs out of fuel,
panics on an index out of range, or ends without a memory fault, keeping
the invariant.
-/
import HonkProof.Borrows

namespace Honk.Full
open Honk.Borrows

inductive Stmt where
  | skip
  | seq (a b : Stmt)
  | letIn (x : Var) (e : Expr) (body : Stmt)
  | set (x : Var) (e : Expr)
  | push (xs : Var) (n : Int)
  | letRef (r : Var) (xs : Var) (i : Nat) (body : Stmt)
  | useRef (r : Var)
  | pushVia (xs : Var) (r : Var)
  | ifz (x : Var) (zero other : Stmt)
  | while (x : Var) (body : Stmt)
  | letFn (f : Var) (cap : Var) (m : Bool) (body : Stmt)
  | callFn (f : Var)
  | callWith (f : Var) (r : Var)
  | letOwnFn (f : Var) (cap : Var) (body : Stmt)

def exec : Nat → St → Stmt → Except Fault St
  | 0, _, _ => .error .fuel
  | n + 1, σ, s =>
    match s with
    | .skip => .ok σ
    | .seq a b =>
      match exec n σ a with
      | .ok σ' => exec n σ' b
      | .error f => .error f
    | .letIn x e body =>
      match eval σ e with
      | .ok (v, σ1) =>
        match exec n { σ1 with env := upd σ1.env x (some v) } body with
        | .ok σ2 =>
          match free σ2 (σ2.env x) with
          | .ok σ3 => .ok { σ3 with env := upd σ3.env x none }
          | .error f => .error f
        | .error f => .error f
      | .error f => .error f
    | .set x e => Borrows.exec σ (.set x e)
    | .push xs k => Borrows.exec σ (.push xs k)
    | .letRef r xs i body =>
      match σ.env xs with
      | some (.slice l) =>
        match σ.heap l with
        | some buf =>
          if i < buf.length then
            match exec n { σ with env := upd σ.env r (some (.ref l i)) } body with
            | .ok σ2 => .ok { σ2 with env := upd σ2.env r none }
            | .error f => .error f
          else .error .panic
        | none => .error .uaf
      | some .gone => .error .uaf
      | _ => .error .stuck
    | .useRef r => Borrows.exec σ (.useRef r)
    | .pushVia xs r => Borrows.exec σ (.pushVia xs r)
    | .ifz x a b =>
      match σ.env x with
      | some (.int k) => if k = 0 then exec n σ a else exec n σ b
      | _ => .error .stuck
    | .while x body =>
      match σ.env x with
      | some (.int k) =>
        if k = 0 then .ok σ
        else
          match exec n σ body with
          | .ok σ' => exec n σ' (.while x body)
          | .error f => .error f
      | _ => .error .stuck
    | .letFn f cap m body =>
      match σ.env cap with
      | some (.slice _) =>
        match exec n { σ with env := upd σ.env f (some (.fn cap m)) } body with
        | .ok σ2 => .ok { σ2 with env := upd σ2.env f none }
        | .error e => .error e
      | some .gone => .error .uaf
      | _ => .error .stuck
    | .callFn f => Borrows.exec σ (.callFn f)
    | .callWith f r => Borrows.exec σ (.callWith f r)
    | .letOwnFn f cap body =>
      match σ.env cap with
      | some (.slice l) =>
        let env1 := upd (upd (upd σ.env cap (some .gone)) (envOf f) (some (.slice l))) f (some (.fn (envOf f) false))
        match exec n { σ with env := env1 } body with
        | .ok σ2 =>
          match free { σ2 with env := upd σ2.env f none } (σ2.env (envOf f)) with
          | .ok σ3 => .ok { σ3 with env := upd σ3.env (envOf f) none }
          | .error e => .error e
        | .error e => .error e
      | some .gone => .error .uaf
      | _ => .error .stuck

/-- After both: usable only if usable after both. -/
def join (Γa Γb : Cx) : Cx := fun y =>
  match Γa y, Γb y with
  | some (τ, a), some (_, b) => some (τ, a && b)
  | _, _ => none

def usable : Option (Ty × Bool) → Bool
  | some (_, b) => b
  | none => false

/-- A loop body keeps y usable: usable before means usable after. -/
def keeps (o o' : Option (Ty × Bool)) : Bool := !usable o || usable o'

def check (Γ : Cx) (dl : List Var) : Stmt → Option Cx
  | .skip => some Γ
  | .seq a b =>
    match check Γ dl a with
    | some Γ' => check Γ' dl b
    | none => none
  | .letIn x e body =>
    match tyOf Γ e with
    | some (τ, Γ1) =>
      match Γ1 x with
      | some _ => none
      | none =>
        match check (upd Γ1 x (some (τ, true))) (x :: dl) body with
        | some Γ2 => some (upd (inval Γ2 x) x none)
        | none => none
    | none => none
  | .set x e => Borrows.check Γ (.set x e)
  | .push xs k => Borrows.check Γ (.push xs k)
  | .letRef r xs _ body =>
    match Γ xs, Γ r with
    | some (.slice, true), none =>
      match check (upd Γ r (some (.ref xs, true))) (r :: dl) body with
      | some Γ2 => some (upd (inval Γ2 r) r none)
      | none => none
    | _, _ => none
  | .useRef r => Borrows.check Γ (.useRef r)
  | .pushVia xs r => Borrows.check Γ (.pushVia xs r)
  | .ifz x a b =>
    match Γ x with
    | some (.int, true) =>
      match check Γ dl a, check Γ dl b with
      | some Γa, some Γb => some (join Γa Γb)
      | _, _ => none
    | _ => none
  | .while x body =>
    match Γ x with
    | some (.int, true) =>
      match check Γ dl body with
      | some Γ1 =>
        match check (join Γ Γ1) dl body with
        | some Γ2 =>
          if join Γ Γ1 x = some (.int, true) ∧ dl.all (fun y => keeps (join Γ Γ1 y) (Γ2 y)) then
            some (join Γ Γ1)
          else none
        | none => none
      | none => none
    | _ => none
  | .letFn f cap m body =>
    match Γ cap, Γ f with
    | some (.slice, true), none =>
      match check (upd Γ f (some (.fn cap m, true))) (f :: dl) body with
      | some Γ2 => some (upd (inval Γ2 f) f none)
      | none => none
    | _, _ => none
  | .callFn f => Borrows.check Γ (.callFn f)
  | .callWith f r => Borrows.check Γ (.callWith f r)
  | .letOwnFn f cap body =>
    match Γ cap, Γ f, Γ (envOf f) with
    | some (.slice, true), none, none =>
      match check (upd (upd (upd (inval Γ cap) cap (some (.slice, false))) (envOf f) (some (.slice, true)))
          f (some (.fn (envOf f) false, true))) (f :: envOf f :: dl) body with
      | some Γ2 => some (upd (inval (upd (inval Γ2 f) f none) (envOf f)) (envOf f) none)
      | none => none
    | _, _, _ => none

/-! ## Shape: checking never changes a variable's type or declaredness -/

def Same (o o' : Option (Ty × Bool)) : Prop := o.map Prod.fst = o'.map Prod.fst

theorem same_refl (o : Option (Ty × Bool)) : Same o o := rfl

theorem same_trans {a b c : Option (Ty × Bool)} (h1 : Same a b) (h2 : Same b c) : Same a c :=
  h1.trans h2

theorem inval_same (Γ : Cx) (x y : Var) : Same (Γ y) (inval Γ x y) := by
  unfold inval Same
  split
  · rename_i t hg; rw [hg]; split <;> simp_all
  · rename_i t m hg; rw [hg]; split <;> simp_all
  · rfl

theorem invalRefs_same (Γ : Cx) (x y : Var) : Same (Γ y) (invalRefs Γ x y) := by
  unfold invalRefs Same
  split
  · rename_i t hg; rw [hg]; split <;> simp_all
  · rfl

theorem tyOf_same {Γ Γ' : Cx} {e : Expr} {τ : Ty} (h : tyOf Γ e = some (τ, Γ')) (y : Var) :
    Same (Γ y) (Γ' y) := by
  match e with
  | .lit _ => simp [tyOf] at h; obtain ⟨_, rfl⟩ := h; rfl
  | .mk _ => simp [tyOf] at h; obtain ⟨_, rfl⟩ := h; rfl
  | .var x =>
    simp only [tyOf] at h
    split at h
    · simp at h; obtain ⟨_, rfl⟩ := h; rfl
    · rename_i hg
      simp at h; obtain ⟨_, rfl⟩ := h
      by_cases hy : y = x
      · subst hy; simp [Same, hg]
      · simp only [upd_other _ _ hy]; exact inval_same Γ x y
    · simp at h

theorem bcheck_same {Γ Γ' : Cx} {s : Borrows.Stmt} (h : Borrows.check Γ s = some Γ')
    (hs : ∀ a b, s ≠ .seq a b) (hl : ∀ x e b, s ≠ .letIn x e b) (hr : ∀ r xs i b, s ≠ .letRef r xs i b)
    (hf : ∀ f c m b, s ≠ .letFn f c m b) (ho : ∀ f c b, s ≠ .letOwnFn f c b) (y : Var) :
    Same (Γ y) (Γ' y) := by
  match s with
  | .letFn f c m b => exact absurd rfl (hf f c m b)
  | .letOwnFn f c b => exact absurd rfl (ho f c b)
  | .callFn f =>
    unfold Borrows.check at h
    split at h
    · rename_i t m _
      simp at h; subst h
      cases m
      · rfl
      · exact invalRefs_same Γ t y
    · simp at h
  | .callWith f r =>
    unfold Borrows.check at h
    split at h
    · rename_i t m t' _ _
      split at h
      · simp at h
      · simp at h; subst h
        cases m
        · rfl
        · exact invalRefs_same Γ t y
    · simp at h
  | .skip => simp [Borrows.check] at h; subst h; rfl
  | .seq a b => exact absurd rfl (hs a b)
  | .letIn x e b => exact absurd rfl (hl x e b)
  | .letRef r xs i b => exact absurd rfl (hr r xs i b)
  | .set x e =>
    unfold Borrows.check at h
    split at h
    · rename_i τ Γ1 hte
      split at h
      · rename_i τ' b hx
        split at h
        · rename_i hc
          obtain ⟨heq, _⟩ := hc
          subst heq
          simp at h; subst h
          by_cases hy : y = x
          · subst hy
            have := tyOf_same hte y
            rw [hx] at this
            simp only [upd_same]
            exact this
          · simp only [upd_other _ _ hy]
            exact same_trans (tyOf_same hte y) (inval_same Γ1 x y)
        · simp at h
      · simp at h
    · simp at h
  | .push xs k =>
    unfold Borrows.check at h
    split at h
    · simp at h; subst h; exact inval_same Γ xs y
    · simp at h
  | .useRef r =>
    unfold Borrows.check at h
    split at h
    · simp at h; subst h; rfl
    · simp at h
  | .pushVia xs r =>
    unfold Borrows.check at h
    split at h
    · split at h
      · simp at h
      · simp at h; subst h; exact inval_same Γ xs y
    · simp at h

theorem join_same {Γ Γa Γb : Cx} {y : Var} (ha : Same (Γ y) (Γa y)) (hb : Same (Γ y) (Γb y)) :
    Same (Γ y) (join Γa Γb y) := by
  unfold Same at *
  unfold join
  cases hg : Γ y <;> cases hga : Γa y <;> cases hgb : Γb y <;> simp_all
  all_goals (rename_i p q; obtain ⟨_, _⟩ := p; obtain ⟨_, _⟩ := q; simp_all)

theorem check_same : ∀ (s : Stmt) (Γ Γ' : Cx) (dl : List Var), check Γ dl s = some Γ' →
    ∀ y, Same (Γ y) (Γ' y)
  | .skip, Γ, Γ', dl, h, y => by simp [check] at h; subst h; rfl
  | .seq a b, Γ, Γ', dl, h, y => by
    unfold check at h
    split at h
    · rename_i Γ1 ha
      exact same_trans (check_same a Γ Γ1 dl ha y) (check_same b Γ1 Γ' dl h y)
    · simp at h
  | .letIn x e body, Γ, Γ', dl, h, y => by
    unfold check at h
    split at h
    · rename_i τ Γ1 hte
      split at h
      · simp at h
      · rename_i hx
        split at h
        · rename_i Γ2 hb
          simp at h; subst h
          by_cases hy : y = x
          · subst hy
            have := tyOf_same hte y
            rw [hx] at this
            simp only [upd_same]; exact this
          · simp only [upd_other _ _ hy]
            have h2 := check_same body _ Γ2 _ hb y
            simp only [upd_other _ _ hy] at h2
            exact same_trans (tyOf_same hte y) (same_trans h2 (inval_same Γ2 x y))
        · simp at h
    · simp at h
  | .set x e, Γ, Γ', dl, h, y => bcheck_same h (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) y
  | .push xs k, Γ, Γ', dl, h, y => bcheck_same h (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) y
  | .useRef r, Γ, Γ', dl, h, y => bcheck_same h (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) y
  | .pushVia xs r, Γ, Γ', dl, h, y => bcheck_same h (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) y
  | .letRef r xs i body, Γ, Γ', dl, h, y => by
    unfold check at h
    split at h
    · rename_i hgx hgr
      split at h
      · rename_i Γ2 hb
        simp at h; subst h
        by_cases hy : y = r
        · subst hy; simp [Same, hgr]
        · simp only [upd_other _ _ hy]
          have h2 := check_same body _ Γ2 _ hb y
          simp only [upd_other _ _ hy] at h2
          exact same_trans h2 (inval_same Γ2 r y)
      · simp at h
    · simp at h
  | .callFn f, Γ, Γ', dl, h, y => bcheck_same h (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) y
  | .callWith f r, Γ, Γ', dl, h, y => bcheck_same h (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) (by intros; simp) y
  | .letOwnFn f cap body, Γ, Γ', dl, h, y => by
    unfold check at h
    split at h
    · rename_i hgc hgf hgh
      split at h
      · rename_i Γ2 hb
        simp at h; subst h
        have h2 := check_same body _ Γ2 _ hb y
        have hhf : envOf f ≠ f := envOf_ne f
        by_cases hyh : y = envOf f
        · subst hyh; simp [Same, hgh]
        · simp only [upd_other _ _ hyh]
          refine same_trans ?_ (inval_same _ (envOf f) y)
          by_cases hyf : y = f
          · subst hyf; simp [Same, hgf]
          · simp only [upd_other _ _ hyf]
            simp only [upd_other _ _ hyf, upd_other _ _ hyh] at h2
            refine same_trans ?_ (same_trans h2 (inval_same Γ2 f y))
            by_cases hyc : y = cap
            · subst hyc; simp [Same, hgc]
            · simp only [upd_other _ _ hyc]; exact inval_same Γ cap y
      · simp at h
    · simp at h
  | .letFn f cap m body, Γ, Γ', dl, h, y => by
    unfold check at h
    split at h
    · rename_i hgc hgf
      split at h
      · rename_i Γ2 hb
        simp at h; subst h
        by_cases hy : y = f
        · subst hy; simp [Same, hgf]
        · simp only [upd_other _ _ hy]
          have h2 := check_same body _ Γ2 _ hb y
          simp only [upd_other _ _ hy] at h2
          exact same_trans h2 (inval_same Γ2 f y)
      · simp at h
    · simp at h
  | .ifz x a b, Γ, Γ', dl, h, y => by
    unfold check at h
    split at h
    · split at h
      · rename_i Γa Γb ha hb
        simp at h; subst h
        exact join_same (check_same a Γ Γa dl ha y) (check_same b Γ Γb dl hb y)
      · simp at h
    · simp at h
  | .while x body, Γ, Γ', dl, h, y => by
    unfold check at h
    split at h
    · split at h
      · rename_i Γ1 h1
        split at h
        · split at h
          · simp at h; subst h
            exact join_same (same_refl _) (check_same body Γ Γ1 dl h1 y)
          · simp at h
        · simp at h
      · simp at h
    · simp at h

/-! ## Weakening -/

theorem agree_weaken {σ : St} {o o' : Option (Ty × Bool)} {v : Option Val} (a : Agree σ o v)
    (hs : Same o o') (hu : usable o' = true → usable o = true) : Agree σ o' v := by
  rcases o with _ | ⟨t, b⟩ <;> rcases o' with _ | ⟨t', b'⟩ <;> simp [Same] at hs
  · exact a
  · subst hs
    rcases v with _ | (n | l | ⟨l, i⟩ | _) <;> cases t <;> cases b <;> cases b' <;>
      simp_all [Agree, usable]

theorem inv_weaken {Γ Δ : Cx} {σ : St} (hi : Inv Γ σ)
    (hw : ∀ y, Same (Γ y) (Δ y) ∧ (usable (Δ y) = true → usable (Γ y) = true)) : Inv Δ σ :=
  ⟨fun y => agree_weaken (hi.agree y) (hw y).1 (hw y).2, hi.uniq⟩

theorem join_weaker_left {Γa Γb : Cx} {y : Var} (h : Same (Γa y) (Γb y)) :
    Same (Γa y) (join Γa Γb y) ∧ (usable (join Γa Γb y) = true → usable (Γa y) = true) := by
  unfold Same at h
  unfold Same join usable
  cases hga : Γa y <;> cases hgb : Γb y <;> simp_all

theorem join_weaker_right {Γa Γb : Cx} {y : Var} (h : Same (Γa y) (Γb y)) :
    Same (Γb y) (join Γa Γb y) ∧ (usable (join Γa Γb y) = true → usable (Γb y) = true) := by
  unfold Same at h
  unfold Same join usable
  cases hga : Γa y <;> cases hgb : Γb y <;> simp_all

/-! ## Soundness -/

/-- Every variable the context declares is in dl. -/
def DeclIn (Γ : Cx) (dl : List Var) : Prop := ∀ y, Γ y ≠ none → y ∈ dl

theorem declIn_same {Γ Γ' : Cx} {dl : List Var} (h : DeclIn Γ dl) (hs : ∀ y, Same (Γ y) (Γ' y)) :
    DeclIn Γ' dl := by
  intro y hy
  apply h y
  have := hs y
  unfold Same at this
  intro hn; rw [hn] at this; cases h' : Γ' y <;> simp_all

theorem declIn_upd {Γ : Cx} {dl : List Var} {x : Var} {o : Option (Ty × Bool)} (h : DeclIn Γ dl) :
    DeclIn (upd Γ x o) (x :: dl) := by
  intro y hy
  by_cases e : y = x
  · subst e; simp
  · simp only [upd_other _ _ e] at hy; exact List.mem_cons_of_mem _ (h y hy)

/-- A loop context that the body keeps is a fixed point of the join. -/
theorem join_fixed {Γi Γ2 : Cx} (hs : ∀ y, Same (Γi y) (Γ2 y))
    (hu : ∀ y, usable (Γi y) = true → usable (Γ2 y) = true) : join Γi Γ2 = Γi := by
  funext y
  have h1 := hs y
  have h2 := hu y
  unfold Same at h1
  unfold join
  cases hga : Γi y <;> cases hgb : Γ2 y <;> simp_all
  rename_i p q; obtain ⟨t, a⟩ := p; obtain ⟨t', b⟩ := q
  simp_all [usable]

theorem upd_upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b c : β) :
    upd (upd f a b) a c = upd f a c := by
  funext y; by_cases h : y = a <;> simp [upd, h]

/-- **Soundness** of fragment 4: with any fuel, an accepted statement runs
out of fuel, panics on an index out of range, or ends without a memory
fault, keeping the invariant. -/
theorem check_sound : ∀ (n : Nat) (s : Stmt) (Γ Γ' : Cx) (dl : List Var) (σ : St),
    check Γ dl s = some Γ' → Inv Γ σ → DeclIn Γ dl →
    (∃ σ', exec n σ s = .ok σ' ∧ Inv Γ' σ') ∨ exec n σ s = .error .panic ∨
      exec n σ s = .error .fuel
  | 0, _, _, _, _, _, _, _, _ => Or.inr (Or.inr rfl)
  | n + 1, .skip, Γ, Γ', dl, σ, h, hi, _ => by
    simp [check] at h; subst h; exact Or.inl ⟨σ, rfl, hi⟩
  | n + 1, .seq a b, Γ, Γ', dl, σ, h, hi, hd => by
    unfold check at h
    split at h
    · rename_i Γ1 ha
      have hd1 := declIn_same hd (check_same a Γ Γ1 dl ha)
      rcases check_sound n a Γ Γ1 dl σ ha hi hd with ⟨σ1, he1, hi1⟩ | he1 | he1
      · rcases check_sound n b Γ1 Γ' dl σ1 h hi1 hd1 with ⟨σ2, he2, hi2⟩ | he2 | he2
        · exact Or.inl ⟨σ2, by simp [exec, he1, he2], hi2⟩
        · exact Or.inr (Or.inl (by simp [exec, he1, he2]))
        · exact Or.inr (Or.inr (by simp [exec, he1, he2]))
      · exact Or.inr (Or.inl (by simp [exec, he1]))
      · exact Or.inr (Or.inr (by simp [exec, he1]))
    · simp at h
  | n + 1, .set x e, Γ, Γ', dl, σ, h, hi, _ => by
    rcases Borrows.check_sound (.set x e) Γ Γ' σ h hi with ⟨σ', he, hi'⟩ | he
    · exact Or.inl ⟨σ', he, hi'⟩
    · exact Or.inr (Or.inl he)
  | n + 1, .push xs k, Γ, Γ', dl, σ, h, hi, _ => by
    rcases Borrows.check_sound (.push xs k) Γ Γ' σ h hi with ⟨σ', he, hi'⟩ | he
    · exact Or.inl ⟨σ', he, hi'⟩
    · exact Or.inr (Or.inl he)
  | n + 1, .useRef r, Γ, Γ', dl, σ, h, hi, _ => by
    rcases Borrows.check_sound (.useRef r) Γ Γ' σ h hi with ⟨σ', he, hi'⟩ | he
    · exact Or.inl ⟨σ', he, hi'⟩
    · exact Or.inr (Or.inl he)
  | n + 1, .pushVia xs r, Γ, Γ', dl, σ, h, hi, _ => by
    rcases Borrows.check_sound (.pushVia xs r) Γ Γ' σ h hi with ⟨σ', he, hi'⟩ | he
    · exact Or.inl ⟨σ', he, hi'⟩
    · exact Or.inr (Or.inl he)
  | n + 1, .callFn f, Γ, Γ', dl, σ, h, hi, _ => by
    rcases Borrows.check_sound (.callFn f) Γ Γ' σ h hi with ⟨σ', he, hi'⟩ | he
    · exact Or.inl ⟨σ', he, hi'⟩
    · exact Or.inr (Or.inl he)
  | n + 1, .callWith f r, Γ, Γ', dl, σ, h, hi, _ => by
    rcases Borrows.check_sound (.callWith f r) Γ Γ' σ h hi with ⟨σ', he, hi'⟩ | he
    · exact Or.inl ⟨σ', he, hi'⟩
    · exact Or.inr (Or.inl he)
  | n + 1, .letOwnFn f cap body, Γ, Γ', dl, σ, h, hi, hd => by
    unfold check at h
    split at h
    · rename_i hgc hgf hgh
      split at h
      · rename_i Γ2 hb
        simp at h; subst h
        have a := hi.agree cap
        rw [hgc] at a
        have henvf : σ.env f = none := by
          have af := hi.agree f; rw [hgf] at af
          generalize σ.env f = v at af; cases v <;> simp_all [Agree]
        have henvh : σ.env (envOf f) = none := by
          have ah := hi.agree (envOf f); rw [hgh] at ah
          generalize σ.env (envOf f) = v at ah; cases v <;> simp_all [Agree]
        have hcf : cap ≠ f := by intro e; subst e; rw [hgc] at hgf; simp at hgf
        have hch : cap ≠ envOf f := by intro e; rw [e] at hgc; rw [hgc] at hgh; simp at hgh
        have hhf : envOf f ≠ f := envOf_ne f
        generalize hv : σ.env cap = v at a
        rcases v with _ | (n' | l | ⟨l, j⟩ | ⟨c, cm⟩ | _) <;> simp only [Agree] at a
        have hA := rebind (o := some (.slice, false)) (w := some .gone) (x := cap) (inv_inval cap hi)
          (inval_norefs Γ cap) (by simp [Agree]) (fun _ h => by simp at h)
        have hB := rebind (o := some (.slice, true)) (w := some (.slice l)) (x := envOf f) hA
          (norefs_undeclared hA (by simp [upd_other _ _ (Ne.symm hch), henvh]))
          (by simp [Agree]; exact a)
          (fun l' hw y hy hyl => by
            simp at hw; rw [← hw] at hyl
            by_cases hyc : y = cap
            · subst hyc; simp at hyl
            · simp only [upd_other _ _ hyc] at hyl; exact hyc (hi.uniq y cap l hyl hv))
        have hC := rebind (o := some (.fn (envOf f) false, true)) (w := some (.fn (envOf f) false)) (x := f) hB
          (norefs_undeclared hB (by simp [upd_other _ _ hhf.symm, upd_other _ _ hcf.symm, henvf]))
          ⟨rfl, rfl, l, by simp [upd_other _ _ hhf], by simpa using a.1⟩ (fun _ h => by simp at h)
        have hd1 : DeclIn (upd (upd (upd (inval Γ cap) cap (some (.slice, false))) (envOf f)
            (some (.slice, true))) f (some (.fn (envOf f) false, true))) (f :: envOf f :: dl) :=
          declIn_upd (declIn_upd (declIn_same hd (fun y => by
          by_cases hyc : y = cap
          · subst hyc; simp [Same, hgc]
          · simp only [upd_other _ _ hyc]; exact inval_same Γ cap y)))
        rcases check_sound n body _ Γ2 _ _ hb hC hd1 with ⟨σ2, he2, hi2⟩ | he2 | he2
        · have hD := rebind (o := none) (w := none) (x := f) (inv_inval f hi2)
            (inval_norefs Γ2 f) (by simp [Agree]) (fun _ h => by simp at h)
          obtain ⟨σ3, hf, hi3, _, _, _⟩ := drop_sound (envOf f) (inv_inval (envOf f) hD)
            (inval_norefs _ (envOf f))
          have hfree : free { σ2 with env := upd σ2.env f none } (σ2.env (envOf f)) = .ok σ3 := by
            simpa [upd_other _ _ hhf] using hf
          exact Or.inl ⟨_, by simp [exec, hv, he2, hfree], hi3⟩
        · exact Or.inr (Or.inl (by simp [exec, hv, he2]))
        · exact Or.inr (Or.inr (by simp [exec, hv, he2]))
      · simp at h
    · simp at h
  | n + 1, .letFn f cap m body, Γ, Γ', dl, σ, h, hi, hd => by
    unfold check at h
    split at h
    · rename_i hgc hgf
      split at h
      · rename_i Γ2 hb
        simp at h; subst h
        have a := hi.agree cap
        rw [hgc] at a
        have af := hi.agree f
        rw [hgf] at af
        have henvf : σ.env f = none := by
          generalize σ.env f = v at af; cases v <;> simp_all [Agree]
        have hfc : cap ≠ f := by intro e; subst e; rw [hgc] at hgf; simp at hgf
        generalize hv : σ.env cap = v at a
        rcases v with _ | (n' | l | ⟨l, j⟩ | ⟨c, cm⟩ | _) <;> simp only [Agree] at a
        have h1 := rebind (o := some (.fn cap m, true)) (w := some (.fn cap m)) hi
          (norefs_undeclared hi henvf)
          ⟨rfl, rfl, l, by simp [upd_other _ _ hfc, hv], a.1⟩ (fun _ h => by simp at h)
        rcases check_sound n body _ Γ2 _ _ hb h1 (declIn_upd hd) with ⟨σ2, he2, hi2⟩ | he2 | he2
        · have h3 := rebind (o := none) (w := none) (x := f) (inv_inval f hi2)
            (inval_norefs Γ2 f) (by simp [Agree]) (fun _ h => by simp at h)
          exact Or.inl ⟨_, by simp [exec, hv, he2], h3⟩
        · exact Or.inr (Or.inl (by simp [exec, hv, he2]))
        · exact Or.inr (Or.inr (by simp [exec, hv, he2]))
      · simp at h
    · simp at h
  | n + 1, .letIn x e body, Γ, Γ', dl, σ, h, hi, hd => by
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
          have hnr : NoRefs Γ1 x := norefs_undeclared hi1 henv
          have hb1 := rebind (o := some (τ, true)) (w := some v) hi1 hnr
            (by
              match τ, v, hv with
              | .int, .int _, _ => simp [Agree]
              | .slice, .slice l, ⟨h1, h2, _⟩ => exact ⟨h1, h2⟩)
            (fun l hw y _ hy => by
              simp at hw; subst hw
              match τ, hv with
              | .slice, ⟨_, _, hf⟩ => exact hf y hy)
          have hd1 : DeclIn (upd Γ1 x (some (τ, true))) (x :: dl) :=
            declIn_upd (declIn_same hd (fun y => tyOf_same hte y))
          rcases check_sound n body _ Γ2 _ _ hb hb1 hd1 with ⟨σ2, he2, hi2⟩ | he2 | he2
          · obtain ⟨σ3, hf, hi3, _, _, _⟩ := drop_sound x (inv_inval x hi2) (inval_norefs Γ2 x)
            exact Or.inl ⟨_, by simp [exec, hev, he2, hf], hi3⟩
          · exact Or.inr (Or.inl (by simp [exec, hev, he2]))
          · exact Or.inr (Or.inr (by simp [exec, hev, he2]))
        · simp at h
    · simp at h
  | n + 1, .letRef r xs i body, Γ, Γ', dl, σ, h, hi, hd => by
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
          · have hnr : NoRefs Γ r := norefs_undeclared hi henvr
            have h1 := rebind (o := some (.ref xs, true)) (w := some (.ref l i)) hi hnr
              ⟨buf, hh, hlt, by simp [upd_other _ _ hrx, hv]⟩ (fun _ h => by simp at h)
            rcases check_sound n body _ Γ2 _ _ hb h1 (declIn_upd hd) with ⟨σ2, he2, hi2⟩ | he2 | he2
            · have h3 := rebind (o := none) (w := none) (x := r) (inv_inval r hi2)
                (inval_norefs Γ2 r) (by simp [Agree]) (fun _ h => by simp at h)
              exact Or.inl ⟨_, by simp [exec, hv, hh, hlt, he2], h3⟩
            · exact Or.inr (Or.inl (by simp [exec, hv, hh, hlt, he2]))
            · exact Or.inr (Or.inr (by simp [exec, hv, hh, hlt, he2]))
          · exact Or.inr (Or.inl (by simp [exec, hv, hh, hlt]))
      · simp at h
    · simp at h
  | n + 1, .ifz x a b, Γ, Γ', dl, σ, h, hi, hd => by
    unfold check at h
    split at h
    · rename_i hg
      split at h
      · rename_i Γa Γb ha hb
        simp at h; subst h
        have ax := hi.agree x
        rw [hg] at ax
        generalize hk : σ.env x = v at ax
        rcases v with _ | (k | l | ⟨l, j⟩ | _) <;> simp only [Agree] at ax
        have hab : ∀ y, Same (Γa y) (Γb y) := fun y =>
          same_trans (check_same a Γ Γa dl ha y).symm (check_same b Γ Γb dl hb y)
        by_cases hk0 : k = 0
        · rcases check_sound n a Γ Γa dl σ ha hi hd with ⟨σ', he, hi'⟩ | he | he
          · exact Or.inl ⟨σ', by simp [exec, hk, hk0, he],
              inv_weaken hi' fun y => join_weaker_left (hab y)⟩
          · exact Or.inr (Or.inl (by simp [exec, hk, hk0, he]))
          · exact Or.inr (Or.inr (by simp [exec, hk, hk0, he]))
        · rcases check_sound n b Γ Γb dl σ hb hi hd with ⟨σ', he, hi'⟩ | he | he
          · exact Or.inl ⟨σ', by simp [exec, hk, hk0, he],
              inv_weaken hi' fun y => join_weaker_right (hab y)⟩
          · exact Or.inr (Or.inl (by simp [exec, hk, hk0, he]))
          · exact Or.inr (Or.inr (by simp [exec, hk, hk0, he]))
      · simp at h
    · simp at h
  | n + 1, .while x body, Γ, Γ', dl, σ, h, hi, hd => by
    unfold check at h
    split at h
    · rename_i hg
      split at h
      · rename_i Γ1 h1
        split at h
        · rename_i Γ2 h2
          split at h
          · rename_i hc
            obtain ⟨hix, hkeep⟩ := hc
            simp at h; subst h
            have s1 : ∀ y, Same (Γ y) (Γ1 y) := check_same body Γ Γ1 dl h1
            -- the loop context: the context before, weakened
            have hiw : Inv (join Γ Γ1) σ := inv_weaken hi fun y => join_weaker_left (s1 y)
            have hdi : DeclIn (join Γ Γ1) dl := declIn_same hd fun y => join_same (same_refl _) (s1 y)
            have s2 : ∀ y, Same (join Γ Γ1 y) (Γ2 y) := check_same body _ Γ2 dl h2
            have hu : ∀ y, usable (join Γ Γ1 y) = true → usable (Γ2 y) = true := by
              intro y hy
              by_cases hm : y ∈ dl
              · have := List.all_eq_true.mp hkeep y hm
                simp [keeps, hy] at this; exact this
              · have : join Γ Γ1 y = none := by
                  apply Classical.byContradiction; intro hne; exact hm (hdi y hne)
                rw [this] at hy; simp [usable] at hy
            have hfix := join_fixed s2 hu
            -- checked again from the loop context, the loop gives it back
            have hloop : check (join Γ Γ1) dl (.while x body) = some (join Γ Γ1) := by
              simp only [check, hix, h2, hfix]
              simp [hkeep]
            have ax := hiw.agree x
            rw [hix] at ax
            generalize hk : σ.env x = v at ax
            rcases v with _ | (k | l | ⟨l, j⟩ | _) <;> simp only [Agree] at ax
            by_cases hk0 : k = 0
            · exact Or.inl ⟨σ, by simp [exec, hk, hk0], hiw⟩
            · rcases check_sound n body (join Γ Γ1) Γ2 dl σ h2 hiw hdi with ⟨σ1, he1, hi1⟩ | he1 | he1
              · have hi1' : Inv (join Γ Γ1) σ1 := inv_weaken hi1 fun y => ⟨(s2 y).symm, hu y⟩
                rcases check_sound n (.while x body) _ _ dl σ1 hloop hi1' hdi with ⟨σ2, he2, hi2⟩ | he2 | he2
                · exact Or.inl ⟨σ2, by simp [exec, hk, hk0, he1, he2], hi2⟩
                · exact Or.inr (Or.inl (by simp [exec, hk, hk0, he1, he2]))
                · exact Or.inr (Or.inr (by simp [exec, hk, hk0, he1, he2]))
              · exact Or.inr (Or.inl (by simp [exec, hk, hk0, he1]))
              · exact Or.inr (Or.inr (by simp [exec, hk, hk0, he1]))
          · simp at h
        · simp at h
      · simp at h
    · simp at h

end Honk.Full
