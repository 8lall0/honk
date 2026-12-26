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

theorem enter_frame {c : Nat} {vs : List Val} {heap : List (Option (List Int))} (hc : c < heap.length)
    (hv : ∀ v ∈ vs, c ∉ v.owned) : Foreign c (enter vs heap) ∧ (enter vs heap).heap = heap := by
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
        obtain ⟨fe, hh⟩ := enter_frame f1.1.1 hv
        have hb := ihs n (Nat.lt_succ_self n) f.body _ fe
        simp only
        cases hx : execs fs n (enter vs s1.heap) f.body with
        | ret v s2 =>
          rw [hx] at hb
          have f2 : Fr c s1 { s1 with heap := s2.heap } :=
            ⟨⟨hb.1.1.1, f1.1.2⟩, by
              have := hb.1.2
              simp only [St8.live, St8.cell, hh] at this ⊢; exact this⟩
          exact f1.trans (f2.trans (f2.1.bind x hb.2))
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

/-! ## The heap only grows -/

theorem free_len {s s' : St8} {d : Nat} (h : s.free d = some s') : s.heap.length ≤ s'.heap.length := by
  unfold St8.free at h; split at h <;> cases h; simp

theorem dropVal_len {s s' : St8} {v : Val} (h : s.dropVal v = some s') : s.heap.length ≤ s'.heap.length := by
  unfold St8.dropVal at h
  revert h
  generalize v.owned = l
  induction l generalizing s with
  | nil => intro h; cases h; exact Nat.le_refl _
  | cons d t ih =>
    intro h
    simp only [List.foldl_cons, Option.bind_some] at h
    cases hd : s.free d with
    | none =>
      exfalso; rw [hd] at h; clear ih
      induction t with
      | nil => cases h
      | cons a t iht => exact iht (by simpa using h)
    | some s1 => rw [hd] at h; exact Nat.le_trans (free_len hd) (ih h)

theorem eval_len : ∀ (e : Ex) {s s' : St8} {v : Val}, eval s e = some (v, s') → s.heap.length ≤ s'.heap.length := by
  intro e
  induction e with
  | lit | mkN | mkM => intro s s' v he; cases he; exact Nat.le_refl _
  | var x | fld x | mkW x | mkS x | mkF x | inner x =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, he⟩ := he
    split at he <;> cases he <;> exact Nat.le_refl _
  | fldP x sec =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, he⟩ := he
    split at he
    · split at he <;> cases he; exact Nat.le_refl _
    · cases he
  | mkP x y =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨_, _, he⟩ := he
      split at he <;> cases he; exact Nat.le_refl _
    · cases he
  | len x =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, _, _, he⟩ := he; cases he; exact Nat.le_refl _
  | clone x =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, _, _, he⟩ := he; cases he; simp [St8.alloc]
  | add a b iha ihb =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, ha, _, hb, he⟩ := he
    split at he <;> cases he
    exact Nat.le_trans (iha ha) (ihb hb)
  | grow x n ih =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, _, hn, _, _, he⟩ := he
    split at he <;> cases he
    simpa using ih hn
  | cpy x mv =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, he⟩ := he
      split at he <;> cases he
      · exact Nat.le_refl _
      · simp [St8.alloc]
    · cases he
  | slen x =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, he⟩ := he; cases he; exact Nat.le_refl _
    · cases he
  | cat x y =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, ys, _, he⟩ := he; cases he; simp [St8.alloc]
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
      exact Nat.le_trans (ih h1) (free_len hf)
    · cases he
  | mk n ih | mkStr n ih =>
    intro s s' v he
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, h1, he⟩ := he
    split at he <;> cases he
    have := ih h1; simp only [St8.alloc, List.length_append]; omega

