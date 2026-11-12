/-
Honk core, fragment 2: branches and loops.

Adds `ifz x a b` (branch on an int variable) and `while x body` (loop
while x ≠ 0) to fragment 1. The machine runs with fuel: running out is
`Fault.fuel`, distinct from a memory fault. The checker joins the two
branches of an `ifz` (a variable is live after it only if it is live
after both: maybe-moved is unusable, as in own.hk) and requires a loop
body to leave every variable it mentions at least as live as before (no
net move of an outer variable, Honk's rule for `for`).

`check_sound`: for any fuel, an accepted statement either runs out of
fuel or ends without a fault, keeping the invariant. A maybe-moved
variable may still own its box at run time (the invariant allows it):
the machine drops it, as Honk's drop flags do.
-/
import HonkProof.Moves

namespace Honk.Control
open Honk

inductive Stmt where
  | skip
  | seq (a b : Stmt)
  | letIn (x : Var) (e : Expr) (body : Stmt)
  | set (x : Var) (e : Expr)
  | use (x : Var)
  /-- `if x == 0 { zero } else { other }` -/
  | ifz (x : Var) (zero other : Stmt)
  /-- `for x != 0 { body }` -/
  | while (x : Var) (body : Stmt)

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
    | .set x e => Honk.exec σ (.set x e)
    | .use x => Honk.exec σ (.use x)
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

def exprVars : Expr → List Var
  | .lit _ => []
  | .var x => [x]
  | .new e => exprVars e
  | .deref x => [x]

/-- The variables a statement mentions. -/
def vars : Stmt → List Var
  | .skip => []
  | .seq a b => vars a ++ vars b
  | .letIn x e body => x :: (exprVars e ++ vars body)
  | .set x e => x :: exprVars e
  | .use x => [x]
  | .ifz x a b => x :: (vars a ++ vars b)
  | .while x body => x :: vars body

/-- After both branches: live only if live after both. -/
def join (Γa Γb : Cx) : Cx := fun y =>
  match Γa y, Γb y with
  | some (τ, a), some (_, b) => some (τ, a && b)
  | _, _ => none

/-- A loop body keeps y usable: live before means live after. -/
def keeps : Option (Ty × Bool) → Option (Ty × Bool) → Bool
  | some (_, true), some (_, b) => b
  | _, _ => true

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
  | .set x e => Honk.check Γ (.set x e)
  | .use x => Honk.check Γ (.use x)
  | .ifz x a b =>
    match Γ x with
    | some (.int, true) =>
      match check Γ a, check Γ b with
      | some Γa, some Γb => some (join Γa Γb)
      | _, _ => none
    | _ => none
  | .while x body =>
    match Γ x with
    | some (.int, true) =>
      match check Γ body with
      | some Γ1 => if (vars body).all (fun y => keeps (Γ y) (Γ1 y)) then some Γ else none
      | none => none
    | _ => none

/-! ## Shape and frame -/

/-- Same declaredness and type: only liveness may differ. -/
def Same (o o' : Option (Ty × Bool)) : Prop := o.map Prod.fst = o'.map Prod.fst

def live : Option (Ty × Bool) → Bool
  | some (_, b) => b
  | none => false

theorem tyOf_shape : ∀ (e : Expr) (Γ Γ' : Cx) (τ : Ty), tyOf Γ e = some (τ, Γ') →
    ∀ y, Same (Γ y) (Γ' y) ∧ (y ∉ exprVars e → Γ' y = Γ y)
  | .lit _, Γ, Γ', τ, h, y => by
    simp [tyOf] at h; obtain ⟨_, rfl⟩ := h; exact ⟨rfl, fun _ => rfl⟩
  | .var x, Γ, Γ', τ, h, y => by
    unfold tyOf at h
    split at h
    · simp at h; obtain ⟨_, rfl⟩ := h; exact ⟨rfl, fun _ => rfl⟩
    · rename_i hg
      simp at h; obtain ⟨_, rfl⟩ := h
      by_cases hy : y = x
      · subst hy; exact ⟨by simp [Same, hg], fun hv => by simp [exprVars] at hv⟩
      · simp [upd_other _ _ hy, Same, exprVars]
    · simp at h
  | .new e, Γ, Γ', τ, h, y => by
    unfold tyOf at h
    split at h
    · rename_i Γ1 he
      simp at h; obtain ⟨_, rfl⟩ := h
      exact tyOf_shape e Γ Γ1 .int he y
    · simp at h
  | .deref x, Γ, Γ', τ, h, y => by
    unfold tyOf at h
    split at h
    · simp at h; obtain ⟨_, rfl⟩ := h; exact ⟨rfl, fun _ => rfl⟩
    · simp at h

theorem same_trans {a b c : Option (Ty × Bool)} (h1 : Same a b) (h2 : Same b c) : Same a c :=
  h1.trans h2

theorem check_shape : ∀ (s : Stmt) (Γ Γ' : Cx), check Γ s = some Γ' →
    ∀ y, Same (Γ y) (Γ' y) ∧ (y ∉ vars s → Γ' y = Γ y)
  | .skip, Γ, Γ', h, y => by simp [check] at h; subst h; exact ⟨rfl, fun _ => rfl⟩
  | .seq a b, Γ, Γ', h, y => by
    unfold check at h
    split at h
    · rename_i Γ1 ha
      obtain ⟨s1, f1⟩ := check_shape a Γ Γ1 ha y
      obtain ⟨s2, f2⟩ := check_shape b Γ1 Γ' h y
      refine ⟨same_trans s1 s2, fun hy => ?_⟩
      simp [vars] at hy
      rw [f2 hy.2, f1 hy.1]
    · simp at h
  | .letIn x e body, Γ, Γ', h, y => by
    unfold check at h
    split at h
    · rename_i τ Γ1 hte
      split at h
      · simp at h
      · rename_i hx
        split at h
        · rename_i Γ2 hb
          simp at h; subst h
          obtain ⟨se, fe⟩ := tyOf_shape e Γ Γ1 τ hte y
          obtain ⟨sb, fb⟩ := check_shape body _ Γ2 hb y
          by_cases hy : y = x
          · subst hy
            have : Γ y = none := by
              have := (tyOf_shape e Γ Γ1 τ hte y).1
              rw [hx] at this
              unfold Same at this
              cases h : Γ y <;> simp_all
            refine ⟨by simp [Same, this], fun _ => by simp [this]⟩
          · simp only [upd_other _ _ hy] at sb fb ⊢
            refine ⟨same_trans se sb, fun hv => ?_⟩
            simp [vars] at hv
            rw [fb hv.2.2, fe hv.2.1]
        · simp at h
    · simp at h
  | .set x e, Γ, Γ', h, y => by
    simp only [check, Honk.check] at h
    split at h
    · rename_i τ Γ1 hte
      split at h
      · rename_i τ' b hx
        split at h
        · rename_i heq
          subst heq
          simp at h; subst h
          obtain ⟨se, fe⟩ := tyOf_shape e Γ Γ1 τ hte y
          by_cases hy : y = x
          · subst hy
            refine ⟨?_, fun hv => by simp [vars] at hv⟩
            have : Same (Γ1 y) (some (τ, true)) := by simp [Same, hx]
            simpa using same_trans se this
          · simp only [upd_other _ _ hy]
            refine ⟨se, fun hv => ?_⟩
            simp [vars] at hv
            exact fe hv.2
        · simp at h
      · simp at h
    · simp at h
  | .use x, Γ, Γ', h, y => by
    simp only [check, Honk.check] at h
    split at h
    · simp at h; subst h; exact ⟨rfl, fun _ => rfl⟩
    · simp at h
  | .ifz x a b, Γ, Γ', h, y => by
    unfold check at h
    split at h
    · split at h
      · rename_i Γa Γb ha hb
        simp at h; subst h
        obtain ⟨sa, fa⟩ := check_shape a Γ Γa ha y
        obtain ⟨sb, fb⟩ := check_shape b Γ Γb hb y
        unfold Same at sa sb
        constructor
        · unfold Same join
          cases hg : Γ y <;> cases hga : Γa y <;> cases hgb : Γb y <;> simp_all
        · intro hv
          simp [vars] at hv
          rw [show join Γa Γb y = join Γa Γb y from rfl]
          unfold join
          rw [fa hv.2.1, fb hv.2.2]
          cases hg : Γ y with
          | none => simp
          | some p => obtain ⟨t, b'⟩ := p; simp
      · simp at h
    · simp at h
  | .while x body, Γ, Γ', h, y => by
    unfold check at h
    split at h
    · split at h
      · split at h
        · simp at h; subst h; exact ⟨rfl, fun _ => rfl⟩
        · simp at h
      · simp at h
    · simp at h

/-! ## Weakening -/

/-- Agreement holds for a weaker view: same type, live only if live before. -/
theorem agree_weaken {σ : St} {o o' : Option (Ty × Bool)} {v : Option Val} (a : Agree σ o v)
    (hs : Same o o') (hl : live o' = true → live o = true) : Agree σ o' v := by
  rcases o with _ | ⟨t, b⟩ <;> rcases o' with _ | ⟨t', b'⟩ <;> simp [Same] at hs
  · exact a
  · subst hs
    rcases v with _ | (n | l | _) <;> cases t <;> cases b <;> cases b' <;> simp_all [Agree, live]

theorem inv_weaken {Γ Δ : Cx} {σ : St} (hi : Inv Γ σ)
    (hw : ∀ y, Same (Γ y) (Δ y) ∧ (live (Δ y) = true → live (Γ y) = true)) : Inv Δ σ :=
  ⟨fun y => agree_weaken (hi.agree y) (hw y).1 (hw y).2, hi.uniq⟩

/-! ## Soundness -/

/-- **Soundness** of fragment 2: with any fuel, an accepted statement runs
out of fuel or ends without a fault, keeping the invariant. -/
theorem check_sound : ∀ (n : Nat) (s : Stmt) (Γ Γ' : Cx) (σ : St),
    check Γ s = some Γ' → Inv Γ σ →
    (∃ σ', exec n σ s = .ok σ' ∧ Inv Γ' σ') ∨ exec n σ s = .error .fuel
  | 0, _, _, _, _, _, _ => Or.inr rfl
  | n + 1, .skip, Γ, Γ', σ, h, hi => by
    simp [check] at h; subst h; exact Or.inl ⟨σ, rfl, hi⟩
  | n + 1, .seq a b, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i Γ1 ha
      rcases check_sound n a Γ Γ1 σ ha hi with ⟨σ1, he1, hi1⟩ | he1
      · rcases check_sound n b Γ1 Γ' σ1 h hi1 with ⟨σ2, he2, hi2⟩ | he2
        · exact Or.inl ⟨σ2, by simp [exec, he1, he2], hi2⟩
        · exact Or.inr (by simp [exec, he1, he2])
      · exact Or.inr (by simp [exec, he1])
    · simp at h
  | n + 1, .set x e, Γ, Γ', σ, h, hi => by
    obtain ⟨σ', he, hi'⟩ := Honk.check_sound (.set x e) Γ Γ' σ h hi
    exact Or.inl ⟨σ', he, hi'⟩
  | n + 1, .use x, Γ, Γ', σ, h, hi => by
    obtain ⟨σ', he, hi'⟩ := Honk.check_sound (.use x) Γ Γ' σ h hi
    exact Or.inl ⟨σ', he, hi'⟩
  | n + 1, .letIn x e body, Γ, Γ', σ, h, hi => by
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
            match h : σ1.env x with
            | none => rfl
            | some _ => rw [h] at a; exact a.elim
          have hΓ : upd Γ1 x none = Γ1 := by
            funext y; by_cases e : y = x
            · subst e; simp [hx]
            · simp [upd_other _ _ e]
          have hbind := bind_sound (Γ := Γ1) (x := x) (τ := τ) (v := v) (by rw [hΓ]; exact hi1) henv hv
          rcases check_sound n body _ Γ2 _ hb hbind with ⟨σ2, he2, hi2⟩ | he2
          · obtain ⟨σ3, hf, hi3⟩ := drop_sound x hi2
            exact Or.inl ⟨_, by simp [exec, hev, he2, hf], hi3⟩
          · exact Or.inr (by simp [exec, hev, he2])
        · simp at h
    · simp at h
  | n + 1, .ifz x a b, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i hg
      split at h
      · rename_i Γa Γb ha hb
        simp at h; subst h
        have ax := hi.agree x
        rw [hg] at ax
        match hk : σ.env x, ax with
        | some (.int k), _ =>
          have weak : ∀ Γc, check Γ (if k = 0 then a else b) = some Γc →
              (Γc = Γa ∨ Γc = Γb) := by
            intro Γc hc; by_cases hk0 : k = 0 <;> simp [hk0] at hc <;> simp_all
          by_cases hk0 : k = 0
          · rcases check_sound n a Γ Γa σ ha hi with ⟨σ', he, hi'⟩ | he
            · refine Or.inl ⟨σ', by simp [exec, hk, hk0, he], inv_weaken hi' fun y => ?_⟩
              obtain ⟨sa, _⟩ := check_shape a Γ Γa ha y
              obtain ⟨sb, _⟩ := check_shape b Γ Γb hb y
              unfold Same at sa sb
              unfold Same join live
              cases hg1 : Γ y <;> cases hga : Γa y <;> cases hgb : Γb y <;> simp_all
              all_goals (rename_i p q; obtain ⟨_, _⟩ := p; obtain ⟨_, _⟩ := q; simp_all)
            · exact Or.inr (by simp [exec, hk, hk0, he])
          · rcases check_sound n b Γ Γb σ hb hi with ⟨σ', he, hi'⟩ | he
            · refine Or.inl ⟨σ', by simp [exec, hk, hk0, he], inv_weaken hi' fun y => ?_⟩
              obtain ⟨sa, _⟩ := check_shape a Γ Γa ha y
              obtain ⟨sb, _⟩ := check_shape b Γ Γb hb y
              unfold Same at sa sb
              unfold Same join live
              cases hg1 : Γ y <;> cases hga : Γa y <;> cases hgb : Γb y <;> simp_all
              all_goals (rename_i p q; obtain ⟨_, _⟩ := p; obtain ⟨_, _⟩ := q; simp_all)
            · exact Or.inr (by simp [exec, hk, hk0, he])
      · simp at h
    · simp at h
  | n + 1, .while x body, Γ, Γ', σ, h, hi => by
    unfold check at h
    split at h
    · rename_i hg
      split at h
      · rename_i Γ1 hb
        split at h
        · rename_i hkeep
          simp at h; subst h
          have ax := hi.agree x
          rw [hg] at ax
          match hk : σ.env x, ax with
          | some (.int k), _ =>
            by_cases hk0 : k = 0
            · exact Or.inl ⟨σ, by simp [exec, hk, hk0], hi⟩
            · rcases check_sound n body Γ Γ1 σ hb hi with ⟨σ1, he1, hi1⟩ | he1
              · -- the body keeps Γ: back at the loop head
                have hiΓ : Inv Γ σ1 := inv_weaken hi1 fun y => by
                  obtain ⟨sy, fy⟩ := check_shape body Γ Γ1 hb y
                  refine ⟨by unfold Same at sy ⊢; exact sy.symm, fun hl => ?_⟩
                  by_cases hm : y ∈ vars body
                  · have hk' := List.all_eq_true.mp hkeep y hm
                    revert hk' hl sy
                    cases h1 : Γ y <;> cases h2 : Γ1 y <;> simp [keeps, live, Same]
                    rename_i p q
                    obtain ⟨t, b⟩ := p
                    obtain ⟨t', b'⟩ := q
                    cases b <;> cases b' <;> simp [keeps]
                  · rw [fy hm]; exact hl
                have hloop : check Γ (.while x body) = some Γ := by
                  simp [check, hg, hb, hkeep]
                rcases check_sound n (.while x body) Γ Γ σ1 hloop hiΓ with ⟨σ2, he2, hi2⟩ | he2
                · exact Or.inl ⟨σ2, by simp [exec, hk, hk0, he1, he2], hi2⟩
                · exact Or.inr (by simp [exec, hk, hk0, he1, he2])
              · exact Or.inr (by simp [exec, hk, hk0, he1])
        · simp at h
      · simp at h
    · simp at h

end Honk.Control
