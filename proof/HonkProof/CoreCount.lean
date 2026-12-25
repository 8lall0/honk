/-
A5.9: counted strings. Core (Core.lean) gives each string value a handle
of its own, a cell it alone owns; Honk gives every copy the same pointer,
and keeps in the text the count of its copies. This file relates the two:
a text's count is the number of live handles on it (`Inv`), so while no
handle is read or dropped after it was dropped (what `translate_sound`
gives for Core), the counted store never reads a freed text, never counts
one down that is freed, frees each text once, with its last handle, and
reads what the handle holds.
-/
namespace Honk.Core.Count

/-- a text: freed (none), or its contents and its count -/
abbrev Texts := List (Option (List Int × Nat))

/-- handles: dropped (none), or the text each points at -/
abbrev Handles := List (Option Nat)

structure S where
  texts : Texts
  hs : Handles

/-- what a program does with its strings -/
inductive Op where
  /-- a fresh text, its first handle -/
  | new (xs : List Int)
  /-- a counted copy of a handle -/
  | copy (h : Nat)
  | drop (h : Nat)
  | read (h : Nat)

def text (s : S) (t : Nat) : Option (List Int × Nat) := s.texts.getD t none
def handle (s : S) (h : Nat) : Option Nat := s.hs.getD h none

/-- the counted store's step, as the runtime does it; none: a fault (a
freed text read, counted up or counted down). Only a live handle's use is
defined at all: `ok` says when -/
def step (s : S) : Op → Option S
  | .new xs => some ⟨s.texts ++ [some (xs, 1)], s.hs ++ [some s.texts.length]⟩
  | .copy h => do
    let t ← handle s h
    let (xs, n) ← text s t
    some ⟨s.texts.set t (some (xs, n + 1)), s.hs ++ [some t]⟩
  | .drop h => do
    let t ← handle s h
    let (xs, n) ← text s t
    some ⟨s.texts.set t (if n = 1 then none else some (xs, n - 1)), s.hs.set h none⟩
  | .read h => do
    let t ← handle s h
    let _ ← text s t
    some s

/-- the handle used is live: Core's cells -/
def ok (s : S) : Op → Prop
  | .new _ => True
  | .copy h | .drop h | .read h => (handle s h).isSome = true

/-- each text's count is the number of handles on it, and a live handle's
text is not freed -/
def Inv (s : S) : Prop :=
  (∀ t xs n, text s t = some (xs, n) → n = s.hs.count (some t)) ∧
  ∀ t, some t ∈ s.hs → (text s t).isSome = true

theorem inv_empty : Inv ⟨[], []⟩ := ⟨fun t xs n h => by simp [text] at h, fun t h => by simp at h⟩

theorem mem_of_handle {s : S} {h t : Nat} (e : handle s h = some t) : some t ∈ s.hs := by
  simp only [handle, List.getD_eq_getElem?_getD] at e
  cases g : s.hs[h]? with
  | none => simp [g] at e
  | some o => simp [g] at e; subst e; exact List.mem_of_getElem? g

theorem text_lt {s : S} {t : Nat} (h : (text s t).isSome = true) : t < s.texts.length := by
  by_cases e : t < s.texts.length
  · exact e
  · simp [text, List.getD_eq_getElem?_getD, List.getElem?_eq_none (Nat.le_of_not_lt e)] at h

theorem text_set {ts : Texts} {t u : Nat} {v} (ht : t < ts.length) :
    (ts.set t v).getD u none = if u = t then v else ts.getD u none := by
  simp only [List.getD_eq_getElem?_getD, List.getElem?_set]
  by_cases e : t = u
  · subst e; simp [ht]
  · simp [e, Ne.symm e]

/-- one handle dropped: one fewer on its text, the others' as before -/
theorem count_drop : ∀ (hs : Handles) (h t : Nat), hs.getD h none = some t → ∀ u,
    (hs.set h none).count (some u) = hs.count (some u) - (if u = t then 1 else 0)
  | [], h, t, e, _ => by simp at e
  | a :: hs, 0, t, e, u => by
    simp at e; subst e
    by_cases g : u = t
    · subst g; simp
    · simp [g, Ne.symm g]
  | a :: hs, h + 1, t, e, u => by
    have e' : hs.getD h none = some t := by simpa using e
    have ih := count_drop hs h t e' u
    have pos : u = t → 0 < hs.count (some u) := fun g => by
      subst g
      refine List.count_pos_iff.mpr ?_
      simp only [List.getD_eq_getElem?_getD] at e'
      cases q : hs[h]? with
      | none => simp [q] at e'
      | some o => simp [q] at e'; subst e'; exact List.mem_of_getElem? q
    simp only [List.set_cons_succ, List.count_cons, ih]
    by_cases g : u = t
    · have := pos g; simp only [g, if_true] at this ⊢; omega
    · simp [g]