theorem argVals_len : ∀ (as : List Arg) {s s' : St8} {vs : List Val}, argVals s as = some (vs, s') →
    s.heap.length ≤ s'.heap.length
  | [], _, _, _, he => by cases he; exact Nat.le_refl _
  | a :: as, s, s', vs, he => by
    simp only [argVals, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨⟨v, s1⟩, h1, ⟨ws, s2⟩, h2, he⟩ := he
    cases he
    refine Nat.le_trans ?_ (argVals_len as h2)
    cases a with
    | rd x | mt x _ =>
      simp only [argVal, Option.bind_eq_bind, Option.bind_eq_some_iff] at h1
      obtain ⟨_, _, _, _, h1⟩ := h1; cases h1; exact Nat.le_refl _
    | own x | int x | str x _ => exact eval_len _ h1
    | lit n => cases h1; exact Nat.le_refl _

theorem endScope_len {s s' : St8} (he : s.endScope = some s') : s.heap.length ≤ s'.heap.length := by
  unfold St8.endScope at he
  split at he
  · cases he; exact Nat.le_refl _
  · rename_i xs rest _
    simp only at he
    obtain ⟨t, ht, he⟩ := Option.map_eq_some_iff.mp he
    subst he
    show s.heap.length ≤ t.heap.length
    have key : ∀ (l : List Nat) (a : Option St8), l.foldl (fun acc x => acc.bind fun t =>
          match t.slot x with
          | some (some v) => t.dropVal v
          | _ => some t) a = some t → ∃ a0, a = some a0 ∧ a0.heap.length ≤ t.heap.length := by
      intro l
      induction l with
      | nil => intro a ht; exact ⟨t, ht, Nat.le_refl _⟩
      | cons x l ih =>
        intro a ht
        simp only [List.foldl_cons] at ht
        obtain ⟨a1, h1, f1⟩ := ih _ ht
        obtain ⟨a0, h0, h1⟩ := Option.bind_eq_some_iff.mp h1
        refine ⟨a0, h0, ?_⟩
        split at h1
        · exact Nat.le_trans (dropVal_len h1) f1
        · cases h1; exact f1
    obtain ⟨a0, h0, f⟩ := key xs _ ht
    cases h0; exact f

theorem endAll_len : ∀ (n : Nat) {s s' : St8}, s.endAll n = some s' → s.heap.length ≤ s'.heap.length
  | 0, _, _, he => by cases he; exact Nat.le_refl _
  | n + 1, s, s', he => by
    simp only [St8.endAll] at he
    obtain ⟨s1, h1, h2⟩ := Option.bind_eq_some_iff.mp he
    exact Nat.le_trans (endScope_len h1) (endAll_len n h2)

/-- an outcome whose heap holds at least n cells -/
def LenOut (n : Nat) : Out → Prop
  | .ok s' | .brk _ s' | .cont _ s' | .ret _ s' => n ≤ s'.heap.length
  | _ => True

theorem LenOut.mono {n m : Nat} (h : n ≤ m) {o : Out} (h2 : LenOut m o) : LenOut n o := by
  cases o <;> simp only [LenOut] at h2 ⊢ <;> omega

theorem LenOut.close {n} {o : Out} (h : LenOut n o) : LenOut n o.close := by
  cases o with
  | ok s1 | brk _ s1 | cont _ s1 =>
    simp only [Out.close]
    cases he : s1.endScope with
    | none => trivial
    | some s2 => exact Nat.le_trans h (endScope_len he)
  | _ => exact h

theorem dropOld_len {s s' : St8} {old : Option Val}
    (he : (match old with | some ov => s.dropVal ov | none => some s) = some s') : s.heap.length ≤ s'.heap.length := by
  cases old with
  | none => cases he; exact Nat.le_refl _
  | some ov => exact dropVal_len he

theorem enter_heap (vs : List Val) (heap : List (Option (List Int))) : (enter vs heap).heap = heap := by
  unfold enter
  have key : ∀ (l : List (Nat × Val)) (s : St8),
      (l.foldl (fun acc (iv : Nat × Val) => acc.bind iv.1 iv.2) s).heap = s.heap := by
    intro l
    induction l with
    | nil => intro s; rfl
    | cons iv l ih => intro s; exact ih _
  exact key _ _

theorem mput_len {s s' : St8} {x : Nat} {n : Int} {o : Option Nat} (he : s.mput x n o = some s') :
    s.heap.length ≤ s'.heap.length := by
  unfold St8.mput at he
  split at he
  · obtain ⟨s1, h1, rfl⟩ := Option.map_eq_some_iff.mp he; have := dropVal_len h1; exact this
  · cases he

theorem exec_len {fs : List Fn} {fuel : Nat}
    (ihs : ∀ n, n < fuel → ∀ body s, LenOut s.heap.length (execs fs n s body))
    (ihx : ∀ n, n < fuel → ∀ st s, LenOut s.heap.length (exec fs n s st)) :
    ∀ st s, LenOut s.heap.length (exec fs fuel s st) := by
  intro st s
  cases st with
  | let_ x t b e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p => have := eval_len e he; exact this
  | set x e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p =>
      simp only
      split
      · split
        · rename_i h3; have h3 := dropOld_len h3; exact Nat.le_trans (eval_len e he) h3
        · trivial
      · trivial
  | letB x y fld =>
    unfold exec
    split
    · exact Nat.le_refl _
    · split
      · exact Nat.le_refl _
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
          refine Nat.le_trans (eval_len e he) ?_
          cases old with
          | none => cases h3; exact Nat.le_refl _
          | some oc => have := free_len (s := s1) (d := oc) h3; exact this
        · trivial
      · trivial
    · trivial
  | letBP x y sec =>
    simp only [exec]
    split
    · split
      · exact Nat.le_refl _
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
          refine Nat.le_trans (eval_len e he) ?_
          cases hp : pick2 sec a b with
          | none => rw [hp] at h3; cases h3; exact Nat.le_refl _
          | some oc => rw [hp] at h3; have := free_len (s := s1) (d := oc) h3; exact this
        · trivial
      · trivial
    · trivial
  | letPick r ok x =>
    simp only [exec]
    split
    · exact Nat.le_refl _
    · trivial
  | tupPick y ok x =>
    simp only [exec]
    split
    · split
      · split
        · rename_i h3; have h3 := dropOld_len h3; exact h3
        · trivial
      · trivial
    · trivial
  | mset x n y =>
    simp only [exec]
    split
    · rename_i he
      split
      · rename_i h2; exact Nat.le_trans (eval_len _ he) (mput_len h2)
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
          have a1 := eval_len e he; have a2 := eval_len b hb; have a3 := endScope_len h3
          exact Nat.le_trans a1 (Nat.le_trans a2 a3)
        · trivial
      · trivial
    · trivial
  | mdel x n =>
    simp only [exec]
    split
    · split
      · rename_i h2; exact mput_len h2
      · trivial
    · trivial
  | letR x => simp only [exec]; exact Nat.le_refl _
  | push x y fld => simp only [exec]; split <;> first | exact Nat.le_refl _ | trivial
  | tot n x cs => simp only [exec]; split <;> (try split) <;> first | exact Nat.le_refl _ | trivial
  | clr x => simp only [exec]; split <;> first | exact Nat.le_refl _ | trivial
  | mgetc a ok x n =>
    simp only [exec]
    split
    · simp [LenOut, St8.alloc, St8.bind]
    · trivial
  | expr e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p =>
      simp only
      cases hd : p.2.dropVal p.1 with
      | none => trivial
      | some s2 => exact Nat.le_trans (eval_len e he) (dropVal_len hd)
  | ret e =>
    simp only [exec]
    cases he : eval s e with
    | none => trivial
    | some p =>
      simp only
      cases hd : p.2.endAll p.2.scopes.length with
      | none => trivial
      | some s2 => exact Nat.le_trans (eval_len e he) (endAll_len _ hd)
  | brk l => simp only [exec]; exact Nat.le_refl _
  | cont l => simp only [exec]; exact Nat.le_refl _
  | call x t g args =>
    simp only [exec]
    split
    · rename_i f vs s1 _ ha
      cases fuel with
      | zero => trivial
      | succ n =>
        have hb := ihs n (Nat.lt_succ_self n) f.body (enter vs s1.heap)
        rw [enter_heap] at hb
        simp only
        cases hx : execs fs n (enter vs s1.heap) f.body with
        | ret v s2 => rw [hx] at hb; exact Nat.le_trans (argVals_len args ha) hb
        | _ => trivial
    · trivial
  | mat x r a b =>
    unfold exec
    split
    · cases fuel with
      | zero => trivial
      | succ n => exact (ihs n (Nat.lt_succ_self n) a { s with scopes := [] :: s.scopes }).close
    · rename_i d _
      cases fuel with
      | zero => trivial
      | succ n => exact (ihs n (Nat.lt_succ_self n) b (St8.bind { s with scopes := [] :: s.scopes } r (.ref d))).close
    · trivial
  | ite e a b =>
    simp only [exec]
    split
    · rename_i k s1 he
      cases fuel with
      | zero => trivial
      | succ n =>
        have hb := (LenOut.mono (eval_len e he)
          (ihs n (Nat.lt_succ_self n) (if k > 0 then a else b) { s1 with scopes := [] :: s1.scopes })).close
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
        split
        · have hb := LenOut.mono (eval_len e he) (ihs n (Nat.lt_succ_self n) body { s1 with scopes := [] :: s1.scopes })
          cases hx : execs fs n { s1 with scopes := [] :: s1.scopes } body with
          | ok s2 =>
            rw [hx] at hb
            simp only
            cases hd : s2.endScope with
            | none => trivial
            | some s3 => exact LenOut.mono (Nat.le_trans hb (endScope_len hd)) (ihx n (Nat.lt_succ_self n) _ s3)
          | cont l s2 =>
            rw [hx] at hb
            simp only
            cases hd : s2.endScope with
            | none => trivial
            | some s3 =>
              have f3 := Nat.le_trans hb (endScope_len hd)
              simp only; split
              · exact LenOut.mono f3 (ihx n (Nat.lt_succ_self n) _ s3)
              · exact f3
          | brk l s2 =>
            rw [hx] at hb
            simp only
            cases hd : s2.endScope with
            | none => trivial
            | some s3 =>
              have f3 := Nat.le_trans hb (endScope_len hd)
              simp only; split <;> exact f3
          | ret v s2 => rw [hx] at hb; exact hb
          | _ => trivial
        · exact eval_len e he
      · trivial
      · trivial

theorem execs_len' (fs : List Fn) : ∀ fuel, ∀ n, n ≤ fuel →
    (∀ body s, LenOut s.heap.length (execs fs n s body)) ∧ (∀ st s, LenOut s.heap.length (exec fs n s st)) := by
  intro fuel
  induction fuel with
  | zero =>
    intro n hn
    have : n = 0 := by omega
    subst this
    refine ⟨fun body s => ?_, exec_len (fun _ h => absurd h (by omega)) (fun _ h => absurd h (by omega))⟩
    cases body with
    | nil => simp only [execs]; exact Nat.le_refl _
    | cons st rest => simp only [execs]; trivial
  | succ f ihf =>
    intro n hn
    refine ⟨fun body s => ?_, exec_len (fun j hj => (ihf j (by omega)).1) (fun j hj => (ihf j (by omega)).2)⟩
    cases body with
    | nil => simp only [execs]; exact Nat.le_refl _
    | cons st rest =>
      cases n with
      | zero => simp only [execs]; trivial
      | succ j =>
        have h1 := (ihf j (by omega)).2 st s
        simp only [execs]
        cases hx : exec fs j s st with
        | ok s1 => rw [hx] at h1; exact LenOut.mono h1 ((ihf j (by omega)).1 rest s1)
        | _ => rw [hx] at h1; exact h1

theorem execs_len (fs : List Fn) (fuel : Nat) (body : List St) (s : St8) : LenOut s.heap.length (execs fs fuel s body) :=
  (execs_len' fs fuel fuel (Nat.le_refl _)).1 body s

end Honk.Core
