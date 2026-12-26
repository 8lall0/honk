/-
A5.4: what a function may do to its caller's memory. Running statements
from a state leaves every cell that no variable of that state owns as it
was, live or freed, and gives it to no variable and no result: a callee
frees only what it was given or made itself (`execs_frame`). A fact of
Core's semantics alone (no typing, no machine); the simulation of a call
(CoreSim.lean) uses it for the cells its caller keeps.
-/
import HonkProof.CoreSound

namespace Honk.Core

/-- cell c exists and no variable of s owns it -/
def Foreign (c : Nat) (s : St8) : Prop :=
  c < s.heap.length ∧ ∀ x v, (x, some v) ∈ s.env → c ∉ v.owned

/-- c is still foreign in s', and as live as in s -/
def Fr (c : Nat) (s s' : St8) : Prop := Foreign c s' ∧ s'.live c = s.live c

theorem Fr.trans {c s1 s2 s3} (h1 : Fr c s1 s2) (h2 : Fr c s2 s3) : Fr c s1 s3 := ⟨h2.1, h2.2.trans h1.2⟩

theorem slot_mem {s : St8} {x : Nat} {v : Val} (h : s.slot x = some (some v)) : (x, some v) ∈ s.env := by
  unfold St8.slot at h
  obtain ⟨p, hp, he⟩ := Option.map_eq_some_iff.mp h
  have h1 := List.mem_of_find?_eq_some hp
  have h2 := List.find?_some hp
  simp only [beq_iff_eq] at h2
  rw [← h2, ← he]; exact h1

theorem read_slot {s : St8} {x : Nat} {v : Val} (h : s.read x = some v) : s.slot x = some (some v) := by
  unfold St8.read at h
  split at h
  · rename_i w hs
    rw [hs]
    split at h <;> simp_all
  · cases h

theorem Foreign.of_slot {c s} (h : Foreign c s) {x v} (hs : s.slot x = some (some v)) : c ∉ v.owned := h.2 x v (slot_mem hs)
theorem Foreign.of_read {c s} (h : Foreign c s) {x v} (hs : s.read x = some v) : c ∉ v.owned := h.of_slot (read_slot hs)

theorem Foreign.setSlot {c s} (h : Foreign c s) (x : Nat) {ov : Option Val} (ho : ∀ v, ov = some v → c ∉ v.owned) :
    Fr c s (s.setSlot x ov) := by
  refine ⟨⟨h.1, fun y v hy => ?_⟩, rfl⟩
  simp only [St8.setSlot, List.mem_map] at hy
  obtain ⟨p, hp, he⟩ := hy
  split at he
  · cases he; exact ho v rfl
  · subst he; exact h.2 y v hp

theorem Foreign.bind {c s} (h : Foreign c s) (x : Nat) {v : Val} (ho : c ∉ v.owned) : Fr c s (s.bind x v) := by
  refine ⟨⟨h.1, fun y w hy => ?_⟩, rfl⟩
  simp only [St8.bind, List.mem_cons] at hy
  rcases hy with e | hy
  · cases e; exact ho
  · exact h.2 y w hy

/-- another state with the same variables, c's cell as live -/
theorem Foreign.heap {c s} (h : Foreign c s) {s' : St8} (he : s'.env = s.env) (hl : s.heap.length ≤ s'.heap.length)
    (hv : s'.live c = s.live c) : Fr c s s' :=
  ⟨⟨Nat.lt_of_lt_of_le h.1 hl, fun x v hx => h.2 x v (he ▸ hx)⟩, hv⟩

theorem Foreign.alloc {c s} (h : Foreign c s) (xs : List Int) : Fr c s (s.alloc xs).2 ∧ c ≠ (s.alloc xs).1 := by
  have := h.1
  refine ⟨h.heap rfl (by simp [St8.alloc]) ?_, by simp only [St8.alloc]; omega⟩
  simp only [St8.live, St8.cell, St8.alloc, List.getD_eq_getElem?_getD]
  rw [List.getElem?_append_left this]

theorem live_set (s : St8) (d c : Nat) (o : Option (List Int)) (h : d ≠ c) :
    ({ s with heap := s.heap.set d o } : St8).live c = s.live c := by
  simp [St8.live, St8.cell, List.getD_eq_getElem?_getD, List.getElem?_set_ne h]

theorem Foreign.free {c s} (h : Foreign c s) {d : Nat} {s' : St8} (hf : s.free d = some s') (hne : d ≠ c) :
    Fr c s s' ∧ s'.env = s.env ∧ s'.scopes = s.scopes := by
  unfold St8.free at hf
  split at hf
  · cases hf; exact ⟨h.heap rfl (by simp) (live_set s d c none hne), rfl, rfl⟩
  · cases hf

theorem Foreign.dropVal {c s} (h : Foreign c s) {v : Val} {s' : St8} (hf : s.dropVal v = some s') (hne : c ∉ v.owned) :
    Fr c s s' ∧ s'.env = s.env := by
  unfold St8.dropVal at hf
  revert hne hf h
  generalize v.owned = l
  induction l generalizing s with
  | nil => intro h hf _; cases hf; exact ⟨⟨h, rfl⟩, rfl⟩
  | cons d t ih =>
    intro h hf hne
    simp only [List.foldl_cons, Option.bind_some] at hf
    simp only [List.mem_cons, not_or] at hne
    cases hd : s.free d with
    | none =>
      exfalso; rw [hd] at hf; clear ih hne
      induction t with
      | nil => cases hf
      | cons a t iht => exact iht (by simpa using hf)
    | some s1 =>
      rw [hd] at hf
      obtain ⟨f1, e1, _⟩ := h.free hd (fun e => hne.1 e.symm)
      obtain ⟨f2, e2⟩ := ih f1.1 hf hne.2
      exact ⟨f1.trans f2, e2.trans e1⟩

theorem pick2_owned {sec : Bool} {a b : Option Nat} {c : Nat} (h : pick2 sec a b = some c) : c ∈ (Val.p a b).owned := by
  cases sec <;> simp only [pick2, if_true, if_false, Bool.false_eq_true] at h <;> subst h <;> simp [Val.owned]

/-- a field emptied or replaced: the other one's cell, and the new one -/
theorem setP2_owned {sec : Bool} {a b v : Option Nat} {c : Nat} (h : c ∈ (setP2 sec a b v).owned) :
    c ∈ (Val.p a b).owned ∨ v = some c := by
  cases sec <;> simp [setP2, Val.owned] at h ⊢ <;> rcases h with h | h <;> simp [h]

/-- expressions -/
theorem eval_frame {c : Nat} : ∀ (e : Ex) {s s' : St8} {v : Val}, Foreign c s → eval s e = some (v, s') →
    Fr c s s' ∧ c ∉ v.owned := by
  intro e
  induction e with
  | lit n => intro s s' v h he; cases he; exact ⟨⟨h, rfl⟩, by simp [Val.owned]⟩
  | mkM => intro s s' v h he; cases he; exact ⟨⟨h, rfl⟩, by simp [Val.owned]⟩
  | mkN => intro s s' v h he; cases he; exact ⟨⟨h, rfl⟩, by simp [Val.owned]⟩
  | var x =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    have := h.of_read hr
    split at he <;> cases he <;>
      first | exact ⟨h.setSlot x (fun _ e => by cases e), this⟩ | exact ⟨⟨h, rfl⟩, this⟩
  | fld x =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    have := h.of_read hr
    split at he <;> cases he
    exact ⟨h.setSlot x (fun v e => by cases e; simp [Val.owned]), by simpa [Val.owned] using this⟩
  | fldP x sec =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    have := h.of_read hr
    split at he
    · split at he
      · rename_i d hd
        cases he
        refine ⟨h.setSlot x (fun v e hc => ?_), fun hc => ?_⟩
        · cases e
          rcases setP2_owned hc with hc | hc
          · exact this hc
          · cases hc
        · simp only [Val.owned, List.mem_singleton] at hc; subst hc; exact this (pick2_owned hd)
      · cases he
    · cases he
  | mkP x y =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    have o1 := h.of_read hr
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨u, hu, he⟩ := he
      have f1 := h.setSlot x (ov := none) (fun _ e => by cases e)
      have o2 := f1.1.of_read hu
      split at he <;> cases he
      refine ⟨f1.trans (f1.1.setSlot y (fun _ e => by cases e)), ?_⟩
      simp only [Val.owned, List.mem_singleton] at o1 o2
      simp [Val.owned, o1, o2]
    · cases he
  | mkW x =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    have := h.of_read hr
    split at he <;> cases he
    exact ⟨h.setSlot x (fun v e => by cases e), by simpa [Val.owned] using this⟩
  | mkS x | mkF x =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    have := h.of_read hr
    split at he <;> cases he
    exact ⟨h.setSlot x (fun v e => by cases e), by simpa [Val.owned] using this⟩
  | len x =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, _, _, he⟩ := he
    cases he
    exact ⟨⟨h, rfl⟩, by simp [Val.owned]⟩
  | clone x =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, xs, _, he⟩ := he
    cases he
    obtain ⟨f, hne⟩ := h.alloc xs
    exact ⟨f, by simpa [Val.owned] using hne⟩
  | inner x =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, _, he⟩ := he
    split at he <;> cases he
    exact ⟨⟨h, rfl⟩, by simp [Val.owned]⟩
  | add a b iha ihb =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨⟨va, s1⟩, ha, ⟨vb, s2⟩, hb, he⟩ := he
    obtain ⟨f1, _⟩ := iha h ha
    obtain ⟨f2, _⟩ := ihb f1.1 hb
    split at he <;> cases he
    exact ⟨f1.trans f2, by simp [Val.owned]⟩
  | grow x n ih =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, d, _, ⟨vn, s1⟩, hn, xs, hxs, he⟩ := he
    obtain ⟨f1, _⟩ := ih h hn
    split at he <;> cases he
    refine ⟨f1.trans (f1.1.heap rfl (by simp) ?_), by simp [Val.owned]⟩
    by_cases e : d = c
    · subst e
      have : d < s1.heap.length := f1.1.1
      simp only [St8.live, hxs]
      simp [St8.cell, List.getD_eq_getElem?_getD, List.getElem?_set_self this]
    · exact live_set s1 d c _ e
  | cpy x mv =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    have := h.of_read hr
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, he⟩ := he
      split at he <;> cases he
      · exact ⟨h.setSlot x (fun v e => by cases e), by simpa [Val.owned] using this⟩
      · obtain ⟨f, hne⟩ := h.alloc xs
        exact ⟨f, by simpa [Val.owned] using hne⟩
    · cases he
  | slen x =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, he⟩ := he; cases he
      exact ⟨⟨h, rfl⟩, by simp [Val.owned]⟩
    · cases he
  | cat x y =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, ys, _, he⟩ := he; cases he
      obtain ⟨f, hne⟩ := h.alloc (xs ++ ys)
      exact ⟨f, by simpa [Val.owned] using hne⟩
    · cases he
  | callF x e ih =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨⟨vn, s1⟩, hn, xs, _, he⟩ := he
      split at he <;> cases he
      exact ⟨(ih h hn).1, by simp [Val.owned]⟩
    · cases he
  | take e ih =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨⟨w, s1⟩, h1, he⟩ := he
    obtain ⟨f1, hw⟩ := ih h h1
    split at he
    · rename_i d hq
      have hq : w = .sl d := hq
      subst hq
      simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, s2, hf, he⟩ := he
      cases he
      exact ⟨f1.trans (f1.1.free hf (fun e => hw (by simp [Val.owned, e]))).1, by simp [Val.owned]⟩
    · cases he
  | mk n ih | mkStr n ih =>
    intro s s' v h he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨⟨w, s1⟩, h1, he⟩ := he
    obtain ⟨f1, _⟩ := ih h h1
    split at he <;> cases he
    obtain ⟨f, hne⟩ := f1.1.alloc [_]
    exact ⟨f1.trans f, by simpa [Val.owned] using hne⟩

theorem argVals_frame {c : Nat} : ∀ (as : List Arg) {s s' : St8} {vs : List Val}, Foreign c s →
    argVals s as = some (vs, s') → Fr c s s' ∧ ∀ v ∈ vs, c ∉ v.owned
  | [], s, s', vs, h, he => by cases he; exact ⟨⟨h, rfl⟩, by simp⟩
  | a :: as, s, s', vs, h, he => by
    simp only [argVals, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨⟨v, s1⟩, h1, ⟨ws, s2⟩, h2, he⟩ := he
    cases he
    have f1 : Fr c s s1 ∧ c ∉ v.owned := by
      cases a with
      | rd x | mt x _ =>
        simp only [argVal, Option.bind_eq_bind, Option.bind_eq_some_iff] at h1
        obtain ⟨_, _, _, _, h1⟩ := h1; cases h1
        exact ⟨⟨h, rfl⟩, by simp [Val.owned]⟩
      | own x | str x _ => exact eval_frame _ h h1
      | int x => exact eval_frame _ h h1
      | lit n => cases h1; exact ⟨⟨h, rfl⟩, by simp [Val.owned]⟩
      | ml x w ys => simp only [argVal] at h1; split at h1 <;> cases h1; exact ⟨⟨h, rfl⟩, by simp [Val.owned]⟩
    obtain ⟨f2, hv⟩ := argVals_frame as f1.1.1 h2
    exact ⟨f1.1.trans f2, by simpa using ⟨f1.2, hv⟩⟩

theorem endScope_frame {c s s'} (h : Foreign c s) (he : s.endScope = some s') : Fr c s s' := by
  unfold St8.endScope at he
  split at he
  · cases he; exact ⟨h, rfl⟩
  · rename_i xs rest _
    simp only at he
    obtain ⟨t, ht, he⟩ := Option.map_eq_some_iff.mp he
    have key : ∀ (l : List Nat) (a : Option St8) (t : St8),
        l.foldl (fun acc x => acc.bind fun t =>
          match t.slot x with
          | some (some v) => t.dropVal v
          | _ => some t) a = some t →
        ∃ a0, a = some a0 ∧ (Foreign c a0 → Fr c a0 t) := by
      intro l
      induction l with
      | nil => intro a t ht; exact ⟨t, ht, fun h => ⟨h, rfl⟩⟩
      | cons x l ih =>
        intro a t ht
        simp only [List.foldl_cons] at ht
        obtain ⟨a1, h1, f1⟩ := ih _ t ht
        obtain ⟨a0, h0, h1⟩ := Option.bind_eq_some_iff.mp h1
        refine ⟨a0, h0, fun hf => ?_⟩
        split at h1
        · rename_i v hs
          have := (hf.dropVal h1 (hf.of_slot hs)).1
          exact this.trans (f1 this.1)
        · cases h1; exact f1 hf
    obtain ⟨a0, h0, f⟩ := key xs _ t ht
    cases h0
    have f1 := f ⟨h.1, h.2⟩
    subst he
    exact ⟨⟨f1.1.1, fun x v hx => f1.1.2 x v (List.mem_filter.mp hx).1⟩, f1.2⟩

theorem endAll_frame {c : Nat} : ∀ (n : Nat) {s s' : St8}, Foreign c s → s.endAll n = some s' → Fr c s s'
  | 0, s, s', h, he => by cases he; exact ⟨h, rfl⟩
  | n + 1, s, s', h, he => by
    simp only [St8.endAll] at he
    obtain ⟨s1, h1, h2⟩ := Option.bind_eq_some_iff.mp he
    have f1 := endScope_frame h h1
    exact f1.trans (endAll_frame n f1.1 h2)

/-- what running from s gives: c as it was, in no result -/
def FrOut (c : Nat) (s : St8) : Out → Prop
  | .ok s' | .brk _ s' | .cont _ s' => Fr c s s'
  | .ret v s' => Fr c s s' ∧ c ∉ v.owned
  | _ => True

theorem FrOut.trans {c s s1} (h : Fr c s s1) {o : Out} (h2 : FrOut c s1 o) : FrOut c s o := by
  cases o <;> simp only [FrOut] at h2 ⊢ <;>
    first | exact h.trans h2 | exact ⟨h.trans h2.1, h2.2⟩

theorem FrOut.close {c s} {o : Out} (h : FrOut c s o) : FrOut c s o.close := by
  cases o with
  | ok s1 | brk _ s1 | cont _ s1 =>
    simp only [Out.close]
    cases he : s1.endScope with
    | none => trivial
    | some s2 => exact Fr.trans h (endScope_frame h.1 he)
  | _ => exact h

theorem Foreign.scopes {c s} (h : Foreign c s) (ss : List (List Nat)) : Fr c s { s with scopes := ss } := ⟨⟨h.1, h.2⟩, rfl⟩

theorem enter_frame {c : Nat} {vs : List Val} {heap : List (Option (List Int))} {lent : List (Nat × Nat)} (hc : c < heap.length)
    (hv : ∀ v ∈ vs, c ∉ v.owned) : Foreign c (enter vs heap lent) ∧ (enter vs heap lent).heap = heap := by
  unfold enter
  have key : ∀ (l : List (Nat × Val)) (s : St8), Foreign c s → (∀ iv ∈ l, c ∉ iv.2.owned) →
      Foreign c (l.foldl (fun acc (iv : Nat × Val) => acc.bind iv.1 iv.2) s) ∧
      (l.foldl (fun acc (iv : Nat × Val) => acc.bind iv.1 iv.2) s).heap = s.heap := by
    intro l
    induction l with
    | nil => intro s h _; exact ⟨h, rfl⟩
    | cons iv l ih =>
      intro s h hl
      obtain ⟨a, b⟩ := ih _ (h.bind iv.1 (hl iv (by simp))).1 (fun iv' h' => hl iv' (by simp [h']))
      exact ⟨a, b⟩
  exact key _ _ ⟨hc, by simp⟩ (fun iv hiv => hv _ (List.of_mem_zip (a := iv.1) (b := iv.2) hiv).2)

theorem dropOld_frame {c s s'} (h : Foreign c s) {x : Nat} {old : Option Val}
    (he : (match old with | some ov => s.dropVal ov | none => some s) = some s') (hs : s.slot x = some old) : Fr c s s' := by
  cases old with
  | none => cases he; exact ⟨h, rfl⟩
  | some ov => exact (h.dropVal he (h.of_slot hs)).1

/-- a map's slice dropped, another put there -/
theorem mput_frame {c s s'} (h : Foreign c s) {x : Nat} {n : Int} {o : Option Nat} (ho : ∀ d, o = some d → c ≠ d)
    (he : s.mput x n o = some s') : Fr c s s' := by
  unfold St8.mput at he
  split at he
  · rename_i kv hs
    have hc := h.of_slot hs
    simp only [Val.owned] at hc
    obtain ⟨s1, h1, rfl⟩ := Option.map_eq_some_iff.mp he
    have sub : ∀ (q : Int × Nat → Bool), c ∉ (kv.filter q).map (·.2) := fun q hm => by
      obtain ⟨e, he, rfl⟩ := List.mem_map.mp hm
      exact hc (List.mem_map.mpr ⟨e, (List.mem_filter.mp he).1, rfl⟩)
    have f1 := (h.dropVal h1 (sub _)).1
    refine f1.trans (f1.1.setSlot x (fun w e hw => ?_))
    cases e
    simp only [Val.owned, List.map_append, List.mem_append] at hw
    rcases hw with hw | hw
    · cases o with
      | none => simp at hw
      | some d => simp at hw; exact ho d rfl hw
    · exact sub _ hw
  · cases he

theorem giveBack_frame {c : Nat} {s s' : St8} {args vs sto} (h : Foreign c s) (he : s.giveBack args vs sto = some s') : Fr c s s' := by
  unfold St8.giveBack at he
  split at he
  · cases he; exact ⟨h, rfl⟩
  · split at he
    · cases he; exact h.setSlot _ (fun v e => by cases e; simp [Val.owned])
    · cases he

/-- one statement, from the statements it runs at smaller fuels -/
theorem exec_frame {fs : List Fn} {c fuel : Nat}
    (ihs : ∀ n, n < fuel → ∀ body s, Foreign c s → FrOut c s (execs fs n s body))
    (ihx : ∀ n, n < fuel → ∀ st s, Foreign c s → FrOut c s (exec fs n s st)) :
    ∀ st s, Foreign c s → FrOut c s (exec fs fuel s st) := by
  intro st s h
  cases st with
  | let_ x t b e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p => obtain ⟨f, hv⟩ := eval_frame e h he; exact f.trans (f.1.bind x hv)
  | set x e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p =>
      obtain ⟨v, s1⟩ := p
      obtain ⟨f, hv⟩ := eval_frame e h he
      simp only
      cases hs : s1.slot x with
      | none => trivial
      | some old =>
        simp only
        split
        · rename_i s3 h3
          have f3 := dropOld_frame f.1 h3 hs
          exact f.trans (f3.trans (f3.1.setSlot x (fun w e => by cases e; exact hv)))
        · trivial
  | letB x y fld =>
    unfold exec
    split
    · exact h.bind x (by simp [Val.owned])
    · split
      · exact h.bind x (by simp [Val.owned])
      · trivial
    · trivial
  | setF x e =>
    simp only [exec]
    split
    · rename_i d s1 he
      obtain ⟨f, hv⟩ := eval_frame e h he
      split
      · rename_i old hs
        split
        · rename_i s3 h3
          have f3 : Fr c s1 s3 := by
            cases old with
            | none => cases h3; exact ⟨f.1, rfl⟩
            | some oc => exact (f.1.free h3 (fun e => f.1.of_slot hs (by simp [Val.owned, e]))).1
          exact f.trans (f3.trans (f3.1.setSlot x (fun w e => by cases e; simpa [Val.owned] using hv)))
        · trivial
      · trivial
    · trivial
  | letBP x y sec =>
    simp only [exec]
    split
    · split
      · exact h.bind x (by simp [Val.owned])
      · trivial
    · trivial
  | setP x sec e =>
    simp only [exec]
    split
    · rename_i d s1 he
      obtain ⟨f, hv⟩ := eval_frame e h he
      split
      · rename_i a b hs
        split
        · rename_i s3 h3
          have ho := f.1.of_slot hs
          have f3 : Fr c s1 s3 := by
            cases hp : pick2 sec a b with
            | none => rw [hp] at h3; cases h3; exact ⟨f.1, rfl⟩
            | some oc => rw [hp] at h3; exact (f.1.free h3 (fun e => ho (e ▸ pick2_owned hp))).1
          refine f.trans (f3.trans (f3.1.setSlot x (fun w e hc => ?_)))
          cases e
          rcases setP2_owned hc with hc | hc
          · exact ho hc
          · cases hc; exact hv (by simp [Val.owned])
        · trivial
      · trivial
    · trivial
  | letPick r ok x =>
    simp only [exec]
    split
    · rename_i d _
      have f := h.bind r (v := .ref d) (by simp [Val.owned])
      exact f.trans (f.1.bind ok (by simp [Val.owned]))
    · trivial
  | tupPick y ok x =>
    simp only [exec]
    split
    · rename_i d hr
      have hd := h.of_read hr
      have f := h.setSlot ok (ov := some (.i 1)) (fun v e => by cases e; simp [Val.owned])
      split
      · rename_i old hs
        split
        · rename_i s3 h3
          have f3 := dropOld_frame f.1 h3 hs
          exact f.trans (f3.trans (f3.1.setSlot y (fun w e => by cases e; simpa [Val.owned] using hd)))
        · trivial
      · trivial
    · trivial
  | mset x n y =>
    simp only [exec]
    split
    · rename_i d s1 _ he
      obtain ⟨f, hv⟩ := eval_frame _ h he
      split
      · rename_i s2 h2
        exact f.trans (mput_frame f.1 (fun d e hc => by cases e; exact hv (by simp [Val.owned, hc])) h2)
      · trivial
    · trivial
  | letAp r n b e =>
    simp only [exec]
    split
    · rename_i v s1 he
      obtain ⟨f, _⟩ := eval_frame e h he
      have f0 : Fr c s1 (({ s1 with scopes := [] :: s1.scopes } : St8).bind n (.i v)) :=
        Foreign.bind (s := { s1 with scopes := [] :: s1.scopes }) ⟨f.1.1, f.1.2⟩ n (by simp [Val.owned])
      split
      · rename_i w s2 hb
        obtain ⟨f2, _⟩ := eval_frame b f0.1 hb
        split
        · rename_i s3 h3
          have f3 := endScope_frame f2.1 h3
          exact f.trans (f0.trans (f2.trans (f3.trans (f3.1.bind r (by simp [Val.owned])))))
        · trivial
      · trivial
    · trivial
  | mdel x n =>
    simp only [exec]
    split
    · split
      · rename_i s2 h2; exact mput_frame h (fun d e => by cases e) h2
      · trivial
    · trivial
  | letR x => simp only [exec]; exact h.bind x (by simp [Val.owned])
  | putR nw x y fld =>
    have own : ∀ ps, ∀ v, some (Val.rl ps) = some v → c ∉ v.owned := fun ps v e => by cases e; simp [Val.owned]
    simp only [exec]
    split
    · trivial
    · split
      · have := h.bind x (v := .rl []) (by simp [Val.owned])
        exact this.trans (this.1.setSlot x (own _))
      · split
        · have := h.setSlot x (own [])
          exact this.trans (this.1.setSlot x (own _))
        · trivial
  | sizeR n x =>
    simp only [exec]
    split
    · split
      · exact h.bind n (by simp [Val.owned])
      · trivial
    · trivial
  | push x y fld =>
    simp only [exec]
    split
    · exact h.setSlot x (fun v e => by cases e; simp [Val.owned])
    · trivial
  | tot n x cs =>
    simp only [exec]
    split
    · split
      · exact h.bind n (by simp [Val.owned])
      · trivial
    · trivial
  | clr x =>
    simp only [exec]
    split
    · exact h.setSlot x (fun v e => by cases e; simp [Val.owned])
    · trivial
  | pushP i y ps => simp only [exec]; split; exact ⟨h, rfl⟩; trivial
  | totP n i => simp only [exec]; split; exact h.bind n (by simp [Val.owned]); trivial
  | mgetc a ok x n =>
    simp only [exec]
    split
    · obtain ⟨f, hne⟩ := h.alloc _
      have f2 := f.1.bind a (v := .sl _) (by simpa [Val.owned] using hne)
      exact f.trans (f2.trans (f2.1.bind ok (by simp [Val.owned])))
    · trivial
  | expr e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p =>
      obtain ⟨f, hv⟩ := eval_frame e h he
      simp only
      cases hd : p.2.dropVal p.1 with
      | none => trivial
      | some s2 => exact f.trans (f.1.dropVal hd hv).1
  | ret e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p =>
      obtain ⟨f, hv⟩ := eval_frame e h he
      simp only
      cases hd : p.2.endAll p.2.scopes.length with
      | none => trivial
      | some s2 => exact ⟨f.trans (endAll_frame _ f.1 hd), hv⟩
  | brk l => simp only [exec]; exact ⟨h, rfl⟩
  | cont l => simp only [exec]; exact ⟨h, rfl⟩
  | call x t g args =>
    simp only [exec]
    split
    · rename_i f vs s1 _ ha
      obtain ⟨f1, hv⟩ := argVals_frame args h ha
      cases fuel with
      | zero => trivial
      | succ n =>
        simp only
        split
        · trivial
        rename_i lent _
        obtain ⟨fe, hh⟩ := enter_frame (lent := lent) f1.1.1 hv
        have hb := ihs n (Nat.lt_succ_self n) f.body _ fe
        cases hx : execs fs n (enter vs s1.heap lent) f.body with
        | ret v s2 =>
          rw [hx] at hb
          have f2 : Fr c s1 { s1 with heap := s2.heap } :=
            ⟨⟨hb.1.1.1, f1.1.2⟩, by
              have := hb.1.2
              simp only [St8.live, St8.cell, hh] at this ⊢; exact this⟩
          simp only
          split
          · rename_i s3 hg
            have f3 := giveBack_frame f2.1 hg
            exact f1.trans (f2.trans (f3.trans (f3.1.bind x hb.2)))
          · trivial
        | _ => trivial
    · trivial
  | mat x r a b =>
    have go : ∀ s1 body, Fr c s s1 → FrOut c s (match fuel with
        | 0 => Out.stop
        | n + 1 => (execs fs n s1 body).close) := fun s1 body f1 => by
      cases fuel with
      | zero => trivial
      | succ n => exact FrOut.trans f1 (ihs n (Nat.lt_succ_self n) body s1 f1.1).close
    unfold exec
    split
    · have := go _ a (h.scopes ([] :: s.scopes)); cases fuel <;> exact this
    · rename_i d _
      have := go _ b ((h.scopes ([] :: s.scopes)).trans ((h.scopes ([] :: s.scopes)).1.bind r (v := .ref d) (by simp [Val.owned])))
      cases fuel <;> exact this
    · trivial
  | ite e a b =>
    simp only [exec]
    split
    · rename_i k s1 he
      obtain ⟨f, _⟩ := eval_frame e h he
      cases fuel with
      | zero => trivial
      | succ n =>
        have hb := (FrOut.trans (f.trans (f.1.scopes ([] :: s1.scopes)))
          (ihs n (Nat.lt_succ_self n) (if k > 0 then a else b) _ (f.1.scopes ([] :: s1.scopes)).1)).close
        simp only
        generalize execs fs n _ _ = o at hb ⊢
        cases o <;> exact hb
    · trivial
    · trivial
  | loop lab e body =>
    cases fuel with
    | zero => simp only [exec]; trivial
    | succ n =>
      simp only [exec]
      split
      · rename_i k s1 he
        obtain ⟨f, _⟩ := eval_frame e h he
        split
        · have hb := FrOut.trans (f.trans (f.1.scopes ([] :: s1.scopes)))
            (ihs n (Nat.lt_succ_self n) body _ (f.1.scopes ([] :: s1.scopes)).1)
          have again : ∀ s3, Fr c s s3 → FrOut c s (exec fs n s3 (.loop lab e body)) := fun s3 f3 =>
            FrOut.trans f3 (ihx n (Nat.lt_succ_self n) _ s3 f3.1)
          cases hx : execs fs n { s1 with scopes := [] :: s1.scopes } body with
          | ok s2 =>
            rw [hx] at hb
            simp only
            cases hd : s2.endScope with
            | none => trivial
            | some s3 => exact again s3 (Fr.trans hb (endScope_frame hb.1 hd))
          | cont l s2 =>
            rw [hx] at hb
            simp only
            cases hd : s2.endScope with
            | none => trivial
            | some s3 =>
              have f3 := Fr.trans hb (endScope_frame hb.1 hd)
              simp only; split
              · exact again s3 f3
              · exact f3
          | brk l s2 =>
            rw [hx] at hb
            simp only
            cases hd : s2.endScope with
            | none => trivial
            | some s3 =>
              have f3 := Fr.trans hb (endScope_frame hb.1 hd)
              simp only; split <;> exact f3
          | ret v s2 => rw [hx] at hb; exact hb
          | _ => trivial
        · exact f
      · trivial
      · trivial

/-- statements: a cell no variable owns stays as it is, and is given to
no variable and no result -/
theorem frame (fs : List Fn) (c : Nat) : ∀ fuel, ∀ n, n ≤ fuel →
    (∀ body s, Foreign c s → FrOut c s (execs fs n s body)) ∧ (∀ st s, Foreign c s → FrOut c s (exec fs n s st)) := by
  intro fuel
  induction fuel with
  | zero =>
    intro n hn
    have : n = 0 := by omega
    subst this
    refine ⟨fun body s h => ?_, exec_frame (fun _ h => absurd h (by omega)) (fun _ h => absurd h (by omega))⟩
    cases body with
    | nil => simp only [execs]; exact ⟨h, rfl⟩
    | cons st rest => simp only [execs]; trivial
  | succ f ihf =>
    intro n hn
    refine ⟨fun body s h => ?_, exec_frame (fun j hj => (ihf j (by omega)).1) (fun j hj => (ihf j (by omega)).2)⟩
    cases body with
    | nil => simp only [execs]; exact ⟨h, rfl⟩
    | cons st rest =>
      cases n with
      | zero => simp only [execs]; trivial
      | succ j =>
        have h1 := (ihf j (by omega)).2 st s h
        simp only [execs]
        cases hx : exec fs j s st with
        | ok s1 => rw [hx] at h1; exact FrOut.trans h1 ((ihf j (by omega)).1 rest s1 h1.1)
        | _ => rw [hx] at h1; exact h1

theorem execs_frame (fs : List Fn) (c fuel : Nat) (body : List St) (s : St8) (h : Foreign c s) :
    FrOut c s (execs fs fuel s body) := (frame fs c fuel fuel (Nat.le_refl _)).1 body s h

/-! ## What a step keeps

The heap only grows; what the function was called with stays; what it puts
in the lists lent is what its statements say, slices lent beside them. -/

/-- s' after a step from s -/
structure Kp (s s' : St8) : Prop where
  len : s.heap.length ≤ s'.heap.length
  prm : s'.prm = s.prm
  lent : s'.lent = s.lent
  sto : s'.sto = s.sto

theorem Kp.refl (s : St8) : Kp s s := ⟨Nat.le_refl _, rfl, rfl, rfl⟩
theorem Kp.trans {a b c : St8} (h1 : Kp a b) (h2 : Kp b c) : Kp a c :=
  ⟨Nat.le_trans h1.len h2.len, h2.prm.trans h1.prm, h2.lent.trans h1.lent, h2.sto.trans h1.sto⟩
theorem Kp.of {s s' : St8} (h : s'.heap = s.heap) (h1 : s'.prm = s.prm) (h2 : s'.lent = s.lent) (h3 : s'.sto = s.sto) : Kp s s' :=
  ⟨by rw [h]; exact Nat.le_refl _, h1, h2, h3⟩
theorem Kp.alloc (s : St8) (xs : List Int) : Kp s (s.alloc xs).2 := ⟨by simp [St8.alloc], rfl, rfl, rfl⟩


theorem free_kp {s s' : St8} {d : Nat} (h : s.free d = some s') : Kp s s' := by
  unfold St8.free at h; split at h <;> cases h; exact ⟨by simp, rfl, rfl, rfl⟩

theorem dropVal_kp {s s' : St8} {v : Val} (h : s.dropVal v = some s') : Kp s s' := by
  unfold St8.dropVal at h
  revert h
  generalize v.owned = l
  induction l generalizing s with
  | nil => intro h; cases h; exact Kp.of rfl rfl rfl rfl
  | cons d t ih =>
    intro h
    simp only [List.foldl_cons, Option.bind_some] at h
    cases hd : s.free d with
    | none =>
      exfalso; rw [hd] at h; clear ih
      induction t with
      | nil => cases h
      | cons a t iht => exact iht (by simpa using h)
    | some s1 => rw [hd] at h; exact Kp.trans (free_kp hd) (ih h)

theorem eval_kp : ∀ (e : Ex) {s s' : St8} {v : Val}, eval s e = some (v, s') → Kp s s' := by
  intro e
  induction e with
  | lit | mkN | mkM => intro s s' v he; cases he; exact Kp.of rfl rfl rfl rfl
  | var x | fld x | mkW x | mkS x | mkF x | inner x =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, he⟩ := he
    split at he <;> cases he <;> exact Kp.of rfl rfl rfl rfl
  | fldP x sec =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, he⟩ := he
    split at he
    · split at he <;> cases he; exact Kp.of rfl rfl rfl rfl
    · cases he
  | mkP x y =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨_, _, he⟩ := he
      split at he <;> cases he; exact Kp.of rfl rfl rfl rfl
    · cases he
  | len x =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, _, _, he⟩ := he; cases he; exact Kp.of rfl rfl rfl rfl
  | clone x =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, _, _, he⟩ := he; cases he; exact Kp.alloc _ _
  | add a b iha ihb =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, ha, _, hb, he⟩ := he
    split at he <;> cases he
    exact Kp.trans (iha ha) (ihb hb)
  | grow x n ih =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, _, hn, _, _, he⟩ := he
    split at he <;> cases he
    exact (ih hn).trans ⟨by simp, rfl, rfl, rfl⟩
  | cpy x mv =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, he⟩ := he
      split at he <;> cases he
      · exact Kp.of rfl rfl rfl rfl
      · exact Kp.alloc _ _
    · cases he
  | slen x =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, he⟩ := he; cases he; exact Kp.of rfl rfl rfl rfl
    · cases he
  | cat x y =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, ys, _, he⟩ := he; cases he; exact Kp.alloc _ _
    · cases he
  | callF x e ih =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨_, hn, _, _, he⟩ := he
      split at he <;> cases he
      exact ih hn
    · cases he
  | take e ih =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, h1, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨_, _, _, hf, he⟩ := he; cases he
      exact Kp.trans (ih h1) (free_kp hf)
    · cases he
  | mk n ih | mkStr n ih =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, h1, he⟩ := he
    split at he <;> cases he
    exact (ih h1).trans (Kp.alloc _ _)

theorem argVals_kp : ∀ (as : List Arg) {s s' : St8} {vs : List Val}, argVals s as = some (vs, s') →
    Kp s s'
  | [], _, _, _, he => by cases he; exact Kp.of rfl rfl rfl rfl
  | a :: as, s, s', vs, he => by
    simp only [argVals, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨⟨v, s1⟩, h1, ⟨ws, s2⟩, h2, he⟩ := he
    cases he
    refine Kp.trans ?_ (argVals_kp as h2)
    cases a with
    | rd x | mt x _ =>
      simp only [argVal, Option.bind_eq_bind, Option.bind_eq_some_iff] at h1
      obtain ⟨_, _, _, _, h1⟩ := h1; cases h1; exact Kp.of rfl rfl rfl rfl
    | own x | int x | str x _ => exact eval_kp _ h1
    | lit n => cases h1; exact Kp.of rfl rfl rfl rfl
    | ml x w ys => simp only [argVal] at h1; split at h1 <;> cases h1; exact .refl _

theorem endScope_kp {s s' : St8} (he : s.endScope = some s') : Kp s s' := by
  unfold St8.endScope at he
  split at he
  · cases he; exact Kp.of rfl rfl rfl rfl
  · rename_i xs rest _
    simp only at he
    obtain ⟨t, ht, he⟩ := Option.map_eq_some_iff.mp he
    subst he
    refine Kp.trans (b := t) ?_ (.of rfl rfl rfl rfl)
    have key : ∀ (l : List Nat) (a : Option St8), l.foldl (fun acc x => acc.bind fun t =>
          match t.slot x with
          | some (some v) => t.dropVal v
          | _ => some t) a = some t → ∃ a0, a = some a0 ∧ Kp a0 t := by
      intro l
      induction l with
      | nil => intro a ht; exact ⟨t, ht, Kp.of rfl rfl rfl rfl⟩
      | cons x l ih =>
        intro a ht
        simp only [List.foldl_cons] at ht
        obtain ⟨a1, h1, f1⟩ := ih _ ht
        obtain ⟨a0, h0, h1⟩ := Option.bind_eq_some_iff.mp h1
        refine ⟨a0, h0, ?_⟩
        split at h1
        · exact Kp.trans (dropVal_kp h1) f1
        · cases h1; exact f1
    obtain ⟨a0, h0, f⟩ := key xs _ ht
    cases h0; exact Kp.trans (b := { s with scopes := rest }) (.of rfl rfl rfl rfl) f

theorem endAll_kp : ∀ (n : Nat) {s s' : St8}, s.endAll n = some s' → Kp s s'
  | 0, _, _, he => by cases he; exact Kp.of rfl rfl rfl rfl
  | n + 1, s, s', he => by
    simp only [St8.endAll] at he
    obtain ⟨s1, h1, h2⟩ := Option.bind_eq_some_iff.mp he
    exact Kp.trans (endScope_kp h1) (endAll_kp n h2)

/-- ... and after statements that put S in the lists lent -/
structure KpS (s : St8) (S : List (Nat × Nat)) (s' : St8) : Prop where
  len : s.heap.length ≤ s'.heap.length
  prm : s'.prm = s.prm
  lent : s'.lent = s.lent
  sto : ∀ e ∈ s'.sto, e ∈ s.sto ∨ (e ∈ S ∧ (s.prmCell e.2).isSome = true)

theorem Kp.s {s s' : St8} (h : Kp s s') (S) : KpS s S s' := ⟨h.len, h.prm, h.lent, fun _ he => Or.inl (h.sto ▸ he)⟩
theorem prmCell_eq {s s' : St8} (h : s'.prm = s.prm) (y : Nat) : s'.prmCell y = s.prmCell y := by unfold St8.prmCell; rw [h]
theorem KpS.trans {a b c : St8} {S T : List (Nat × Nat)} (h1 : KpS a S b) (h2 : KpS b T c) (hs : ∀ e ∈ S, e ∈ T) : KpS a T c :=
  ⟨Nat.le_trans h1.len h2.len, h2.prm.trans h1.prm, h2.lent.trans h1.lent, fun e he => by
    rcases h2.sto e he with h | ⟨h, hc⟩
    · rcases h1.sto e h with h | ⟨h, hc⟩
      · exact Or.inl h
      · exact Or.inr ⟨hs e h, hc⟩
    · exact Or.inr ⟨h, by rw [← prmCell_eq h1.prm]; exact hc⟩⟩
theorem KpS.sub {a b : St8} {S T : List (Nat × Nat)} (h1 : KpS a S b) (hs : ∀ e ∈ S, e ∈ T) : KpS a T b :=
  h1.trans ((Kp.refl b).s T) hs

/-- an outcome after statements that put S -/
def LenOut (s : St8) (S : List (Nat × Nat)) : Out → Prop
  | .ok s' | .brk _ s' | .cont _ s' | .ret _ s' => KpS s S s'
  | _ => True

theorem LenOut.ok {s s1 S} (h : Kp s s1) : LenOut s S (.ok s1) := h.s S

theorem LenOut.mono {s s1 S T} (h : KpS s S s1) (hs : ∀ e ∈ S, e ∈ T) {o : Out} (h2 : LenOut s1 T o) : LenOut s T o := by
  cases o <;> simp only [LenOut] at h2 ⊢ <;> exact h.trans h2 hs

theorem LenOut.from {s s1 T} (h : Kp s s1) {o : Out} (h2 : LenOut s1 T o) : LenOut s T o :=
  LenOut.mono (h.s []) (fun _ h => by cases h) h2

theorem LenOut.sub {s S T} (hs : ∀ e ∈ S, e ∈ T) {o : Out} (h2 : LenOut s S o) : LenOut s T o := by
  cases o <;> simp only [LenOut] at h2 ⊢ <;> exact h2.sub hs

theorem LenOut.close {s S} {o : Out} (h : LenOut s S o) : LenOut s S o.close := by
  cases o with
  | ok s1 | brk _ s1 | cont _ s1 =>
    simp only [Out.close]
    cases he : s1.endScope with
    | none => trivial
    | some s2 => exact KpS.trans h ((endScope_kp he).s S) (fun _ h => h)
  | _ => exact h

theorem dropOld_kp {s s' : St8} {old : Option Val}
    (he : (match old with | some ov => s.dropVal ov | none => some s) = some s') : Kp s s' := by
  cases old with
  | none => cases he; exact Kp.of rfl rfl rfl rfl
  | some ov => exact dropVal_kp he

theorem enter_heap (vs : List Val) (heap : List (Option (List Int))) (lent : List (Nat × Nat)) : (enter vs heap lent).heap = heap := by
  unfold enter
  have key : ∀ (l : List (Nat × Val)) (s : St8),
      (l.foldl (fun acc (iv : Nat × Val) => acc.bind iv.1 iv.2) s).heap = s.heap := by
    intro l
    induction l with
    | nil => intro s; rfl
    | cons iv l ih => intro s; exact ih _
  exact key _ _

theorem mput_kp {s s' : St8} {x : Nat} {n : Int} {o : Option Nat} (he : s.mput x n o = some s') :
    Kp s s' := by
  unfold St8.mput at he
  split at he
  · obtain ⟨s1, h1, rfl⟩ := Option.map_eq_some_iff.mp he; exact (dropVal_kp h1).trans (.of rfl rfl rfl rfl)
  · cases he

theorem giveBack_kp {s s' : St8} {args vs sto} (he : s.giveBack args vs sto = some s') : Kp s s' := by
  unfold St8.giveBack at he
  split at he
  · cases he; exact .refl _
  · split at he
    · cases he; exact .of rfl rfl rfl rfl
    · cases he

theorem exec_len {fs : List Fn} {fuel : Nat}
    (ihs : ∀ n, n < fuel → ∀ body s, LenOut s (stoSts body) (execs fs n s body))
    (ihx : ∀ n, n < fuel → ∀ st s, LenOut s (stoSts [st]) (exec fs n s st)) :
    ∀ st s, LenOut s (stoSts [st]) (exec fs fuel s st) := by
  intro st s
  cases st with
  | let_ x t b e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p => obtain ⟨v, s'⟩ := p; exact LenOut.ok (.trans (eval_kp e he) (.of rfl rfl rfl rfl))
  | set x e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p =>
      simp only
      split
      · split
        · rename_i h3; have h3 := dropOld_kp h3; exact LenOut.ok ((eval_kp e he).trans (h3.trans (.of rfl rfl rfl rfl)))
        · trivial
      · trivial
  | letB x y fld =>
    unfold exec
    split
    · exact LenOut.ok (Kp.of rfl rfl rfl rfl)
    · split
      · exact LenOut.ok (Kp.of rfl rfl rfl rfl)
      · trivial
    · trivial
  | setF x e =>
    simp only [exec]
    split
    · rename_i d s1 he
      split
      · rename_i old hs
        split
        · rename_i s3 h3
          refine LenOut.ok (Kp.trans (eval_kp e he) ?_)
          cases old with
          | none => cases h3; exact Kp.of rfl rfl rfl rfl
          | some oc => exact (free_kp (s := s1) (d := oc) h3).trans (.of rfl rfl rfl rfl)
        · trivial
      · trivial
    · trivial
  | letBP x y sec =>
    simp only [exec]
    split
    · split
      · exact LenOut.ok (Kp.of rfl rfl rfl rfl)
      · trivial
    · trivial
  | setP x sec e =>
    simp only [exec]
    split
    · rename_i d s1 he
      split
      · rename_i a b hs
        split
        · rename_i s3 h3
          refine LenOut.ok (Kp.trans (eval_kp e he) ?_)
          cases hp : pick2 sec a b with
          | none => rw [hp] at h3; cases h3; exact Kp.of rfl rfl rfl rfl
          | some oc => rw [hp] at h3; exact (free_kp (s := s1) (d := oc) h3).trans (.of rfl rfl rfl rfl)
        · trivial
      · trivial
    · trivial
  | letPick r ok x =>
    simp only [exec]
    split
    · exact LenOut.ok (Kp.of rfl rfl rfl rfl)
    · trivial
  | tupPick y ok x =>
    simp only [exec]
    split
    · split
      · split
        · rename_i h3; exact LenOut.ok (Kp.trans (b := s.setSlot ok (some (.i 1))) (.of rfl rfl rfl rfl) ((dropOld_kp h3).trans (.of rfl rfl rfl rfl)))
        · trivial
      · trivial
    · trivial
  | mset x n y =>
    simp only [exec]
    split
    · rename_i he
      split
      · rename_i h2; exact LenOut.ok (Kp.trans (eval_kp _ he) (mput_kp h2))
      · trivial
    · trivial
  | letAp r n b e =>
    simp only [exec]
    split
    · rename_i v s1 he
      split
      · rename_i w s2 hb
        split
        · rename_i s3 h3
          have a1 := eval_kp e he; have a2 := eval_kp b hb; have a3 := endScope_kp h3
          exact LenOut.ok (a1.trans (.trans (b := St8.bind { s1 with scopes := [] :: s1.scopes } n (.i v)) (.of rfl rfl rfl rfl) (a2.trans (a3.trans (.of rfl rfl rfl rfl)))))
        · trivial
      · trivial
    · trivial
  | mdel x n =>
    simp only [exec]
    split
    · split
      · rename_i h2; exact LenOut.ok (mput_kp h2)
      · trivial
    · trivial
  | letR x => simp only [exec]; exact LenOut.ok (Kp.of rfl rfl rfl rfl)
  | putR nw x y fld => simp only [exec]; split; trivial; split; exact LenOut.ok (Kp.of rfl rfl rfl rfl); split; exact LenOut.ok (Kp.of rfl rfl rfl rfl); trivial
  | sizeR n x => simp only [exec]; split; split; exact LenOut.ok (Kp.of rfl rfl rfl rfl); trivial; trivial
  | push x y fld => simp only [exec]; split <;> first | exact LenOut.ok (Kp.of rfl rfl rfl rfl) | trivial
  | tot n x cs => simp only [exec]; split <;> (try split) <;> first | exact LenOut.ok (Kp.of rfl rfl rfl rfl) | trivial
  | clr x => simp only [exec]; split <;> first | exact LenOut.ok (Kp.of rfl rfl rfl rfl) | trivial
  | pushP i y ps =>
    simp only [exec]
    split
    · rename_i c hc
      refine ⟨Nat.le_refl _, rfl, rfl, fun e he => ?_⟩
      rcases List.mem_append.mp he with h | h
      · exact Or.inl h
      · simp only [List.mem_singleton] at h; subst h
        exact Or.inr ⟨by simp [stoSts], by rw [hc]; rfl⟩
    · trivial
  | totP n i => simp only [exec]; split <;> first | exact LenOut.ok (Kp.of rfl rfl rfl rfl) | trivial
  | mgetc a ok x n =>
    simp only [exec]
    split
    · exact LenOut.ok ⟨by simp [St8.alloc, St8.bind], rfl, rfl, rfl⟩
    · trivial
  | expr e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p =>
      simp only
      cases hd : p.2.dropVal p.1 with
      | none => trivial
      | some s2 => exact LenOut.ok (Kp.trans (eval_kp e he) (dropVal_kp hd))
  | ret e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p =>
      simp only
      cases hd : p.2.endAll p.2.scopes.length with
      | none => trivial
      | some s2 => exact Kp.s (Kp.trans (eval_kp e he) (endAll_kp _ hd)) _
  | brk l => simp only [exec]; exact (Kp.refl s).s _
  | cont l => simp only [exec]; exact (Kp.refl s).s _
  | call x t g args =>
    simp only [exec]
    split
    · rename_i f vs s1 _ ha
      cases fuel with
      | zero => trivial
      | succ n =>
        simp only
        split
        · trivial
        rename_i lent _
        have hb := ihs n (Nat.lt_succ_self n) f.body (enter vs s1.heap lent)
        cases hx : execs fs n (enter vs s1.heap lent) f.body with
        | ret v s2 =>
          rw [hx] at hb
          have hl := hb.len; rw [enter_heap] at hl
          simp only
          split
          · rename_i s3 hg
            have k2 : Kp s1 { s1 with heap := s2.heap } := ⟨hl, rfl, rfl, rfl⟩
            exact LenOut.ok ((argVals_kp args ha).trans (k2.trans ((giveBack_kp hg).trans (.of rfl rfl rfl rfl))))
          · trivial
        | _ => trivial
    · trivial
  | mat x r a b =>
    have ha : ∀ e ∈ stoSts a, e ∈ stoSts [.mat x r a b] := fun e h => by simp only [stoSts]; simp [h]
    have hb : ∀ e ∈ stoSts b, e ∈ stoSts [.mat x r a b] := fun e h => by simp only [stoSts]; simp [h]
    unfold exec
    split
    · cases fuel with
      | zero => trivial
      | succ n =>
        have : LenOut s _ _ := LenOut.from (s := s) (s1 := { s with scopes := [] :: s.scopes }) (.of rfl rfl rfl rfl)
          ((ihs n (Nat.lt_succ_self n) a _).sub ha).close
        exact this
    · rename_i d _
      cases fuel with
      | zero => trivial
      | succ n =>
        have : LenOut s _ _ := LenOut.from (s := s) (s1 := St8.bind { s with scopes := [] :: s.scopes } r (.ref d)) (.of rfl rfl rfl rfl)
          ((ihs n (Nat.lt_succ_self n) b _).sub hb).close
        exact this
    · trivial
  | ite e a b =>
    simp only [exec]
    split
    · rename_i k s1 he
      cases fuel with
      | zero => trivial
      | succ n =>
        have hs : ∀ e' ∈ stoSts (if k > 0 then a else b), e' ∈ stoSts [.ite e a b] := fun e' h => by
          simp only [stoSts]; split at h <;> simp [h]
        have hb := (LenOut.from (s1 := { s1 with scopes := [] :: s1.scopes }) ((eval_kp e he).trans (.of rfl rfl rfl rfl))
          ((ihs n (Nat.lt_succ_self n) (if k > 0 then a else b) { s1 with scopes := [] :: s1.scopes }).sub hs)).close
        simp only
        generalize execs fs n _ _ = o at hb ⊢
        cases o <;> exact hb
    · trivial
    · trivial
  | loop lab e body =>
    have hsub : ∀ e' ∈ stoSts body, e' ∈ stoSts [.loop lab e body] := fun e h => by simp only [stoSts]; simp [h]
    cases fuel with
    | zero => simp only [exec]; trivial
    | succ n =>
      simp only [exec]
      split
      · rename_i k s1 he
        split
        · have hb := LenOut.from (s1 := { s1 with scopes := [] :: s1.scopes }) ((eval_kp e he).trans (.of rfl rfl rfl rfl))
            ((ihs n (Nat.lt_succ_self n) body { s1 with scopes := [] :: s1.scopes }).sub hsub)
          cases hx : execs fs n { s1 with scopes := [] :: s1.scopes } body with
          | ok s2 =>
            rw [hx] at hb
            simp only
            cases hd : s2.endScope with
            | none => trivial
            | some s3 => exact LenOut.mono (KpS.trans hb ((endScope_kp hd).s _) (fun _ h => h)) (fun _ h => h) (ihx n (Nat.lt_succ_self n) _ s3)
          | cont l s2 =>
            rw [hx] at hb
            simp only
            cases hd : s2.endScope with
            | none => trivial
            | some s3 =>
              have f3 := KpS.trans hb ((endScope_kp hd).s _) (fun _ h => h)
              simp only; split
              · exact LenOut.mono f3 (fun _ h => h) (ihx n (Nat.lt_succ_self n) _ s3)
              · exact f3
          | brk l s2 =>
            rw [hx] at hb
            simp only
            cases hd : s2.endScope with
            | none => trivial
            | some s3 =>
              have f3 := KpS.trans hb ((endScope_kp hd).s _) (fun _ h => h)
              simp only; split <;> exact f3
          | ret v s2 => rw [hx] at hb; exact hb
          | _ => trivial
        · exact LenOut.ok (eval_kp e he)
      · trivial
      · trivial

theorem execs_len' (fs : List Fn) : ∀ fuel, ∀ n, n ≤ fuel →
    (∀ body s, LenOut s (stoSts body) (execs fs n s body)) ∧ (∀ st s, LenOut s (stoSts [st]) (exec fs n s st)) := by
  intro fuel
  induction fuel with
  | zero =>
    intro n hn
    have : n = 0 := by omega
    subst this
    refine ⟨fun body s => ?_, exec_len (fun _ h => absurd h (by omega)) (fun _ h => absurd h (by omega))⟩
    cases body with
    | nil => simp only [execs]; exact (Kp.refl _).s _
    | cons st rest => simp only [execs]; trivial
  | succ f ihf =>
    intro n hn
    refine ⟨fun body s => ?_, exec_len (fun j hj => (ihf j (by omega)).1) (fun j hj => (ihf j (by omega)).2)⟩
    cases body with
    | nil => simp only [execs]; exact (Kp.refl _).s _
    | cons st rest =>
      cases n with
      | zero => simp only [execs]; trivial
      | succ j =>
        have h1 := (ihf j (by omega)).2 st s
        have hc : ∀ e ∈ stoSts [st], e ∈ stoSts (st :: rest) := fun e h => by
          unfold stoSts at h ⊢; rw [show stoSts [] = [] by simp [stoSts], List.append_nil] at h; exact List.mem_append_left _ h
        simp only [execs]
        cases hx : exec fs j s st with
        | ok s1 =>
          rw [hx] at h1
          exact LenOut.mono (h1.sub hc) (fun _ h => h) (((ihf j (by omega)).1 rest s1).sub fun e h => by
            unfold stoSts; exact List.mem_append_right _ h)
        | ret v s1 | brk l s1 | cont l s1 => rw [hx] at h1; exact h1.sub hc
        | _ => trivial

theorem execs_len (fs : List Fn) (fuel : Nat) (body : List St) (s : St8) : LenOut s (stoSts body) (execs fs fuel s body) :=
  (execs_len' fs fuel fuel (Nat.le_refl _)).1 body s

/-! ## The lists a function is lent

What they point at is the caller's: no variable of the function owns it, so
no step frees it (`execs_frame`), and reading them never faults. -/

/-- all the lists lent point at is there, and is no variable's -/
structure Lent (S : List (Nat × Nat)) (s : St8) : Prop where
  lent : ∀ e ∈ s.lent, Foreign e.2 s ∧ s.live e.2 = true
  prm : ∀ c, .ref c ∈ s.prm → Foreign c s ∧ s.live c = true
  sto : ∀ e ∈ s.sto, (s.prmCell e.2).isSome = true
  /-- what the function may put in them (S) is lent to it too -/
  can : ∀ e ∈ S, (s.prmCell e.2).isSome = true

theorem Lent.step {S0 : List (Nat × Nat)} {s s' : St8} {S} (h : Lent S0 s) (hf : ∀ c, Foreign c s → Fr c s s') (hk : KpS s S s') : Lent S0 s' :=
  ⟨fun e he => by
      obtain ⟨a, b⟩ := h.lent e (hk.lent ▸ he); exact ⟨(hf _ a).1, (hf _ a).2.trans b⟩,
    fun c hc => by
      obtain ⟨a, b⟩ := h.prm c (hk.prm ▸ hc); exact ⟨(hf _ a).1, (hf _ a).2.trans b⟩,
    fun e he => by
      rw [prmCell_eq hk.prm]
      rcases hk.sto e he with h1 | h1
      · exact h.sto e h1
      · exact h1.2,
    fun e he => by rw [prmCell_eq hk.prm]; exact h.can e he⟩

theorem Lent.step0 {S0 : List (Nat × Nat)} {s s' : St8} (h : Lent S0 s) (hf : ∀ c, Foreign c s → Fr c s s') (hk : Kp s s') : Lent S0 s' :=
  h.step hf (hk.s [])

theorem lens_ok {s : St8} : ∀ cs : List (Option Nat), (∀ o ∈ cs, ∃ c, o = some c ∧ s.live c = true) → ∃ n, s.lens cs = some n
  | [], _ => ⟨0, rfl⟩
  | o :: cs, h => by
    obtain ⟨c, rfl, hc⟩ := h o List.mem_cons_self
    obtain ⟨xs, hx⟩ := Option.isSome_iff_exists.mp hc
    obtain ⟨r, hr⟩ := lens_ok cs fun o ho => h o (List.mem_cons_of_mem _ ho)
    exact ⟨xs.length + r, by simp [St8.lens, hx, hr]⟩

theorem prmCell_some {s : St8} {y c : Nat} (h : s.prmCell y = some c) : .ref c ∈ s.prm := by
  unfold St8.prmCell at h
  split at h
  · cases h; rename_i hy; exact List.mem_of_getElem? hy
  · cases h

theorem Lent.total {S0 : List (Nat × Nat)} {s : St8} (h : Lent S0 s) (i : Nat) : ∃ n, s.lentTotal i = some n := by
  refine lens_ok _ fun o ho => ?_
  rcases List.mem_append.mp ho with ho | ho
  · obtain ⟨e, he, rfl⟩ := List.mem_map.mp ho
    exact ⟨e.2, rfl, (h.lent e (List.mem_filter.mp he).1).2⟩
  · obtain ⟨e, he, rfl⟩ := List.mem_map.mp ho
    obtain ⟨c, hc⟩ := Option.isSome_iff_exists.mp (h.sto e (List.mem_filter.mp he).1)
    exact ⟨c, hc, (h.prm c (prmCell_some hc)).2⟩

theorem close_lost {o : Out} (h : o ≠ .lost) : o.close ≠ .lost := by
  cases o with
  | ok s | brk l s | cont l s => simp only [Out.close]; split <;> nofun
  | lost => exact absurd rfl h
  | _ => nofun

theorem Lent.eval {S0 : List (Nat × Nat)} {s s1 : St8} {e v} (h : Lent S0 s) (he : eval s e = some (v, s1)) (ss : List (List Nat)) : Lent S0 { s1 with scopes := ss } :=
  h.step0 (fun c hc => by
    have f := (eval_frame e hc he).1; exact f.trans (f.1.scopes ss)) ((eval_kp e he).trans (.of rfl rfl rfl rfl))

theorem Lent.endScope {S0 : List (Nat × Nat)} {s s1 : St8} (h : Lent S0 s) (he : s.endScope = some s1) : Lent S0 s1 :=
  h.step (S := []) (fun _ hc => endScope_frame hc he) ((endScope_kp he).s [])

theorem Lent.execs {S0 : List (Nat × Nat)} {fs n s s1 body} (h : Lent S0 s) (he : (execs fs n s body = .ok s1) ∨ ∃ l, execs fs n s body = .cont l s1) : Lent S0 s1 := by
  have hl := execs_len fs n body s
  refine h.step (S := stoSts body) (fun c hc => ?_) ?_
  · have := execs_frame fs c n body s hc
    rcases he with he | ⟨l, he⟩ <;> rw [he] at this <;> exact this
  · rcases he with he | ⟨l, he⟩ <;> rw [he] at hl <;> exact hl

theorem exec_lost {fs : List Fn} {S0 : List (Nat × Nat)} {fuel : Nat}
    (ihs : ∀ n, n < fuel → ∀ body s, (∀ e ∈ stoSts body, e ∈ S0) → Lent S0 s → execs fs n s body ≠ .lost)
    (ihx : ∀ n, n < fuel → ∀ st s, (∀ e ∈ stoSts [st], e ∈ S0) → Lent S0 s → exec fs n s st ≠ .lost) :
    ∀ st s, (∀ e ∈ stoSts [st], e ∈ S0) → Lent S0 s → exec fs fuel s st ≠ .lost := by
  intro st s hb0 h
  cases st with
  | totP n i =>
    obtain ⟨k, hk⟩ := h.total i
    simp [exec, hk]
  | pushP i y ps =>
    obtain ⟨c, hc⟩ := Option.isSome_iff_exists.mp (h.can _ (hb0 (i, y) (by simp [stoSts])))
    simp [exec, hc]
  | mat x r a b =>
    unfold exec
    split
    · cases fuel with
      | zero => nofun
      | succ n =>
        have := close_lost (ihs n (Nat.lt_succ_self n) a { s with scopes := [] :: s.scopes }
          (fun e h => hb0 e (by simp only [stoSts]; simp [h])) (h.step0 (fun c hc => hc.scopes _) (.of rfl rfl rfl rfl)))
        exact this
    · rename_i d _
      cases fuel with
      | zero => nofun
      | succ n =>
        have := close_lost (ihs n (Nat.lt_succ_self n) b (St8.bind { s with scopes := [] :: s.scopes } r (.ref d))
          (fun e h => hb0 e (by simp only [stoSts]; simp [h])) (h.step0 (fun c hc => (hc.scopes _).trans ((hc.scopes _).1.bind r (by simp [Val.owned]))) (.of rfl rfl rfl rfl)))
        exact this
    · nofun
  | ite e a b =>
    simp only [exec]
    split
    · rename_i k s1 he
      cases fuel with
      | zero => nofun
      | succ n =>
        have hb := close_lost (ihs n (Nat.lt_succ_self n) (if k > 0 then a else b) { s1 with scopes := [] :: s1.scopes }
          (fun e h => hb0 e (by simp only [stoSts]; split at h <;> simp [h])) (h.eval he _))
        simp only
        generalize execs fs n _ _ = o at hb ⊢
        cases o <;> exact hb
    · nofun
    · nofun
  | loop lab e body =>
    cases fuel with
    | zero => simp only [exec]; nofun
    | succ n =>
      simp only [exec]
      split
      · rename_i k s1 he
        have h1 := h.eval he ([] :: s1.scopes)
        split
        · have hb := ihs n (Nat.lt_succ_self n) body _ (fun e h => hb0 e (by simp only [stoSts]; simp [h])) h1
          cases hx : execs fs n { s1 with scopes := [] :: s1.scopes } body with
          | ok s2 =>
            simp only
            cases hd : s2.endScope with
            | none => nofun
            | some s3 => exact ihx n (Nat.lt_succ_self n) _ s3 hb0 ((h1.execs (Or.inl hx)).endScope hd)
          | cont l s2 =>
            simp only
            cases hd : s2.endScope with
            | none => nofun
            | some s3 =>
              simp only; split
              · exact ihx n (Nat.lt_succ_self n) _ s3 hb0 ((h1.execs (Or.inr ⟨l, hx⟩)).endScope hd)
              · nofun
          | brk l s2 =>
            simp only
            cases hd : s2.endScope with
            | none => nofun
            | some s3 => simp only; split <;> nofun
          | lost => exact absurd hx hb
          | _ => nofun
        · nofun
      · nofun
      · nofun
  | _ => unfold exec; intro hc; (repeat' (first | split at hc | (dsimp only at hc; split at hc))) <;> cases hc

/-- a function whose lists point at the caller's slices never finds one gone -/
theorem execs_lost (fs : List Fn) (S0 : List (Nat × Nat)) : ∀ fuel, ∀ n, n ≤ fuel →
    (∀ body s, (∀ e ∈ stoSts body, e ∈ S0) → Lent S0 s → execs fs n s body ≠ .lost) ∧ (∀ st s, (∀ e ∈ stoSts [st], e ∈ S0) → Lent S0 s → exec fs n s st ≠ .lost) := by
  intro fuel
  induction fuel with
  | zero =>
    intro n hn
    have : n = 0 := by omega
    subst this
    refine ⟨fun body s _ _ => ?_, exec_lost (fun _ h => absurd h (by omega)) (fun _ h => absurd h (by omega))⟩
    cases body <;> simp only [execs] <;> nofun
  | succ f ihf =>
    intro n hn
    refine ⟨fun body s hb h => ?_, exec_lost (fun j hj => (ihf j (by omega)).1) (fun j hj => (ihf j (by omega)).2)⟩
    cases body with
    | nil => simp only [execs]; nofun
    | cons st rest =>
      cases n with
      | zero => simp only [execs]; nofun
      | succ j =>
        have hc : ∀ e ∈ stoSts [st], e ∈ stoSts (st :: rest) := fun e h => by
          unfold stoSts at h ⊢; rw [show stoSts [] = [] by simp [stoSts], List.append_nil] at h; exact List.mem_append_left _ h
        have h1 := (ihf j (by omega)).2 st s (fun e he => hb e (hc e he)) h
        simp only [execs]
        cases hx : exec fs j s st with
        | ok s1 =>
          refine (ihf j (by omega)).1 rest s1 (fun e he => hb e (by unfold stoSts; exact List.mem_append_right _ he)) (h.step (S := stoSts [st]) (fun c hc => ?_) ?_)
          · have := (frame fs c j j (Nat.le_refl _)).2 st s hc; rw [hx] at this; exact this
          · have := (execs_len' fs j j (Nat.le_refl _)).2 st s; rw [hx] at this; exact this
        | lost => exact absurd hx h1
        | _ => nofun

theorem enter_keeps (vs : List Val) (heap : List (Option (List Int))) (lent : List (Nat × Nat)) :
    (enter vs heap lent).prm = vs ∧ (enter vs heap lent).lent = lent ∧ (enter vs heap lent).sto = [] := by
  have key : ∀ (l : List (Nat × Val)) (s : St8), Kp s (l.foldl (fun acc (iv : Nat × Val) => acc.bind iv.1 iv.2) s) := by
    intro l
    induction l with
    | nil => exact fun s => .refl s
    | cons iv l ih => intro s; exact Kp.trans (b := s.bind iv.1 iv.2) (.of rfl rfl rfl rfl) (ih _)
  have k := key ((List.range vs.length).zip vs) { heap := heap, env := [], scopes := [[]], prm := vs, lent := lent }
  exact ⟨k.prm, k.lent, k.sto⟩

end Honk.Core