/-- a use of a live handle does not fault, and counts stay right -/
theorem step_ok {s : S} (hi : Inv s) (o : Op) (hok : ok s o) : ∃ s', step s o = some s' ∧ Inv s' := by
  cases o with
  | new xs =>
    refine ⟨_, rfl, fun t ys n h => ?_, fun t h => ?_⟩
    · by_cases e : t < s.texts.length
      · have h' : text s t = some (ys, n) := by
          simpa [text, List.getD_eq_getElem?_getD, List.getElem?_append_left e] using h
        have : s.texts.length ≠ t := by omega
        simp [hi.1 t ys n h', List.count_append, this]
      · by_cases e2 : t = s.texts.length
        · subst e2
          have hz : s.hs.count (some s.texts.length) = 0 := List.count_eq_zero.mpr fun hm =>
            absurd (text_lt (hi.2 _ hm)) (Nat.lt_irrefl _)
          simp [text, List.getD_eq_getElem?_getD] at h
          simp [List.count_append, hz, h.2.symm]
        · have : (s.texts ++ [some (xs, 1)])[t]? = none := List.getElem?_eq_none (by simp; omega)
          simp [text, List.getD_eq_getElem?_getD, this] at h
    · simp only [List.mem_append, List.mem_singleton, Option.some.injEq] at h
      rcases h with h | rfl
      · have := text_lt (hi.2 t h)
        simpa [text, List.getD_eq_getElem?_getD, List.getElem?_append_left this] using hi.2 t h
      · simp [text, List.getD_eq_getElem?_getD]
  | read h =>
    obtain ⟨t, ht⟩ := Option.isSome_iff_exists.mp hok
    obtain ⟨p, hp⟩ := Option.isSome_iff_exists.mp (hi.2 t (mem_of_handle ht))
    exact ⟨s, by simp [step, ht, hp], hi⟩
  | copy h =>
    obtain ⟨t, ht⟩ := Option.isSome_iff_exists.mp hok
    have hl := hi.2 t (mem_of_handle ht)
    obtain ⟨⟨xs, n⟩, hp⟩ := Option.isSome_iff_exists.mp hl
    refine ⟨⟨s.texts.set t (some (xs, n + 1)), s.hs ++ [some t]⟩, by simp [step, ht, hp], fun u ys k h => ?_, fun u h => ?_⟩
    · simp only [text, text_set (text_lt hl)] at h
      split at h
      · rename_i e; subst e; cases h; simp [List.count_append, hi.1 _ _ _ hp]
      · rename_i e; simp [List.count_append, hi.1 u ys k h, Ne.symm e]
    · simp only [text, text_set (text_lt hl)]
      split
      · rfl
      · rename_i e
        simp only [List.mem_append, List.mem_singleton, Option.some.injEq, e, or_false] at h
        exact hi.2 u h
  | drop h =>
    obtain ⟨t, ht⟩ := Option.isSome_iff_exists.mp hok
    have hl := hi.2 t (mem_of_handle ht)
    obtain ⟨⟨xs, n⟩, hp⟩ := Option.isSome_iff_exists.mp hl
    have hn := hi.1 _ _ _ hp
    have cd := count_drop s.hs h t ht
    refine ⟨⟨s.texts.set t (if n = 1 then none else some (xs, n - 1)), s.hs.set h none⟩, by simp [step, ht, hp],
      fun u ys k h' => ?_, fun u h' => ?_⟩
    · simp only [text, text_set (text_lt hl)] at h'
      split at h'
      · rename_i e; subst e
        split at h'
        · cases h'
        · cases h'; simp [cd, hn]
      · rename_i e; simp [cd, e, hi.1 u ys k h']
    · have hc := List.count_pos_iff.mpr h'
      rw [cd] at hc
      simp only [text, text_set (text_lt hl)]
      split
      · rename_i e; subst e
        have : n ≠ 1 := by simp only [if_true] at hc; omega
        simp [this]
      · rename_i e
        simp only [e, if_false, Nat.sub_zero] at hc
        exact hi.2 u (List.count_pos_iff.mp hc)

/-- what a live handle reads never changes: a text is immutable -/
theorem read_same {s s' : S} (hi : Inv s) {o : Op} (hs : step s o = some s') {h t : Nat} {xs n}
    (hh : handle s h = some t) (hx : text s t = some (xs, n)) (hh' : handle s' h = some t) :
    ∃ n', text s' t = some (xs, n') := by
  have hok : ok s o := by
    cases o with
    | new => trivial
    | copy g | drop g | read g => 
      simp only [step, Option.bind_eq_bind, Option.bind_eq_some_iff] at hs
      obtain ⟨u, hu, _⟩ := hs; simp [ok, hu]
  obtain ⟨s2, h2, hi2⟩ := step_ok hi o hok
  rw [hs] at h2; cases h2
  obtain ⟨⟨ys, k⟩, hy⟩ := Option.isSome_iff_exists.mp (hi2.2 t (mem_of_handle hh'))
  have hlt := text_lt (s := s) (t := t) (by rw [hx]; rfl)
  refine ⟨k, ?_⟩
  suffices ys = xs by rw [hy, this]
  cases o with
  | new zs =>
    cases hs
    simp only [text, List.getD_eq_getElem?_getD, List.getElem?_append_left hlt] at hy hx
    rw [hx] at hy; cases hy; rfl
  | read g =>
    simp only [step, Option.bind_eq_bind, Option.bind_eq_some_iff] at hs
    obtain ⟨_, _, _, _, e⟩ := hs; cases e; rw [hx] at hy; cases hy; rfl
  | copy g | drop g =>
    simp only [step, Option.bind_eq_bind, Option.bind_eq_some_iff] at hs
    obtain ⟨u, hu, ⟨zs, j⟩, hz, e⟩ := hs; cases e
    simp only [text, text_set (text_lt (s := s) (t := u) (by rw [hz]; rfl))] at hy
    split at hy
    · rename_i e; subst e; rw [hx] at hz; cases hz
      first | (cases hy; rfl) | (split at hy <;> cases hy; rfl)
    · have : text s t = some (ys, k) := hy
      rw [hx] at this; cases this; rfl

end Honk.Core.Count
