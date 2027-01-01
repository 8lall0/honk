/-
A5 step 4, the simulation: Core's state operations (slots, cells), then
each expression and statement form under the relation (CoreSound.lean).
-/
import HonkProof.CoreFrame
import HonkProof.CoreWrites

namespace Honk.Core

/-! ## Slots -/

theorem slot_bind_self (s : St8) (x : Nat) (v : Val) : (s.bind x v).slot x = some (some v) := by
  simp [St8.slot, St8.bind]

theorem slot_bind_ne (s : St8) {x y : Nat} (v : Val) (h : y ≠ x) : (s.bind x v).slot y = s.slot y := by
  simp [St8.slot, St8.bind, List.find?_cons, Ne.symm h, h]

theorem find_map_set (env : List (Nat × Option Val)) (x y : Nat) (v : Option Val) :
    (env.map fun p => if p.1 == x then (x, v) else p).find? (·.1 == y) =
      if y = x then ((env.find? (·.1 == y)).map fun _ => (x, v)) else env.find? (·.1 == y) := by
  induction env with
  | nil => by_cases h : y = x <;> simp [h]
  | cons p t ih =>
    by_cases hp : p.1 = x
    · by_cases hy : y = x
      · subst hy; simp [List.find?_cons, hp]
      · simp only [List.map_cons, List.find?_cons, hp, beq_self_eq_true, ite_true, hy, ite_false]
        have : (x == y) = false := by simpa using Ne.symm hy
        have h2 : (p.1 == y) = false := by rw [hp]; exact this
        simp only [this, h2, Bool.false_eq_true, ite_false]
        simpa [hy] using ih
    · have h1 : (p.1 == x) = false := by simpa using hp
      simp only [List.map_cons, List.find?_cons, h1, Bool.false_eq_true, ite_false]
      by_cases hy : y = x
      · subst hy; simp only [h1, Bool.false_eq_true, ite_false, ite_true]; simpa using ih
      · by_cases hpy : (p.1 == y) = true
        · simp [hpy, hy]
        · simp only [hpy, Bool.false_eq_true, ite_false, hy]; simpa [hy] using ih

theorem slot_setSlot (s : St8) (x y : Nat) (v : Option Val) :
    (s.setSlot x v).slot y = if y = x then (s.slot y).map (fun _ => v) else s.slot y := by
  simp only [St8.slot, St8.setSlot, find_map_set]
  by_cases h : y = x <;> simp [h, Option.map_map, Function.comp_def]

theorem slot_setSlot_self {s : St8} {x : Nat} {ov : Option Val} (h : s.slot x = some ov) (v : Option Val) :
    (s.setSlot x v).slot x = some v := by
  rw [slot_setSlot, h]; simp

theorem slot_setSlot_ne (s : St8) {x y : Nat} (v : Option Val) (h : y ≠ x) :
    (s.setSlot x v).slot y = s.slot y := by
  rw [slot_setSlot]; simp [h]

/-! ## Cells -/

theorem cell_setSlot (s : St8) (x : Nat) (v : Option Val) (c : Nat) : (s.setSlot x v).cell c = s.cell c := rfl
theorem cell_bind (s : St8) (x : Nat) (v : Val) (c : Nat) : (s.bind x v).cell c = s.cell c := rfl
theorem heap_setSlot (s : St8) (x : Nat) (v : Option Val) : (s.setSlot x v).heap = s.heap := rfl
theorem heap_bind (s : St8) (x : Nat) (v : Val) : (s.bind x v).heap = s.heap := rfl

theorem cell_alloc_new (s : St8) (xs : List Int) : (s.alloc xs).2.cell (s.alloc xs).1 = some xs := by
  simp [St8.alloc, St8.cell]

theorem cell_alloc_old (s : St8) (xs : List Int) {c : Nat} (h : c < s.heap.length) :
    (s.alloc xs).2.cell c = s.cell c := by
  simp [St8.alloc, St8.cell, List.getD_eq_getElem?_getD, List.getElem?_append_left h]

theorem slot_alloc (s : St8) (xs : List Int) (y : Nat) : (s.alloc xs).2.slot y = s.slot y := rfl

theorem free_live {s : St8} {c : Nat} (h : s.live c = true) : ∃ s', s.free c = some s' ∧
    s'.env = s.env ∧ s'.scopes = s.scopes ∧ s'.heap.length = s.heap.length ∧
    s'.cell c = none ∧ ∀ d, d ≠ c → s'.cell d = s.cell d := by
  simp only [St8.live, Option.isSome_iff_exists] at h
  obtain ⟨xs, hx⟩ := h
  refine ⟨{ s with heap := s.heap.set c none }, by simp [St8.free, hx], rfl, rfl, by simp, ?_, ?_⟩
  · simp only [St8.cell, List.getD_eq_getElem?_getD, List.getElem?_set]
    simp only [ite_true]
    split <;> rfl
  · intro d hd
    simp only [St8.cell, List.getD_eq_getElem?_getD, List.getElem?_set]
    simp [Ne.symm hd]

/-! ## Machine steps that change nothing the relation reads but kill
borrows -/

section MStep
open Honk.Verify (Own Lock lockOf Path kill tempM callEndO endStep hvLose)

/-- m' has every borrow m's holders hold, but for x's own, kept or lost -/
def HvExc (x : Int) (m m' : Own) : Prop := ∀ e ∈ m.hv, e.1 ≠ x → e ∈ m'.hv ∨ hvLose e ∈ m'.hv
/-- ... and x's too -/
def HvMono (m m' : Own) : Prop := ∀ e ∈ m.hv, e ∈ m'.hv ∨ hvLose e ∈ m'.hv

theorem HvMono.exc {m m'} (h : HvMono m m') (x : Int) : HvExc x m m' := fun e he _ => h e he
theorem HvMono.of_eq {m m' : Own} (h : m'.hv = m.hv) : HvMono m m' := fun e he => Or.inl (h ▸ he)
theorem HvMono.trans {a b c} (h1 : HvMono a b) (h2 : HvMono b c) : HvMono a c := fun e he => by
  rcases h1 e he with h | h
  · exact h2 e h
  · rcases h2 _ h with h | h <;> exact Or.inr h
theorem HvMono.map {m m' : Own} (P : Int × Int × Path × Bool → Bool)
    (h : m'.hv = m.hv.map fun e => if P e then hvLose e else e) : HvMono m m' := fun e he => by
  rw [h]
  by_cases hp : P e = true
  · exact Or.inr (List.mem_map.mpr ⟨e, he, by simp [hp]⟩)
  · exact Or.inl (List.mem_map.mpr ⟨e, he, by simp [hp]⟩)

/-- a list's borrow after a step that keeps or loses what x holds, and
leaves something at the place while the machine counts it valid -/
theorem PlOk.step {s s' : St8} {m m' : Own} {x : Nat} {q : Place} (h : PlOk s m x q)
    (hhv : ∀ e ∈ m.hv, e.1 = x → e ∈ m'.hv ∨ hvLose e ∈ m'.hv)
    (hlk : lockOf m.locks q.1 = none → lockOf m'.locks q.1 = none)
    (hh : ∀ c, holdsAt s q.1 (plP q.2.1) c → ((x : Int), (q.1 : Int), plQ q, true) ∈ m'.hv →
      ∃ c', holdsAt s' q.1 (plP q.2.1) c' ∧ (q.2.2.isSome = true → c' = c)) : PlOk s' m' x q := by
  obtain ⟨h1, h2⟩ := h
  have h1' : HoldsPl m' x q.1 (plQ q) := by
    rcases h1 with ⟨e, he, hx, hd⟩ | he
    · rcases hhv e he hx with h | h
      · exact Or.inl ⟨e, h, hx, hd⟩
      · exact Or.inl ⟨_, h, hx, rfl⟩
    · rcases hhv _ he rfl with h | h
      · exact Or.inr h
      · exact Or.inl ⟨_, h, rfl, rfl⟩
  refine ⟨h1', fun hall => ?_⟩
  obtain ⟨hn, c, hc, hi⟩ := h2 fun e he hx => by
    rcases hhv e he hx with h | h
    · exact hall e h hx
    · exact absurd (hall _ h hx) (by simp [hvLose])
  have he : ((x : Int), (q.1 : Int), plQ q, true) ∈ m'.hv := by
    rcases h1' with ⟨e, he, hx, hd⟩ | he
    · rw [hall e he hx] at hd; cases hd
    · exact he
  obtain ⟨c', hc', hi'⟩ := hh c hc he
  exact ⟨hlk hn, c', hc', fun hs => by rw [hi' hs]; exact hi hs⟩

theorem PlOk.step' {s s' : St8} {m m' : Own} {x : Nat} {q : Place} (h : PlOk s m x q)
    (hhv : ∀ e ∈ m.hv, e.1 = x → e ∈ m'.hv ∨ hvLose e ∈ m'.hv)
    (hno : ∀ c, ¬ holdsAt s q.1 (plP q.2.1) c) : PlOk s' m' x q := by
  have dead : ∃ e ∈ m'.hv, e.1 = x ∧ e.2.2.2 = false := by
    rcases Classical.em (∃ e ∈ m.hv, e.1 = x ∧ e.2.2.2 = false) with ⟨e, he, hx, hd⟩ | hn
    · rcases hhv e he hx with h | h
      · exact ⟨e, h, hx, hd⟩
      · exact ⟨_, h, hx, rfl⟩
    · obtain ⟨_, c, hc, _⟩ := h.2 fun e he hx => by
        cases hv : e.2.2.2
        · exact absurd ⟨e, he, hx, hv⟩ hn
        · rfl
      exact absurd hc (hno c)
  obtain ⟨e, he, hx, hd⟩ := dead
  exact ⟨Or.inl ⟨e, he, hx, hd⟩, fun hall => by rw [hall e he hx] at hd; cases hd⟩

/-- m' only lost borrows (variables owning less), the rest of what the
relation reads unchanged; temporaries stay negative -/
structure MStep (m m' : Own) : Prop where
  own : ∀ x : Nat, m'.own x = true → m.own x = true
  fm : ∀ x : Nat, m'.fm x = m.fm x
  locks : ∀ x : Nat, lockOf m'.locks x = lockOf m.locks x
  temp : TempOk m'
  writes : m'.writes = m.writes
  hv : HvMono m m'

theorem Rel.mstep {kd sc s m m'} (h : Rel kd sc s m) (hm : MStep m m') : Rel kd sc s m' where
  scope := h.scope
  moved x hx := ⟨(h.moved x hx).1, by
    cases e : m'.own x
    · rfl
    · have := hm.own x e; rw [(h.moved x hx).2] at this; simp at this⟩
  nodup := h.nodup
  wnone x v q hx hq := by
    rcases h.wnone x v q hx hq with h1 | h1
    · left; cases e : m'.own x
      · rfl
      · have := hm.own x e; rw [h1] at this; simp at this
    · right; rw [hm.fm]; exact h1
  live := h.live
  uniq := h.uniq
  refs x c hx := by
    have hr := h.refs x c hx
    unfold RefOk at hr ⊢
    rw [hm.locks]
    cases hl : lockOf m.locks x with
    | none => rw [hl] at hr; exact hr
    | some l => rw [hl] at hr; exact fun ho => hr (hm.own x ho)
  nolock x hx := by rw [hm.locks]; exact h.nolock x hx
  bounded := h.bounded
  temp := hm.temp
  roots x l hl := by
    rw [hm.locks] at hl
    obtain ⟨y, hy, hn, hsy⟩ := h.roots x l hl
    exact ⟨y, hy, by rw [hm.locks]; exact hn, hsy⟩
  writes := by rw [hm.writes]; exact h.writes
  prm x hx := by rw [hm.locks]; exact h.prm x hx
  lists x ps hx q hq := (h.lists x ps hx q hq).step (fun e he _ => hm.hv e he) (fun hn => by rw [hm.locks]; exact hn)
    (fun c hc _ => ⟨c, hc, fun _ => rfl⟩)

theorem MStep.refl (m : Own) (ht : TempOk m) : MStep m m :=
  ⟨fun _ h => h, fun _ => rfl, fun _ => rfl, ht, rfl, HvMono.of_eq rfl⟩

theorem MStep.trans {a b c : Own} (h1 : MStep a b) (h2 : MStep b c) : MStep a c :=
  ⟨fun x h => h1.own x (h2.own x h), fun x => (h2.fm x).trans (h1.fm x),
   fun x => (h2.locks x).trans (h1.locks x), h2.temp, h2.writes.trans h1.writes, h1.hv.trans h2.hv⟩

theorem own_set (m : Own) (y x : Int) (b : Bool) : (m.set y b).own x = if x = y then b else m.own x := rfl

theorem kill_own_mono (ls : List Lock) (r : Int) (p : Path) (m : Own) (x : Int) :
    (kill ls r p m).own x = true → m.own x = true := by
  unfold kill
  generalize Honk.Verify.resolve ls r p = t
  induction ls generalizing m with
  | nil => exact id
  | cons l t' ih =>
    intro h
    have := ih _ h
    simp only at this
    split at this
    · rw [own_set] at this; split at this
      · simp at this
      · exact this
    · exact this

theorem kill_temp (ls : List Lock) (r : Int) (p : Path) (m : Own) :
    (kill ls r p m).temp = m.temp ∧ (kill ls r p m).calls = m.calls ∧ (kill ls r p m).writes = m.writes := by
  unfold kill
  refine ⟨?_, ?_, ?_⟩ <;>
  exact Honk.Verify.foldl_own_field _ _ _ (fun m l => by split <;> rfl) m

theorem kill_hv (ls : List Lock) (r : Int) (p : Path) (m : Own) : (kill ls r p m).hv = m.hv := by
  unfold kill
  exact Honk.Verify.foldl_own_field _ _ _ (fun m l => by split <;> rfl) m

theorem MStep.kill {m : Own} (ht : TempOk m) (ls : List Lock)
    (r : Int) (p : Path) : MStep m (kill ls r p m) := by
  obtain ⟨h1, h2, h3⟩ := kill_temp ls r p m
  refine ⟨fun x h => kill_own_mono ls r p m x h, fun x => by rw [Honk.Verify.kill_fm],
    fun x => by rw [Honk.Verify.kill_locks], ?_, h3, HvMono.of_eq (kill_hv ls r p m)⟩
  unfold TempOk; rw [h1, h2, Honk.Verify.kill_locks]; exact ht

theorem lockOf_append (ls : List Lock) (l : Lock) (x : Int) :
    lockOf (ls ++ [l]) x = if l.sym == x then some l else lockOf ls x := by
  simp only [lockOf, List.reverse_append, List.reverse_cons, List.reverse_nil, List.nil_append,
    List.singleton_append, List.find?_cons]
  split <;> simp_all

theorem MStep.tempM {m : Own} (ht : TempOk m) (r : Int) (q : Path)
    (mu : Bool) : MStep m (Honk.Verify.tempM m r q mu) := by
  refine ⟨fun x h => ?_, fun _ => rfl, fun x => ?_, ⟨show m.temp - 1 < 0 by have := ht.1; omega, ?_, ?_⟩, rfl, HvMono.of_eq rfl⟩
  · change (m.set (m.temp - 1) true).own x = true at h
    rw [own_set] at h
    split at h
    · have := ht.1; omega
    · exact h
  · change lockOf (m.locks ++ [_]) x = _
    rw [lockOf_append]
    have : (m.temp - 1 == (x : Int)) = false := by have := ht.1; simp; omega
    simp [this]
  · intro f hf e he
    unfold Honk.Verify.tempM at hf
    split at hf
    · rename_i f0 rest heq
      simp only [List.mem_cons] at hf
      rcases hf with rfl | hf
      · simp only [List.mem_append, List.mem_singleton] at he
        rcases he with he | rfl
        · have := ht.2.1 f0 (by rw [heq]; exact List.mem_cons_self) e he
          exact ⟨show m.temp - 1 ≤ _ by omega, this.2⟩
        · exact ⟨Int.le_refl _, by have := ht.1; show m.temp - 1 < 0; omega⟩
      · have := ht.2.1 f (by rw [heq]; exact List.mem_cons_of_mem _ hf) e he
        exact ⟨show m.temp - 1 ≤ _ by omega, this.2⟩
    · simp at hf
  · intro l hl hneg
    change l ∈ m.locks ++ [_] at hl
    rcases List.mem_append.mp hl with hl | hl
    · have := ht.2.2 l hl hneg; show m.temp - 1 ≤ _; omega
    · simp only [List.mem_singleton] at hl; subst hl; exact Int.le_refl _

theorem MStep.push {m : Own} (ht : TempOk m) : MStep m m.push := by
  refine ⟨fun _ h => h, fun _ => rfl, fun _ => rfl, ⟨ht.1, fun f hf e he => ?_, ht.2.2⟩, rfl, HvMono.of_eq rfl⟩
  simp only [Own.push, List.mem_cons] at hf
  rcases hf with rfl | hf
  · simp at he
  · exact ht.2.1 f hf e he

theorem lockOf_filter (ls : List Lock) (q : Lock → Bool) (x : Int) (hq : ∀ l ∈ ls, l.sym = x → q l = true) :
    lockOf (ls.filter q) x = lockOf ls x := by
  unfold lockOf
  rw [← List.filter_reverse]
  have hq' : ∀ l ∈ ls.reverse, l.sym = x → q l = true := fun l hl => hq l (List.mem_reverse.mp hl)
  generalize ls.reverse = rs at hq'
  induction rs with
  | nil => rfl
  | cons l t ih =>
    have iht := ih (fun l' hl' => hq' l' (List.mem_cons_of_mem _ hl'))
    by_cases hs : l.sym = x
    · have : q l = true := hq' l List.mem_cons_self hs
      simp [List.filter_cons, this, List.find?_cons, hs]
    · by_cases hql : q l = true
      · simp [List.filter_cons, hql, List.find?_cons, hs, iht]
      · simp [List.filter_cons, hql, List.find?_cons, hs, iht]

/-- the frame's reads: own only for temporaries -/
theorem endFold_own {fr : List (Int × Path × Bool × Int)} (hneg : ∀ e ∈ fr, e.2.2.2 < 0) :
    ∀ (m m' : Own), fr.foldl endStep (some m) = some m' →
      (∀ x : Nat, m'.own x = m.own x) ∧ m'.fm = m.fm ∧ m'.locks = m.locks ∧ m'.temp = m.temp ∧
        m'.calls = m.calls ∧ m'.writes = m.writes ∧ m'.hv = m.hv := by
  induction fr with
  | nil => intro m m' h; cases h; exact ⟨fun _ => rfl, rfl, rfl, rfl, rfl, rfl, rfl⟩
  | cons e t ih =>
    intro m m' h
    simp only [List.foldl] at h
    have ht := fun e' he' => hneg e' (List.mem_cons_of_mem _ he')
    unfold endStep at h
    simp only [Option.bind_some] at h
    split at h
    · -- none all the way
      exfalso
      clear ih ht hneg
      induction t with
      | nil => simp at h
      | cons e2 t2 ih2 => simp only [List.foldl, endStep, Option.bind_none] at h; exact ih2 h
    · obtain ⟨a, b, c, d, e5, f⟩ := ih ht _ _ h
      refine ⟨fun x => ?_, b, c, d, e5, f⟩
      rw [a x, own_set]
      have : (x : Int) ≠ e.2.2.2 := by have := hneg e List.mem_cons_self; omega
      simp [this]

theorem MStep.callEnd {m m' : Own} (ht : TempOk m)
    (h : callEndO m = some m') : MStep m m' := by
  unfold callEndO at h
  have hneg : ∀ e ∈ m.frame, e.2.2.2 < 0 := by
    intro e he
    unfold Own.frame at he
    cases hc : m.calls with
    | nil => rw [hc] at he; simp at he
    | cons f rest => rw [hc] at he; exact (ht.2.1 f (by rw [hc]; exact List.mem_cons_self) e he).2
  split at h
  · cases h
  · rename_i m1 hf
    cases h
    obtain ⟨a, b, c, d, e5, f⟩ := endFold_own hneg m m1 hf
    refine ⟨fun x hx => by rw [← a x]; exact hx, fun x => by rw [b], fun x => ?_, ⟨d ▸ ht.1, ?_, ?_⟩, f.1, HvMono.of_eq f.2⟩
    · rw [lockOf_filter, c]
      intro l _ hl
      simp only [Bool.not_eq_true', List.contains_eq_any_beq, List.any_eq_false]
      intro y hy
      simp only [List.mem_map] at hy
      obtain ⟨e, he, rfl⟩ := hy
      have := hneg e he
      simp; omega
    · intro fr hfr e he
      rw [e5] at hfr
      rw [d]; exact ht.2.1 fr (List.mem_of_mem_drop hfr) e he
    · intro l hl hneg
      rw [d]
      exact ht.2.2 l (by rw [← c]; exact (List.mem_filter.mp hl).1) hneg

open Honk.Verify (leafStep0 Ev atOrAbove resolve resolveF) in
/-- a leaf ends normally or faults -/
theorem leafStep0_out (m : Own) (e : Ev) : leafStep0 m e = .fault ∨ ∃ m', leafStep0 m e = .normal m' := by
  unfold leafStep0
  split
  all_goals (try dsimp only)
  all_goals (repeat' split)
  all_goals first | exact Or.inl rfl | exact Or.inr ⟨_, rfl⟩ | simp

/-- resolving a place of a variable with no lock: itself -/
theorem resolve_nolock {ls : List Lock} {r : Int} (p : Path) (h : lockOf ls r = none) :
    Honk.Verify.resolve ls r p = (r, p, []) := by
  simp [Honk.Verify.resolve, Honk.Verify.resolveF, h]

/-- resolving through a borrow whose root has no lock: the root, the
borrow's path first -/
theorem resolve_lock {ls : List Lock} {r : Int} {l : Lock} (h : lockOf ls r = some l)
    (hn : lockOf ls l.root = none) : Honk.Verify.resolve ls r [] = (l.root, l.path, [r]) := by
  unfold Honk.Verify.resolve
  have : ls.length + 1 = (ls.length) + 1 := rfl
  cases hl : ls.length with
  | zero =>
    have : ls = [] := List.eq_nil_of_length_eq_zero hl
    subst this; simp [lockOf] at h
  | succ n => simp [Honk.Verify.resolveF, Honk.Verify.join, h, hn]

theorem lockOf_mem {ls : List Lock} {x : Int} {l : Lock} (h : lockOf ls x = some l) : l ∈ ls ∧ l.sym = x := by
  unfold lockOf at h
  have h1 := List.mem_of_find?_eq_some h
  have h2 := List.find?_some h
  exact ⟨List.mem_reverse.mp h1, by simpa using h2⟩

/-- kill only lowers own -/
theorem kill_false {ls : List Lock} {r : Int} {p : Path} {m : Own} {x : Int} (h : m.own x = false) :
    (kill ls r p m).own x = false := by
  cases e : (kill ls r p m).own x
  · rfl
  · rw [kill_own_mono ls r p m x e] at h; cases h

/-- kill sets false every borrow it hits -/
theorem kill_hits {ls : List Lock} {r : Int} {p : Path} {m : Own} {l : Lock} (hl : l ∈ ls)
    (hc : (!(Honk.Verify.resolve ls r p).2.2.contains l.sym && l.root == (Honk.Verify.resolve ls r p).1 &&
      Honk.Verify.atOrAbove (Honk.Verify.resolve ls r p).2.1 l.path) = true) : (kill ls r p m).own l.sym = false := by
  unfold kill
  generalize Honk.Verify.resolve ls r p = t at hc
  -- once false, false; and l sets it
  have step : ∀ (m : Own) (k : Lock), m.own l.sym = false →
      (if (!t.2.2.contains k.sym && k.root == t.1 && Honk.Verify.atOrAbove t.2.1 k.path) = true then m.set k.sym false else m).own l.sym = false := by
    intro m k hm; split
    · rw [own_set]; split <;> simp_all
    · exact hm
  have keep : ∀ (ks : List Lock) (m : Own), m.own l.sym = false →
      (ks.foldl (fun m k => if (!t.2.2.contains k.sym && k.root == t.1 && Honk.Verify.atOrAbove t.2.1 k.path) = true then m.set k.sym false else m) m).own l.sym = false := by
    intro ks
    induction ks with
    | nil => exact fun _ h => h
    | cons k ks ih => intro m hm; exact ih _ (step m k hm)
  induction ls generalizing m with
  | nil => cases hl
  | cons k ks ih =>
    simp only [List.foldl]
    rcases List.mem_cons.mp hl with rfl | hl'
    · apply keep; simp only [hc, ite_true, own_set, ite_true]
    · exact ih hl'

/-- the paths a list's borrow has -/
theorem hkillMv_gone {m : Own} {x : Int} {f i : Bool} {z : Int} (hn : lockOf m.locks x = none) (q : Path) (hq : q = [] ∨ q = plP f) :
    (z, x, plI f i, true) ∉ (Honk.Verify.hkillMv m.locks x q m).hv := by
  intro h
  simp only [Honk.Verify.hkillMv, resolve_nolock q hn, List.mem_map] at h
  obtain ⟨e, _, he⟩ := h
  split at he
  · simp [hvLose] at he
  · rename_i hc
    subst he
    apply hc
    rcases hq with rfl | rfl <;> cases f <;> cases i <;>
      simp [Honk.Verify.hvHitMv, plI, plP, fldS, Honk.Verify.hvOverlap, Honk.Verify.thruAbove, Honk.Verify.segMatch, List.findIdx?, List.findIdx?.go]

/-- replacing a place loses the borrows of what was inside it -/
theorem hkill_gone {m : Own} {x : Int} {f : Bool} {z : Int} (hn : lockOf m.locks x = none) (q : Path) (hq : q = [] ∨ q = plP f) :
    (z, x, plI f true, true) ∉ (Honk.Verify.hkill m.locks x q m).hv := by
  intro h
  simp only [Honk.Verify.hkill, resolve_nolock q hn, List.mem_map] at h
  obtain ⟨e, _, he⟩ := h
  split at he
  · simp [hvLose] at he
  · rename_i hc
    subst he
    apply hc
    rcases hq with rfl | rfl <;> cases f <;>
      simp [Honk.Verify.hvHitM, plI, plP, fldS, Honk.Verify.hvOverlap, Honk.Verify.thruAbove, Honk.Verify.segMatch, List.findIdx?, List.findIdx?.go]

theorem HvMono.hkillMv (ls : List Lock) (r : Int) (p : Path) (m : Own) : HvMono m (Honk.Verify.hkillMv ls r p m) :=
  HvMono.map _ rfl
theorem HvMono.hkill (ls : List Lock) (r : Int) (p : Path) (m : Own) : HvMono m (Honk.Verify.hkill ls r p m) :=
  HvMono.map _ rfl

/-- a list's borrow points at a W's field or at a slice, never at a P's field -/
theorem holds_same {k : Char} {t : Ty} {v w : Val} (hv : valOk k t v = true) (hw : valOk k t w = true)
    (hh : ∀ q, ¬ hole w q) (f : Bool) {c : Nat} (hc : cellAt v (plP f) = some c) : ∃ d, cellAt w (plP f) = some d := by
  cases f <;> cases t <;> cases v <;> simp [valOk, plP, fldS, cellAt] at hv hc ⊢ <;>
    cases w <;> simp_all [valOk, cellAt] <;> rename_i o <;> cases o <;> simp_all [hole, fldS, cellAt]

end MStep

/-! ## The relation through a slot's change -/

section Replace
open Honk.Verify (Own Lock lockOf Path)

/-- a cell no slot owns and no borrow still valid or unlocked names: a
temporary (a value moved out, or new) -/
def Fresh (s : St8) (m : Own) (c : Nat) : Prop :=
  s.live c = true ∧ c < s.heap.length ∧ unowned s c ∧
    ∀ z : Nat, s.slot z = some (some (.ref c)) → (lockOf m.locks z).isSome = true ∧ m.own z = false

/-- x's slot gets nv (in place of ov): the relation holds after, when the
machine killed every valid borrow whose cell under x changed, and nv's
cells were x's or are temporaries -/
theorem Rel.replace {kd sc s m m'} (h : Rel kd sc s m) {x : Nat} {ov nv : Option Val}
    (hs : s.slot x = some ov)
    (hown : ∀ z : Nat, z ≠ x → m'.own z = true → m.own z = true)
    (hfm : ∀ z : Nat, z ≠ x → m'.fm z = m.fm z)
    (hlocks : ∀ z : Nat, lockOf m'.locks z = lockOf m.locks z)
    (htemp : TempOk m') (hw : m'.writes = m.writes) (hhv : HvExc x m m')
    (hrl : ∀ ps, nv = some (.rl ps) → ∀ q ∈ ps, PlOk (s.setSlot x nv) m' x q)
    (hplace : ∀ (z : Nat) f i c, holdsAt s x (plP f) c → ((z : Int), (x : Int), plI f i, true) ∈ m'.hv →
      ∃ v d, nv = some v ∧ cellAt v (plP f) = some d ∧ (i = true → d = c))
    (hmoved : nv = none → kd x = 'o' ∧ m'.own x = false)
    (hwnone : ∀ v q, nv = some v → hole v q → m'.own x = false ∨ q ∈ m'.fm x)
    (hnodup : ∀ v, nv = some v → v.owned.Nodup)
    (hscope : ∀ t, sc.lookup x = some t → ∀ v, nv = some v → valOk (kd x) t v = true)
    (hnoref : ∀ c, nv ≠ some (.ref c))
    (hcells : ∀ v c, nv = some v → c ∈ cellsOf v → (∃ ov', ov = some ov' ∧ c ∈ ov'.owned) ∨ Fresh s m' c)
    (hkill : ∀ (z : Nat) l, lockOf m'.locks z = some l → l.root = x → m'.own z = true →
      ∀ c, holdsAt s x l.path c → ∃ v, nv = some v ∧ cellAt v l.path = some c) :
    Rel kd sc (s.setSlot x nv) m' := by
  have sl : ∀ y, (s.setSlot x nv).slot y = if y = x then some nv else s.slot y := by
    intro y; rw [slot_setSlot]; split
    · subst_vars; rw [hs]; rfl
    · rfl
  have hown' : ∀ z : Nat, z ≠ x → m'.own z = false → m.own z = false ∨ True := fun _ _ _ => Or.inr trivial
  -- a cell named by x's new value was x's or is fresh: no other slot owns it
  have newc : ∀ v c, nv = some v → c ∈ v.owned → ∀ y vy, y ≠ x → s.slot y = some (some vy) → c ∉ vy.owned := by
    intro v c hv hc y vy hy hsy hcy
    rcases hcells v c hv (Val.owned_sub hc) with ⟨ov', rfl, hco⟩ | hf
    · exact hy (h.uniq y x vy ov' c hsy hs hcy hco)
    · exact hf.2.2.1 y vy hsy hcy
  refine
    { scope := fun y t hy => ?_, moved := fun y hy => ?_, wnone := fun y v q hy hq => ?_, nodup := fun y v hy => ?_, live := fun y v c hy hc => ?_,
      uniq := fun y1 y2 v1 v2 c h1 h2 hc1 hc2 => ?_, refs := fun y c hy => ?_, nolock := fun y hy => ?_,
      bounded := fun y v c hy hc => ?_, temp := htemp, roots := fun y l hl => ?_, writes := hw.trans h.writes
      prm := fun y hy => by rw [hlocks]; exact h.prm y hy
      lists := fun y ps hy q hq => ?_ }
  rotate_right 1
  · rw [sl] at hy; split at hy
    · subst_vars; exact hrl ps (Option.some.inj hy) q hq
    · rename_i hne
      refine (h.lists y ps hy q hq).step (fun e he hx => hhv e he (by omega)) (fun hn => by rw [hlocks]; exact hn)
        (fun c hc hm => ?_)
      by_cases e : q.1 = x
      · rw [e] at hc hm ⊢
        obtain ⟨v, d, hv, hd, hi⟩ := hplace y q.2.1 q.2.2.isSome c hc hm
        exact ⟨d, ⟨v, by rw [sl, if_pos rfl, hv], hd⟩, hi⟩
      · obtain ⟨v, hv, hd⟩ := hc
        exact ⟨c, ⟨v, by rw [sl, if_neg e]; exact hv, hd⟩, fun _ => rfl⟩
  · rw [sl]; split
    · subst_vars; exact ⟨nv, rfl, fun v hv => hscope t hy v hv⟩
    · exact h.scope y t hy
  · rw [sl] at hy; split at hy
    · subst_vars; cases hy; exact hmoved rfl
    · obtain ⟨k, ho⟩ := h.moved y hy
      refine ⟨k, ?_⟩
      cases e : m'.own y
      · rfl
      · rename_i hne; have := hown y hne e; rw [ho] at this; cases this
  · rw [sl] at hy; split at hy
    · subst_vars; cases hy; exact hwnone v q rfl hq
    · rename_i hne
      rcases h.wnone y v q hy hq with h1 | h1
      · left; cases e : m'.own y
        · rfl
        · have := hown y hne e; rw [h1] at this; cases this
      · right; rw [hfm y hne]; exact h1
  · rw [sl] at hy; split at hy
    · cases hy; exact hnodup v rfl
    · exact h.nodup y v hy
  · rw [sl] at hy; split at hy
    · cases hy
      rcases hcells v c rfl (Val.owned_sub hc) with ⟨ov', rfl, hco⟩ | hf
      · exact h.live x ov' c hs hco
      · exact hf.1
    · exact h.live y v c hy hc
  · rw [sl] at h1 h2
    split at h1 <;> split at h2
    · subst_vars; rfl
    · rename_i e1 e2; subst e1; cases h1; exact absurd hc2 (newc v1 c rfl hc1 y2 v2 e2 h2)
    · rename_i e1 e2; subst e2; cases h2; exact absurd hc1 (newc v2 c rfl hc2 y1 v1 e1 h1)
    · exact h.uniq y1 y2 v1 v2 c h1 h2 hc1 hc2
  · rw [sl] at hy; split at hy
    · subst_vars; cases hy; exact absurd rfl (hnoref c)
    · rename_i hne
      have hr := h.refs y c hy
      unfold RefOk at hr ⊢
      rw [hlocks]
      cases hl : lockOf m.locks y with
      | none =>
        rw [hl] at hr
        refine ⟨hr.1, fun z vz hz hcz => ?_⟩
        rw [sl] at hz; split at hz
        · rename_i e; cases hz
          rcases hcells vz c rfl (Val.owned_sub hcz) with ⟨ov', rfl, hco⟩ | hf
          · exact hr.2 x ov' hs hco
          · -- c is named by y's borrow with no lock: not fresh
            have := (hf.2.2.2 y hy).1; rw [hlocks, hl] at this; cases this
        · exact hr.2 z vz hz hcz
      | some l =>
        rw [hl] at hr
        intro ho
        obtain ⟨y0, hy0, v0, hs0, hc0⟩ := hr (hown y hne ho)
        by_cases e : y0 = x
        · subst e
          obtain ⟨v, hv, hcv⟩ := hkill y l (by rw [hlocks]; exact hl) hy0 ho c ⟨v0, hs0, hc0⟩
          exact ⟨y0, hy0, v, by rw [sl]; simp [hv], hcv⟩
        · exact ⟨y0, hy0, v0, by rw [sl]; simp [e, hs0], hc0⟩
  · rw [hlocks]; exact h.nolock y hy
  · rw [sl] at hy; split at hy
    · rename_i e; cases hy
      rcases hcells v c rfl hc with ⟨ov', rfl, hco⟩ | hf
      · exact h.bounded x ov' c hs (Val.owned_sub hco)
      · exact hf.2.1
    · exact h.bounded y v c hy hc
  · rw [hlocks] at hl
    obtain ⟨y0, hy0, hn, hsy⟩ := h.roots y l hl
    refine ⟨y0, hy0, by rw [hlocks]; exact hn, ?_⟩
    rw [sl]; split
    · simp
    · exact hsy

theorem slot_of_env {s s' : St8} (h : s'.env = s.env) (y : Nat) : s'.slot y = s.slot y := by
  simp [St8.slot, h]

/-- a temporary's cell freed: no fault, the relation holds -/
theorem Rel.free {kd sc s m} (h : Rel kd sc s m) {c : Nat} (hf : Fresh s m c) :
    ∃ s', s.free c = some s' ∧ s'.env = s.env ∧ s'.scopes = s.scopes ∧ Rel kd sc s' m := by
  obtain ⟨s', hfree, henv, hsc, hlen, hc, hd⟩ := free_live hf.1
  have sl := slot_of_env henv
  have lv : ∀ d, d ≠ c → s'.live d = s.live d := fun d hne => by simp [St8.live, hd d hne]
  refine ⟨s', hfree, henv, hsc, ?_⟩
  refine
    { scope := fun y t hy => by rw [sl]; exact h.scope y t hy
      moved := fun y hy => h.moved y (by rw [← sl]; exact hy)
      wnone := fun y v q hy => h.wnone y v q (by rw [← sl]; exact hy)
      nodup := fun y v hy => h.nodup y v (by rw [← sl]; exact hy)
      live := fun y v d hy hd' => ?_
      uniq := fun y1 y2 v1 v2 d h1 h2 => h.uniq y1 y2 v1 v2 d (by rw [← sl]; exact h1) (by rw [← sl]; exact h2)
      refs := fun y d hy => ?_
      nolock := h.nolock
      bounded := fun y v d hy hd' => by rw [hlen]; exact h.bounded y v d (by rw [← sl]; exact hy) hd'
      temp := h.temp, writes := h.writes, prm := h.prm
      lists := fun y ps hy q hq => (h.lists y ps (by rw [← sl]; exact hy) q hq).step (fun e he _ => Or.inl he) id
        (fun d ⟨v, hv, hd⟩ _ => ⟨d, ⟨v, by rw [sl]; exact hv, hd⟩, fun _ => rfl⟩)
      roots := fun y l hl => by
        obtain ⟨y0, a, b, c⟩ := h.roots y l hl; exact ⟨y0, a, b, by rw [sl]; exact c⟩ }
  · rw [sl] at hy
    have hne : d ≠ c := fun e => hf.2.2.1 y v hy (e ▸ hd')
    rw [lv d hne]; exact h.live y v d hy hd'
  · rw [sl] at hy
    have hr := h.refs y d hy
    unfold RefOk at hr ⊢
    cases hl : lockOf m.locks y with
    | none =>
      rw [hl] at hr
      have hne : d ≠ c := fun e => by
        subst e; have := (hf.2.2.2 y hy).1; rw [hl] at this; cases this
      refine ⟨by rw [lv d hne]; exact hr.1, fun z vz hz => hr.2 z vz (by rw [← sl]; exact hz)⟩
    | some l =>
      rw [hl] at hr
      intro ho
      obtain ⟨y0, hy0, v0, hs0, hc0⟩ := hr ho
      exact ⟨y0, hy0, v0, by rw [sl]; exact hs0, hc0⟩

/-- a temporary stays one when another cell is freed -/
theorem Fresh.free {s s' m c d} (hf : Fresh s m d) (hl : s.live c = true) (hs : s.free c = some s') (hne : d ≠ c) : Fresh s' m d := by
  obtain ⟨s2, h2, henv, _, hlen, _, hd⟩ := free_live hl
  rw [hs] at h2; cases h2
  have sl := slot_of_env henv
  exact ⟨by simp only [St8.live, hd d hne]; exact hf.1, by rw [hlen]; exact hf.2.1,
    fun y v hy => hf.2.2.1 y v (by rw [← sl]; exact hy), fun z hz => hf.2.2.2 z (by rw [← sl]; exact hz)⟩

/-- dropping a temporary (each owned cell fresh, and once): no fault, the
relation holds -/
theorem Rel.dropVal {kd sc s m} (h : Rel kd sc s m) {v : Val} (hn : v.owned.Nodup) (hf : ∀ c ∈ v.owned, Fresh s m c) :
    ∃ s', s.dropVal v = some s' ∧ s'.env = s.env ∧ s'.scopes = s.scopes ∧ Rel kd sc s' m := by
  unfold St8.dropVal
  revert hn hf
  generalize v.owned = l
  induction l generalizing s with
  | nil => intro _ _; exact ⟨s, rfl, rfl, rfl, h⟩
  | cons c t ih =>
    intro hn hf
    obtain ⟨hc, hn⟩ := List.nodup_cons.mp hn
    have fc := hf c List.mem_cons_self
    obtain ⟨s1, h1, h2, h3, h4⟩ := h.free fc
    obtain ⟨s2, a, b, d, e⟩ := ih h4 hn (fun d hd => (hf d (List.mem_cons_of_mem _ hd)).free fc.1 h1 (fun e => hc (e ▸ hd)))
    exact ⟨s2, by simpa [h1] using a, b.trans h2, d.trans h3, e⟩

open Honk.Verify (kill hkillMv atOrAbove) in
/-- a change of y's place p (y with no lock) kills every borrow rooted at y
at or below p -/
theorem kill_root {m : Own} {y : Int} {p : Path} (hy : lockOf m.locks y = none) {z : Int} {l : Lock}
    (hz : lockOf m.locks z = some l) (hr : l.root = y) (ha : atOrAbove p l.path = true) :
    (kill m.locks y p m).own z = false := by
  obtain ⟨hl, hs⟩ := lockOf_mem hz
  subst hs
  apply kill_hits hl
  rw [resolve_nolock p hy]
  simp [hr, ha]

theorem atOrAbove_nil (q : Path) : Honk.Verify.atOrAbove [] q = true := by
  cases q <;> simp [Honk.Verify.atOrAbove, Honk.Verify.overlap]

theorem atOrAbove_fld : Honk.Verify.atOrAbove fldS fldS = true := by
  simp [Honk.Verify.atOrAbove, fldS, Honk.Verify.overlap, Honk.Verify.segMatch]

/-- the machine after a whole move of x -/
def mvW (m : Own) (x : Int) : Own :=
  (Honk.Verify.hkillMv m.locks x [] (Honk.Verify.kill m.locks x [] m)).set x false

/-- a whole owned variable moved out: x's slot emptied, the machine's
move; the relation holds, and x's cells are temporaries -/
theorem Rel.moveWhole {kd sc s m} (h : Rel kd sc s m) {x : Nat} {v : Val} (hk : kd x = 'o')
    (hs : s.slot x = some (some v)) (ho : m.own x = true) :
    Rel kd sc (s.setSlot x none) (mvW m x) ∧ ∀ c ∈ v.owned, Fresh (s.setSlot x none) (mvW m x) c := by
  have hnl : lockOf m.locks x = none := h.nolock x (by rw [hk]; decide)
  have hm' : mvW m x = (Honk.Verify.hkillMv m.locks x [] (Honk.Verify.kill m.locks x [] m)).set x false := rfl
  generalize mvW m x = m' at hm' ⊢
  have hlk : ∀ z : Nat, lockOf m'.locks z = lockOf m.locks z := fun z => by
    simp [hm', Own.set, Honk.Verify.hkillMv, Honk.Verify.kill_locks]
  -- every borrow rooted at x is dead
  have dead : ∀ (z : Nat) l, lockOf m.locks z = some l → l.root = x → m'.own z = false := by
    intro z l hz hr
    have hzx : (z : Int) ≠ x := fun e => by rw [e] at hz; rw [hnl] at hz; cases hz
    simp only [hm', own_set, hzx, ite_false]
    exact kill_root hnl hz hr (atOrAbove_nil _)
  have mono : ∀ z : Nat, m'.own z = true → m.own z = true := fun z hz => by
    simp only [hm', own_set] at hz
    split at hz
    · cases hz
    · exact kill_own_mono _ _ _ _ _ hz
  have hw : m'.writes = m.writes := by
    simp [hm', Own.set, Honk.Verify.hkillMv, (kill_temp m.locks x [] m).2.2]
  have hstep : MStep m m' := by
    refine ⟨mono, fun z => ?_, hlk, ?_, hw, ?_⟩
    · simp [hm', Own.set, Honk.Verify.hkillMv, Honk.Verify.kill_fm]
    · have hk' := MStep.kill h.temp m.locks x []
      have : TempOk m' := by
        unfold TempOk; simp only [hm', Own.set, Honk.Verify.hkillMv]; exact hk'.temp
      exact this
    · rw [hm']; exact (HvMono.of_eq (kill_hv _ _ _ _)).trans (HvMono.hkillMv _ _ _ _)
  have hx0 : m'.own x = false := by simp [hm', own_set]
  refine ⟨?_, fun c hc => ?_⟩
  · refine h.replace hs (fun z _ hz => mono z hz) (fun z _ => hstep.fm z) hlk hstep.temp hw (hstep.hv.exc _)
      (fun _ e => by cases e) (fun z f i c _ hm => absurd hm ?_)
      (fun _ => ⟨hk, hx0⟩) (fun _ _ e => by cases e) (fun _ e => by cases e) (fun t _ v' e => by cases e) (fun c e => by cases e)
      (fun v' c e => by cases e) ?_
    · rw [hm']
      have := hkillMv_gone (m := Honk.Verify.kill m.locks x [] m) (x := x) (f := f) (i := i) (z := z) (by rw [Honk.Verify.kill_locks]; exact hnl) [] (Or.inl rfl)
      rw [Honk.Verify.kill_locks] at this; exact this
    intro z l hz hr hoz
    rw [hlk] at hz
    rw [dead z l hz hr] at hoz; cases hoz
  · -- c was x's: no other slot owns it, and each borrow naming it is dead
    have sl : ∀ y, (s.setSlot x none).slot y = if y = x then some none else s.slot y := by
      intro y; rw [slot_setSlot]; split
      · subst_vars; rw [hs]; rfl
      · rfl
    refine ⟨by simpa [St8.live, cell_setSlot] using h.live x v c hs hc,
      by rw [heap_setSlot]; exact h.bounded x v c hs (Val.owned_sub hc), fun y vy hy hcy => ?_, fun z hz => ?_⟩
    · rw [sl] at hy; split at hy
      · cases hy
      · rename_i hne; exact hne (h.uniq y x vy v c hy hs hcy hc)
    · rw [sl] at hz; split at hz
      · cases hz
      · rename_i hne
        have hr := h.refs z c hz
        unfold RefOk at hr
        rw [hlk]
        cases hl : lockOf m.locks z with
        | none => rw [hl] at hr; exact absurd hc (hr.2 x v hs)
        | some l =>
          rw [hl] at hr
          refine ⟨rfl, ?_⟩
          cases ez : m.own z with
          | false => cases e2 : m'.own z
                     · rfl
                     · rw [mono z e2] at ez; cases ez
          | true =>
            obtain ⟨y0, hy0, v0, hs0, hc0⟩ := hr ez
            rcases cellAt_owned hc0 with ho0 | hr0
            · have := h.uniq y0 x v0 v c hs0 hs ho0 hc
              subst this
              exact dead z l hl hy0
            · subst hr0
              -- y0 a read parameter holding c: c is no slot's, yet x owns it
              obtain ⟨y1, hy1, hn, _⟩ := h.roots z l hl
              have : y1 = y0 := by omega
              subst this
              have hr2 := h.refs y1 c hs0
              unfold RefOk at hr2; rw [hn] at hr2
              exact absurd hc (hr2.2 x v hs)

theorem atOrAbove_fldP (sec : Bool) : Honk.Verify.atOrAbove (fldP sec) (fldP sec) = true := by
  cases sec <;> simp [Honk.Verify.atOrAbove, fldP, Honk.Verify.overlap, Honk.Verify.segMatch]

/-- the machine after the move of x's place q -/
def mvA (m : Own) (x : Int) (q : Path) : Own :=
  (Honk.Verify.hkillMv m.locks x q (Honk.Verify.kill m.locks x q m)).setF x (q :: m.fm x)

theorem cellAt_w {c : Nat} {p : Path} {d : Nat} (h : cellAt (.w (some c)) p = some d) : p = fldS ∧ d = c := by
  unfold cellAt at h
  split at h <;> simp_all [fldS]

/-- a P's places are its fields -/
theorem cellAt_p {a b : Option Nat} {p : Path} {d : Nat} (h : cellAt (.p a b) p = some d) :
    ∃ sec, p = fldP sec ∧ pick2 sec a b = some d := by
  unfold cellAt at h
  split at h
  all_goals first
    | (rename_i h1; cases h1; done)
    | (cases h; done)
    | (rename_i h1; cases h1; cases h; exact ⟨false, rfl, rfl⟩)
    | (rename_i h1; cases h1; cases h; exact ⟨true, rfl, rfl⟩)

/-- v without what it holds at q (cell c) is v1 -/
structure Split (v v1 : Val) (q : Path) (c : Nat) : Prop where
  at_ : cellAt v q = some c
  mem : c ∈ v.owned
  self : Honk.Verify.atOrAbove q q = true
  noref : ∀ d, v1 ≠ .ref d
  norl : ∀ ps, v1 ≠ .rl ps
  hole1 : ∀ p, hole v1 p → p = q ∨ hole v p
  nodup : v1.owned.Nodup
  typed : ∀ k t, valOk k t v = true → valOk k t v1 = true
  sub : ∀ d ∈ cellsOf v1, d ∈ v.owned
  not_mem : c ∉ v1.owned
  keep : ∀ p d, cellAt v p = some d → p = q ∨ cellAt v1 p = some d
  inj : ∀ p, cellAt v p = some c → p = q

theorem split_w (c : Nat) : Split (.w (some c)) (.w none) fldS c where
  at_ := rfl
  mem := by simp [Val.owned]
  self := atOrAbove_fld
  noref := by simp
  norl := by simp
  hole1 p h := Or.inl h
  nodup := by simp [Val.owned]
  typed k t h := by cases t <;> simp_all [valOk]
  sub d h := by simp [cellsOf] at h
  not_mem := by simp [Val.owned]
  keep p d h := Or.inl (cellAt_w h).1
  inj p h := (cellAt_w h).1

theorem split_p {a b : Option Nat} {sec : Bool} {c : Nat} (hc : pick2 sec a b = some c) (hn : (Val.p a b).owned.Nodup) :
    Split (.p a b) (setP2 sec a b none) (fldP sec) c where
  at_ := by cases sec <;> simp [pick2] at hc <;> subst hc <;> simp [fldP, cellAt]
  mem := pick2_owned hc
  self := atOrAbove_fldP sec
  noref d := by cases sec <;> simp [setP2]
  norl d := by cases sec <;> simp [setP2]
  hole1 p h := by
    cases sec <;> obtain ⟨s2, rfl, h2⟩ := h <;> cases s2 <;> simp [pick2] at h2 <;>
      first | exact Or.inl rfl | exact Or.inr ⟨_, rfl, by simp [pick2, h2]⟩
  nodup := by
    simp only [Val.owned] at hn
    cases sec
    · simpa [setP2, Val.owned] using (List.nodup_append.mp hn).2.1
    · simpa [setP2, Val.owned] using (List.nodup_append.mp hn).1
  typed k t h := by cases t <;> cases sec <;> simp_all [valOk, setP2]
  sub d h := by
    have h' : d ∈ (setP2 sec a b none).owned := by cases sec <;> simpa [setP2, cellsOf, Val.owned] using h
    rcases setP2_owned h' with h | h
    · exact h
    · cases h
  not_mem h := by
    simp only [Val.owned] at hn
    cases sec <;> simp [pick2] at hc <;> subst hc <;> simp [setP2, Val.owned] at h hn <;> simp_all
  keep p d h := by
    obtain ⟨s2, rfl, h2⟩ := cellAt_p h
    cases sec <;> cases s2 <;> simp [pick2] at h2 <;> subst h2 <;>
      first | exact Or.inl rfl | (right; simp [setP2, fldP, cellAt])
  inj p h := by
    obtain ⟨s2, rfl, h2⟩ := cellAt_p h
    simp only [Val.owned] at hn
    cases sec <;> cases s2 <;> simp [pick2] at h2 hc <;> subst h2 <;> (try subst hc) <;> first | rfl | simp at hn

/-- the machine's move of x's place q -/
theorem mvA_facts {kd sc s m} (h : Rel kd sc s m) {x : Nat} (q : Path) (hk : kd x = 'o') :
    (∀ z : Nat, lockOf (mvA m x q).locks z = lockOf m.locks z) ∧
    (∀ (z : Nat) l, lockOf m.locks z = some l → l.root = x → Honk.Verify.atOrAbove q l.path = true → (mvA m x q).own z = false) ∧
    (∀ z : Nat, (mvA m x q).own z = true → m.own z = true) ∧ (mvA m x q).writes = m.writes ∧ TempOk (mvA m x q) ∧
    (∀ z : Nat, z ≠ x → (mvA m x q).fm z = m.fm z) ∧ (mvA m x q).fm x = q :: m.fm x ∧
    HvMono m (mvA m x q) ∧ ∀ (z : Int) f i, q = plP f → (z, (x : Int), plI f i, true) ∉ (mvA m x q).hv := by
  have hnl : lockOf m.locks x = none := h.nolock x (by rw [hk]; decide)
  have own' : ∀ z : Int, (mvA m x q).own z = (Honk.Verify.kill m.locks x q m).own z := fun _ => rfl
  refine ⟨fun z => by simp [mvA, Own.setF, Honk.Verify.hkillMv, Honk.Verify.kill_locks], fun z l hz hr hp => ?_, fun z hz => ?_,
    by simp [mvA, Own.setF, Honk.Verify.hkillMv, (kill_temp m.locks x q m).2.2], ?_, fun z hz => ?_, by simp [mvA, Own.setF],
    (HvMono.of_eq (kill_hv _ _ _ _)).trans (HvMono.hkillMv _ _ _ _), fun z f i hf => by
      have := hkillMv_gone (m := Honk.Verify.kill m.locks x q m) (x := x) (f := f) (i := i) (z := z) (by rw [Honk.Verify.kill_locks]; exact hnl) q (Or.inr hf)
      rw [Honk.Verify.kill_locks] at this; exact this⟩
  · rw [own']; exact kill_root hnl hz hr hp
  · rw [own'] at hz; exact kill_own_mono _ _ _ _ _ hz
  · have hk' := MStep.kill h.temp m.locks x q
    unfold TempOk; simp only [mvA, Own.setF, Honk.Verify.hkillMv]; exact hk'.temp
  · have : (z : Int) ≠ x := by omega
    simp [mvA, Own.setF, this, Honk.Verify.hkillMv, Honk.Verify.kill_fm]

/-- x's place q moved out of an owned variable: x keeps the rest (v1), the
machine's move; the relation holds, and the cell is a temporary -/
theorem Rel.moveAt {kd sc s m} (h : Rel kd sc s m) {x c : Nat} {v v1 : Val} {q : Path} (hk : kd x = 'o')
    (hs : s.slot x = some (some v)) (sp : Split v v1 q c) :
    Rel kd sc (s.setSlot x (some v1)) (mvA m x q) ∧ Fresh (s.setSlot x (some v1)) (mvA m x q) c := by
  obtain ⟨hlk, dead, mono, hw, ht, hfm, hfx, hhv, hgone⟩ := mvA_facts h q hk
  generalize mvA m x q = m' at *
  refine ⟨?_, ?_⟩
  · refine h.replace hs (fun z _ hz => mono z hz) hfm hlk ht hw (hhv.exc _) (fun ps e => absurd (Option.some.inj e) (sp.norl ps))
      (fun z f i c hd hm => ?_) (fun e => by cases e) (fun w p e hq => ?_)
      (fun w e => by cases e; exact sp.nodup) (fun t ht' w e => ?_) (fun c e => sp.noref c (Option.some.inj e))
      (fun w d e hd => by cases e; exact Or.inl ⟨v, rfl, sp.sub d hd⟩) ?_
    · obtain ⟨v0, hs0, hc0⟩ := hd
      rw [hs] at hs0; cases hs0
      rcases sp.keep _ _ hc0 with hp | hp
      · exact absurd hm (hgone z f i hp.symm)
      · exact ⟨v1, c, rfl, hp, fun _ => rfl⟩
    · cases e
      rw [hfx]
      rcases sp.hole1 p hq with rfl | hq
      · exact Or.inr List.mem_cons_self
      · rcases h.wnone x v p hs hq with a | a
        · left; cases e : m'.own x
          · rfl
          · rw [mono x e] at a; cases a
        · exact Or.inr (List.mem_cons_of_mem _ a)
    · cases e
      obtain ⟨ov, hov, hok⟩ := h.scope x t ht'
      rw [hs] at hov; cases hov
      exact sp.typed _ _ (hok _ rfl)
    · intro z l hz hr hoz d hd
      rw [hlk] at hz
      obtain ⟨v0, hs0, hc0⟩ := hd
      rw [hs] at hs0; cases hs0
      rcases sp.keep _ _ hc0 with hp | hp
      · rw [dead z l hz hr (by rw [hp]; exact sp.self)] at hoz; cases hoz
      · exact ⟨v1, rfl, hp⟩
  · have sl : ∀ y, (s.setSlot x (some v1)).slot y = if y = x then some (some v1) else s.slot y := by
      intro y; rw [slot_setSlot]; split
      · subst_vars; rw [hs]; rfl
      · rfl
    have hc := sp.mem
    refine ⟨by simpa [St8.live, cell_setSlot] using h.live x _ c hs hc,
      by rw [heap_setSlot]; exact h.bounded x _ c hs (Val.owned_sub hc), fun y vy hy hcy => ?_, fun z hz => ?_⟩
    · rw [sl] at hy; split at hy
      · cases hy; exact sp.not_mem hcy
      · rename_i hne; exact hne (h.uniq y x vy _ c hy hs hcy hc)
    · rw [sl] at hz; split at hz
      · exact absurd (Option.some.inj (Option.some.inj hz)) (sp.noref c)
      · have hr := h.refs z c hz
        unfold RefOk at hr
        rw [hlk]
        cases hl : lockOf m.locks z with
        | none => rw [hl] at hr; exact absurd hc (hr.2 x _ hs)
        | some l =>
          rw [hl] at hr
          refine ⟨rfl, ?_⟩
          cases ez : m.own z with
          | false => cases e2 : m'.own z
                     · rfl
                     · rw [mono z e2] at ez; cases ez
          | true =>
            obtain ⟨y0, hy0, v0, hs0, hc0⟩ := hr ez
            rcases cellAt_owned hc0 with ho0 | hr0
            · have := h.uniq y0 x v0 _ c hs0 hs ho0 hc
              subst this
              rw [hs] at hs0; cases hs0
              exact dead z l hl hy0 (by rw [sp.inj _ hc0]; exact sp.self)
            · subst hr0
              obtain ⟨y1, hy1, hn, _⟩ := h.roots z l hl
              have : y1 = y0 := by omega
              subst this
              have hr2 := h.refs y1 c hs0
              unfold RefOk at hr2; rw [hn] at hr2
              exact absurd hc (hr2.2 x _ hs)

/-- a new cell: the relation holds, the cell is a temporary -/
theorem Rel.alloc {kd sc s m} (h : Rel kd sc s m) (xs : List Int) :
    Rel kd sc (s.alloc xs).2 m ∧ Fresh (s.alloc xs).2 m (s.alloc xs).1 := by
  have sl : ∀ y, (s.alloc xs).2.slot y = s.slot y := fun y => rfl
  have len : (s.alloc xs).2.heap.length = s.heap.length + 1 := by simp [St8.alloc]
  have lv : ∀ d, d < s.heap.length → (s.alloc xs).2.live d = s.live d := fun d hd => by
    simp [St8.live, cell_alloc_old s xs hd]
  have new : (s.alloc xs).1 = s.heap.length := rfl
  refine ⟨?_, ?_⟩
  · refine
      { scope := h.scope, moved := h.moved, wnone := h.wnone, nodup := h.nodup
        live := fun y v d hy hd => by rw [lv d (h.bounded y v d hy (Val.owned_sub hd))]; exact h.live y v d hy hd
        uniq := h.uniq, nolock := h.nolock, temp := h.temp, roots := h.roots, writes := h.writes, lists := h.lists, prm := h.prm
        refs := fun y d hy => ?_
        bounded := fun y v d hy hd => by rw [len]; have := h.bounded y v d hy hd; omega }
    have hr := h.refs y d hy
    unfold RefOk at hr ⊢
    cases hl : lockOf m.locks y with
    | none => rw [hl] at hr; exact ⟨by rw [lv d (h.bounded y _ d hy (by simp [cellsOf]))]; exact hr.1, hr.2⟩
    | some l => rw [hl] at hr; exact hr
  · refine ⟨by simp [St8.live, cell_alloc_new], by rw [len, new]; omega, fun y v hy hc => ?_, fun z hz => ?_⟩
    · have := h.bounded y v _ hy (Val.owned_sub hc); rw [new] at this; omega
    · have := h.bounded z (.ref (s.alloc xs).1) (s.alloc xs).1 (by rw [← sl z]; exact hz) (by simp [cellsOf])
      rw [new] at this; omega

/-- a live cell's contents changed (grow): the relation holds -/
theorem Rel.write {kd sc s m} (h : Rel kd sc s m) {c : Nat} (hc : s.live c = true) (ys : List Int) :
    Rel kd sc { s with heap := s.heap.set c (some ys) } m := by
  have hb : c < s.heap.length := by
    simp only [St8.live, St8.cell, List.getD_eq_getElem?_getD] at hc
    rcases Nat.lt_or_ge c s.heap.length with hb | hb
    · exact hb
    · rw [List.getElem?_eq_none hb] at hc; simp at hc
  have lv : ∀ d, ({ s with heap := s.heap.set c (some ys) } : St8).live d = s.live d := fun d => by
    simp only [St8.live, St8.cell, List.getD_eq_getElem?_getD, List.getElem?_set]
    by_cases e : c = d
    · subst e
      simp only [St8.live, St8.cell, List.getD_eq_getElem?_getD] at hc
      simp only [ite_true, hb, Option.getD_some, Option.isSome_some]
      exact hc.symm
    · simp only [e, ite_false]
  refine
    { scope := h.scope, moved := h.moved, wnone := h.wnone, nodup := h.nodup
      live := fun y v d hy hd => by rw [lv]; exact h.live y v d hy hd
      uniq := h.uniq, nolock := h.nolock, temp := h.temp, roots := h.roots, writes := h.writes, lists := h.lists, prm := h.prm
      refs := fun y d hy => ?_
      bounded := fun y v d hy hd => by simpa using h.bounded y v d hy hd }
  have hr := h.refs y d hy
  unfold RefOk at hr ⊢
  cases hl : lockOf m.locks y with
  | none => rw [hl] at hr; exact ⟨by rw [lv]; exact hr.1, hr.2⟩
  | some l => rw [hl] at hr; exact hr

/-- a new variable x bound to v (its cells temporaries, or a borrow the
machine's lock for x accounts for): the relation holds in the scope
extended by x -/
theorem Rel.bind {kd sc s m m'} (h : Rel kd sc s m) {x : Nat} {t : Ty} {v : Val}
    (hx : s.slot x = none) (hok : valOk (kd x) t v = true)
    (hown : ∀ y : Nat, y ≠ x → m'.own y = m.own y)
    (hfm : ∀ y : Nat, y ≠ x → m'.fm y = m.fm y)
    (hlk : ∀ y : Nat, y ≠ x → lockOf m'.locks y = lockOf m.locks y)
    (htemp : TempOk m') (hw : m'.writes = m.writes) (hhv : HvExc x m m') (hnorl : ∀ ps, v = .rl ps → ps = []) (hprm : t = .sl → kd x ≠ 'r')
    (hwn : ∀ q, hole v q → m'.own x = false ∨ q ∈ m'.fm x)
    (hnd : v.owned.Nodup)
    (hfresh : ∀ c ∈ v.owned, Fresh s m c)
    (hbound : ∀ c ∈ cellsOf v, c < s.heap.length)
    (href : ∀ c, v = .ref c → RefOk (s.bind x v) m' x c)
    (hnlx : kd x ≠ 'r' → lockOf m'.locks x = none)
    (hrootx : ∀ l, lockOf m'.locks x = some l → ∃ y : Nat, l.root = y ∧ lockOf m'.locks y = none ∧ (s.bind x v).slot y ≠ none) :
    Rel kd ((x, t) :: sc) (s.bind x v) m' := by
  have sl : ∀ y, (s.bind x v).slot y = if y = x then some (some v) else s.slot y := by
    intro y; split
    · subst_vars; exact slot_bind_self s y v
    · rename_i hne; exact slot_bind_ne s v hne
  have hne_root : ∀ (y : Nat) l, lockOf m.locks y = some l → ∀ z : Nat, l.root = z → z ≠ x := by
    intro y l hl z hz e
    obtain ⟨z', hz', _, hs'⟩ := h.roots y l hl
    have : z' = z := by omega
    subst this; subst e; exact hs' hx
  have lvx : ∀ d, (s.bind x v).live d = s.live d := fun _ => rfl
  refine
    { scope := fun y t' hy => ?_, moved := fun y hy => ?_, wnone := fun y w q hy hq => ?_, nodup := fun y w hy => ?_, live := fun y w d hy hd => ?_,
      uniq := fun y1 y2 v1 v2 d h1 h2 hc1 hc2 => ?_, refs := fun y d hy => ?_, nolock := fun y hy => ?_,
      bounded := fun y w d hy hd => ?_, temp := htemp, roots := fun y l hl => ?_, writes := hw.trans h.writes
      prm := fun y hy => by
        by_cases e : y = x
        · subst e; simp at hy; exact hnlx (hprm hy)
        · have : (y == x) = false := by simpa using e
          simp only [List.lookup_cons, this] at hy; rw [hlk y e]; exact h.prm y hy
      lists := fun y ps hy q hq => ?_ }
  rotate_right 1
  · rw [sl] at hy; split at hy
    · rw [hnorl ps (Option.some.inj (Option.some.inj hy))] at hq; cases hq
    · rename_i hne
      have hp := h.lists y ps hy q hq
      by_cases e : q.1 = x
      · exact hp.step' (fun e he hx => hhv e he (by omega)) fun c ⟨v, hv, _⟩ => by rw [e, hx] at hv; cases hv
      · exact hp.step (fun e he hx => hhv e he (by omega)) (fun hn => by rw [hlk _ e]; exact hn)
          (fun c ⟨v, hv, hd⟩ _ => ⟨c, ⟨v, by rw [sl, if_neg e]; exact hv, hd⟩, fun _ => rfl⟩)
  · rw [sl]; split
    · subst_vars; simp [List.lookup] at hy; subst hy; exact ⟨_, rfl, fun w e => by cases e; exact hok⟩
    · rename_i hne
      have : (y == x) = false := by simpa using hne
      simp only [List.lookup, this] at hy; exact h.scope y t' hy
  · rw [sl] at hy; split at hy
    · cases hy
    · rename_i hne; obtain ⟨a, b⟩ := h.moved y hy; exact ⟨a, by rw [hown y hne]; exact b⟩
  · rw [sl] at hy; split at hy
    · subst_vars; cases hy; exact hwn q hq
    · rename_i hne
      rcases h.wnone y w q hy hq with a | a
      · left; rw [hown y hne]; exact a
      · right; rw [hfm y hne]; exact a
  · rw [sl] at hy; split at hy
    · cases hy; exact hnd
    · exact h.nodup y w hy
  · rw [sl] at hy; split at hy
    · cases hy; exact (hfresh d hd).1
    · exact h.live y w d hy hd
  · rw [sl] at h1 h2
    split at h1 <;> split at h2
    · subst_vars; rfl
    · rename_i e1 e2; cases h1; exact absurd hc2 ((hfresh d hc1).2.2.1 y2 v2 h2)
    · rename_i e1 e2; cases h2; exact absurd hc1 ((hfresh d hc2).2.2.1 y1 v1 h1)
    · exact h.uniq y1 y2 v1 v2 d h1 h2 hc1 hc2
  · rw [sl] at hy; split at hy
    · subst_vars; cases hy; exact href d rfl
    · rename_i hne
      have hr := h.refs y d hy
      unfold RefOk at hr ⊢
      rw [hlk y hne]
      cases hl : lockOf m.locks y with
      | none =>
        rw [hl] at hr
        refine ⟨by rw [lvx]; exact hr.1, fun z vz hz hcz => ?_⟩
        rw [sl] at hz; split at hz
        · cases hz
          have := ((hfresh d hcz).2.2.2 y hy).1; rw [hl] at this; cases this
        · exact hr.2 z vz hz hcz
      | some l =>
        rw [hl] at hr
        intro ho
        rw [hown y hne] at ho
        obtain ⟨z, hz, vz, hsz, hcz⟩ := hr ho
        exact ⟨z, hz, vz, by rw [sl]; simp [hne_root y l hl z hz, hsz], hcz⟩
  · by_cases e : y = x
    · subst e; exact hnlx hy
    · rw [hlk y e]; exact h.nolock y hy
  · rw [sl] at hy; split at hy
    · cases hy; exact hbound d hd
    · simpa [heap_bind] using h.bounded y w d hy hd
  · by_cases e : y = x
    · subst e; exact hrootx l hl
    · rw [hlk y e] at hl
      obtain ⟨z, hz, hn, hsz⟩ := h.roots y l hl
      have hzx := hne_root y l hl z hz
      exact ⟨z, hz, by rw [hlk z hzx]; exact hn, by rw [sl]; simp [hzx, hsz]⟩

end Replace

/-! ## Expressions -/

section Expr
open Honk.Verify (Own Lock lockOf Path Ev RunL RunE Leaf leafStep leafStep0 overlap)

/-- the translation's view of the variables in scope: symbols carry their
kinds, types agree with the declarations, kinds with types -/
structure Wf (vs : List (Nat × VInfo)) (kd : Nat → Char) (sc : List (Nat × Ty)) : Prop where
  sym : ∀ x : Nat, symOf vs x = ⟨x, kd x⟩
  ty : ∀ x t, sc.lookup x = some t → tyOf vs x = t
  int : ∀ x t, sc.lookup x = some t → (kd x = 'c' → t = .int ∨ t = .rb) ∧ (t = .int → kd x = 'c' ∨ kd x = 'r')
  ref : ∀ x t, sc.lookup x = some t → t = .ref → kd x = 'r'
  kinds : ∀ x t, sc.lookup x = some t → kd x = 'o' ∨ kd x = 'r' ∨ kd x = 'c'
  wo : ∀ x, sc.lookup x = some .w → kd x = 'o'
  oo : ∀ x, sc.lookup x = some .o → kd x = 'o'
  po : ∀ x, sc.lookup x = some .p → kd x = 'o'
  mo : ∀ x, sc.lookup x = some .m → kd x = 'o'
  fo : ∀ x, sc.lookup x = some .fn → kd x = 'o'
  so : ∀ x, sc.lookup x = some .str → kd x = 'o'
  ro : ∀ x, sc.lookup x = some .rl → kd x = 'o'
  rb : ∀ x, sc.lookup x = some .rb → kd x = 'c'

/-- an expression's value: an int, a temporary slice or W, a borrow -/
def TmpOk (s : St8) (m : Own) : Ty → Val → Prop
  | .int, v => ∃ n, v = .i n
  | .sl, v => ∃ c, v = .sl c ∧ Fresh s m c
  | .w, v => ∃ c, v = .w (some c) ∧ Fresh s m c
  | .ref, v => ∃ c, v = .ref c
  | .o, v => ∃ oc, v = .o oc ∧ ∀ c, oc = some c → Fresh s m c
  | .p, v => ∃ a b, v = .p (some a) (some b) ∧ a ≠ b ∧ Fresh s m a ∧ Fresh s m b
  | .m, v => ∃ kv, v = .m kv ∧ (kv.map (·.2)).Nodup ∧ ∀ c ∈ kv.map (·.2), Fresh s m c
  | .fn, v => ∃ c, v = .fn c ∧ Fresh s m c
  | .str, v => ∃ c, v = .str c ∧ Fresh s m c
  | .rl, v | .rb, v => v = .rl []
  | .rp, _ => False

/-- a temporary value: whole, its cells apart and temporaries -/
theorem TmpOk.facts {s m t v} (h : TmpOk s m t v) : (∀ q, ¬ hole v q) ∧ v.owned.Nodup ∧ (∀ c ∈ v.owned, Fresh s m c) ∧
    (t ≠ .ref → (∀ d, v ≠ .ref d) ∧ cellsOf v = v.owned) ∧ ∀ k, (t = .sl → k = 'o') → valOk k t v = true := by
  cases t <;> simp only [TmpOk] at h
  · obtain ⟨n, rfl⟩ := h; simp [hole, Val.owned, cellsOf, valOk]
  · obtain ⟨c, rfl, hc⟩ := h; simpa [hole, Val.owned, cellsOf, valOk] using hc
  · obtain ⟨c, rfl, hc⟩ := h; simpa [hole, Val.owned, cellsOf, valOk] using hc
  · obtain ⟨c, rfl⟩ := h; simp [hole, Val.owned, valOk]
  · obtain ⟨oc, rfl, hc⟩ := h; cases oc <;> simp_all [hole, Val.owned, cellsOf, valOk]
  · obtain ⟨a, b, rfl, hne, ha, hb⟩ := h
    refine ⟨fun q => ?_, ?_, fun c hc => ?_, fun _ => ⟨by simp, rfl⟩, fun _ _ => rfl⟩
    · rintro ⟨sec, _, h⟩; cases sec <;> simp [pick2] at h
    · simp [Val.owned, hne]
    · simp [Val.owned] at hc; rcases hc with rfl | rfl <;> assumption
  · obtain ⟨kv, rfl, hn, hf⟩ := h
    exact ⟨fun _ => id, hn, hf, fun _ => ⟨by simp, rfl⟩, fun _ _ => rfl⟩
  · obtain ⟨c, rfl, hc⟩ := h; simpa [hole, Val.owned, cellsOf, valOk] using hc
  · obtain ⟨c, rfl, hc⟩ := h; simpa [hole, Val.owned, cellsOf, valOk] using hc
  · subst h; simp [hole, Val.owned, cellsOf, valOk]
  · subst h; simp [hole, Val.owned, cellsOf, valOk]

/-- places the machine did not move are where they were -/
def Pres (s s' : St8) (m' : Own) : Prop :=
  ∀ (y : Nat) q c, holdsAt s y q c → m'.own y = true → (∀ p ∈ m'.fm y, overlap p q = false) → holdsAt s' y q c

/-- every lock stays; one still valid was valid before, and its place was
not changed -/
def KeepL (s s' : St8) (m m' : Own) : Prop :=
  ∀ l ∈ m.locks, l ∈ m'.locks ∧ (m'.own l.sym = true → m.own l.sym = true ∧
    ∀ (y : Nat) c, l.root = y → holdsAt s y l.path c → holdsAt s' y l.path c)

/-- inside an expression variables only lose what they own -/
def Mono (m m' : Own) : Prop := ∀ y : Nat, (m'.own y = true → m.own y = true) ∧ (∀ p ∈ m.fm y, p ∈ m'.fm y) ∧
  lockOf m'.locks y = lockOf m.locks y

theorem Mono.refl (m : Own) : Mono m m := fun _ => ⟨id, fun _ h => h, rfl⟩

/-- what the simulation of an expression gives -/
def ExOut (vs : List (Nat × VInfo)) (kd : Nat → Char) (sc : List (Nat × Ty)) (e : Ex) (t : Ty)
    (s : St8) (m : Own) (k : List Ev) : Prop :=
  ∃ v s' m', eval s e = some (v, s') ∧ RunL m (ex vs e) (.normal m') ∧ Rel kd sc s' m' ∧ TmpOk s' m' t v ∧
    NF m' k ∧ s'.scopes = s.scopes ∧ s'.env.map (·.1) = s.env.map (·.1) ∧ Pres s s' m' ∧ KeepL s s' m m' ∧
    Mono m m' ∧ m'.calls = m.calls

theorem Pres.refl (s : St8) (m : Own) : Pres s s m := fun _ _ _ h _ _ => h
theorem KeepL.refl (s : St8) (m : Own) : KeepL s s m m := fun _ hl => ⟨hl, fun h => ⟨h, fun _ _ _ hh => hh⟩⟩

theorem keys_setSlot (s : St8) (x : Nat) (v : Option Val) :
    (s.setSlot x v).env.map (·.1) = s.env.map (·.1) := by
  simp only [St8.setSlot, List.map_map]
  congr 1; funext p; simp only [Function.comp]; split <;> simp_all

theorem leafStep_run {m m' : Own} {e : Ev} {k : List Ev} (hl : Leaf e) (hs : leafStep m e = .normal m') :
    RunL m [e] (.normal m') :=
  RunL.next _ _ _ _ _ (hs ▸ RunE.leaf m e hl) (RunL.nil _)

/-- a literal -/
theorem sim_lit (vs kd sc) (n : Int) (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.lit n) ++ k)) :
    ExOut vs kd sc (.lit n) .int s m k :=
  ⟨.i n, s, m, rfl, RunL.nil _, h, ⟨n, rfl⟩, hnf, rfl, rfl, Pres.refl s m, KeepL.refl s m, Mono.refl m, rfl⟩

theorem mvW_own (m : Own) (x z : Int) :
    (mvW m x).own z = if z = x then false else (Honk.Verify.kill m.locks x [] m).own z := rfl
theorem mvW_locks (m : Own) (x : Int) : (mvW m x).locks = m.locks := by
  simp [mvW, Own.set, Honk.Verify.hkillMv, Honk.Verify.kill_locks]

/-- a lock rooted at y (with no lock), at or below a change of y's p, is
killed -/
theorem kill_lock {m : Own} {y : Int} {p : Path} (hy : lockOf m.locks y = none) {l : Lock} (hl : l ∈ m.locks)
    (hr : l.root = y) (ha : Honk.Verify.atOrAbove p l.path = true) :
    (Honk.Verify.kill m.locks y p m).own l.sym = false := by
  apply kill_hits hl
  rw [resolve_nolock p hy]
  simp [hr, ha]

theorem mono_mvW (m : Own) (x : Int) : Mono m (mvW m x) := fun y => by
  refine ⟨fun hy => ?_, fun p hp => ?_, by rw [mvW_locks]⟩
  · rw [mvW_own] at hy; split at hy
    · cases hy
    · exact kill_own_mono _ _ _ _ _ hy
  · simpa [mvW, Own.set, Honk.Verify.hkillMv, Honk.Verify.kill_fm] using hp

theorem mono_mvA (m : Own) (x : Int) (q : Path) : Mono m (mvA m x q) := fun y => by
  refine ⟨fun hy => ?_, fun p hp => ?_, by simp [mvA, Own.setF, Honk.Verify.hkillMv, Honk.Verify.kill_locks]⟩
  · simp only [mvA, Own.setF, Honk.Verify.hkillMv] at hy; exact kill_own_mono _ _ _ _ _ hy
  · simp only [mvA, Own.setF, Honk.Verify.hkillMv, Honk.Verify.kill_fm]
    split
    · rename_i e; rw [← e]; exact List.mem_cons_of_mem _ hp
    · exact hp

/-- an int variable read (a copy, or a read parameter) -/
theorem sim_var_int {vs kd sc} (hw : Wf vs kd sc) {x : Nat} (hx : sc.lookup x = some .int) (s : St8) (m : Own)
    (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.var x) ++ k)) : ExOut vs kd sc (.var x) .int s m k := by
  have hc : kd x ≠ 'o' := by rcases (hw.int x _ hx).2 rfl with e | e <;> rw [e] <;> decide
  have hex : ex vs (.var x) = [.use ⟨x, kd x⟩ [] ""] := by
    simp only [ex, hw.ty x _ hx, hw.sym x]
  rw [hex] at hnf
  have hst : leafStep m (.use ⟨x, kd x⟩ [] "") = .normal m := by
    have := nf_leaf (Leaf.use _ _ _) hnf
    rw [leafStep_nw h.writes] at this ⊢; simp only [leafStep0] at this ⊢
    split at this
    · exact absurd rfl this
    · rename_i hr; simp only [Bool.not_eq_true] at hr; rw [hr]; rfl
  obtain ⟨ov, hs, hok⟩ := h.scope x _ hx
  cases ov with
  | none => have := (h.moved x hs).1; exact absurd this hc
  | some v =>
    have hv := hok v rfl
    cases v <;> simp [valOk] at hv
    rename_i n
    unfold ExOut; rw [hex]
    refine ⟨.i n, s, m, ?_, leafStep_run (k := k) (Leaf.use _ _ _) hst, h, ⟨n, rfl⟩, nf_leaf_next (Leaf.use _ _ _) hnf hst,
      rfl, rfl, Pres.refl s m, KeepL.refl s m, Mono.refl m, rfl⟩
    simp [eval, St8.read, hs]

/-- an owned variable taken: moved out -/
theorem sim_var_own {vs kd sc} (hw : Wf vs kd sc) {x : Nat} {t : Ty} (hx : sc.lookup x = some t)
    (ht : t = .sl ∨ t = .w ∨ t = .o ∨ t = .p ∨ t = .m ∨ t = .fn ∨ t = .str) (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m)
    (hnf : NF m (ex vs (.var x) ++ k)) : ExOut vs kd sc (.var x) t s m k := by
  have hex : ex vs (.var x) = [.move ⟨x, kd x⟩ [] true ""] := by
    rcases ht with rfl | rfl | rfl | rfl | rfl | rfl | rfl <;> simp only [ex, hw.ty x _ hx, hw.sym x]
  rw [hex] at hnf; unfold ExOut; rw [hex]
  have hnf0 := nf_leaf (Leaf.move _ _ _ _) hnf
  rw [leafStep_nw h.writes] at hnf0
  -- the kind: o (a borrow or read parameter moved faults; an int is no slice)
  have hk : kd x = 'o' := by
    rcases hw.kinds x t hx with e | e | e
    · exact e
    · exfalso; apply hnf0; simp [leafStep0, e]
    · have := (hw.int x t hx).1 e; rcases ht with rfl | rfl | rfl | rfl | rfl | rfl | rfl <;> simp at this
  have hstep : leafStep m (.move ⟨x, kd x⟩ [] true "") = .normal (mvW m x) ∧ m.own x = true ∧ m.fm x = [] := by
    rw [leafStep_nw h.writes]
    simp only [leafStep0, hk] at hnf0 ⊢
    cases ho : m.own x <;> cases hf : m.fm x <;> simp_all [mvW]
  obtain ⟨hst, ho, hf⟩ := hstep
  obtain ⟨v, hs, hrd, hnw, hok⟩ := h.read_o hx ho hf
  rw [hk] at hok
  obtain ⟨hrel, hfr⟩ := h.moveWhole hk hs ho
  have hnl : lockOf m.locks x = none := h.nolock x (by rw [hk]; decide)
  have hval : (eval s (.var x)) = some (v, s.setSlot x none) := by
    rcases ht with rfl | rfl | rfl | rfl | rfl | rfl | rfl <;> cases v <;> simp_all [valOk, eval]
  refine ⟨v, s.setSlot x none, mvW m x, hval, leafStep_run (k := k) (Leaf.move _ _ _ _) hst, hrel, ?_,
    nf_leaf_next (Leaf.move _ _ _ _) hnf hst, rfl, keys_setSlot s x none, ?_, ?_, mono_mvW m x,
    by simp [mvW, Own.set, Honk.Verify.hkillMv, (kill_temp m.locks x [] m).2.1]⟩
  · rcases ht with rfl | rfl | rfl | rfl | rfl | rfl | rfl
    · cases v <;> simp [valOk] at hok
      rename_i c; exact ⟨c, rfl, hfr c (by simp [Val.owned])⟩
    · cases v <;> simp [valOk] at hok
      rename_i oc
      cases oc with
      | none => exact absurd rfl hnw
      | some c => exact ⟨c, rfl, hfr c (by simp [Val.owned])⟩
    · cases v <;> simp [valOk] at hok
      rename_i oc
      exact ⟨oc, rfl, fun c hc => hfr c (by subst hc; simp [Val.owned])⟩
    · cases v <;> simp [valOk] at hok
      rename_i a b
      have full : ∀ sec, pick2 sec a b ≠ none := fun sec e => by
        rcases h.wnone x _ (fldP sec) hs ⟨sec, rfl, e⟩ with g | g
        · rw [ho] at g; cases g
        · rw [hf] at g; cases g
      have fa := full false; have fb := full true
      simp only [pick2, if_true, if_false, Bool.false_eq_true] at fa fb
      obtain ⟨a, rfl⟩ := Option.ne_none_iff_exists'.mp fa
      obtain ⟨b, rfl⟩ := Option.ne_none_iff_exists'.mp fb
      have hn := h.nodup x _ hs
      simp [Val.owned] at hn
      exact ⟨a, b, rfl, hn, hfr a (by simp [Val.owned]), hfr b (by simp [Val.owned])⟩
    · cases v <;> simp [valOk] at hok
      exact ⟨_, rfl, h.nodup x _ hs, hfr⟩
    · cases v <;> simp [valOk] at hok
      rename_i c; exact ⟨c, rfl, hfr c (by simp [Val.owned])⟩
    · cases v <;> simp [valOk] at hok
      rename_i c; exact ⟨c, rfl, hfr c (by simp [Val.owned])⟩
  · intro y q c hy hoy _
    have hyx : y ≠ x := fun e => by subst e; simp [mvW_own] at hoy
    obtain ⟨w, hsw, hcw⟩ := hy
    exact ⟨w, by rw [slot_setSlot_ne s none hyx]; exact hsw, hcw⟩
  · intro l hl
    refine ⟨by rw [mvW_locks]; exact hl, fun ho' => ?_⟩
    rw [mvW_own] at ho'
    split at ho'
    · cases ho'
    · refine ⟨kill_own_mono _ _ _ _ _ ho', fun y c hr hy => ?_⟩
      by_cases e : y = x
      · subst e; rw [kill_lock hnl hl hr (atOrAbove_nil _)] at ho'; cases ho'
      · obtain ⟨w, hsw, hcw⟩ := hy
        exact ⟨w, by rw [slot_setSlot_ne s none e]; exact hsw, hcw⟩

theorem overlap_fld_self : overlap fldS fldS = true := by
  simp [fldS, overlap, Honk.Verify.segMatch]

theorem overlap_fldP_self (sec : Bool) : overlap (fldP sec) (fldP sec) = true := by
  cases sec <;> simp [fldP, overlap, Honk.Verify.segMatch]

/-- a place's move, on the machine: what no fault says of it -/
theorem move_step {m : Own} (hw : m.writes = []) {x : Int} {k : Char} {q : Path} {rest : List Ev} (hq : q ≠ [])
    (hq2 : (q.contains .deref || q.any Honk.Verify.Seg.isIndex) = false) (hkc : k = 'o' ∨ k = 'r')
    (hnf : NF m (.move ⟨x, k⟩ q true "" :: rest)) :
    k = 'o' ∧ leafStep m (.move ⟨x, k⟩ q true "") = .normal (mvA m x q) ∧ m.own x = true ∧
      (m.fm x).any (overlap · q) = false := by
  have hnf0 := nf_leaf (Leaf.move _ _ _ _) hnf
  rw [leafStep_nw hw] at hnf0 ⊢
  have he : q.isEmpty = false := by cases q <;> simp_all
  rcases hkc with rfl | rfl
  · simp only [leafStep0, he, hq2, Bool.not_true, Bool.or_false, Bool.false_eq_true, ite_false, if_true,
      show ('o' = 'r') = False by decide] at hnf0 ⊢
    split at hnf0
    · rename_i hc
      simp only [Bool.and_eq_true, Bool.not_eq_true'] at hc
      refine ⟨trivial, by simp [hc.1, hc.2, mvA], hc.1, hc.2⟩
    · exact absurd rfl hnf0
  · exact absurd (by simp [leafStep0]) hnf0

/-- x's place q taken: moved out of an owned variable, whose value splits
there -/
theorem sim_place {vs kd sc} {e : Ex} {x : Nat} {q : Path} {t : Ty} (hx : sc.lookup x = some t) (hkc : kd x = 'o')
    (hq : q ≠ []) (hq2 : (q.contains .deref || q.any Honk.Verify.Seg.isIndex) = false)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hex : ex vs e = [.move ⟨x, kd x⟩ q true ""])
    (hsp : ∀ v, s.slot x = some (some v) → valOk (kd x) t v = true → ¬ hole v q →
      ∃ v1 c, Split v v1 q c ∧ (s.read x = some v → eval s e = some (.sl c, s.setSlot x (some v1))))
    (hcs : ∀ v, valOk (kd x) t v = true → ∀ c ∈ cellsOf v, c ∈ v.owned) (hov : overlap q q = true)
    (hnf : NF m (ex vs e ++ k)) : ExOut vs kd sc e .sl s m k := by
  rw [hex] at hnf; unfold ExOut; rw [hex]
  obtain ⟨_, hst, ho, hf⟩ := move_step h.writes hq hq2 (Or.inl hkc) hnf
  obtain ⟨ov, hs, hok⟩ := h.scope x _ hx
  cases ov with
  | none => have := (h.moved x hs).2; rw [ho] at this; cases this
  | some v =>
    have hv := hok v rfl
    have hfq : ∀ p ∈ m.fm x, overlap p q = false := fun p hp => by
      cases e : overlap p q
      · rfl
      · rw [List.any_eq_true.mpr ⟨p, hp, e⟩] at hf; cases hf
    obtain ⟨v1, c, sp, hev⟩ := hsp v hs hv (fun hh => by
      rcases h.wnone x v q hs hh with a | a
      · rw [ho] at a; cases a
      · rw [hfq q a] at hov; cases hov)
    obtain ⟨hrel, hfr⟩ := h.moveAt hkc hs sp
    obtain ⟨hlk, _, _, _, _, _, hfx⟩ := mvA_facts h q hkc
    have hnl : lockOf m.locks x = none := h.nolock x (by rw [hkc]; decide)
    have hrd : s.read x = some v := read_of_live hs (fun d hd => h.live x _ _ hs (hcs v hv d hd))
    refine ⟨.sl c, s.setSlot x (some v1), mvA m x q, hev hrd,
      leafStep_run (k := k) (Leaf.move _ _ _ _) hst, hrel, ⟨c, rfl, hfr⟩,
      nf_leaf_next (Leaf.move _ _ _ _) hnf hst, rfl, keys_setSlot _ _ _, ?_, ?_, mono_mvA m x q,
      by simp [mvA, Own.setF, Honk.Verify.hkillMv, (kill_temp m.locks x q m).2.1]⟩
    · intro y p d hy hoy hno
      obtain ⟨w, hsw, hcw⟩ := hy
      by_cases e : y = x
      · subst e
        rw [hs] at hsw; cases hsw
        rcases sp.keep _ _ hcw with rfl | hp
        · have := hno p (by rw [hfx.1]; exact List.mem_cons_self); rw [hov] at this; cases this
        · exact ⟨v1, by rw [slot_setSlot, if_pos rfl, hs]; rfl, hp⟩
      · exact ⟨w, by rw [slot_setSlot_ne _ _ e]; exact hsw, hcw⟩
    · intro l hl
      refine ⟨by simpa [mvA, Own.setF, Honk.Verify.hkillMv, Honk.Verify.kill_locks] using hl, fun ho' => ?_⟩
      have ho' : (Honk.Verify.kill m.locks x q m).own l.sym = true := ho'
      refine ⟨kill_own_mono _ _ _ _ _ ho', fun y d hr hy => ?_⟩
      obtain ⟨w, hsw, hcw⟩ := hy
      by_cases e : y = x
      · subst e
        rw [hs] at hsw; cases hsw
        rcases sp.keep _ _ hcw with hp | hp
        · rw [kill_lock hnl hl hr (by rw [hp]; exact sp.self)] at ho'; cases ho'
        · exact ⟨v1, by rw [slot_setSlot, if_pos rfl, hs]; rfl, hp⟩
      · exact ⟨w, by rw [slot_setSlot_ne _ _ e]; exact hsw, hcw⟩

/-- x.s taken: moved out of an owned W -/
theorem sim_fld {vs kd sc} (hw : Wf vs kd sc) {x : Nat} (hx : sc.lookup x = some .w) (s : St8) (m : Own)
    (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.fld x) ++ k)) : ExOut vs kd sc (.fld x) .sl s m k := by
  refine sim_place hx (hw.wo x hx) (by simp [fldS]) (by decide) s m k h (by simp only [ex, hw.sym x])
    (fun v _ hv hh => ?_) (fun v hv c hc => ?_) overlap_fld_self hnf
  · rename_i hs0
    clear hs0
    cases v <;> simp [valOk] at hv
    rename_i oc
    cases oc with
    | none => exact absurd rfl hh
    | some c => exact ⟨_, c, split_w c, fun hr => by simp [eval, hr]⟩
  · rcases cellsOf_owned hc with e | e
    · exact e
    · subst e; simp [valOk] at hv

/-- x.a or x.b taken: moved out of an owned P -/
theorem sim_fldP {vs kd sc} (hw : Wf vs kd sc) {x : Nat} (sec : Bool) (hx : sc.lookup x = some .p) (s : St8) (m : Own)
    (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.fldP x sec) ++ k)) : ExOut vs kd sc (.fldP x sec) .sl s m k := by
  refine sim_place hx (hw.po x hx) (by simp [fldP]) (by cases sec <;> decide) s m k h (by simp only [ex, hw.sym x])
    (fun v hs hv hh => ?_) (fun v hv c hc => ?_) (overlap_fldP_self sec) hnf
  · cases v <;> simp [valOk] at hv
    rename_i a b
    cases hp : pick2 sec a b with
    | none => exact absurd ⟨sec, rfl, hp⟩ hh
    | some c => exact ⟨_, c, split_p hp (h.nodup x _ hs), fun hr => by simp [eval, hr, hp]⟩
  · cases v <;> simp [valOk] at hv
    simpa [cellsOf, Val.owned] using hc

/-- a temporary stays one while another variable is moved out -/
theorem Fresh.var {vs kd sc x t s s1 m m1 v d} (hf : Fresh s m d) (ev : eval s (.var x) = some (v, s1)) (mo : Mono m m1)
    (_ : ExOut vs kd sc (.var x) t s m []) : Fresh s1 m1 d := by
  have ee : s1 = s ∨ s1 = s.setSlot x none := by
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at ev
    obtain ⟨_, _, ev⟩ := ev
    split at ev <;> cases ev <;> simp
  have slot : ∀ z w, s1.slot z = some (some w) → s.slot z = some (some w) := fun z w hz => by
    rcases ee with rfl | rfl
    · exact hz
    · rw [slot_setSlot] at hz; split at hz
      · cases hs : s.slot x <;> simp [hs] at hz
      · exact hz
  have hh : s1.heap = s.heap := by rcases ee with rfl | rfl <;> rfl
  refine ⟨by simp only [St8.live, St8.cell, hh]; exact hf.1, by rw [hh]; exact hf.2.1,
    fun z w hz => hf.2.2.1 z w (slot z w hz), fun z hz => ?_⟩
  obtain ⟨a, b⟩ := hf.2.2.2 z (slot z _ hz)
  refine ⟨by rw [(mo z).2.2]; exact a, ?_⟩
  cases e : m1.own z
  · rfl
  · rw [(mo z).1 e] at b; cases b

/-- `W{ s: x }`: x moved in -/
theorem sim_mkW {vs kd sc} (hw : Wf vs kd sc) {x : Nat} (hx : sc.lookup x = some .sl) (s : St8) (m : Own)
    (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.mkW x) ++ k)) : ExOut vs kd sc (.mkW x) .w s m k := by
  -- the same events as taking x
  have hex : ex vs (.mkW x) = ex vs (.var x) := by simp only [ex, hw.ty x _ hx]
  rw [hex] at hnf
  obtain ⟨v, s', m', hev, hrun, hrel, htmp, hnf', hsc, hkeys, hpres, hkeep, hmono, hcl⟩ :=
    sim_var_own hw hx (Or.inl rfl) s m k h hnf
  obtain ⟨c, rfl, hfr⟩ := htmp
  -- eval: the same read and move
  have hev' : eval s (.mkW x) = some (.w (some c), s') := by
    simp only [eval] at hev ⊢
    revert hev
    cases hr : s.read x with
    | none => simp
    | some w => cases w <;> simp_all
  exact ⟨.w (some c), s', m', hev', hex ▸ hrun, hrel, ⟨c, rfl, hfr⟩, hnf', hsc, hkeys, hpres, hkeep, hmono, hcl⟩

/-- a call with one argument borrowed, in a frame of its own: its end
leaves the machine as before, but for the temporary counter -/
theorem callEnd_tempM {m : Own} (ht : TempOk m) (r : Int) (q : Path) (mu : Bool) :
    Honk.Verify.callEndO (Honk.Verify.tempM m.push r q mu) =
      some { (Honk.Verify.tempM m.push r q mu).set (m.temp - 1) true with calls := m.calls, locks := m.locks } := by
  have hfr : (Honk.Verify.tempM m.push r q mu).frame = [(r, q, mu, m.temp - 1)] := by
    simp [Honk.Verify.tempM, Own.push, Own.frame]
  unfold Honk.Verify.callEndO
  rw [hfr]
  have hown : (Honk.Verify.tempM m.push r q mu).own (m.temp - 1) = true := by
    simp [Honk.Verify.tempM, Own.push, own_set]
  simp only [List.foldl, Honk.Verify.endStep, Option.bind_some, hown, Bool.not_true, Bool.false_and,
    Bool.false_eq_true, ite_false]
  congr 2
  simp [Own.set, Honk.Verify.tempM, Own.push]
  intro l hl
  by_cases hn : l.sym < 0
  · have := ht.2.2 l hl hn; omega
  · have := ht.1; omega

/-- `c(x)` with x read: the call's events from m, no Core change -/
theorem readCall {kd sc s m} (h : Rel kd sc s m) (c : String) {w : String} (x : Nat) (k : Char) (rest : List Ev)
    (hnf : NF m (.call c [.use ⟨x, k⟩ [] "", .arg false ⟨x, k⟩ [] w false ""] "" :: rest)) :
    ∃ m2, RunE m (.call c [.use ⟨x, k⟩ [] "", .arg false ⟨x, k⟩ [] w false ""] "") (.normal m2) ∧
      NF m2 rest ∧ Rel kd sc s m2 ∧ KeepL s s m m2 ∧ (∀ y : Nat, m2.own y = m.own y) ∧
      Honk.Verify.readFault m ⟨x, k⟩ [] = false ∧ Mono m m2 ∧ m2.calls = m.calls := by
  have hb := nf_call_body hnf
  have hw := h.writes
  have hpw : m.push.writes = [] := hw
  -- the use
  have hrf : Honk.Verify.readFault m ⟨x, k⟩ [] = false := by
    cases e : Honk.Verify.readFault m ⟨x, k⟩ [] with
    | false => rfl
    | true =>
      exfalso
      have : leafStep m.push (.use ⟨x, k⟩ [] "") = .fault := by
        rw [leafStep_nw hpw]; simp only [leafStep0]
        have : Honk.Verify.readFault m.push ⟨x, k⟩ [] = Honk.Verify.readFault m ⟨x, k⟩ [] := rfl
        rw [this, e]; rfl
      exact nf_leaf (Leaf.use _ _ _) hb this
  have hu : leafStep m.push (.use ⟨x, k⟩ [] "") = .normal m.push := by
    rw [leafStep_nw hpw]; simp only [leafStep0]
    have : Honk.Verify.readFault m.push ⟨x, k⟩ [] = Honk.Verify.readFault m ⟨x, k⟩ [] := rfl
    rw [this, hrf]; rfl
  generalize hr : Honk.Verify.resolve m.locks x [] = rq
  obtain ⟨r, q, ch⟩ := rq
  have ha : leafStep m.push (.arg false ⟨x, k⟩ [] w false "") = .normal (Honk.Verify.tempM m.push r q false) := by
    rw [leafStep_nw hpw]
    simp [leafStep0, Own.push, Own.frame, Honk.Verify.aliasFault, hr]
  have hrun : RunL m.push [.use ⟨x, k⟩ [] "", .arg false ⟨x, k⟩ [] w false ""]
      (.normal (Honk.Verify.tempM m.push r q false)) :=
    RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _))
      (RunL.next _ _ _ _ _ (ha ▸ RunE.leaf _ _ (Leaf.arg _ _ _ _ _ _)) (RunL.nil _))
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf hrun
  rw [callEnd_tempM h.temp] at hce
  cases hce
  have hown : ∀ y : Int, y ≠ m.temp - 1 →
      ({ (Honk.Verify.tempM m.push r q false).set (m.temp - 1) true with calls := m.calls, locks := m.locks } : Own).own y = m.own y := by
    intro y hy; simp [Own.set, Honk.Verify.tempM, Own.push, hy]
  refine ⟨_, he, hnf2, h.mstep ⟨fun y hy => ?_, fun _ => rfl, fun _ => rfl, ?_, rfl, HvMono.of_eq rfl⟩, fun l hl => ⟨hl, fun ho => ?_⟩,
    fun y => hown y (by have := h.temp.1; omega), hrf,
    fun y => ⟨fun hy => by rw [hown y (by have := h.temp.1; omega)] at hy; exact hy, fun p hp => hp, rfl⟩, rfl⟩
  · rw [hown y (by have := h.temp.1; omega)] at hy; exact hy
  · refine ⟨show m.temp - 1 < 0 by have := h.temp.1; omega, fun f hf e he => ?_, fun l hl hn => ?_⟩
    · have := h.temp.2.1 f hf e he; exact ⟨show m.temp - 1 ≤ _ by omega, this.2⟩
    · have := h.temp.2.2 l hl hn; show m.temp - 1 ≤ _; omega
  · have hne : l.sym ≠ m.temp - 1 := by
      by_cases hn : l.sym < 0
      · have := h.temp.2.2 l hl hn; omega
      · have := h.temp.1; omega
    rw [hown _ hne] at ho
    exact ⟨ho, fun _ _ _ hh => hh⟩

/-- a slice-like variable whose machine read is clean reads back as its
slice or borrow, over a live cell -/
theorem Rel.read_slice {vs kd sc s m} (hw : Wf vs kd sc) (h : Rel kd sc s m) {x : Nat} {t : Ty}
    (hx : sc.lookup x = some t) (hsl : t.sliceLike = true)
    (hrf : Honk.Verify.readFault m ⟨x, kd x⟩ [] = false) :
    ∃ v c xs, s.read x = some v ∧ v.cellOf = some c ∧ s.cell c = some xs := by
  have cellOk : ∀ c, s.live c = true → ∃ xs, s.cell c = some xs := fun c hc => by
    simpa [St8.live, Option.isSome_iff_exists] using hc
  rcases hw.kinds x t hx with e | e | e
  · simp only [Honk.Verify.readFault, e] at hrf
    have ho : m.own x = true := by cases h1 : m.own x <;> simp_all
    have hf : m.fm x = [] := by
      cases h1 : m.fm x with
      | nil => rfl
      | cons q t' => simp_all [Honk.Verify.overlap]
    obtain ⟨v, hs, hrd, hnw, hok⟩ := h.read_o hx ho hf
    clear hnw
    rw [e] at hok
    have htr : t ≠ .ref := fun et => by have := hw.ref x t hx et; rw [e] at this; cases this
    cases t <;> simp [Ty.sliceLike] at hsl
    all_goals try exact absurd rfl htr
    cases v <;> simp [valOk] at hok
    rename_i c
    obtain ⟨xs, hxs⟩ := cellOk c (h.live x _ c hs (by simp [Val.owned]))
    exact ⟨_, c, xs, hrd, rfl, hxs⟩
  · simp only [Honk.Verify.readFault, e] at hrf
    have hv : (lockOf m.locks x).isSome = true → m.own x = true := by
      intro hl; cases h1 : m.own x <;> simp_all
    obtain ⟨ov, hs, hok⟩ := h.scope x t hx
    cases ov with
    | none => have := (h.moved x hs).1; rw [e] at this; cases this
    | some v =>
      have hv' := hok v rfl
      rw [e] at hv'
      cases t <;> simp [Ty.sliceLike] at hsl <;> cases v <;> simp [valOk] at hv'
      all_goals
        rename_i c
        have hl := h.ref_live hs hv
        obtain ⟨xs, hxs⟩ := cellOk c hl
        exact ⟨_, c, xs, read_of_live hs (fun d hd => by simp [cellsOf] at hd; subst hd; exact hl), rfl, hxs⟩
  · rcases (hw.int x t hx).1 e with rfl | rfl <;> simp [Ty.sliceLike] at hsl

/-- `len(x)` -/
theorem sim_len {vs kd sc} (hw : Wf vs kd sc) {x : Nat} {t : Ty} (hx : sc.lookup x = some t)
    (hsl : t.sliceLike = true) (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m)
    (hnf : NF m (ex vs (.len x) ++ k)) : ExOut vs kd sc (.len x) .int s m k := by
  have hex : ex vs (.len x) = [.call "b:len" [.use ⟨x, kd x⟩ [] "", .arg false ⟨x, kd x⟩ [] "0" false ""] ""] := by
    simp only [ex, hw.sym x]
  rw [hex] at hnf; unfold ExOut; rw [hex]
  obtain ⟨m2, he, hnf2, hrel, hkeep, _, hrf, hmono, hcl⟩ := readCall h "b:len" x (kd x) k hnf
  obtain ⟨v, c, xs, hrd, hc, hxs⟩ := h.read_slice hw hx hsl hrf
  refine ⟨.i xs.length, s, m2, by simp [eval, hrd, hc, hxs], RunL.next _ _ _ _ _ he (RunL.nil _), hrel,
    ⟨_, rfl⟩, hnf2, rfl, rfl, fun _ _ _ hh _ _ => hh, hkeep, hmono, hcl⟩

/-- `clone(x)`: a new cell -/
theorem sim_clone {vs kd sc} (hw : Wf vs kd sc) {x : Nat} {t : Ty} (hx : sc.lookup x = some t)
    (hsl : t.sliceLike = true) (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m)
    (hnf : NF m (ex vs (.clone x) ++ k)) : ExOut vs kd sc (.clone x) .sl s m k := by
  have hex : ex vs (.clone x) = [.call "b:clone" [.use ⟨x, kd x⟩ [] "", .arg false ⟨x, kd x⟩ [] "0" false ""] ""] := by
    simp only [ex, hw.sym x]
  rw [hex] at hnf; unfold ExOut; rw [hex]
  obtain ⟨m2, he, hnf2, hrel, hkeep, _, hrf, hmono, hcl⟩ := readCall h "b:clone" x (kd x) k hnf
  obtain ⟨v, c, xs, hrd, hc, hxs⟩ := h.read_slice hw hx hsl hrf
  obtain ⟨hrel', hfr⟩ := hrel.alloc xs
  refine ⟨.sl (s.alloc xs).1, (s.alloc xs).2, m2, by simp [eval, hrd, hc, hxs], RunL.next _ _ _ _ _ he (RunL.nil _),
    hrel', ⟨_, rfl, hfr⟩, hnf2, rfl, rfl, fun _ _ _ hh _ _ => hh, fun l hl => ?_, hmono, hcl⟩
  obtain ⟨a, b⟩ := hkeep l hl
  exact ⟨a, fun ho => ⟨(b ho).1, fun y d hr hh => (b ho).2 y d hr hh⟩⟩

/-- `inner(x)`: a borrow of x's field -/
theorem sim_inner {vs kd sc} (hw : Wf vs kd sc) {x : Nat} (hx : sc.lookup x = some .w) (s : St8) (m : Own)
    (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.inner x) ++ k)) :
    ExOut vs kd sc (.inner x) .ref s m k ∧ ∃ c, eval s (.inner x) = some (.ref c, s) ∧ holdsAt s x fldS c := by
  have hex : ex vs (.inner x) = [.call "inner" [.use ⟨x, kd x⟩ [] "", .arg false ⟨x, kd x⟩ [] "0" false ""] ""] := by
    simp only [ex, hw.sym x]
  rw [hex] at hnf
  have hk := hw.wo x hx
  obtain ⟨m2, he, hnf2, hrel, hkeep, _, hrf, hmono, hcl⟩ := readCall h "inner" x (kd x) k hnf
  simp only [Honk.Verify.readFault, hk] at hrf
  have ho : m.own x = true := by cases h1 : m.own x <;> simp_all
  have hf : m.fm x = [] := by
    cases h1 : m.fm x with
    | nil => rfl
    | cons q t' => simp_all [Honk.Verify.overlap]
  obtain ⟨v, hs, hrd, hnw, hok⟩ := h.read_o hx ho hf
  rw [hk] at hok
  cases v <;> simp [valOk] at hok
  rename_i oc
  cases oc with
  | none => exact absurd rfl hnw
  | some c =>
    have hev : eval s (.inner x) = some (.ref c, s) := by simp [eval, hrd]
    refine ⟨?_, c, hev, .w (some c), hs, rfl⟩
    unfold ExOut; rw [hex]
    exact ⟨.ref c, s, m2, hev, RunL.next _ _ _ _ _ he (RunL.nil _), hrel, ⟨c, rfl⟩, hnf2, rfl, rfl,
      fun _ _ _ hh _ _ => hh, hkeep, hmono, hcl⟩

theorem Mono.trans {a b c : Own} (h1 : Mono a b) (h2 : Mono b c) : Mono a c := fun y =>
  ⟨fun h => (h1 y).1 ((h2 y).1 h), fun p hp => (h2 y).2.1 p ((h1 y).2.1 p hp), (h2 y).2.2.trans (h1 y).2.2⟩

theorem Pres.trans {s1 s2 s3 : St8} {m2 m3 : Own} (h1 : Pres s1 s2 m2) (h2 : Pres s2 s3 m3) (hm : Mono m2 m3) :
    Pres s1 s3 m3 := fun y q c hy ho hno =>
  h2 y q c (h1 y q c hy ((hm y).1 ho) (fun p hp => hno p ((hm y).2.1 p hp))) ho hno

theorem KeepL.trans {s1 s2 s3 : St8} {m1 m2 m3 : Own} (h1 : KeepL s1 s2 m1 m2) (h2 : KeepL s2 s3 m2 m3) :
    KeepL s1 s3 m1 m3 := fun l hl =>
  let ⟨a1, b1⟩ := h1 l hl
  let ⟨a2, b2⟩ := h2 l a1
  ⟨a2, fun ho => ⟨(b1 (b2 ho).1).1, fun y c hr hh => (b2 ho).2 y c hr ((b1 (b2 ho).1).2 y c hr hh)⟩⟩

/-- `a + b`, from the simulations of a and b -/
theorem sim_add {vs kd sc} {a b : Ex}
    (iha : ∀ s m k, Rel kd sc s m → NF m (ex vs a ++ k) → ExOut vs kd sc a .int s m k)
    (ihb : ∀ s m k, Rel kd sc s m → NF m (ex vs b ++ k) → ExOut vs kd sc b .int s m k)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.add a b) ++ k)) :
    ExOut vs kd sc (.add a b) .int s m k := by
  have hex : ex vs (.add a b) = ex vs a ++ ex vs b := rfl
  rw [hex, List.append_assoc] at hnf
  obtain ⟨va, s1, m1, ea, ra, rel1, ⟨na, rfl⟩, nf1, sc1, ke1, pr1, kl1, mo1, cl1⟩ := iha s m _ h hnf
  obtain ⟨vb, s2, m2, eb, rb, rel2, ⟨nb, rfl⟩, nf2, sc2, ke2, pr2, kl2, mo2, cl2⟩ := ihb s1 m1 k rel1 nf1
  refine ⟨.i (na + nb), s2, m2, by simp [eval, ea, eb], by rw [hex]; exact runL_append ra rb, rel2, ⟨_, rfl⟩, nf2,
    sc2.trans sc1, ke2.trans ke1, pr1.trans pr2 mo2, kl1.trans kl2, mo1.trans mo2, cl2.trans cl1⟩

/-- a call whose arguments' events ran (no borrowed argument: its frame
empty) from m.push to m1: its end gives m1 with m's calls back -/
theorem liftCall {kd sc s s1 m m1} {c : String} {body : List Ev} {k : List Ev}
    (hnf : NF m (.call c body "" :: k)) (hrun : RunL m.push body (.normal m1)) (hrel : Rel kd sc s1 m1)
    (hcl : m1.calls = m.push.calls) (hpr : Pres s s1 m1) (hkl : KeepL s s1 m.push m1) (hmo : Mono m.push m1) :
    RunE m (.call c body "") (.normal { m1 with calls := m.calls }) ∧ NF { m1 with calls := m.calls } k ∧
      Rel kd sc s1 { m1 with calls := m.calls } ∧ Pres s s1 { m1 with calls := m.calls } ∧
      KeepL s s1 m { m1 with calls := m.calls } ∧ Mono m { m1 with calls := m.calls } ∧
      (∀ c, Fresh s1 m1 c → Fresh s1 { m1 with calls := m.calls } c) := by
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf hrun
  have hfr : m1.frame = [] := by simp [Own.frame, hcl, Own.push]
  have : m2 = { m1 with calls := m.calls } := by
    unfold Honk.Verify.callEndO at hce
    rw [hfr] at hce
    simp only [List.foldl, List.map_nil, List.contains_nil, Bool.not_false] at hce
    cases hce
    simp [hcl, Own.push]
  subst this
  refine ⟨he, hnf2, hrel.mstep ⟨fun _ h => h, fun _ => rfl, fun _ => rfl, ⟨hrel.temp.1, fun f hf e he => ?_,
    hrel.temp.2.2⟩, rfl, HvMono.of_eq rfl⟩, hpr, fun l hl => hkl l hl, hmo, fun c hc => hc⟩
  exact hrel.temp.2.1 f (by rw [hcl]; exact List.mem_cons_of_mem _ hf) e he

theorem Rel.push {kd sc s m} (h : Rel kd sc s m) : Rel kd sc s m.push := h.mstep (MStep.push h.temp)

/-- `mk(n)`: a new cell -/
theorem sim_mk {vs kd sc} {n : Ex}
    (ihn : ∀ s m k, Rel kd sc s m → NF m (ex vs n ++ k) → ExOut vs kd sc n .int s m k)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.mk n) ++ k)) :
    ExOut vs kd sc (.mk n) .sl s m k := by
  have hex : ex vs (.mk n) = [.call "mk" (ex vs n) ""] := rfl
  rw [hex] at hnf; unfold ExOut; rw [hex]
  have hb : NF m.push (ex vs n ++ []) := by rw [List.append_nil]; exact nf_call_body hnf
  obtain ⟨vn, s1, m1, en, rn, rel1, ⟨kk, rfl⟩, _, sc1, ke1, pr1, kl1, mo1, cl1⟩ := ihn s m.push [] h.push hb
  obtain ⟨he, hnf2, rel2, pr2, kl2, mo2, _⟩ := liftCall hnf rn rel1 cl1 pr1 kl1 mo1
  obtain ⟨rel3, hfr⟩ := rel2.alloc [kk]
  refine ⟨.sl (s1.alloc [kk]).1, (s1.alloc [kk]).2, _, by simp [eval, en], RunL.next _ _ _ _ _ he (RunL.nil _),
    rel3, ⟨_, rfl, hfr⟩, hnf2, sc1, ke1, fun y q c hy ho hno => pr2 y q c hy ho hno,
    fun l hl => ⟨(kl2 l hl).1, fun ho => ⟨((kl2 l hl).2 ho).1, fun y c hr hh => ((kl2 l hl).2 ho).2 y c hr hh⟩⟩,
    mo2, rfl⟩

/-- `str(n)`: a new handle -/
theorem sim_mkStr {vs kd sc} {n : Ex}
    (ihn : ∀ s m k, Rel kd sc s m → NF m (ex vs n ++ k) → ExOut vs kd sc n .int s m k)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.mkStr n) ++ k)) :
    ExOut vs kd sc (.mkStr n) .str s m k := by
  have hex : ex vs (.mkStr n) = [.call "str" (ex vs n) ""] := rfl
  rw [hex] at hnf; unfold ExOut; rw [hex]
  have hb : NF m.push (ex vs n ++ []) := by rw [List.append_nil]; exact nf_call_body hnf
  obtain ⟨vn, s1, m1, en, rn, rel1, ⟨kk, rfl⟩, _, sc1, ke1, pr1, kl1, mo1, cl1⟩ := ihn s m.push [] h.push hb
  obtain ⟨he, hnf2, rel2, pr2, kl2, mo2, _⟩ := liftCall hnf rn rel1 cl1 pr1 kl1 mo1
  obtain ⟨rel3, hfr⟩ := rel2.alloc [kk]
  refine ⟨.str (s1.alloc [kk]).1, (s1.alloc [kk]).2, _, by simp [eval, en], RunL.next _ _ _ _ _ he (RunL.nil _),
    rel3, ⟨_, rfl, hfr⟩, hnf2, sc1, ke1, fun y q c hy ho hno => pr2 y q c hy ho hno,
    fun l hl => ⟨(kl2 l hl).1, fun ho => ⟨((kl2 l hl).2 ho).1, fun y c hr hh => ((kl2 l hl).2 ho).2 y c hr hh⟩⟩,
    mo2, rfl⟩

/-- a string variable read cleanly holds a live handle -/
theorem Rel.read_str {vs kd sc s m} (hw : Wf vs kd sc) (h : Rel kd sc s m) {x : Nat} (hx : sc.lookup x = some .str)
    {rest : List Ev} (hnf : NF m (.use ⟨x, kd x⟩ [] "" :: rest)) :
    leafStep m (.use ⟨x, kd x⟩ [] "") = .normal m ∧ ∃ c xs, s.read x = some (.str c) ∧ s.cell c = some xs := by
  have hu0 := nf_leaf (Leaf.use _ _ _) hnf
  rw [leafStep_nw h.writes, hw.so x hx] at hu0
  obtain ⟨ho, hf⟩ : m.own x = true ∧ m.fm x = [] := use_o hu0
  obtain ⟨v, hs, hrd, _, hok⟩ := h.read_o hx ho hf
  obtain ⟨c, rfl⟩ : ∃ c, v = .str c := by cases v <;> simp [valOk] at hok; exact ⟨_, rfl⟩
  obtain ⟨xs, hxs⟩ : ∃ xs, s.cell c = some xs := by
    simpa [St8.live, Option.isSome_iff_exists] using h.live x _ c hs (by simp [Val.owned])
  exact ⟨by rw [leafStep_nw h.writes]; simp [leafStep0, Honk.Verify.readFault, hw.so x hx, ho, hf], c, xs, hrd, hxs⟩

/-- a string taken: at its last use moved, else a new handle -/
theorem sim_cpy {vs kd sc} (hw : Wf vs kd sc) {x : Nat} {mv : Bool} (hx : sc.lookup x = some .str) (s : St8) (m : Own)
    (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.cpy x mv) ++ k)) : ExOut vs kd sc (.cpy x mv) .str s m k := by
  cases mv with
  | true =>
    have hex : ex vs (.cpy x true) = ex vs (.var x) := by simp only [ex, hw.ty x _ hx]; rfl
    rw [hex] at hnf
    obtain ⟨v, s1, m1, ev, run, rel, ⟨c, rfl, hfr⟩, rest⟩ :=
      sim_var_own hw hx (Or.inr (Or.inr (Or.inr (Or.inr (Or.inr (Or.inr rfl)))))) s m k h hnf
    refine ⟨.str c, s1, m1, ?_, hex ▸ run, rel, ⟨c, rfl, hfr⟩, rest⟩
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at ev
    obtain ⟨u, hu, ev⟩ := ev
    have : u = .str c ∧ s1 = s.setSlot x none := by split at ev <;> cases ev <;> simp_all
    obtain ⟨rfl, rfl⟩ := this
    have hl : (s.cell c).isSome = true := by
      have := read_slot hu
      unfold St8.read at hu; rw [this] at hu
      cases e : s.cell c with
      | none => simp [e] at hu
      | some _ => rfl
    obtain ⟨xs, hxs⟩ := Option.isSome_iff_exists.mp hl
    simp [eval, hu, hxs]
  | false =>
    have hex : ex vs (.cpy x false) = [.use ⟨x, kd x⟩ [] ""] := by simp [ex, hw.sym x]
    rw [hex] at hnf; unfold ExOut; rw [hex]
    obtain ⟨hst, c, xs, hrd, hxs⟩ := h.read_str hw hx hnf
    obtain ⟨hrel', hfr⟩ := h.alloc xs
    exact ⟨.str (s.alloc xs).1, (s.alloc xs).2, m, by simp [eval, hrd, hxs], leafStep_run (k := k) (Leaf.use _ _ _) hst,
      hrel', ⟨_, rfl, hfr⟩, nf_leaf_next (Leaf.use _ _ _) hnf hst, rfl, rfl, fun _ _ _ hh _ _ => hh,
      fun l hl => ⟨hl, fun ho => ⟨ho, fun _ _ _ hh => hh⟩⟩, Mono.refl m, rfl⟩

/-- `len(x)` of a string: read, not lent -/
theorem sim_slen {vs kd sc} (hw : Wf vs kd sc) {x : Nat} (hx : sc.lookup x = some .str) (s : St8) (m : Own)
    (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.slen x) ++ k)) : ExOut vs kd sc (.slen x) .int s m k := by
  have hex : ex vs (.slen x) = [.call "b:len" [.use ⟨x, kd x⟩ [] ""] ""] := by simp only [ex, hw.sym x]
  rw [hex] at hnf; unfold ExOut; rw [hex]
  obtain ⟨hst, c, xs, hrd, hxs⟩ := h.push.read_str hw hx (nf_call_body hnf)
  obtain ⟨he, hnf2, rel2, pr2, kl2, mo2, _⟩ := liftCall hnf (leafStep_run (k := []) (Leaf.use _ _ _) hst) h.push rfl
    (Pres.refl s _) (KeepL.refl s _) (Mono.refl _)
  exact ⟨.i xs.length, s, _, by simp [eval, hrd, hxs], RunL.next _ _ _ _ _ he (RunL.nil _), rel2, ⟨_, rfl⟩, hnf2, rfl, rfl,
    pr2, kl2, mo2, rfl⟩

/-- `x + y` of strings -/
theorem sim_cat {vs kd sc} (hw : Wf vs kd sc) {x y : Nat} (hx : sc.lookup x = some .str) (hy : sc.lookup y = some .str)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.cat x y) ++ k)) :
    ExOut vs kd sc (.cat x y) .str s m k := by
  have hex : ex vs (.cat x y) = [.use ⟨x, kd x⟩ [] "", .use ⟨y, kd y⟩ [] ""] := by simp only [ex, hw.sym]
  rw [hex] at hnf; unfold ExOut; rw [hex]
  obtain ⟨h1, c, xs, hrx, hxs⟩ := h.read_str hw hx hnf
  have nf1 := nf_leaf_next (Leaf.use _ _ _) hnf h1
  obtain ⟨h2, d, ys, hry, hys⟩ := h.read_str hw hy nf1
  obtain ⟨hrel', hfr⟩ := h.alloc (xs ++ ys)
  exact ⟨.str (s.alloc (xs ++ ys)).1, (s.alloc (xs ++ ys)).2, m, by simp [eval, hrx, hry, hxs, hys],
    RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (leafStep_run (k := k) (Leaf.use _ _ _) h2),
    hrel', ⟨_, rfl, hfr⟩, nf_leaf_next (Leaf.use _ _ _) nf1 h2, rfl, rfl, fun _ _ _ hh _ _ => hh,
    fun l hl => ⟨hl, fun ho => ⟨ho, fun _ _ _ hh => hh⟩⟩, Mono.refl m, rfl⟩

/-- an own argument in a frame with no borrow: no fault, no change -/
theorem argown_push {m : Own} (hw : m.writes = []) (x : Honk.Verify.Sym) (p : Path) :
    leafStep m.push (.argown x p "") = .normal m.push := by
  have : m.push.writes = [] := hw
  rw [leafStep_nw this]
  simp [leafStep0, Own.push, Own.frame, Honk.Verify.ownFault]

/-- `N`: no events -/
theorem sim_mkN (vs kd sc) (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs .mkN ++ k)) :
    ExOut vs kd sc .mkN .o s m k :=
  ⟨.o none, s, m, rfl, RunL.nil _, h, ⟨none, rfl, fun _ e => by cases e⟩, hnf, rfl, rfl, Pres.refl _ _, KeepL.refl _ _,
    Mono.refl _, rfl⟩

/-- an empty map: no events -/
theorem sim_mkM (vs kd sc) (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs .mkM ++ k)) :
    ExOut vs kd sc .mkM .m s m k :=
  ⟨.m [], s, m, rfl, RunL.nil _, h, ⟨[], rfl, List.nodup_nil, fun _ e => by cases e⟩, hnf, rfl, rfl, Pres.refl _ _,
    KeepL.refl _ _, Mono.refl _, rfl⟩

/-- `S(x)`: x moved, in a call's frame -/
theorem sim_mkS {vs kd sc} (hw : Wf vs kd sc) {x : Nat} (hx : sc.lookup x = some .sl) (s : St8) (m : Own)
    (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.mkS x) ++ k)) : ExOut vs kd sc (.mkS x) .o s m k := by
  have hex : ex vs (.mkS x) = [.call "v" ([.argown ⟨x, kd x⟩ [] ""] ++ ex vs (.var x)) ""] := by
    simp [ex, hw.sym x, hw.ty x _ hx]
  rw [hex] at hnf; unfold ExOut; rw [hex]
  have hp := argown_push h.writes ⟨x, kd x⟩ []
  have hb' := nf_call_body hnf
  obtain ⟨v, s1, m1, hev, re, rel1, ⟨c, rfl, hfr⟩, _, sc1, ke1, pr1, kl1, mo1, cl1⟩ :=
    sim_var_own hw hx (Or.inl rfl) s m.push [] h.push
      (by rw [List.append_nil]; exact nf_leaf_next (Leaf.argown _ _ _) hb' hp)
  obtain ⟨he, hnf2, rel2, pr2, kl2, mo2, fr2⟩ :=
    liftCall hnf (runL_append (leafStep_run (k := []) (Leaf.argown _ _ _) hp) re) rel1 cl1 pr1 kl1 mo1
  have hev' : eval s (.mkS x) = some (.o (some c), s1) := by
    simp only [eval] at hev ⊢
    revert hev
    cases hr : s.read x with
    | none => simp
    | some w => cases w <;> simp_all
  exact ⟨.o (some c), s1, _, hev', RunL.next _ _ _ _ _ he (RunL.nil _), rel2,
    ⟨some c, rfl, fun d hd => by cases hd; exact fr2 c hfr⟩, hnf2, sc1, ke1, pr2, kl2, mo2, rfl⟩

/-- `keep(x)`: x moved into the closure, in a call's frame -/
theorem sim_mkF {vs kd sc} (hw : Wf vs kd sc) {x : Nat} (hx : sc.lookup x = some .sl) (s : St8) (m : Own)
    (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.mkF x) ++ k)) : ExOut vs kd sc (.mkF x) .fn s m k := by
  have hex : ex vs (.mkF x) = [.call "keep" ([.argown ⟨x, kd x⟩ [] ""] ++ ex vs (.var x)) ""] := by
    simp [ex, hw.sym x, hw.ty x _ hx]
  rw [hex] at hnf; unfold ExOut; rw [hex]
  have hp := argown_push h.writes ⟨x, kd x⟩ []
  have hb' := nf_call_body hnf
  obtain ⟨v, s1, m1, hev, re, rel1, ⟨c, rfl, hfr⟩, _, sc1, ke1, pr1, kl1, mo1, cl1⟩ :=
    sim_var_own hw hx (Or.inl rfl) s m.push [] h.push
      (by rw [List.append_nil]; exact nf_leaf_next (Leaf.argown _ _ _) hb' hp)
  obtain ⟨he, hnf2, rel2, pr2, kl2, mo2, fr2⟩ :=
    liftCall hnf (runL_append (leafStep_run (k := []) (Leaf.argown _ _ _) hp) re) rel1 cl1 pr1 kl1 mo1
  have hev' : eval s (.mkF x) = some (.fn c, s1) := by
    simp only [eval] at hev ⊢
    revert hev
    cases hr : s.read x with
    | none => simp
    | some w => cases w <;> simp_all
  exact ⟨.fn c, s1, _, hev', RunL.next _ _ _ _ _ he (RunL.nil _), rel2,
    ⟨c, rfl, fr2 c hfr⟩, hnf2, sc1, ke1, pr2, kl2, mo2, rfl⟩

/-- `take(e)`: e's value, a temporary, freed; pre: the argown before e's
events (none for a temporary) -/
theorem sim_take_gen {vs kd sc} {e : Ex} {pre : List Ev} (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m)
    (hex : ex vs (.take e) = [.call "take" (pre ++ ex vs e) ""])
    (hpre : RunL m.push pre (.normal m.push))
    (ihe : ExOut vs kd sc e .sl s m.push [])
    (hnf : NF m (ex vs (.take e) ++ k)) : ExOut vs kd sc (.take e) .int s m k := by
  rw [hex] at hnf; unfold ExOut; rw [hex]
  obtain ⟨v, s1, m1, ee, re, rel1, ⟨c, rfl, hfr⟩, _, sc1, ke1, pr1, kl1, mo1, cl1⟩ := ihe
  obtain ⟨he, hnf2, rel2, pr2, kl2, mo2, fr2⟩ := liftCall hnf (runL_append hpre re) rel1 cl1 pr1 kl1 mo1
  have hf2 := fr2 c hfr
  obtain ⟨s2, hfree, henv, hsc, rel3⟩ := rel2.free hf2
  obtain ⟨xs, hxs⟩ : ∃ xs, s1.cell c = some xs := by simpa [St8.live, Option.isSome_iff_exists] using hf2.1
  have sl := slot_of_env henv
  refine ⟨.i xs.length, s2, _, by simp [eval, ee, Val.cellOf, hxs, hfree], RunL.next _ _ _ _ _ he (RunL.nil _),
    rel3, ⟨_, rfl⟩, hnf2, hsc.trans sc1, by rw [henv]; exact ke1, fun y q d hy ho hno => ?_, fun l hl => ?_, mo2, rfl⟩
  · obtain ⟨w, hw, hc⟩ := pr2 y q d hy ho hno; exact ⟨w, by rw [sl]; exact hw, hc⟩
  · refine ⟨(kl2 l hl).1, fun ho => ⟨((kl2 l hl).2 ho).1, fun y d hr hh => ?_⟩⟩
    obtain ⟨w, hw, hc⟩ := ((kl2 l hl).2 ho).2 y d hr hh
    exact ⟨w, by rw [sl]; exact hw, hc⟩

/-- `take(e)` of a temporary: e's events as they are -/
theorem sim_take_other {vs kd sc} {e : Ex} (hex : ex vs (.take e) = [.call "take" ([] ++ ex vs e) ""])
    (ihe : ∀ s m k, Rel kd sc s m → NF m (ex vs e ++ k) → ExOut vs kd sc e .sl s m k)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.take e) ++ k)) :
    ExOut vs kd sc (.take e) .int s m k := by
  refine sim_take_gen s m k h hex (RunL.nil _) ?_ hnf
  have hb' := nf_call_body (by rw [hex] at hnf; exact hnf)
  exact ihe s m.push [] h.push (by rw [List.append_nil]; simpa using hb')

/-- `take(e)`, from e's simulation (used when e is no variable or field) -/
theorem sim_take {vs kd sc} (hw : Wf vs kd sc) {e : Ex} (hte : tyEx sc e = some .sl)
    (ihe : ∀ s m k, Rel kd sc s m → NF m (ex vs e ++ k) → ExOut vs kd sc e .sl s m k)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.take e) ++ k)) :
    ExOut vs kd sc (.take e) .int s m k := by
  match e, hte with
  | .var x, hte =>
    have hx : sc.lookup x = some .sl := by
      simp only [tyEx] at hte; split at hte
      · cases hte
      · exact hte
    have hex : ex vs (.take (.var x)) = [.call "take" ([.argown ⟨x, kd x⟩ [] ""] ++ ex vs (.var x)) ""] := by
      simp [ex, hw.sym x, hw.ty x _ hx]
    have hp := argown_push h.writes ⟨x, kd x⟩ []
    refine sim_take_gen s m k h hex (leafStep_run (k := []) (Leaf.argown _ _ _) hp) ?_ hnf
    have hb' := nf_call_body (by rw [hex] at hnf; exact hnf)
    exact sim_var_own hw hx (Or.inl rfl) s m.push [] h.push
      (by rw [List.append_nil]; exact nf_leaf_next (Leaf.argown _ _ _) hb' hp)
  | .fld x, hte =>
    have hx : sc.lookup x = some .w := by
      simp only [tyEx] at hte; split at hte
      · rename_i hh; simpa using hh
      · cases hte
    have hex : ex vs (.take (.fld x)) = [.call "take" ([.argown ⟨x, kd x⟩ fldS ""] ++ ex vs (.fld x)) ""] := by
      simp [ex, hw.sym x]
    have hp := argown_push h.writes ⟨x, kd x⟩ fldS
    refine sim_take_gen s m k h hex (leafStep_run (k := []) (Leaf.argown _ _ _) hp) ?_ hnf
    have hb' := nf_call_body (by rw [hex] at hnf; exact hnf)
    exact sim_fld hw hx s m.push [] h.push (by rw [List.append_nil]; exact nf_leaf_next (Leaf.argown _ _ _) hb' hp)
  | .fldP x sec, hte =>
    have hx : sc.lookup x = some .p := by
      simp only [tyEx] at hte; split at hte
      · rename_i hh; simpa using hh
      · cases hte
    have hex : ex vs (.take (.fldP x sec)) = [.call "take" ([.argown ⟨x, kd x⟩ (fldP sec) ""] ++ ex vs (.fldP x sec)) ""] := by
      simp [ex, hw.sym x]
    have hp := argown_push h.writes ⟨x, kd x⟩ (fldP sec)
    refine sim_take_gen s m k h hex (leafStep_run (k := []) (Leaf.argown _ _ _) hp) ?_ hnf
    have hb' := nf_call_body (by rw [hex] at hnf; exact hnf)
    exact sim_fldP hw sec hx s m.push [] h.push (by rw [List.append_nil]; exact nf_leaf_next (Leaf.argown _ _ _) hb' hp)
  | .mkP x y, _ => exact sim_take_other (by simp [ex]) ihe s m k h hnf
  | .lit n, _ => exact sim_take_other (by simp [ex]) ihe s m k h hnf
  | .len x, _ => exact sim_take_other (by simp [ex]) ihe s m k h hnf
  | .clone x, _ => exact sim_take_other (by simp [ex]) ihe s m k h hnf
  | .mkW x, _ => exact sim_take_other (by simp [ex]) ihe s m k h hnf
  | .add a b, _ => exact sim_take_other (by simp [ex]) ihe s m k h hnf
  | .grow x n, _ => exact sim_take_other (by simp [ex]) ihe s m k h hnf
  | .take e, _ => exact sim_take_other (by simp [ex]) ihe s m k h hnf
  | .inner x, _ => exact sim_take_other (by simp [ex]) ihe s m k h hnf
  | .mk n, _ => exact sim_take_other (by simp [ex]) ihe s m k h hnf
  | .mkN, hte => simp [tyEx] at hte
  | .mkS x, hte => simp only [tyEx] at hte; split at hte <;> cases hte
  | .mkF x, hte => simp only [tyEx] at hte; split at hte <;> cases hte
  | .callF x e, _ => exact sim_take_other (by simp [ex]) ihe s m k h hnf
  | .mkStr n, hte => simp only [tyEx] at hte; split at hte <;> cases hte
  | .cpy x mv, hte => simp only [tyEx] at hte; split at hte <;> cases hte
  | .slen x, hte => simp only [tyEx] at hte; split at hte <;> cases hte
  | .cat x y, hte => simp only [tyEx] at hte; split at hte <;> cases hte

/-- a cell held at a root with no lock is live -/
theorem Rel.live_of_holds {kd sc s m} (h : Rel kd sc s m) {y : Nat} {q : Path} {c : Nat} (hh : holdsAt s y q c)
    (hn : lockOf m.locks y = none) : s.live c = true := by
  obtain ⟨v, hs, hc⟩ := hh
  rcases cellAt_owned hc with ho | hr
  · exact h.live y v c hs ho
  · subst hr
    have := h.refs y c hs
    unfold RefOk at this; rw [hn] at this
    exact this.1

/-- a slice-like variable read cleanly: the place it resolves to is a root
variable with no lock, holding its cell -/
theorem Rel.place {vs kd sc s m} (hw : Wf vs kd sc) (h : Rel kd sc s m) {x : Nat} {t : Ty}
    (hx : sc.lookup x = some t) (hsl : t.sliceLike = true)
    (hrf : Honk.Verify.readFault m ⟨x, kd x⟩ [] = false) :
    ∃ y : Nat, (Honk.Verify.resolve m.locks x []).1 = y ∧ lockOf m.locks y = none ∧
      ∃ v c, s.read x = some v ∧ v.cellOf = some c ∧ holdsAt s y (Honk.Verify.resolve m.locks x []).2.1 c := by
  obtain ⟨v, c, xs, hrd, hc, _⟩ := h.read_slice hw hx hsl hrf
  have hs : s.slot x = some (some v) := by
    unfold St8.read at hrd
    cases e : s.slot x with
    | none => rw [e] at hrd; cases hrd
    | some ov =>
      cases ov with
      | none => rw [e] at hrd; cases hrd
      | some w =>
        rw [e] at hrd
        cases w <;> simp at hrd <;> (try (obtain ⟨_, rfl⟩ := hrd)) <;> (try cases hrd) <;> simp_all
        all_goals (rename_i oc; cases oc <;> simp_all)
  cases hl : lockOf m.locks x with
  | none =>
    refine ⟨x, by rw [resolve_nolock [] hl], hl, v, c, hrd, hc, ?_⟩
    rw [resolve_nolock [] hl]
    refine ⟨v, hs, ?_⟩
    cases v <;> simp [Val.cellOf] at hc <;> subst hc <;> rfl
  | some l =>
    -- a borrow: read cleanly, the machine counts it valid; its lock's root holds c
    have hk : kd x = 'r' := by
      rcases hw.kinds x t hx with e | e | e
      · have := h.nolock x (by rw [e]; decide); rw [hl] at this; cases this
      · exact e
      · have := h.nolock x (by rw [e]; decide); rw [hl] at this; cases this
    simp only [Honk.Verify.readFault, hk] at hrf
    have ho : m.own x = true := by cases h1 : m.own x <;> simp_all
    obtain ⟨y, hy, hn, _⟩ := h.roots x l hl
    have hr := h.refs x c (by cases v <;> simp [Val.cellOf] at hc <;> subst hc <;> simp_all [valOk] <;>
      (obtain ⟨ov, hs', hok⟩ := h.scope x t hx; rw [hs] at hs'; cases hs'; have := hok _ rfl; rw [hk] at this;
       cases t <;> simp_all [valOk]))
    unfold RefOk at hr; rw [hl] at hr
    obtain ⟨y', hy', hh⟩ := hr ho
    have : y' = y := by omega
    subst this
    have hres := resolve_lock hl (by rw [hy]; exact hn)
    refine ⟨y', by rw [hres]; simp [hy], hn, v, c, hrd, hc, by rw [hres]; simpa using hh⟩

/-- the machine after `argw x - 0 - -` in a frame with no borrow: x's
borrows killed, a temporary lock on x's place -/
def mArgw (m : Own) (x : Int) : Own :=
  Honk.Verify.tempM (Honk.Verify.hkill m.locks x [] (Honk.Verify.kill m.locks x [] m.push))
    (Honk.Verify.resolve m.locks x []).1 (Honk.Verify.resolve m.locks x []).2.1 true

theorem argw_push {m : Own} (hw : m.writes = []) (x : Honk.Verify.Sym) :
    leafStep m.push (.argw x [] "0" false [[]] "") = .normal (mArgw m x.id) := by
  have : m.push.writes = [] := hw
  rw [leafStep_nw this]
  simp [leafStep0, Own.push, Own.frame, Honk.Verify.aliasFault, mArgw]

theorem mArgw_facts {kd sc s m} (h : Rel kd sc s m) (x : Int) :
    Rel kd sc s (mArgw m x) ∧ KeepL s s m (mArgw m x) ∧ Mono m (mArgw m x) ∧
    (mArgw m x).frame = [((Honk.Verify.resolve m.locks x []).1, (Honk.Verify.resolve m.locks x []).2.1, true, m.temp - 1)] ∧
    (mArgw m x).calls.drop 1 = m.calls ∧
    { sym := m.temp - 1, root := (Honk.Verify.resolve m.locks x []).1, path := (Honk.Verify.resolve m.locks x []).2.1 } ∈ (mArgw m x).locks := by
  have hp := MStep.push h.temp
  have hk := MStep.kill hp.temp m.locks x []
  -- hkill only changes holders' borrows
  have hh : MStep (Honk.Verify.kill m.locks x [] m.push) (Honk.Verify.hkill m.locks x [] (Honk.Verify.kill m.locks x [] m.push)) :=
    ⟨fun _ h => h, fun _ => rfl, fun _ => rfl, hk.temp, rfl, HvMono.hkill _ _ _ _⟩
  have ht := MStep.tempM hh.temp (Honk.Verify.resolve m.locks x []).1 (Honk.Verify.resolve m.locks x []).2.1 true
  have hall := hp.trans (hk.trans (hh.trans ht))
  have htemp : (Honk.Verify.hkill m.locks x [] (Honk.Verify.kill m.locks x [] m.push)).temp = m.temp := by
    simp [Honk.Verify.hkill, (kill_temp _ _ _ _).1, Own.push]
  have hlocks : (Honk.Verify.hkill m.locks x [] (Honk.Verify.kill m.locks x [] m.push)).locks = m.locks := by
    simp [Honk.Verify.hkill, Honk.Verify.kill_locks, Own.push]
  have hown : ∀ z : Int, z ≠ m.temp - 1 → (mArgw m x).own z = (Honk.Verify.kill m.locks x [] m.push).own z := by
    intro z hz
    have hk' : (Honk.Verify.kill m.locks x [] m.push).temp = m.temp := by simp [(kill_temp _ _ _ _).1, Own.push]
    simp [mArgw, Honk.Verify.tempM, own_set, Honk.Verify.hkill, hk', hz]
  refine ⟨h.mstep hall, fun l hl => ⟨?_, fun ho => ⟨?_, fun _ _ _ hh => hh⟩⟩, fun y => ⟨fun hy => hall.own y hy, fun p hp' => ?_,
    hall.locks y⟩, ?_, ?_, ?_⟩
  · simp only [mArgw, Honk.Verify.tempM, hlocks]; exact List.mem_append_left _ hl
  · have hne : l.sym ≠ m.temp - 1 := by
      by_cases hn : l.sym < 0
      · have := h.temp.2.2 l hl hn; omega
      · have := h.temp.1; omega
    rw [hown _ hne] at ho
    exact kill_own_mono _ _ _ m.push _ ho
  · have := hall.fm y; unfold mArgw; rw [this]; exact hp'
  · have hk' : (Honk.Verify.kill m.locks x [] m.push).temp = m.temp := by simp [(kill_temp _ _ _ _).1, Own.push]
    have hc' : (Honk.Verify.kill m.locks x [] m.push).calls = [] :: m.calls := by simp [(kill_temp _ _ _ _).2.1, Own.push]
    simp [mArgw, Honk.Verify.tempM, Own.frame, Honk.Verify.hkill, hc', hk']
  · have hc' : (Honk.Verify.kill m.locks x [] m.push).calls = [] :: m.calls := by simp [(kill_temp _ _ _ _).2.1, Own.push]
    simp [mArgw, Honk.Verify.tempM, Honk.Verify.hkill, hc']
  · simp [mArgw, Honk.Verify.tempM, hlocks, htemp]

/-- a call end with one borrowed argument (r, q, t): clean only if the
temporary lock survived, or the place stays in place and r still owns it -/
theorem callEnd_one {m1 m2 : Own} {r : Int} {q : Path} {mu : Bool} {t : Int}
    (hfr : m1.frame = [(r, q, mu, t)]) (h : Honk.Verify.callEndO m1 = some m2) :
    (m1.own t = true ∨ (Honk.Verify.stable q = true ∧ m1.own r = true ∧ (m1.fm r).any (overlap · q) = false)) ∧
    m2 = { m1.set t true with calls := m1.calls.drop 1, locks := m1.locks.filter (fun l => !([t].contains l.sym)) } := by
  unfold Honk.Verify.callEndO at h
  rw [hfr] at h
  simp only [List.foldl, Honk.Verify.endStep, Option.bind_some, List.map_cons, List.map_nil] at h
  split at h
  · cases h
  · rename_i hc
    split at hc
    · cases hc
    · rename_i hcond
      cases hc
      cases h
      refine ⟨?_, rfl⟩
      cases ho : m1.own t <;> cases hs : Honk.Verify.stable q <;> cases hr : m1.own r <;>
        cases hf : (m1.fm r).any (overlap · q) <;> simp_all

/-- `grow(mut x, n)`: n runs while x is lent to the call; its end being
clean, x's cell is still where x's place holds it, live, and grows -/
theorem sim_grow {vs kd sc} (hw : Wf vs kd sc) {x : Nat} {t : Ty} {n : Ex} (hx : sc.lookup x = some t)
    (hsl : t.sliceLike = true)
    (ihn : ∀ s m k, Rel kd sc s m → NF m (ex vs n ++ k) → ExOut vs kd sc n .int s m k)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.grow x n) ++ k)) :
    ExOut vs kd sc (.grow x n) .int s m k := by
  have hex : ex vs (.grow x n) =
      [.call "grow" ([.use ⟨x, kd x⟩ [] "", .argw ⟨x, kd x⟩ [] "0" false [[]] ""] ++ ex vs n) ""] := by
    simp only [ex, hw.sym x]
  rw [hex] at hnf; unfold ExOut; rw [hex]
  have hb := nf_call_body hnf
  have hpw : m.push.writes = [] := h.writes
  have hrf : Honk.Verify.readFault m ⟨x, kd x⟩ [] = false := by
    cases e : Honk.Verify.readFault m ⟨x, kd x⟩ [] with
    | false => rfl
    | true =>
      exfalso
      have : leafStep m.push (.use ⟨x, kd x⟩ [] "") = .fault := by
        rw [leafStep_nw hpw]; simp only [leafStep0]
        have : Honk.Verify.readFault m.push ⟨x, kd x⟩ [] = Honk.Verify.readFault m ⟨x, kd x⟩ [] := rfl
        rw [this, e]; rfl
      exact nf_leaf (Leaf.use _ _ _) hb this
  have hu : leafStep m.push (.use ⟨x, kd x⟩ [] "") = .normal m.push := by
    rw [leafStep_nw hpw]; simp only [leafStep0]
    have : Honk.Verify.readFault m.push ⟨x, kd x⟩ [] = Honk.Verify.readFault m ⟨x, kd x⟩ [] := rfl
    rw [this, hrf]; rfl
  have ha := argw_push h.writes ⟨x, kd x⟩
  have hb1 := nf_leaf_next (Leaf.use _ _ _) hb hu
  have hbn : NF (mArgw m x) (ex vs n ++ []) := by
    rw [List.append_nil]; exact nf_leaf_next (Leaf.argw _ _ _ _ _ _) hb1 ha
  obtain ⟨y, hry, hny, v, c, hrd, hcv, hhold⟩ := h.place hw hx hsl hrf
  obtain ⟨relA, klA, moA, frA, clA, memA⟩ := mArgw_facts h x
  obtain ⟨vn, s1, m1, en, rn, rel1, ⟨kk, rfl⟩, _, sc1, ke1, pr1, kl1, mo1, cl1⟩ := ihn s (mArgw m x) [] relA hbn
  have hrun : RunL m.push ([.use ⟨x, kd x⟩ [] "", .argw ⟨x, kd x⟩ [] "0" false [[]] ""] ++ ex vs n) (.normal m1) :=
    RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _))
      (RunL.next _ _ _ _ _ (ha ▸ RunE.leaf _ _ (Leaf.argw _ _ _ _ _ _)) rn)
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf hrun
  have hfr1 : m1.frame = [((Honk.Verify.resolve m.locks x []).1, (Honk.Verify.resolve m.locks x []).2.1, true, m.temp - 1)] := by
    unfold Own.frame; rw [cl1]; exact frA
  obtain ⟨cond, hm2⟩ := callEnd_one hfr1 hce
  set_option linter.unusedVariables false in
  have hq := (Honk.Verify.resolve m.locks x []).2.1
  -- x's cell is still held at its place after n
  have hold1 : holdsAt s1 y (Honk.Verify.resolve m.locks x []).2.1 c := by
    rcases cond with ho | ⟨_, ho, hf⟩
    · exact ((kl1 _ memA).2 ho).2 y c hry hhold
    · rw [hry] at ho hf
      exact pr1 y _ c hhold ho (fun p hp => by
        cases e : overlap p (Honk.Verify.resolve m.locks x []).2.1
        · rfl
        · have : (m1.fm y).any (overlap · (Honk.Verify.resolve m.locks x []).2.1) = true := List.any_eq_true.mpr ⟨p, hp, e⟩
          rw [hf] at this; cases this)
  have hny1 : lockOf m1.locks y = none := by rw [(mo1 y).2.2, (moA y).2.2]; exact hny
  have hlive := rel1.live_of_holds hold1 hny1
  obtain ⟨xs, hxs⟩ : ∃ xs, s1.cell c = some xs := by simpa [St8.live, Option.isSome_iff_exists] using hlive
  have rel1' := rel1.write hlive (xs ++ [kk])
  -- m2: m1 with the temporary's lock gone
  have htn : m.temp - 1 < 0 := by have := h.temp.1; omega
  have ne_t : ∀ l ∈ m.locks, l.sym ≠ m.temp - 1 := by
    intro l hl
    by_cases hn : l.sym < 0
    · have := h.temp.2.2 l hl hn; omega
    · omega
  have own2 : ∀ z : Int, z ≠ m.temp - 1 → m2.own z = m1.own z := by intro z hz; rw [hm2]; simp [Own.set, hz]
  have locks2 : ∀ l ∈ m1.locks, l.sym ≠ m.temp - 1 → l ∈ m2.locks := by
    intro l hl hne; rw [hm2]; simp [hl, hne]
  have mst : MStep m1 m2 := by
    refine ⟨fun z hz => by rw [own2 z (by omega)] at hz; exact hz, fun z => by rw [hm2]; rfl, fun z => ?_, ?_, by rw [hm2]; rfl, HvMono.of_eq (by rw [hm2]; rfl)⟩
    · rw [hm2]; simp only
      rw [lockOf_filter]
      intro l _ hl; simp [hl]; omega
    · refine ⟨by rw [hm2]; exact rel1.temp.1, fun f hf e he => ?_, fun l hl hn => ?_⟩
      · rw [hm2] at hf; simp only at hf
        exact (show m2.temp = m1.temp by rw [hm2]; rfl) ▸ rel1.temp.2.1 f (List.mem_of_mem_drop hf) e he
      · rw [hm2] at hl; simp only [List.mem_filter] at hl
        exact (show m2.temp = m1.temp by rw [hm2]; rfl) ▸ rel1.temp.2.2 l hl.1 hn
  have hcl2 : m2.calls = m.calls := by rw [hm2]; simp only; rw [cl1]; exact clA
  refine ⟨.i 0, { s1 with heap := s1.heap.set c (some (xs ++ [kk])) }, m2, by simp [eval, hrd, hcv, en, hxs],
    RunL.next _ _ _ _ _ he (RunL.nil _), rel1'.mstep mst, ⟨_, rfl⟩, hnf2, sc1, ke1, ?_, ?_, ?_, hcl2⟩
  · intro z q d hz ho hno
    have ho1 : m1.own z = true := by rw [← own2 z (by omega)]; exact ho
    have hno1 : ∀ p ∈ m1.fm z, overlap p q = false := fun p hp => hno p (by rw [mst.fm z]; exact hp)
    exact pr1 z q d hz ho1 hno1
  · intro l hl
    have ⟨a1, b1⟩ := klA l hl
    have ⟨a2, b2⟩ := kl1 l a1
    refine ⟨locks2 l a2 (ne_t l hl), fun ho => ?_⟩
    have ho1 : m1.own l.sym = true := by rw [← own2 _ (ne_t l hl)]; exact ho
    obtain ⟨ho0, hh0⟩ := b2 ho1
    exact ⟨(b1 ho0).1, fun z d hr hh => hh0 z d hr hh⟩
  · exact (moA.trans mo1).trans (fun z => ⟨mst.own z, fun p hp => by rw [mst.fm z]; exact hp, mst.locks z⟩)

/-- `x(e)`: the closure x is lent while e runs. Its slice is somewhere inside
it, a place with no fixed storage: the call's end is clean only if the
lock on it survived e, so the slice is still there, live, when the
closure runs -/
theorem sim_callF {vs kd sc} (hw : Wf vs kd sc) {x : Nat} {e : Ex} (hx : sc.lookup x = some .fn)
    (ihe : ∀ s m k, Rel kd sc s m → NF m (ex vs e ++ k) → ExOut vs kd sc e .int s m k)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.callF x e) ++ k)) :
    ExOut vs kd sc (.callF x e) .int s m k := by
  have hk := hw.fo x hx
  have hex : ex vs (.callF x e) =
      [.call "v" ([.use ⟨x, 'o'⟩ [] "", .arg false ⟨x, 'o'⟩ [.inside] "f" false ""] ++ ex vs e) ""] := by
    simp only [ex, hw.sym x, hk]
  rw [hex] at hnf; unfold ExOut; rw [hex]
  have hb := nf_call_body hnf
  have hpw : m.push.writes = [] := h.writes
  have hu0 := nf_leaf (Leaf.use _ _ _) hb
  rw [leafStep_nw hpw] at hu0
  obtain ⟨ho, hf⟩ : m.own x = true ∧ m.fm x = [] := use_o (m := m.push) hu0
  have hu : leafStep m.push (.use ⟨x, 'o'⟩ [] "") = .normal m.push := by
    rw [leafStep_nw hpw]
    simp [leafStep0, Honk.Verify.readFault, show m.push.own x = true from ho, show m.push.fm x = [] from hf]
  obtain ⟨v, hs, hrd, _, hok⟩ := h.read_o hx ho hf
  obtain ⟨c, rfl⟩ : ∃ c, v = .fn c := by cases v <;> simp [valOk] at hok; exact ⟨_, rfl⟩
  have hnl : lockOf m.locks x = none := h.nolock x (by rw [hk]; decide)
  -- x lent, at the place inside it
  have ha : leafStep m.push (.arg false ⟨x, 'o'⟩ [.inside] "f" false "") =
      .normal (Honk.Verify.tempM m.push x [.inside] false) := by
    rw [leafStep_nw hpw]
    simp [leafStep0, Own.push, Own.frame, Honk.Verify.aliasFault, resolve_nolock [.inside] hnl]
  have hms : MStep m (Honk.Verify.tempM m.push x [.inside] false) :=
    (MStep.push h.temp).trans (MStep.tempM (MStep.push h.temp).temp x [.inside] false)
  have relA := h.mstep hms
  have ne_t : ∀ l ∈ m.locks, l.sym ≠ m.temp - 1 := by
    intro l hl
    by_cases hn : l.sym < 0
    · have := h.temp.2.2 l hl hn; omega
    · have := h.temp.1; omega
  have ownA : ∀ z : Int, z ≠ m.temp - 1 → (Honk.Verify.tempM m.push x [.inside] false).own z = m.own z := by
    intro z hz; simp [Honk.Verify.tempM, Own.push, own_set, Own.set, hz]
  have locksA : (Honk.Verify.tempM m.push x [.inside] false).locks =
      m.locks ++ [{ sym := m.temp - 1, root := x, path := [.inside] }] := by simp [Honk.Verify.tempM, Own.push]
  have hbn : NF (Honk.Verify.tempM m.push x [.inside] false) (ex vs e ++ []) := by
    rw [List.append_nil]
    exact nf_leaf_next (Leaf.arg _ _ _ _ _ _) (nf_leaf_next (Leaf.use _ _ _) hb hu) ha
  obtain ⟨vn, s1, m1, en, rn, rel1, ⟨kk, rfl⟩, _, sc1, ke1, pr1, kl1, mo1, cl1⟩ := ihe s _ [] relA hbn
  have hrun : RunL m.push ([.use ⟨x, 'o'⟩ [] "", .arg false ⟨x, 'o'⟩ [.inside] "f" false ""] ++ ex vs e) (.normal m1) :=
    RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _))
      (RunL.next _ _ _ _ _ (ha ▸ RunE.leaf _ _ (Leaf.arg _ _ _ _ _ _)) rn)
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf hrun
  have hfr1 : m1.frame = [((x : Int), [.inside], false, m.temp - 1)] := by
    unfold Own.frame; rw [cl1]; simp [Honk.Verify.tempM, Own.push, Own.frame]
  obtain ⟨cond, hm2⟩ := callEnd_one hfr1 hce
  have ht : m1.own (m.temp - 1) = true := by
    rcases cond with ho | ⟨hst, _⟩
    · exact ho
    · exact absurd hst (by decide)
  have hold1 : holdsAt s1 x [.inside] c :=
    ((kl1 { sym := m.temp - 1, root := x, path := [.inside] } (by rw [locksA]; simp)).2 ht).2 x c rfl ⟨_, hs, rfl⟩
  have hny1 : lockOf m1.locks x = none := by rw [(mo1 x).2.2, hms.locks x]; exact hnl
  obtain ⟨xs, hxs⟩ : ∃ xs, s1.cell c = some xs := by
    simpa [St8.live, Option.isSome_iff_exists] using rel1.live_of_holds hold1 hny1
  have mst : MStep m1 m2 := MStep.callEnd rel1.temp hce
  have own2 : ∀ z : Int, z ≠ m.temp - 1 → m2.own z = m1.own z := by intro z hz; rw [hm2]; simp [Own.set, hz]
  have hneg : m.temp - 1 < 0 := by have := h.temp.1; omega
  have hcl2 : m2.calls = m.calls := by
    rw [hm2]; simp only; rw [cl1]; simp [Honk.Verify.tempM, Own.push]
  refine ⟨.i (kk + xs.length), s1, m2, by simp [eval, hrd, en, hxs], RunL.next _ _ _ _ _ he (RunL.nil _),
    rel1.mstep mst, ⟨_, rfl⟩, hnf2, sc1, ke1, ?_, ?_, ?_, hcl2⟩
  · intro z q d hz ho hno
    exact pr1 z q d hz (by rw [← own2 z (by omega)]; exact ho) (fun p hp => hno p (by rw [mst.fm z]; exact hp))
  · intro l hl
    have ⟨a2, b2⟩ := kl1 l (by rw [locksA]; exact List.mem_append_left _ hl)
    refine ⟨by rw [hm2]; simp [a2, ne_t l hl], fun ho => ?_⟩
    obtain ⟨ho0, hh0⟩ := b2 (by rw [← own2 _ (ne_t l hl)]; exact ho)
    exact ⟨by rw [← ownA _ (ne_t l hl)]; exact ho0, hh0⟩
  · exact fun z => ⟨fun hy => hms.own z ((mo1 z).1 (mst.own z hy)),
      fun p hp => by rw [mst.fm z]; exact (mo1 z).2.1 p (by rw [hms.fm z]; exact hp),
      by rw [mst.locks z, (mo1 z).2.2, hms.locks z]⟩

/-- `P{ a: x, b: y }`: x, then y moved in -/
theorem sim_mkP {vs kd sc} (hw : Wf vs kd sc) {x y : Nat} (hx : sc.lookup x = some .sl) (hy : sc.lookup y = some .sl) (s : St8)
    (m : Own) (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.mkP x y) ++ k)) : ExOut vs kd sc (.mkP x y) .p s m k := by
  have hex : ex vs (.mkP x y) = ex vs (.var x) ++ ex vs (.var y) := by simp only [ex, hw.ty x _ hx, hw.ty y _ hy]; rfl
  rw [hex, List.append_assoc] at hnf
  obtain ⟨v, s1, m1, e1, r1, rel1, ⟨c, rfl, fc⟩, nf1, sc1, ke1, pr1, kl1, mo1, cl1⟩ := sim_var_own hw hx (Or.inl rfl) s m _ h hnf
  have h2 := sim_var_own hw hy (Or.inl rfl) s1 m1 k rel1 nf1
  have h2' := sim_var_own hw hy (Or.inl rfl) s1 m1 [] rel1 (by rw [List.append_nil]; exact nf_prefix nf1)
  obtain ⟨w, s2, m2, e2, r2, rel2, ⟨d, rfl, fd⟩, nf2, sc2, ke2, pr2, kl2, mo2, cl2⟩ := h2
  have fc2 := fc.var e2 mo2 h2'
  have hne : c ≠ d := fun e => by
    subst e
    -- y's slot held d before it was moved: c was a temporary then
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at e2
    obtain ⟨u, hu, e2⟩ := e2
    have : u = .sl c := by split at e2 <;> cases e2 <;> first | rfl | simp_all
    subst this
    exact fc.2.2.1 y _ (read_slot hu) (by simp [Val.owned])
  have g1 : s.read x = some (.sl c) ∧ s1 = s.setSlot x none := by
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at e1
    obtain ⟨u, hu, e1⟩ := e1
    split at e1 <;> cases e1 <;> simp_all
  have g2 : s1.read y = some (.sl d) ∧ s2 = s1.setSlot y none := by
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at e2
    obtain ⟨u, hu, e2⟩ := e2
    split at e2 <;> cases e2 <;> simp_all
  refine ⟨.p (some c) (some d), s2, m2, ?_, hex ▸ runL_append r1 r2, rel2, ⟨c, d, rfl, hne, fc2, fd⟩, nf2, sc2.trans sc1,
    ke2.trans ke1, pr1.trans pr2 mo2, kl1.trans kl2, mo1.trans mo2, cl2.trans cl1⟩
  obtain ⟨g1, rfl⟩ := g1
  obtain ⟨g2, rfl⟩ := g2
  simp [eval, g1, g2]

theorem lookup_sliceLike {sc : List (Nat × Ty)} {x : Nat}
    (h : ((sc.lookup x).map Ty.sliceLike).getD false = true) : ∃ t, sc.lookup x = some t ∧ t.sliceLike = true := by
  cases e : sc.lookup x with
  | none => rw [e] at h; cases h
  | some t => rw [e] at h; exact ⟨t, rfl, h⟩

/-- every typed expression, simulated -/
theorem sim_ex {vs kd sc} (hw : Wf vs kd sc) :
    ∀ (e : Ex) (t : Ty), tyEx sc e = some t → ∀ s m k, Rel kd sc s m → NF m (ex vs e ++ k) → ExOut vs kd sc e t s m k
  | .lit n, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; cases ht; exact sim_lit vs kd sc n s m k h hnf
  | .var x, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht
    split at ht
    · cases ht
    · rename_i hne
      cases t with
      | int => exact sim_var_int hw ht s m k h hnf
      | sl => exact sim_var_own hw ht (Or.inl rfl) s m k h hnf
      | w => exact sim_var_own hw ht (Or.inr (Or.inl rfl)) s m k h hnf
      | o => exact sim_var_own hw ht (Or.inr (Or.inr (Or.inl rfl))) s m k h hnf
      | p => exact sim_var_own hw ht (Or.inr (Or.inr (Or.inr (Or.inl rfl)))) s m k h hnf
      | m => exact sim_var_own hw ht (Or.inr (Or.inr (Or.inr (Or.inr (Or.inl rfl))))) s m k h hnf
      | fn => exact sim_var_own hw ht (Or.inr (Or.inr (Or.inr (Or.inr (Or.inr (Or.inl rfl)))))) s m k h hnf
      | str => exact absurd ht (by simp at hne; exact hne.1.1.1.2)
      | ref => exact absurd ht (by simp at hne; exact hne.1.1.1.1)
      | rl => exact absurd ht (by simp at hne; exact hne.1.1.2)
      | rp => exact absurd ht (by simp at hne; exact hne.1.2)
      | rb => exact absurd ht (by simp at hne; exact hne.2)
  | .fld x, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; exact sim_fld hw (by simpa using hh) s m k h hnf
    · cases ht
  | .fldP x sec, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; exact sim_fldP hw sec (by simpa using hh) s m k h hnf
    · cases ht
  | .mkP x y, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; simp only [Bool.and_eq_true, beq_iff_eq] at hh; exact sim_mkP hw hh.1 hh.2 s m k h hnf
    · cases ht
  | .len x, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; obtain ⟨t', hx, hsl⟩ := lookup_sliceLike hh; exact sim_len hw hx hsl s m k h hnf
    · cases ht
  | .clone x, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; obtain ⟨t', hx, hsl⟩ := lookup_sliceLike hh; exact sim_clone hw hx hsl s m k h hnf
    · cases ht
  | .mkW x, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; exact sim_mkW hw (by simpa using hh) s m k h hnf
    · cases ht
  | .add a b, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh
      simp only [Bool.and_eq_true, beq_iff_eq] at hh
      exact sim_add (sim_ex hw a .int hh.1) (sim_ex hw b .int hh.2) s m k h hnf
    · cases ht
  | .grow x n, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh
      simp only [Bool.and_eq_true, beq_iff_eq] at hh
      obtain ⟨t', hx, hsl⟩ := lookup_sliceLike hh.1
      exact sim_grow hw hx hsl (sim_ex hw n .int hh.2) s m k h hnf
    · cases ht
  | .take e, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh
      have he : tyEx sc e = some .sl := by simpa using hh
      exact sim_take hw he (sim_ex hw e .sl he) s m k h hnf
    · cases ht
  | .inner x, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; exact (sim_inner hw (by simpa using hh) s m k h hnf).1
    · cases ht
  | .mk n, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; exact sim_mk (sim_ex hw n .int (by simpa using hh)) s m k h hnf
    · cases ht
  | .mkN, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; cases ht; exact sim_mkN vs kd sc s m k h hnf
  | .mkM, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; cases ht; exact sim_mkM vs kd sc s m k h hnf
  | .mkS x, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; exact sim_mkS hw (by simpa using hh) s m k h hnf
    · cases ht
  | .mkF x, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; exact sim_mkF hw (by simpa using hh) s m k h hnf
    · cases ht
  | .callF x e, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh
      simp only [Bool.and_eq_true, beq_iff_eq] at hh
      exact sim_callF hw hh.1 (sim_ex hw e .int hh.2) s m k h hnf
    · cases ht
  | .mkStr n, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; exact sim_mkStr (sim_ex hw n .int (by simpa using hh)) s m k h hnf
    · cases ht
  | .cpy x mv, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; exact sim_cpy hw (by simpa using hh) s m k h hnf
    · cases ht
  | .slen x, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh; exact sim_slen hw (by simpa using hh) s m k h hnf
    · cases ht
  | .cat x y, t, ht, s, m, k, h, hnf => by
    simp only [tyEx] at ht; split at ht
    · cases ht; rename_i hh
      simp only [Bool.and_eq_true, beq_iff_eq] at hh
      exact sim_cat hw hh.1 hh.2 s m k h hnf
    · cases ht

end Expr

/-! ## Dropping a block's variables -/

section Drops
open Honk.Verify (Own lockOf)

/-- the drop of one variable at a block's end -/
def dropOne (acc : Option St8) (x : Nat) : Option St8 :=
  acc.bind fun t =>
    match t.slot x with
    | some (some v) => t.dropVal v
    | _ => some t

/-- cells live and owned once, except by the variables in D (dropped) -/
def LiveExcept (s : St8) (D : List Nat) : Prop :=
  (∀ y v c, y ∉ D → s.slot y = some (some v) → c ∈ v.owned → s.live c = true) ∧
  (∀ x y vx vy c, s.slot x = some (some vx) → s.slot y = some (some vy) → c ∈ vx.owned → c ∈ vy.owned → x = y) ∧
  ∀ x v, s.slot x = some (some v) → v.owned.Nodup

theorem dropVal_live {s : St8} {v : Val} (hn : v.owned.Nodup) (hl : ∀ c ∈ v.owned, s.live c = true) :
    ∃ s', s.dropVal v = some s' ∧ s'.env = s.env ∧ s'.scopes = s.scopes ∧ s'.heap.length = s.heap.length ∧
      ∀ d, d ∉ v.owned → s'.cell d = s.cell d := by
  unfold St8.dropVal
  revert hn hl
  generalize v.owned = l
  induction l generalizing s with
  | nil => intro _ _; exact ⟨s, rfl, rfl, rfl, rfl, fun _ _ => rfl⟩
  | cons c t ih =>
    intro hn hl
    obtain ⟨hc, hn⟩ := List.nodup_cons.mp hn
    obtain ⟨s1, h1, h2, h3, h4, _, h6⟩ := free_live (hl c List.mem_cons_self)
    obtain ⟨s2, a, b, d, e, g⟩ := ih (s := s1) hn (fun d hd => by
      simp only [St8.live, h6 d (fun e => hc (e ▸ hd))]; exact hl d (List.mem_cons_of_mem _ hd))
    exact ⟨s2, by simpa [h1] using a, b.trans h2, d.trans h3, e.trans h4, fun d hd => by
      simp only [List.mem_cons, not_or] at hd; rw [g d hd.2, h6 d hd.1]⟩

/-- dropping distinct variables, each owning live cells no other owns:
no fault; the slots stay, the heap keeps its length, the cells of the
variables not dropped stay -/
theorem drops_ok : ∀ (xs : List Nat) (s : St8) (D : List Nat), xs.Nodup → (∀ x ∈ xs, x ∉ D) →
    LiveExcept s D →
    ∃ s', xs.foldl dropOne (some s) = some s' ∧ s'.env = s.env ∧ s'.scopes = s.scopes ∧
      s'.heap.length = s.heap.length ∧ LiveExcept s' (xs ++ D) ∧
      ∀ d, (∀ x ∈ xs, ∀ v, s.slot x = some (some v) → d ∉ v.owned) → s'.cell d = s.cell d
  | [], s, D, _, _, h => ⟨s, rfl, rfl, rfl, rfl, by simpa using h, fun _ _ => rfl⟩
  | x :: xs, s, D, hnd, hD, h => by
    simp only [List.foldl]
    have hxD : x ∉ D := hD x List.mem_cons_self
    obtain ⟨hx, hnd'⟩ := List.nodup_cons.mp hnd
    -- drop x
    obtain ⟨s1, h1, e1, sc1, l1, c1⟩ : ∃ s1, dropOne (some s) x = some s1 ∧ s1.env = s.env ∧ s1.scopes = s.scopes ∧
        s1.heap.length = s.heap.length ∧ ∀ d, (∀ v, s.slot x = some (some v) → d ∉ v.owned) → s1.cell d = s.cell d := by
      unfold dropOne
      simp only [Option.bind_some]
      split
      · rename_i v hv
        obtain ⟨s1, a, b, c, d, e⟩ := dropVal_live (h.2.2 x v hv) (fun c hc => h.1 x v c hxD hv hc)
        exact ⟨s1, a, b, c, d, fun d hd => e d (hd v hv)⟩
      · exact ⟨s, rfl, rfl, rfl, rfl, fun _ _ => rfl⟩
    have sl1 : ∀ y, s1.slot y = s.slot y := slot_of_env e1
    have h1' : LiveExcept s1 (x :: D) := by
      refine ⟨fun y v c hy hs hc => ?_, fun a b va vb c ha hb => h.2.1 a b va vb c (by rw [← sl1]; exact ha) (by rw [← sl1]; exact hb),
        fun a v ha => h.2.2 a v (by rw [← sl1]; exact ha)⟩
      rw [sl1] at hs
      have hyx : y ≠ x := fun e => hy (e ▸ List.mem_cons_self)
      have hyD : y ∉ D := fun e => hy (List.mem_cons_of_mem _ e)
      have hcx : ∀ v', s.slot x = some (some v') → c ∉ v'.owned := fun v' hv' hc' => hyx (h.2.1 y x v v' c hs hv' hc hc')
      simp only [St8.live]; rw [c1 c hcx]; exact h.1 y v c hyD hs hc
    obtain ⟨s2, h2, e2, sc2, l2, lx2, c2⟩ := drops_ok xs s1 (x :: D) hnd'
      (fun y hy e => by rcases List.mem_cons.mp e with rfl | e; exact hx hy; exact hD y (List.mem_cons_of_mem _ hy) e) h1'
    refine ⟨s2, by rw [h1]; exact h2, e2.trans e1, sc2.trans sc1, l2.trans l1, ⟨fun y v c hy hs hc => lx2.1 y v c (fun e => hy (by simp only [List.mem_append, List.mem_cons] at e ⊢; rcases e with e | e | e <;> simp [e])) hs hc, lx2.2⟩, fun d hd => ?_⟩
    rw [c2 d (fun y hy v hv => hd y (List.mem_cons_of_mem _ hy) v (by rw [← sl1]; exact hv))]
    exact c1 d (fun v hv => hd x List.mem_cons_self v hv)

/-- a block's variables and the slots agree; the slot ids are distinct -/
def Sc (sc : List (Nat × Ty)) (s : St8) : Prop :=
  (s.env.map (·.1)).Nodup ∧ s.scopes.flatten.Nodup ∧ s.scopes ≠ [] ∧
    ∀ y, (y ∈ s.scopes.flatten ↔ (s.slot y).isSome) ∧ ((s.slot y).isSome ↔ (sc.lookup y).isSome)

theorem find_filter (env : List (Nat × Option Val)) (xs : List Nat) (y : Nat) :
    (env.filter fun p => !(xs.contains p.1)).find? (·.1 == y) = if y ∈ xs then none else env.find? (·.1 == y) := by
  induction env with
  | nil => simp
  | cons p ps ih =>
    by_cases hp : p.1 ∈ xs <;> by_cases hy : y ∈ xs <;> simp_all [List.filter_cons, List.find?_cons] <;> grind

theorem slot_filter (s : St8) (xs : List Nat) (y : Nat) :
    ({ s with env := s.env.filter fun p => !(xs.contains p.1) } : St8).slot y = if y ∈ xs then none else s.slot y := by
  unfold St8.slot; simp only [find_filter]; split <;> rfl

/-- the end of a block: its variables dropped, the machine's borrows,
temporaries and frames back as they were at its start (m0) -/
theorem Rel.endScope {kd sc sc' s2 m2 m0} {xs : List Nat} {tl : List (List Nat)}
    (h2 : Rel kd sc' s2 m2) (hsc2 : s2.scopes = xs :: tl) (hS : Sc sc' s2)
    (hscope : ∀ x t, sc.lookup x = some t → sc'.lookup x = some t ∧ x ∈ tl.flatten)
    (hnl0 : ∀ x : Nat, kd x ≠ 'r' → lockOf m0.locks x = none) (hp0 : ∀ x : Nat, sc.lookup x = some .sl → lockOf m0.locks x = none) (ht0 : TempOk m0) (hw0 : m0.writes = [])
    (hroots : ∀ (x : Nat) l, lockOf m0.locks x = some l → ∃ y : Nat, l.root = y ∧ lockOf m0.locks y = none ∧ y ∈ tl.flatten)
    (hlk : ∀ y : Nat, y ∈ tl.flatten → lockOf m2.locks y = lockOf m0.locks y)
    (hdies : ∀ (x : Nat) ps, s2.slot x = some (some (.rl ps)) → ∀ y ∈ xs, lockOf m2.locks y = none → ∀ e ∈ m2.hv, e.1 = x →
      e.2.1 = (y : Int) → e.2.2.2 = false) :
    ∃ s3, s2.endScope = some s3 ∧ Rel kd sc s3 (m2.withSh m0.sh) ∧ s3.scopes = tl ∧
      (s3.env.map (·.1)).Nodup ∧ ∀ y, ((s3.slot y).isSome ↔ y ∈ tl.flatten) := by
  obtain ⟨hnd, hfn, _, hk⟩ := hS
  simp only [hsc2, List.flatten_cons] at hfn hk
  have hxs : xs.Nodup := (List.nodup_append.mp hfn).1
  have hdis : ∀ y ∈ xs, y ∉ tl.flatten := fun y hy ht => by
    have := (List.nodup_append.mp hfn).2.2 y hy y ht; exact this rfl
  let s0 : St8 := { s2 with scopes := tl }
  have hlive : LiveExcept s0 [] :=
    ⟨fun y v c _ hs hc => h2.live y v c hs hc, fun a b va vb c ha hb hca hcb => h2.uniq a b va vb c ha hb hca hcb, h2.nodup⟩
  obtain ⟨s', hd, he, hscs, hlen, hlx, hcell⟩ := drops_ok xs s0 [] hxs (by simp) hlive
  have hend : s2.endScope = (xs.foldl dropOne (some s0)).map
      (fun t => { t with env := t.env.filter fun p => !(xs.contains p.1) }) := by
    unfold St8.endScope; rw [hsc2]; rfl
  have sl3 : ∀ y, ({ s' with env := s'.env.filter fun p => !(xs.contains p.1) } : St8).slot y =
      if y ∈ xs then none else s2.slot y := fun y => by
    rw [slot_filter]; split
    · rfl
    · exact slot_of_env he y
  have out : ∀ y, (s2.slot y).isSome = true → y ∉ xs → y ∈ tl.flatten := fun y hy hn => by
    rcases List.mem_append.mp ((hk y).1.mpr hy) with e | e
    · exact absurd e hn
    · exact e
  generalize hs3 : ({ s' with env := s'.env.filter fun p => !(xs.contains p.1) } : St8) = s3 at sl3
  have nx : ∀ y v, s3.slot y = some v → y ∉ xs ∧ s2.slot y = some v := fun y v hy => by
    rw [sl3] at hy; split at hy
    · cases hy
    · exact ⟨by assumption, hy⟩
  have hheap : s3.heap = s'.heap := by rw [← hs3]
  refine ⟨s3, by rw [hend, hd, ← hs3]; rfl, ?_, by rw [← hs3]; exact hscs, ?_, fun y => ?_⟩
  · refine
      { scope := fun x t hx => by
          obtain ⟨h', ht'⟩ := hscope x t hx
          rw [sl3, if_neg (fun e => hdis x e ht')]; exact h2.scope x t h'
        moved := fun y hy => h2.moved y (nx y _ hy).2
        wnone := fun y v q hy => h2.wnone y v q (nx y _ hy).2
        nodup := fun y v hy => h2.nodup y v (nx y _ hy).2
        live := fun y v c hy hc => by
          obtain ⟨hn, hy2⟩ := nx y _ hy
          simp only [St8.live, St8.cell, hheap]
          exact hlx.1 y v c (by simpa using hn) (by rw [slot_of_env he]; exact hy2) hc
        uniq := fun a b va vb c ha hb hca hcb => h2.uniq a b va vb c (nx a _ ha).2 (nx b _ hb).2 hca hcb
        refs := fun x c hx => by
          obtain ⟨hn, hx2⟩ := nx x _ hx
          have hxt := out x (by rw [hx2]; rfl) hn
          have r2 := h2.refs x c hx2
          unfold RefOk at r2 ⊢
          rw [hlk x hxt] at r2
          show (match lockOf m0.locks ↑x with
            | some l => (m2.withSh m0.sh).own ↑x = true → ∃ y : Nat, l.root = ↑y ∧ holdsAt s3 y l.path c
            | none => s3.live c = true ∧ unowned s3 c)
          cases hl : lockOf m0.locks ↑x with
          | none =>
            rw [hl] at r2
            refine ⟨?_, fun y v hy => r2.2 y v (nx y _ hy).2⟩
            simp only [St8.live, St8.cell, hheap]
            have := hcell c (fun z _ v hz => r2.2 z v hz)
            simp only [St8.cell] at this; rw [this]; exact r2.1
          | some l =>
            rw [hl] at r2
            intro ho
            obtain ⟨y, hy, v, hv, hc⟩ := r2 ho
            obtain ⟨y', hy', _, hyt⟩ := hroots x l hl
            have : y' = y := by omega
            subst this
            exact ⟨y', hy, v, by rw [sl3, if_neg (fun e => hdis y' e hyt)]; exact hv, hc⟩
        nolock := hnl0
        bounded := fun y v c hy hc => by
          have := h2.bounded y v c (nx y _ hy).2 hc
          rw [hheap, hlen]; exact this
        temp := ht0
        roots := fun x l hl => by
          obtain ⟨y, hy, hn, hyt⟩ := hroots x l hl
          refine ⟨y, hy, hn, ?_⟩
          rw [sl3, if_neg (fun e => hdis y e hyt)]
          intro e
          have := (hk y).1.mp (List.mem_append_right _ hyt); rw [e] at this; cases this
        writes := hw0
        prm := hp0
        lists := fun x ps hx q hq => by
          obtain ⟨_, hx2⟩ := nx x _ hx
          have hp := h2.lists x ps hx2 q hq
          by_cases hin : q.1 ∈ xs
          · -- the place ends with the block: x holds a lost borrow
            have dead : ∃ e ∈ m2.hv, e.1 = x ∧ e.2.2.2 = false := by
              rcases Classical.em (∃ e ∈ m2.hv, e.1 = x ∧ e.2.2.2 = false) with h | h
              · exact h
              · have hn := (hp.2 fun e he hx => by
                  cases hv : e.2.2.2
                  · exact absurd ⟨e, he, hx, hv⟩ h
                  · rfl).1
                rcases hp.1 with h | h
                · exact h
                · have := hdies x ps hx2 q.1 hin hn _ h rfl rfl; cases this
            obtain ⟨e, he, hx, hd⟩ := dead
            exact ⟨Or.inl ⟨e, he, hx, hd⟩, fun hall => by rw [hall e he hx] at hd; cases hd⟩
          · have hp' : PlOk s3 m2 x q := hp.step (fun e he _ => Or.inl he) id
              (fun c ⟨v, hv, hd⟩ _ => ⟨c, ⟨v, by rw [sl3, if_neg hin]; exact hv, hd⟩, fun _ => rfl⟩)
            refine ⟨hp'.1, fun hall => ?_⟩
            obtain ⟨hn, c, ⟨v, hv, hd⟩, hi⟩ := hp'.2 hall
            have hyt := out q.1 (by rw [(nx q.1 _ hv).2]; rfl) hin
            exact ⟨by show lockOf m0.locks _ = none; rw [← hlk _ hyt]; exact hn, c, ⟨v, hv, hd⟩, hi⟩ }
  · rw [← hs3]; simp only
    rw [he]; exact (List.filter_sublist.map _).nodup hnd
  · rw [sl3]; split
    · rename_i hy; simp only [Option.isSome_none, Bool.false_eq_true, false_iff]; exact hdis y hy
    · rename_i hy
      constructor
      · intro h; exact out y h hy
      · intro h; exact (hk y).1.mp (List.mem_append_right _ h)

theorem slot_isSome_iff (s : St8) (y : Nat) : (s.slot y).isSome = true ↔ y ∈ s.env.map (·.1) := by
  unfold St8.slot
  simp only [Option.isSome_map, List.mem_map]
  constructor
  · intro h; obtain ⟨p, hp⟩ := Option.isSome_iff_exists.mp h
    exact ⟨p, List.mem_of_find?_eq_some hp, by simpa using List.find?_some hp⟩
  · rintro ⟨p, hp, rfl⟩
    cases e : s.env.find? (·.1 == p.1) with
    | none => exact absurd hp (by have := List.find?_eq_none.mp e p; simp at this; intro h; exact this h)
    | some _ => rfl

theorem slot_none_of {s : St8} {y : Nat} (h : (s.slot y).isSome = false) : s.slot y = none := by
  cases e : s.slot y
  · rfl
  · rw [e] at h; cases h

theorem Sc.keys {sc s s'} (h : Sc sc s) (hk : s'.env.map (·.1) = s.env.map (·.1)) (hs : s'.scopes = s.scopes) :
    Sc sc s' := by
  obtain ⟨a, b, c, d⟩ := h
  have e : ∀ y, (s'.slot y).isSome = (s.slot y).isSome := fun y => by
    apply Bool.eq_iff_iff.mpr; rw [slot_isSome_iff, slot_isSome_iff, hk]
  exact ⟨hk ▸ a, hs ▸ b, hs ▸ c, fun y => by rw [hs, e]; exact d y⟩

theorem Sc.bind {sc s} (h : Sc sc s) {x : Nat} (hx : s.slot x = none) (t : Ty) (v : Val) :
    Sc ((x, t) :: sc) (s.bind x v) ∧ (s.bind x v).scopes.tail = s.scopes.tail := by
  obtain ⟨a, b, c, d⟩ := h
  have hxk : x ∉ s.env.map (·.1) := fun e => by have := (slot_isSome_iff s x).mpr e; rw [hx] at this; cases this
  have hxf : x ∉ s.scopes.flatten := fun e => by have := (d x).1.mp e; rw [hx] at this; cases this
  obtain ⟨hd, tl, hs⟩ : ∃ hd tl, s.scopes = hd :: tl := by
    cases e : s.scopes with
    | nil => exact absurd e c
    | cons hd tl => exact ⟨hd, tl, rfl⟩
  have hsc : (s.bind x v).scopes = (x :: hd) :: tl := by simp [St8.bind, hs]
  have he : (s.bind x v).env.map (·.1) = x :: s.env.map (·.1) := by simp [St8.bind]
  refine ⟨⟨by rw [he]; exact List.nodup_cons.mpr ⟨hxk, a⟩, ?_, by rw [hsc]; simp, fun y => ⟨?_, ?_⟩⟩, by rw [hsc, hs]; rfl⟩
  · rw [hsc]; rw [hs] at b hxf
    simp only [List.flatten_cons, List.cons_append] at b hxf ⊢
    exact List.nodup_cons.mpr ⟨hxf, b⟩
  · rw [slot_isSome_iff, he, hsc]; rw [hs] at d
    have := (d y).1; rw [slot_isSome_iff] at this
    simp only [List.flatten_cons, List.cons_append, List.mem_cons] at this ⊢
    rw [this]
  · rw [slot_isSome_iff, he]
    have := (d y).2; rw [slot_isSome_iff] at this
    simp only [List.mem_cons, List.lookup_cons]
    by_cases hy : y = x
    · subst hy; simp
    · have : (y == x) = false := by simpa using hy
      simp only [this]; grind

theorem find_of_mem {vs : List (Nat × VInfo)} (hnd : (vs.map (·.1)).Nodup) {x : Nat} {i : VInfo} (h : (x, i) ∈ vs) :
    vs.find? (·.1 == x) = some (x, i) := by
  induction vs with
  | nil => cases h
  | cons p ps ih =>
    obtain ⟨hp, hnd'⟩ := List.nodup_cons.mp hnd
    rcases List.mem_cons.mp h with e | e
    · subst e; simp
    · have : p.1 ≠ x := fun e' => hp (List.mem_map.mpr ⟨(x, i), e, by simp [e']⟩)
      simp [List.find?_cons, this, ih hnd' e]

/-- a declared variable joins the scope -/
theorem Wf.extend {vs kd sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {x : Nat} {t : Ty}
    (hm : (x, (⟨t, kindOf t⟩ : VInfo)) ∈ vs) : Wf vs kd ((x, t) :: sc) ∧ kd x = kindOf t := by
  have hf := find_of_mem hnd hm
  have hk : kd x = kindOf t := by
    have := congrArg Honk.Verify.Sym.kind (hw.sym x); simp [symOf, hf] at this; exact this.symm
  have hty : tyOf vs x = t := by simp [tyOf, hf]
  refine ⟨⟨hw.sym, fun y u hy => ?_, fun y u hy => ?_, fun y u hy => ?_, fun y u hy => ?_, fun y hy => ?_, fun y hy => ?_, fun y hy => ?_, fun y hy => ?_, fun y hy => ?_, fun y hy => ?_, fun y hy => ?_, fun y hy => ?_⟩, hk⟩ <;>
    (by_cases e : y = x
     · subst e; simp at hy; subst hy
       first | exact hty | (rw [hk]; rfl) | (intro hu; subst hu; rw [hk]; rfl) | (rw [hk]; cases t <;> simp [kindOf])
     · have : (y == x) = false := by simpa using e
       simp only [List.lookup_cons, this] at hy
       first | exact hw.ty y u hy | exact hw.int y u hy | exact hw.ref y u hy | exact hw.kinds y u hy | exact hw.wo y hy | exact hw.oo y hy | exact hw.po y hy | exact hw.fo y hy | exact hw.so y hy | exact hw.mo y hy | exact hw.ro y hy | exact hw.rb y hy)

/-- the read and mut parameters: every variable of kind r that is no borrow -/
def RO (ro : Cx) (kd : Nat → Char) (sc : List (Nat × Ty)) : Prop :=
  (∀ x t, sc.lookup x = some t → kd x = 'r' → t = .ref ∨ x ∈ ro.ro) ∧
    -- a list only in a function said to have one
    (ro.ls = false → ∀ x t, sc.lookup x = some t → t.isL = false)

theorem RO.extend {ro kd sc} (h : RO ro kd sc) {x : Nat} {t : Ty} (hk : kd x = kindOf t) (hl : t.isL = true → ro.ls = true) (hp : t ≠ .rp) : RO ro kd ((x, t) :: sc) := by
  refine ⟨?_, fun hn y u hy => ?_⟩
  rotate_left 1
  · by_cases e : y = x
    · subst e; simp at hy; subst hy
      cases e2 : t.isL
      · rfl
      · rw [hl e2] at hn; cases hn
    · have : (y == x) = false := by simpa using e
      simp only [List.lookup_cons, this] at hy; exact h.2 hn y u hy
  intro y u hy hr
  by_cases e : y = x
  · subst e; simp at hy; subst hy; rw [hk] at hr; cases t <;> simp_all [kindOf]
  · have : (y == x) = false := by simpa using e
    simp only [List.lookup_cons, this] at hy
    exact h.1 y u hy hr

/-- a block's end, all cells live and owned once: no fault -/
theorem endScope_live {s : St8} (hl : LiveExcept s []) (hn : s.scopes.flatten.Nodup) :
    ∃ s', s.endScope = some s' ∧ LiveExcept s' [] ∧ s'.scopes = s.scopes.tail := by
  cases hs : s.scopes with
  | nil => exact ⟨s, by simp [St8.endScope, hs], hl, by simp [hs]⟩
  | cons xs tl =>
    rw [hs] at hn
    simp only [List.flatten_cons] at hn
    have hxs : xs.Nodup := (List.nodup_append.mp hn).1
    let s0 : St8 := { s with scopes := tl }
    obtain ⟨s', hd, he, hscs, _, hlx, _⟩ := drops_ok xs s0 [] hxs (by simp) hl
    refine ⟨{ s' with env := s'.env.filter fun p => !(xs.contains p.1) }, ?_, ⟨fun y v c _ hy hc => ?_,
      fun a b va vb c ha hb hca hcb => ?_, fun a v ha => ?_⟩, by simp [hscs, s0]⟩
    · have : s.endScope = (xs.foldl dropOne (some s0)).map
          (fun t => { t with env := t.env.filter fun p => !(xs.contains p.1) }) := by
        unfold St8.endScope; rw [hs]; rfl
      rw [this, hd]; rfl
    · rw [slot_filter] at hy; split at hy
      · cases hy
      · exact hlx.1 y v c (by simpa) hy hc
    · rw [slot_filter] at ha hb; split at ha
      · cases ha
      · split at hb
        · cases hb
        · exact hlx.2.1 a b va vb c ha hb hca hcb
    · rw [slot_filter] at ha; split at ha
      · cases ha
      · exact hlx.2.2 a v ha

theorem endAll_live : ∀ (n : Nat) (s : St8), LiveExcept s [] → s.scopes.flatten.Nodup → ∃ s', s.endAll n = some s'
  | 0, s, _, _ => ⟨s, rfl⟩
  | n + 1, s, hl, hn => by
    obtain ⟨s', he, hl', hs'⟩ := endScope_live hl hn
    have hn' : s'.scopes.flatten.Nodup := by
      rw [hs']; cases e : s.scopes with
      | nil => simp
      | cons a b => rw [e] at hn; simp only [List.flatten_cons] at hn; exact (List.nodup_append.mp hn).2.1
    obtain ⟨s'', h''⟩ := endAll_live n s' hl' hn'
    exact ⟨s'', by simp [St8.endAll, he, h'']⟩

end Drops

/-! ## Statements -/

section Stmt
open Honk.Verify (Own lockOf RunL RunE RunLoop Leaf leafStep leafStep0 Ev)

/-- what a statement's simulation gives when Core ends normally in s' -/
def StPost (vs : List (Nat × VInfo)) (kd : Nat → Char) (ro : Cx) (sc sc' : List (Nat × Ty)) (s : St8) (m : Own)
    (evs : List Ev) (k : List Ev) (s' : St8) : Prop :=
  ∃ m', RunL m evs (.normal m') ∧ Rel kd sc' s' m' ∧ NF m' k ∧ Sc sc' s' ∧ Wf vs kd sc' ∧ RO ro kd sc' ∧
    (∀ x t, sc.lookup x = some t → sc'.lookup x = some t) ∧ s'.scopes.tail = s.scopes.tail ∧
    ∀ y : Nat, (s.slot y).isSome = true → lockOf m'.locks y = lockOf m.locks y

/-- a break or a continue leaving a statement (list): the machine jumps
from a state the relation holds of, in a scope extending sc -/
def JPost (kd : Nat → Char) (sc : List (Nat × Ty)) (s : St8) (m : Own) (evs : List Ev)
    (j : Own → Honk.Verify.Out) (s' : St8) : Prop :=
  ∃ (sc' : List (Nat × Ty)) (m' : Own), RunL m evs (j m') ∧ Rel kd sc' s' m' ∧ Sc sc' s' ∧
    (∀ x t, sc.lookup x = some t → sc'.lookup x = some t) ∧ s'.scopes.tail = s.scopes.tail ∧
    (∀ y : Nat, (s.slot y).isSome = true → lockOf m'.locks y = lockOf m.locks y) ∧
    -- a function with lists has no jumps
    ∀ x t, sc'.lookup x = some t → t.isL = false

/-- a result a caller may take: of the function's type, whole, its cells
apart and live -/
def RetOk (t : Ty) (v : Val) (s : St8) : Prop :=
  t ≠ .ref → t ≠ .rp ∧ (∀ ps, v = .rl ps → ps = []) ∧ valOk (kindOf t) t v = true ∧ (∀ q, ¬ hole v q) ∧ v.owned.Nodup ∧ ∀ c ∈ v.owned, s.live c = true

/-- a whole value of temporaries is a temporary value -/
theorem TmpOk.of {s m t v} (ht : t ≠ .ref) (hrp : t ≠ .rp) (hrl : ∀ ps, v = .rl ps → ps = []) (hv : valOk (kindOf t) t v = true) (hh : ∀ q, ¬ hole v q) (hn : v.owned.Nodup)
    (hf : ∀ c ∈ v.owned, Fresh s m c) : TmpOk s m t v := by
  cases t <;> cases v <;> simp [valOk, kindOf] at hv
  · exact ⟨_, rfl⟩
  · exact ⟨_, rfl, hf _ (by simp [Val.owned])⟩
  · rename_i oc
    cases oc with
    | none => exact absurd rfl (hh fldS)
    | some c => exact ⟨c, rfl, hf c (by simp [Val.owned])⟩
  · exact absurd rfl ht
  · rename_i oc; exact ⟨oc, rfl, fun c hc => hf c (by subst hc; simp [Val.owned])⟩
  · rename_i a b
    have full : ∀ sec, pick2 sec a b ≠ none := fun sec e => hh (fldP sec) ⟨sec, rfl, e⟩
    have fa := full false; have fb := full true
    simp only [pick2, if_true, if_false, Bool.false_eq_true] at fa fb
    obtain ⟨a, rfl⟩ := Option.ne_none_iff_exists'.mp fa
    obtain ⟨b, rfl⟩ := Option.ne_none_iff_exists'.mp fb
    simp [Val.owned] at hn
    exact ⟨a, b, rfl, hn, hf a (by simp [Val.owned]), hf b (by simp [Val.owned])⟩
  · exact ⟨_, rfl, hn, hf⟩
  · exact ⟨_, rfl, hf _ (by simp [Val.owned])⟩
  · exact ⟨_, rfl, hf _ (by simp [Val.owned])⟩
  · rw [hrl _ rfl]; rfl
  · exact absurd rfl hrp
  · rw [hrl _ rfl]; rfl

/-- Core's outcome is no fault, a normal end or a jump is simulated, a
result is one a caller may take -/
def StOut (vs : List (Nat × VInfo)) (kd : Nat → Char) (ro : Cx) (sc sc' : List (Nat × Ty)) (s : St8) (m : Own)
    (evs : List Ev) (k : List Ev) : Out → Prop
  | .fault => False
  | .ok s'' => StPost vs kd ro sc sc' s m evs k s''
  | .brk l s'' => JPost kd sc s m evs (Honk.Verify.Out.brk l) s''
  | .cont l s'' => JPost kd sc s m evs (Honk.Verify.Out.cont l) s''
  | .ret v s'' => RetOk ro.res v s''
  | .stop | .lost => True

/-- the machine after `let x`: an owned variable owns its new value -/
def letM (m : Own) (x : Int) (k : Char) : Own := if k = 'o' then (m.set x true).setF x [] else m

theorem let_step {m : Own} (hw : m.writes = []) (x : Int) (k : Char) :
    leafStep m (.let_ ⟨x, k⟩ "") = .normal (letM m x k) := by
  rw [leafStep_nw hw]; simp only [leafStep0, letM]; split <;> rfl

theorem letM_facts (m : Own) (x : Int) (k : Char) :
    (∀ y, y ≠ x → (letM m x k).own y = m.own y) ∧ (∀ y, y ≠ x → (letM m x k).fm y = m.fm y) ∧
    (letM m x k).locks = m.locks ∧ (letM m x k).temp = m.temp ∧ (letM m x k).calls = m.calls ∧
    ((letM m x k).writes = m.writes ∧ (letM m x k).hv = m.hv) ∧ (k = 'o' → (letM m x k).fm x = []) := by
  unfold letM; split <;> simp_all [Own.set, Own.setF]

theorem cellAt_cells {v : Val} {p : Honk.Verify.Path} {c : Nat} (h : cellAt v p = some c) : c ∈ cellsOf v := by
  unfold cellAt at h; split at h <;> simp_all [cellsOf]

/-- a new variable bound: the statement's post -/
theorem post_bind {vs kd ro sc s s1 m m2} {evs k : List Ev} {x : Nat} {t : Ty} {v : Val}
    (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) (hS : Sc sc s1) (hro : RO ro kd sc)
    (hx : s1.slot x = none) (hdecl : (x, (⟨t, kindOf t⟩ : VInfo)) ∈ vs) (hls : t.isL = true → ro.ls = true) (hp : t ≠ .rp)
    (hrel : Rel kd ((x, t) :: sc) (s1.bind x v) m2) (hrun : RunL m evs (.normal m2)) (hnf : NF m2 k)
    (hsc : s1.scopes.tail = s.scopes.tail)
    (hlk : ∀ y : Nat, (s.slot y).isSome = true → lockOf m2.locks y = lockOf m.locks y) :
    StPost vs kd ro sc ((x, t) :: sc) s m evs k (s1.bind x v) := by
  obtain ⟨hw', hk⟩ := hw.extend hnd hdecl
  obtain ⟨hS', htl⟩ := hS.bind hx t v
  refine ⟨m2, hrun, hrel, hnf, hS', hw', hro.extend hk hls hp, fun y u hy => ?_, by rw [htl, hsc], hlk⟩
  have : y ≠ x := fun e => by
    subst e; have := (hS.2.2.2 y).2; rw [hx] at this; simp [hy] at this
  have : (y == x) = false := by simpa using this
  simp [List.lookup_cons, this, hy]

/-- a new variable x of type t given the value v, the machine's `let x`
after the events that made v -/
theorem let_new {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {x : Nat} {t : Ty}
    (hdecl : (x, (⟨t, kindOf t⟩ : VInfo)) ∈ vs) (hfresh : (sc.lookup x).isNone = true) (tref : t ≠ .ref) (hls : t.isL = true → ro.ls = true)
    {s s1 : St8} {m m1 : Own} {evs k : List Ev} {v : Val} (run : RunL m evs (.normal m1)) (rel1 : Rel kd sc s1 m1)
    (tmp : TmpOk s1 m1 t v) (hS1 : Sc sc s1) (hro : RO ro kd sc) (nf1 : NF m1 (.let_ ⟨x, kd x⟩ "" :: k))
    (sc1 : s1.scopes = s.scopes) (mo1 : ∀ y : Nat, lockOf m1.locks y = lockOf m.locks y) :
    StPost vs kd ro sc ((x, t) :: sc) s m (evs ++ [.let_ ⟨x, kd x⟩ ""]) k (s1.bind x v) := by
  have hk := (hw.extend hnd hdecl).2
  have hp : t ≠ .rp := fun e => by subst e; exact tmp.elim
  have hst1 := let_step rel1.writes x (kd x)
  obtain ⟨fo, ff, fl, ft, fc, ⟨fw, fh⟩, _⟩ := letM_facts m1 x (kd x)
  have hx : s1.slot x = none := slot_none_of (by
    have := (hS1.2.2.2 x).2; cases e1 : (s1.slot x).isSome
    · rfl
    · rw [e1] at this; have h2 := this.mp rfl; rw [Option.isNone_iff_eq_none.mp hfresh] at h2; cases h2)
  have hnr : kd x ≠ 'r' := by rw [hk]; cases t <;> simp_all [kindOf]
  have htemp : TempOk (letM m1 x (kd x)) := by
    unfold TempOk; rw [ft, fc, fl]; exact rel1.temp
  have hrel := rel1.bind (m' := letM m1 x (kd x)) (t := t) (v := v) hx ?_ (fun y hy => fo y (by exact_mod_cast hy))
    (fun y hy => ff y (by exact_mod_cast hy)) (fun y _ => by rw [fl]) htemp (by rw [fw]) ((HvMono.of_eq fh).exc _) (fun ps e => by subst e; cases t <;> simp [TmpOk] at tmp <;> exact tmp) (fun _ => hnr)
    ?_ ?_ ?_ ?_ ?_ (fun _ => by rw [fl]; exact rel1.nolock x hnr) (fun l hl => by rw [fl, rel1.nolock x hnr] at hl; cases hl)
  · refine post_bind hw hnd hS1 hro hx hdecl hls hp hrel
      (runL_append run (RunL.next _ _ _ _ _ (hst1 ▸ RunE.leaf _ _ (Leaf.let_ _ _)) (RunL.nil _)))
      (nf_leaf_next (Leaf.let_ _ _) nf1 hst1) (by rw [sc1]) (fun y _ => by rw [fl]; exact mo1 y)
  all_goals obtain ⟨f1, f2, f3, f4, f5⟩ := tmp.facts
  · exact f5 _ (fun e => by rw [hk, e]; rfl)
  · exact fun q hq => absurd hq (f1 q)
  · exact f2
  · exact f3
  · intro c hc; rw [(f4 tref).2] at hc; exact (f3 c hc).2.1
  · exact fun c e => absurd e ((f4 tref).1 c)

theorem isL_cases {t : Ty} (h : t.isL = true) : t = .rl ∨ t = .rb := by
  cases t <;> simp [Ty.isL] at h <;> simp

theorem tyEx_rl (sc : List (Nat × Ty)) (e : Ex) {t : Ty} (h : t.isL = true) : tyEx sc e ≠ some t := by
  rcases isL_cases h with rfl | rfl <;> cases e <;> simp only [tyEx] <;> (try split) <;> simp_all

/-- `let x = e`, e no borrowed result -/
theorem sim_let {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {x : Nat} {t : Ty} {e : Ex} {b : Bool}
    (hdecl : (x, (⟨t, kindOf t⟩ : VInfo)) ∈ vs) (hte : tyEx sc e = some t) (hfresh : (sc.lookup x).isNone = true)
    (hni : ∀ y, e ≠ .inner y)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.let_ x t b e) ++ k)) :
    StOut vs kd ro sc ((x, t) :: sc) s m (stm vs (.let_ x t b e)) k (exec ro.fs fuel s (.let_ x t b e)) := by
  have hst : stm vs (.let_ x t b e) = ex vs e ++ [.let_ (symOf vs x) ""] := by
    simp only [stm]; cases e <;> simp_all
  rw [hst] at hnf ⊢
  rw [List.append_assoc] at hnf
  obtain ⟨v, s1, m1, ev, run, rel1, tmp, nf1, sc1, ke1, _, _, mo1, _⟩ := sim_ex hw e t hte s m _ h hnf
  simp only [exec, ev]
  rw [hw.sym x] at nf1 ⊢
  have tref : t ≠ .ref := by
    intro e1; subst e1
    cases e <;> simp only [tyEx] at hte
    case var =>
      split at hte
      · cases hte
      · rename_i g; simp [hte] at g
    all_goals first | (split at hte <;> simp_all) | simp_all
  exact let_new hw hnd hdecl hfresh tref (fun e' => absurd hte (tyEx_rl _ _ e')) run rel1 tmp (hS.keys ke1 sc1) hro nf1 sc1 (fun y => (mo1 y).2.2)

theorem StPost.mono {vs kd ro sc sc1 sc' s m evs k s'} (h : StPost vs kd ro sc1 sc' s m evs k s')
    (hs : ∀ x t, sc.lookup x = some t → sc1.lookup x = some t) : StPost vs kd ro sc sc' s m evs k s' := by
  obtain ⟨m', a, b, c, d, e, f, g, i, j⟩ := h
  exact ⟨m', a, b, c, d, e, f, fun x t hx => g x t (hs x t hx), i, j⟩

/-- the machine after `borrow x of root r at q` -/
def borM (m : Own) (x r : Int) (q : Honk.Verify.Path) (via : List Int := []) : Own :=
  { m.set x true with locks := m.locks ++ [{ sym := x, root := r, path := q, via }] }

theorem use_ok {m : Own} (hw : m.writes = []) {y : Honk.Verify.Sym} {p : Honk.Verify.Path} {rest : List Ev}
    (hnf : NF m (.use y p "" :: rest)) : Honk.Verify.readFault m y p = false ∧ leafStep m (.use y p "") = .normal m := by
  have := nf_leaf (Leaf.use _ _ _) hnf
  rw [leafStep_nw hw] at this ⊢; simp only [leafStep0] at this ⊢
  split at this
  · exact absurd rfl this
  · rename_i h; simp only [Bool.not_eq_true] at h; exact ⟨h, by rw [h]; rfl⟩

theorem borrow_ok {m : Own} (hw : m.writes = []) {x y : Honk.Verify.Sym} {p : Honk.Verify.Path} {rest : List Ev}
    (hnf : NF m (.borrow x y p "" :: rest)) : Honk.Verify.readFault m y p = false ∧
      leafStep m (.borrow x y p "") = .normal (borM m x.id (Honk.Verify.resolve m.locks y.id p).1 (Honk.Verify.resolve m.locks y.id p).2.1 (Honk.Verify.viaOf m.locks (Honk.Verify.resolve m.locks y.id p).2.2)) := by
  have := nf_leaf (Leaf.borrow _ _ _ _) hnf
  rw [leafStep_nw hw] at this ⊢; simp only [leafStep0] at this ⊢
  split at this
  · exact absurd rfl this
  · rename_i h; simp only [Bool.not_eq_true] at h; rw [h]; exact ⟨rfl, rfl⟩

/-- a new borrow x of the cell its root y holds at q -/
theorem Rel.bindBorrow {kd sc s m} (h : Rel kd sc s m) {x y : Nat} {q : Honk.Verify.Path} {c : Nat} {via : List Int}
    (hx : s.slot x = none) (hk : kd x = 'r') (hn : lockOf m.locks y = none) (hh : holdsAt s y q c) :
    Rel kd ((x, .ref) :: sc) (s.bind x (.ref c)) (borM m x y q via) := by
  have hyx : y ≠ x := fun e => by subst e; obtain ⟨v, hv, _⟩ := hh; rw [hx] at hv; cases hv
  have hyx' : (y : Int) ≠ x := by exact_mod_cast hyx
  have lk : ∀ z : Int, lockOf (borM m x y q via).locks z = if z = x then some ⟨x, y, q, via⟩ else lockOf m.locks z := fun z => by
    simp only [borM, lockOf_append]; by_cases e : z = x
    · subst e; simp
    · have : ((x : Int) == z) = false := beq_false_of_ne (fun h => e h.symm)
      simp [this, e]
  have hhb : holdsAt (s.bind x (.ref c)) y q c := by
    obtain ⟨v, hv, hc⟩ := hh; exact ⟨v, by rw [slot_bind_ne s _ hyx]; exact hv, hc⟩
  refine h.bind hx (by rw [hk]; rfl) (fun z hz => by simp [borM, Own.set, show (z : Int) ≠ x by exact_mod_cast hz])
    (fun z _ => rfl) (fun z hz => by rw [lk, if_neg (by exact_mod_cast hz)])
    ⟨h.temp.1, h.temp.2.1, fun l hl hneg => ?_⟩ rfl ((HvMono.of_eq rfl).exc _) (fun _ e => by cases e) (fun e => by cases e) (fun _ e => e.elim) (by simp [Val.owned]) (fun c hc => by simp [Val.owned] at hc)
    (fun d hd => by
      simp [cellsOf] at hd; subst hd; obtain ⟨v, hv, hc⟩ := hh; exact h.bounded y v _ hv (cellAt_cells hc))
    (fun d hd => by
      cases hd; unfold RefOk; rw [lk, if_pos rfl]; intro _; exact ⟨y, rfl, hhb⟩)
    (fun e => absurd hk e) (fun l hl => by
      rw [lk, if_pos rfl] at hl; cases hl
      refine ⟨y, rfl, by rw [lk, if_neg hyx']; exact hn, by rw [slot_bind_ne s _ hyx]; obtain ⟨v, hv, _⟩ := hh; rw [hv]; simp⟩)
  simp only [borM, List.mem_append, List.mem_singleton] at hl
  rcases hl with hl | rfl
  · exact h.temp.2.2 l hl hneg
  · simp at hneg; omega

/-- `let x = inner(y)`: a borrow of y's field -/
theorem sim_letInner {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {x y : Nat} {b : Bool}
    (hdecl : (x, (⟨.ref, kindOf .ref⟩ : VInfo)) ∈ vs) (hy : sc.lookup y = some .w) (hfresh : (sc.lookup x).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.let_ x .ref b (.inner y)) ++ k)) :
    StOut vs kd ro sc ((x, .ref) :: sc) s m (stm vs (.let_ x .ref b (.inner y))) k (exec ro.fs fuel s (.let_ x .ref b (.inner y))) := by
  have hst : stm vs (.let_ x .ref b (.inner y)) =
      ex vs (.inner y) ++ [.let_ ⟨x, kd x⟩ "", .borrow ⟨x, kd x⟩ ⟨y, kd y⟩ fldS ""] := by
    simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  rw [List.append_assoc] at hnf
  obtain ⟨⟨v, s1, m1, ev, run, rel1, _, nf1, _, _, _, _, mo1, _⟩, c, ev', hh⟩ := sim_inner hw hy s m _ h hnf
  rw [ev'] at ev; cases ev
  simp only [exec, ev']
  show StPost vs kd ro sc _ s m _ k _
  have hk := (hw.extend hnd hdecl).2
  have hky : kd y = 'o' := hw.wo y hy
  have hst1 := let_step rel1.writes x (kd x)
  have hlm : letM m1 x (kd x) = m1 := by simp [letM, hk, kindOf]
  rw [hlm] at hst1
  have nf2 := nf_leaf_next (Leaf.let_ _ _) nf1 hst1
  obtain ⟨_, hb⟩ := borrow_ok rel1.writes nf2
  have hny : lockOf m1.locks y = none := rel1.nolock y (by rw [hky]; decide)
  rw [resolve_nolock fldS hny] at hb
  have hS1 := hS
  have hx : s.slot x = none := slot_none_of (by
    have := (hS.2.2.2 x).2; cases e1 : (s.slot x).isSome
    · rfl
    · rw [e1] at this; have h2 := this.mp rfl; rw [Option.isNone_iff_eq_none.mp hfresh] at h2; cases h2)
  have hrel := rel1.bindBorrow (via := []) hx (by rw [hk]; rfl) hny hh
  refine post_bind hw hnd hS1 hro hx hdecl (fun e => by cases e) (by decide) hrel
    (runL_append run (RunL.next _ _ _ _ _ (hst1 ▸ RunE.leaf _ _ (Leaf.let_ _ _))
      (RunL.next _ _ _ _ _ (hb ▸ RunE.leaf _ _ (Leaf.borrow _ _ _ _)) (RunL.nil _))))
    (nf_leaf_next (Leaf.borrow _ _ _ _) nf2 hb) rfl (fun z hz => ?_)
  have hzx : (z : Int) ≠ x := fun e => by
    have : z = x := by exact_mod_cast e
    subst this; rw [hx] at hz; cases hz
  simp only [borM, lockOf_append]; simp [hzx.symm, (mo1 z).2.2]

theorem slot_fresh {sc s} (hS : Sc sc s) {x : Nat} (hfresh : (sc.lookup x).isNone = true) : s.slot x = none :=
  slot_none_of (by
    have := (hS.2.2.2 x).2; cases e1 : (s.slot x).isSome
    · rfl
    · rw [e1] at this; have h2 := this.mp rfl; rw [Option.isNone_iff_eq_none.mp hfresh] at h2; cases h2)

/-- an owned variable whose place the machine reads cleanly has it, and
its value reads back -/
theorem Rel.read_at {kd sc s m} (h : Rel kd sc s m) {y : Nat} {t : Ty} {q : Honk.Verify.Path} (hy : sc.lookup y = some t)
    (hov : Honk.Verify.overlap q q = true) (hrf : Honk.Verify.readFault m ⟨y, 'o'⟩ q = false) :
    ∃ v, s.slot y = some (some v) ∧ valOk (kd y) t v = true ∧ ¬ hole v q ∧ ((∀ d, v ≠ .ref d) → s.read y = some v) := by
  have ho : m.own y = true ∧ (m.fm y).any (Honk.Verify.overlap · q) = false := by
    simp only [Honk.Verify.readFault] at hrf
    cases h1 : m.own y <;> cases h2 : (m.fm y).any (Honk.Verify.overlap · q) <;> simp_all
  obtain ⟨ov, hs, hok⟩ := h.scope y t hy
  cases ov with
  | none => have := (h.moved y hs).2; rw [ho.1] at this; cases this
  | some v =>
    refine ⟨v, hs, hok v rfl, fun hh => ?_, fun hnr => read_of_live hs (fun d hd => ?_)⟩
    · rcases h.wnone y v q hs hh with e | e
      · rw [ho.1] at e; cases e
      · have h1 : (m.fm y).any (Honk.Verify.overlap · q) = true := List.any_eq_true.mpr ⟨q, e, hov⟩
        rw [ho.2] at h1; cases h1
    · rcases cellsOf_owned hd with e | e
      · exact h.live y _ d hs e
      · exact absurd e (hnr d)

/-- a W variable whose field the machine reads cleanly holds a cell there -/
theorem Rel.read_fld {kd sc s m} (h : Rel kd sc s m) {y : Nat} (hy : sc.lookup y = some .w)
    (hrf : Honk.Verify.readFault m ⟨y, 'o'⟩ fldS = false) :
    ∃ c, s.slot y = some (some (.w (some c))) ∧ s.read y = some (.w (some c)) := by
  obtain ⟨v, hs, hv, hh, hr⟩ := h.read_at hy overlap_fld_self hrf
  cases v <;> simp [valOk] at hv
  rename_i o
  cases o with
  | none => exact absurd rfl hh
  | some c => exact ⟨c, hs, hr (by simp)⟩

/-- `let x = y` / `let x = y.s` as a borrow -/
theorem sim_letB {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {x y : Nat} {fld : Bool}
    (hdecl : (x, (⟨.ref, kindOf .ref⟩ : VInfo)) ∈ vs)
    (hy : if fld then sc.lookup y = some .w else ((sc.lookup y).map Ty.sliceLike).getD false = true)
    (hfresh : (sc.lookup x).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.letB x y fld) ++ k)) :
    StOut vs kd ro sc ((x, .ref) :: sc) s m (stm vs (.letB x y fld)) k (exec ro.fs fuel s (.letB x y fld)) := by
  have hk := (hw.extend hnd hdecl).2
  have hx := slot_fresh hS hfresh
  have hpost : ∀ (q : Honk.Verify.Path) (r : Nat) c (via : List Int), lockOf m.locks r = none → holdsAt s r q c →
      RunL m (stm vs (.letB x y fld)) (.normal (borM m x r q via)) → NF (borM m x r q via) k →
      StPost vs kd ro sc ((x, .ref) :: sc) s m (stm vs (.letB x y fld)) k (s.bind x (.ref c)) := by
    intro q r c via hn hh hrun hnf'
    refine post_bind hw hnd hS hro hx hdecl (fun e => by cases e) (by decide) (h.bindBorrow hx (by rw [hk]; rfl) hn hh) hrun hnf' rfl (fun z hz => ?_)
    have hzx : (z : Int) ≠ x := fun e => by
      have : z = x := by exact_mod_cast e
      subst this; rw [hx] at hz; cases hz
    simp only [borM, lockOf_append]
    have : ((x : Int) == z) = false := beq_false_of_ne (fun e => hzx e.symm)
    simp [this]
  cases fld with
  | true =>
    simp only [if_true] at hy
    have hky := hw.wo y hy
    have hst : stm vs (.letB x y true) = [.use ⟨y, 'o'⟩ fldS "", .borrow ⟨x, kd x⟩ ⟨y, 'o'⟩ fldS ""] := by
      simp [stm, hw.sym, hky]
    rw [hst] at hnf hpost ⊢
    obtain ⟨hrf, hu⟩ := use_ok h.writes hnf
    have nf1 := nf_leaf_next (Leaf.use _ _ _) hnf hu
    obtain ⟨_, hb⟩ := borrow_ok h.writes nf1
    have hny : lockOf m.locks y = none := h.nolock y (by rw [hky]; decide)
    rw [resolve_nolock fldS hny] at hb
    obtain ⟨c, hs, hrd⟩ := h.read_fld hy hrf
    rw [show exec ro.fs fuel s (.letB x y true) = .ok (s.bind x (.ref c)) by unfold exec; rw [hrd]]
    exact hpost fldS y c _ hny ⟨_, hs, rfl⟩ (RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _))
      (RunL.next _ _ _ _ _ (hb ▸ RunE.leaf _ _ (Leaf.borrow _ _ _ _)) (RunL.nil _))) (nf_leaf_next (Leaf.borrow _ _ _ _) nf1 hb)
  | false =>
    simp only [Bool.false_eq_true, if_false] at hy
    obtain ⟨t, hyt, hsl⟩ := lookup_sliceLike hy
    have hst : stm vs (.letB x y false) = [.use ⟨y, kd y⟩ [] "", .borrow ⟨x, kd x⟩ ⟨y, kd y⟩ [] ""] := by
      simp [stm, hw.sym]
    rw [hst] at hnf hpost ⊢
    obtain ⟨hrf, hu⟩ := use_ok h.writes hnf
    have nf1 := nf_leaf_next (Leaf.use _ _ _) hnf hu
    obtain ⟨_, hb⟩ := borrow_ok h.writes nf1
    obtain ⟨r, hr, hn, v, c, hrd, hcv, hh⟩ := h.place hw hyt hsl hrf
    simp only [Honk.Verify.Sym.id] at hb
    rw [hr] at hb
    rw [show exec ro.fs fuel s (.letB x y false) = .ok (s.bind x (.ref c)) by unfold exec; rw [hrd]; simp only [hcv]]
    exact hpost _ r c _ hn hh (RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _))
      (RunL.next _ _ _ _ _ (hb ▸ RunE.leaf _ _ (Leaf.borrow _ _ _ _)) (RunL.nil _))) (nf_leaf_next (Leaf.borrow _ _ _ _) nf1 hb)

/-- `let x = y.a` (`y.b`) as a borrow -/
theorem sim_letBP {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {x y : Nat} {sec : Bool}
    (hdecl : (x, (⟨.ref, kindOf .ref⟩ : VInfo)) ∈ vs) (hy : sc.lookup y = some .p) (hfresh : (sc.lookup x).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.letBP x y sec) ++ k)) :
    StOut vs kd ro sc ((x, .ref) :: sc) s m (stm vs (.letBP x y sec)) k (exec ro.fs fuel s (.letBP x y sec)) := by
  have hk := (hw.extend hnd hdecl).2
  have hx := slot_fresh hS hfresh
  have hky := hw.po y hy
  have hst : stm vs (.letBP x y sec) = [.use ⟨y, 'o'⟩ (fldP sec) "", .borrow ⟨x, kd x⟩ ⟨y, 'o'⟩ (fldP sec) ""] := by
    simp [stm, hw.sym, hky]
  rw [hst] at hnf ⊢
  obtain ⟨hrf, hu⟩ := use_ok h.writes hnf
  have nf1 := nf_leaf_next (Leaf.use _ _ _) hnf hu
  obtain ⟨_, hb⟩ := borrow_ok h.writes nf1
  have hny : lockOf m.locks y = none := h.nolock y (by rw [hky]; decide)
  rw [resolve_nolock (fldP sec) hny] at hb
  obtain ⟨v, hs, hv, hh, hr⟩ := h.read_at hy (overlap_fldP_self sec) hrf
  cases v <;> simp [valOk] at hv
  rename_i a b
  cases hp : pick2 sec a b with
  | none => exact absurd ⟨sec, rfl, hp⟩ hh
  | some c =>
    rw [show exec ro.fs fuel s (.letBP x y sec) = .ok (s.bind x (.ref c)) by simp only [exec, hr (by simp), hp]]
    refine post_bind hw hnd hS hro hx hdecl (fun e => by cases e) (by decide) (h.bindBorrow hx (by rw [hk]; rfl) hny ⟨_, hs, (split_p hp (h.nodup y _ hs)).at_⟩)
      (RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (RunL.next _ _ _ _ _ (hb ▸ RunE.leaf _ _ (Leaf.borrow _ _ _ _)) (RunL.nil _)))
      (nf_leaf_next (Leaf.borrow _ _ _ _) nf1 hb) rfl (fun z hz => ?_)
    have hzx : (z : Int) ≠ x := fun e => by
      have : z = x := by exact_mod_cast e
      subst this; rw [hx] at hz; cases hz
    simp only [borM, lockOf_append]
    have : ((x : Int) == z) = false := beq_false_of_ne (fun e => hzx e.symm)
    simp [this]

/-- `r, ok := pick(x)` bound by let -/
theorem sim_letPick {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {r ok x : Nat}
    (hdr : (r, (⟨.ref, kindOf .ref⟩ : VInfo)) ∈ vs) (hdo : (ok, (⟨.int, kindOf .int⟩ : VInfo)) ∈ vs)
    (hx : sc.lookup x = some .w) (hne : r ≠ ok) (hfr : (sc.lookup r).isNone = true) (hfo : (sc.lookup ok).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.letPick r ok x) ++ k)) :
    StOut vs kd ro sc ((ok, .int) :: (r, .ref) :: sc) s m (stm vs (.letPick r ok x)) k (exec ro.fs fuel s (.letPick r ok x)) := by
  have hkx := hw.wo x hx
  obtain ⟨hw1, hkr⟩ := hw.extend hnd hdr
  obtain ⟨_, hko⟩ := hw1.extend hnd hdo
  have hst : stm vs (.letPick r ok x) = [.call "pick" [.use ⟨x, kd x⟩ [] "", .arg false ⟨x, kd x⟩ [] "0" false ""] "",
      .let_ ⟨r, kd r⟩ "", .let_ ⟨ok, kd ok⟩ "", .borrow ⟨r, kd r⟩ ⟨x, kd x⟩ fldS ""] := by
    simp [stm, pickCall, hw.sym]
  rw [hst] at hnf ⊢
  obtain ⟨m2, he, nf2, rel2, _, _, hrf, mo2, _⟩ := readCall h "pick" x (kd x) _ hnf
  rw [hkx] at hrf
  have hu : leafStep0 m (.use ⟨x, 'o'⟩ [] "") ≠ .fault := by simp [leafStep0, hrf]
  obtain ⟨ho, hf⟩ := use_o hu
  obtain ⟨v, hs, hrd, hvn, hok⟩ := h.read_o hx ho hf
  obtain ⟨c, rfl⟩ : ∃ c, v = .w (some c) := by
    cases v with
    | w o => cases o with
      | none => exact absurd rfl hvn
      | some c => exact ⟨c, rfl⟩
    | _ => simp [valOk] at hok
  simp only [exec, hrd]
  show StPost vs kd ro sc _ s m _ k _
  have s1 := let_step rel2.writes r (kd r)
  have l1 : letM m2 r (kd r) = m2 := by simp [letM, hkr, kindOf]
  rw [l1] at s1
  have n1 := nf_leaf_next (Leaf.let_ _ _) nf2 s1
  have s2 := let_step rel2.writes ok (kd ok)
  have l2 : letM m2 ok (kd ok) = m2 := by simp [letM, hko, kindOf]
  rw [l2] at s2
  have n2 := nf_leaf_next (Leaf.let_ _ _) n1 s2
  obtain ⟨_, hb⟩ := borrow_ok rel2.writes n2
  have hnx : lockOf m2.locks x = none := rel2.nolock x (by rw [hkx]; decide)
  simp only [Honk.Verify.Sym.id] at hb
  rw [resolve_nolock fldS hnx] at hb
  have hxr := slot_fresh hS hfr
  have relr := rel2.bindBorrow (via := []) hxr (by rw [hkr]; rfl) hnx (show holdsAt s x fldS c from ⟨_, hs, rfl⟩)
  obtain ⟨hSr, htr⟩ := hS.bind hxr .ref (.ref c)
  have hro1 := hro.extend hkr (fun e => by cases e) (by decide)
  have hfo' : (((r, Ty.ref) :: sc).lookup ok).isNone = true := by
    have : (ok == r) = false := beq_false_of_ne (Ne.symm hne)
    simp [List.lookup_cons, this, hfo]
  have hxo := slot_fresh hSr hfo'
  have hnlo : lockOf (borM m2 r x fldS).locks ok = none := relr.nolock ok (by rw [hko]; decide)
  have relo := relr.bind (m' := borM m2 r x fldS) (t := .int) (v := .i 1) hxo rfl (fun _ _ => rfl) (fun _ _ => rfl)
    (fun _ _ => rfl) relr.temp rfl ((HvMono.of_eq rfl).exc _) (fun _ e => by cases e) (fun e => by cases e) (fun _ e => e.elim) (by simp [Val.owned]) (fun _ hc => by simp [Val.owned] at hc)
    (fun _ hc => by simp [cellsOf] at hc) (fun _ e => by cases e) (fun _ => hnlo) (fun l hl => by rw [hnlo] at hl; cases hl)
  refine (post_bind hw1 hnd hSr hro1 hxo hdo (fun e => by cases e) (by decide) relo
    (RunL.next _ _ _ _ _ he (RunL.next _ _ _ _ _ (s1 ▸ RunE.leaf _ _ (Leaf.let_ _ _))
      (RunL.next _ _ _ _ _ (s2 ▸ RunE.leaf _ _ (Leaf.let_ _ _))
        (RunL.next _ _ _ _ _ (hb ▸ RunE.leaf _ _ (Leaf.borrow _ _ _ _)) (RunL.nil _)))))
    (nf_leaf_next (Leaf.borrow _ _ _ _) n2 hb) htr (fun z hz => ?_)).mono (fun y t hy => ?_)
  · have hzr : (z : Int) ≠ r := fun e => by
      have : z = r := by exact_mod_cast e
      subst this; rw [hxr] at hz; cases hz
    simp only [borM, lockOf_append]
    have : ((r : Int) == z) = false := beq_false_of_ne (fun e => hzr e.symm)
    simp [this, (mo2 z).2.2]
  · have : y ≠ r := fun e => by subst e; rw [hy] at hfr; cases hfr
    have : (y == r) = false := beq_false_of_ne this
    simp [List.lookup_cons, this, hy]

/-- `y, ok = pick(x)` into an owned y: the machine refuses it -/
theorem sim_tupPick {vs kd ro sc} (hw : Wf vs kd sc) {y ok x : Nat}
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m)
    (hnf : NF m (stm vs (.tupPick y ok x) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.tupPick y ok x)) k (exec ro.fs fuel s (.tupPick y ok x)) := by
  exfalso
  have hst : stm vs (.tupPick y ok x) = [.call "pick" [.use ⟨x, kd x⟩ [] "", .arg false ⟨x, kd x⟩ [] "0" false ""] "",
      .bad "borrow-into-own" "", .assign ⟨y, kd y⟩ [] "", .assign ⟨ok, kd ok⟩ [] ""] := by
    simp [stm, pickCall, hw.sym]
  rw [hst] at hnf
  obtain ⟨m2, _, nf2, rel2, _⟩ := readCall h "pick" x (kd x) _ hnf
  have := nf_leaf (Leaf.bad _ _) nf2
  rw [leafStep_nw rel2.writes] at this
  exact this rfl

/-- an expression statement: its value dropped -/
theorem sim_expr {vs kd ro sc} (hw : Wf vs kd sc) {e : Ex} {t : Ty} (hte : tyEx sc e = some t)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.expr e) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.expr e)) k (exec ro.fs fuel s (.expr e)) := by
  have hst : stm vs (.expr e) = ex vs e := by simp [stm]
  rw [hst] at hnf ⊢
  obtain ⟨v, s1, m1, ev, run, rel1, tmp, nf1, sc1, ke1, _, _, mo1, _⟩ := sim_ex hw e t hte s m k h hnf
  obtain ⟨s2, hd, he, hsc, rel2⟩ := rel1.dropVal tmp.facts.2.1 tmp.facts.2.2.1
  simp only [exec, ev, hd]
  exact ⟨m1, run, rel2, nf1, (hS.keys ke1 sc1).keys (by rw [he]) hsc, hw, hro, fun _ _ h => h,
    by rw [hsc, sc1], fun y _ => (mo1 y).2.2⟩

/-- a cell that exists and no slot owns is foreign -/
theorem foreign_of {sc s} (hS : Sc sc s) {c : Nat} (hc : c < s.heap.length) (hu : unowned s c) : Foreign c s := by
  refine ⟨hc, fun x v hx => hu x v ?_⟩
  have hnd := hS.1
  unfold St8.slot
  have : ∀ (l : List (Nat × Option Val)), (l.map (·.1)).Nodup → (x, some v) ∈ l → l.find? (·.1 == x) = some (x, some v) := by
    intro l
    induction l with
    | nil => intro _ h; cases h
    | cons p t ih =>
      intro hn hm
      simp only [List.map_cons, List.nodup_cons] at hn
      rcases List.mem_cons.mp hm with rfl | hm
      · simp
      · have : p.1 ≠ x := fun e => hn.1 (by rw [e]; exact List.mem_map.mpr ⟨_, hm, rfl⟩)
        have : (p.1 == x) = false := by simpa using this
        rw [List.find?_cons, this]; exact ih hn.2 hm
  rw [this _ hnd hx]; rfl

/-- `return e`: every block's variables dropped, no fault, the result one
the caller may take -/
theorem sim_ret {vs kd ro sc} (hw : Wf vs kd sc) {e : Ex} (hte : tyEx sc e = some ro.res)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s)
    (hnf : NF m (stm vs (.ret e) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.ret e)) k (exec ro.fs fuel s (.ret e)) := by
  have hst : stm vs (.ret e) = ex vs e ++ (husesP vs ++ [.ret ""]) := by simp [stm]
  rw [hst, List.append_assoc] at hnf
  obtain ⟨v, s1, m1, ev, _, rel1, tmp, _, sc1, ke1, _⟩ := sim_ex hw e _ hte s m _ h hnf
  have hS1 := hS.keys ke1 sc1
  obtain ⟨s2, he⟩ := endAll_live s1.scopes.length s1 ⟨fun y v c _ hy hc => rel1.live y v c hy hc,
    fun a b va vb c ha hb hca hcb => rel1.uniq a b va vb c ha hb hca hcb, rel1.nodup⟩ hS1.2.1
  simp only [exec, ev, he]
  intro _
  obtain ⟨f1, f2, f3, _, f5⟩ := tmp.facts
  refine ⟨fun e => by rw [e] at tmp; exact tmp, fun ps e => by subst e; cases hrt : ro.res <;> rw [hrt] at tmp <;> simp [TmpOk] at tmp <;> exact tmp,
    f5 _ (fun e' => by rw [e']; rfl), f1, f2, fun c hc => ?_⟩
  have hf := f3 c hc
  exact (endAll_frame _ (foreign_of hS1 hf.2.1 hf.2.2.1) he).2.trans hf.1

theorem free_setSlot (s : St8) (x : Nat) (nv : Option Val) (c : Nat) :
    (s.setSlot x nv).free c = (s.free c).map (·.setSlot x nv) := by
  simp [St8.free, St8.setSlot, St8.cell]; split <;> simp_all

theorem dropVal_setSlot (s : St8) (x : Nat) (nv : Option Val) (v : Val) :
    (s.setSlot x nv).dropVal v = (s.dropVal v).map (·.setSlot x nv) := by
  unfold St8.dropVal
  have key : ∀ (l : List Nat) (o : Option St8), l.foldl (fun acc c => acc.bind (·.free c)) (o.map (·.setSlot x nv)) =
      (l.foldl (fun acc c => acc.bind (·.free c)) o).map (·.setSlot x nv) := by
    intro l
    induction l with
    | nil => intro o; rfl
    | cons c t ih =>
      intro o
      simp only [List.foldl_cons]
      rw [← ih]; congr 1
      cases o with
      | none => rfl
      | some s => exact free_setSlot s x nv c
  exact key v.owned (some s)

theorem free_dropVal (s : St8) (o : Option Nat) :
    (match o with | some oc => s.free oc | none => some s) = s.dropVal (.w o) := by
  cases o <;> simp [St8.dropVal, Val.owned]

theorem Fresh.mono {s m m' c} (hf : Fresh s m c) (hlk : ∀ z : Nat, lockOf m'.locks z = lockOf m.locks z)
    (hown : ∀ z : Nat, s.slot z = some (some (.ref c)) → m'.own z = true → m.own z = true) : Fresh s m' c := by
  refine ⟨hf.1, hf.2.1, hf.2.2.1, fun z hz => ⟨by rw [hlk]; exact (hf.2.2.2 z hz).1, ?_⟩⟩
  cases e : m'.own z
  · rfl
  · have := hown z hz e; rw [(hf.2.2.2 z hz).2] at this; cases this

/-- a cell of x's old value that its new one does not hold, once the machine
killed the borrows of its place: fresh -/
theorem Rel.freshCell {kd sc s m m'} (h : Rel kd sc s m) {x : Nat} {ov nv : Val} (hs : s.slot x = some (some ov))
    {c : Nat} (hc : c ∈ ov.owned) (hnv : c ∉ nv.owned) (hnr : ∀ d, nv ≠ .ref d)
    (hlk : ∀ z : Nat, lockOf m'.locks z = lockOf m.locks z)
    (hown : ∀ z : Nat, z ≠ x → m'.own z = true → m.own z = true)
    (hdead : ∀ (z : Nat) l, lockOf m.locks z = some l → l.root = x → cellAt ov l.path = some c → m'.own z = false) :
    Fresh (s.setSlot x (some nv)) m' c := by
  have sl : ∀ y, (s.setSlot x (some nv)).slot y = if y = x then some (some nv) else s.slot y := by
    intro y; rw [slot_setSlot]; split
    · subst_vars; rw [hs]; rfl
    · rfl
  have nox : ∀ y v, s.slot y = some (some v) → c ∈ v.owned → y = x := fun y v hy hcy => h.uniq y x v ov c hy hs hcy hc
  refine ⟨h.live x ov c hs hc, h.bounded x ov c hs (Val.owned_sub hc), fun y v hy hcv => ?_, fun z hz => ?_⟩
  · rw [sl] at hy; split at hy
    · cases hy; exact hnv hcv
    · rename_i hne; exact hne (nox y v hy hcv)
  · rw [sl] at hz; split at hz
    · cases hz; exact absurd rfl (hnr c)
    · rename_i hzx
      have hr := h.refs z c hz
      unfold RefOk at hr
      cases hl : lockOf m.locks z with
      | none => rw [hl] at hr; exact absurd hc (hr.2 x ov hs)
      | some l =>
        rw [hl] at hr
        refine ⟨by rw [hlk, hl]; rfl, ?_⟩
        cases e : m'.own z
        · rfl
        · exfalso
          obtain ⟨y, hy, v, hv, hcv⟩ := hr (hown z hzx e)
          rcases cellAt_owned hcv with ho | hrf
          · have := nox y v hv ho; subst this
            rw [hs] at hv; cases hv
            have := hdead z l hl hy hcv; rw [e] at this; cases this
          · subst hrf
            obtain ⟨y', hy', hn, _⟩ := h.roots z l hl
            have : y' = y := by omega
            subst this
            have := h.refs y' c hv; unfold RefOk at this; rw [hn] at this
            exact this.2 x ov hs hc

/-- an assignment's machine step and Core's slot change: the relation holds -/
theorem assignCore {kd sc s1 m1 m2} (h : Rel kd sc s1 m1) {x : Nat} {old : Option Val} {nv : Val}
    (hs : s1.slot x = some old)
    (hown : ∀ z : Nat, z ≠ x → m2.own z = true → m1.own z = true)
    (hfm : ∀ z : Nat, z ≠ x → m2.fm z = m1.fm z)
    (hlk : ∀ z : Nat, lockOf m2.locks z = lockOf m1.locks z)
    (htemp : TempOk m2) (hw : m2.writes = m1.writes) (hhv : HvMono m1 m2) (hnorl : ∀ ps, nv = .rl ps → ps = [])
    (hplace : ∀ f c, holdsAt s1 x (plP f) c → (∀ z : Int, (z, (x : Int), plI f true, true) ∉ m2.hv) ∧ ∃ d, cellAt nv (plP f) = some d)
    (hwnone : ∀ q, hole nv q → m2.own x = false ∨ q ∈ m2.fm x)
    (hnodup : nv.owned.Nodup)
    (hscope : ∀ t, sc.lookup x = some t → valOk (kd x) t nv = true)
    (hnr : ∀ d, nv ≠ .ref d) (hxv : ∀ d, old ≠ some (.ref d))
    (hnvf : ∀ c ∈ nv.owned, Fresh s1 m1 c) (hcells : cellsOf nv = nv.owned)
    (hdead : ∀ (z : Nat) l, lockOf m1.locks z = some l → l.root = x → ∀ c, holdsAt s1 x l.path c → m2.own z = false) :
    ∃ s4, (match old with | some ov => s1.dropVal ov | none => some s1).map (fun t : St8 => t.setSlot x (some nv)) = some s4 ∧
      Rel kd sc s4 m2 ∧ s4.env.map (·.1) = s1.env.map (·.1) ∧ s4.scopes = s1.scopes := by
  have hrel := h.replace (m' := m2) (nv := some nv) hs hown hfm hlk htemp (by rw [hw])
    (hhv.exc _) (fun ps e q hq => by rw [hnorl ps (Option.some.inj e)] at hq; cases hq) (fun z f i c hc hm => by
      obtain ⟨hg, d, hd⟩ := hplace f c hc
      exact ⟨nv, d, rfl, hd, fun e => by subst e; exact absurd hm (hg z)⟩)
    (fun e => by cases e) (fun v q e hq => by cases e; exact hwnone q hq) (fun v e => by cases e; exact hnodup)
    (fun t ht v e => by cases e; exact hscope t ht) (fun c e => hnr c (Option.some.inj e))
    (fun v c e hc => by
      cases e
      rw [hcells] at hc
      refine Or.inr (Fresh.mono (hnvf c hc) hlk (fun z hz e2 => hown z (fun ez => ?_) e2))
      subst ez; rw [hs] at hz; cases hz; exact hxv c rfl)
    (fun z l hl hr ho c hh => by rw [hlk] at hl; rw [hdead z l hl hr c hh] at ho; cases ho)
  cases old with
  | none => exact ⟨_, rfl, hrel, keys_setSlot _ _ _, rfl⟩
  | some ov =>
    have fresh := fun c hc => h.freshCell hs hc (fun h2 => (hnvf c h2).2.2.1 x ov hs hc) hnr hlk hown
      (fun z l hl hr h2 => hdead z l hl hr c ⟨ov, hs, h2⟩)
    obtain ⟨s4, hd, he, hsc, rel4⟩ := hrel.dropVal (h.nodup x ov hs) fresh
    rw [dropVal_setSlot] at hd
    exact ⟨s4, hd, rel4, by rw [he, keys_setSlot], by rw [hsc]; rfl⟩

theorem assign_whole {m : Own} (hw : m.writes = []) {x : Nat} {k : Char} (hk : k ≠ 'r') (hn : lockOf m.locks x = none) :
    ∃ m2, leafStep m (.assign ⟨x, k⟩ [] "") = .normal m2 ∧ (∀ z : Nat, z ≠ x → m2.own z = true → m.own z = true) ∧
      (∀ z : Nat, z ≠ x → m2.fm z = m.fm z) ∧ m2.locks = m.locks ∧ m2.temp = m.temp ∧ m2.calls = m.calls ∧
      (m2.writes = m.writes ∧ HvMono m m2 ∧ ∀ (z : Int) f, (z, (x : Int), plI f true, true) ∉ m2.hv) ∧ (∀ (z : Nat) l, lockOf m.locks z = some l → l.root = x → m2.own z = false) := by
  have kt := kill_temp m.locks x [] m
  have kl := Honk.Verify.kill_locks m.locks x [] m
  have kf := Honk.Verify.kill_fm m.locks x [] m
  have km := kill_own_mono m.locks x [] m
  have dead : ∀ (z : Nat) l, lockOf m.locks z = some l → l.root = x →
      (Honk.Verify.kill m.locks x [] m).own z = false ∧ (z : Int) ≠ x := fun z l hl hr =>
    ⟨kill_root hn hl hr (atOrAbove_nil _), fun e => by rw [e, hn] at hl; cases hl⟩
  have gone : ∀ (z : Int) f, (z, (x : Int), plI f true, true) ∉ (Honk.Verify.hkill m.locks x [] (Honk.Verify.kill m.locks x [] m)).hv := fun z f => by
    have := hkill_gone (m := Honk.Verify.kill m.locks x [] m) (x := x) (f := f) (z := z) (by rw [kl]; exact hn) [] (Or.inl rfl)
    rw [kl] at this; exact this
  rw [leafStep_nw hw]
  by_cases ho : k = 'o'
  · subst ho
    refine ⟨_, by simp [leafStep0]; rfl, fun z hz h => ?_, fun z hz => ?_, ?_, ?_, ?_, ?_, fun z l hl hr => ?_⟩
    · have hz' : (z : Int) ≠ x := by exact_mod_cast hz
      simp [Own.set, Own.setF, Honk.Verify.hkill, hz'] at h; exact km z h
    · have hz' : (z : Int) ≠ x := by exact_mod_cast hz
      simp [Own.set, Own.setF, Honk.Verify.hkill, hz', kf]
    all_goals first
      | (simp [Own.set, Own.setF, Honk.Verify.hkill, kl, kt]; done)
      | (exact ⟨by simp [Own.set, Own.setF, Honk.Verify.hkill, kt], (HvMono.of_eq (kill_hv _ _ _ _)).trans (HvMono.hkill _ _ _ _), gone⟩)
      | (obtain ⟨d, hne⟩ := dead z l hl hr; simp [Own.set, Own.setF, Honk.Verify.hkill, hne, d])
  · have hrf : Honk.Verify.readFault m ⟨x, k⟩ [] = false := by simp [Honk.Verify.readFault, ho, hk]
    refine ⟨Honk.Verify.hkill m.locks x [] (Honk.Verify.kill m.locks x [] m), by simp [leafStep0, ho, hrf],
      fun z _ h => km z h, fun z _ => congrFun kf z, kl, kt.1, kt.2.1, ⟨kt.2.2, (HvMono.of_eq (kill_hv _ _ _ _)).trans (HvMono.hkill _ _ _ _), gone⟩, fun z l hl hr => (dead z l hl hr).1⟩

theorem assign_fld {m : Own} (hw : m.writes = []) {x : Nat} {q : Honk.Verify.Path} (hq : q ≠ []) (hself : Honk.Verify.atOrAbove q q = true) (hn : lockOf m.locks x = none)
    (hnf : leafStep m (.assign ⟨x, 'o'⟩ q "") ≠ .fault) :
    m.own x = true ∧ ∃ m2, leafStep m (.assign ⟨x, 'o'⟩ q "") = .normal m2 ∧
      (∀ z : Nat, z ≠ x → m2.own z = true → m.own z = true) ∧
      (∀ z : Nat, z ≠ x → m2.fm z = m.fm z) ∧ m2.locks = m.locks ∧ m2.temp = m.temp ∧ m2.calls = m.calls ∧
      (m2.writes = m.writes ∧ HvMono m m2 ∧ ∀ (z : Int) f, q = plP f → (z, (x : Int), plI f true, true) ∉ m2.hv) ∧
      (∀ (z : Nat) l, lockOf m.locks z = some l → l.root = x → l.path = q → m2.own z = false) ∧
      (∀ z : Nat, lockOf m.locks z ≠ none → m2.own z = true → m.own z = true) ∧ m2.fm x = (m.fm x).filter (fun p => !Honk.Verify.below p q) ∧
      ∀ (z : Nat) l, lockOf m.locks z = some l → l.root = x → Honk.Verify.atOrAbove q l.path = true → m2.own z = false := by
  have kt := kill_temp m.locks x q m
  have kl := Honk.Verify.kill_locks m.locks x q m
  have kf := Honk.Verify.kill_fm m.locks x q m
  have km := kill_own_mono m.locks x q m
  rw [leafStep_nw hw] at hnf ⊢
  have ho : m.own x = true := by
    cases e : m.own x
    · exfalso; apply hnf; simp [leafStep0, e, hq]
    · rfl
  refine ⟨ho, (Honk.Verify.hkill m.locks x q (Honk.Verify.kill m.locks x q m)).setF x
      ((m.fm x).filter (fun p => !Honk.Verify.below p q)), by simp [leafStep0, ho, hq],
    fun z _ h => km z h, fun z hz => ?_, kl, kt.1, kt.2.1, ⟨kt.2.2, (HvMono.of_eq (kill_hv _ _ _ _)).trans (HvMono.hkill _ _ _ _), fun z f hf => by
      have := hkill_gone (m := Honk.Verify.kill m.locks x q m) (x := x) (f := f) (z := z) (by rw [kl]; exact hn) q (Or.inr hf)
      rw [kl] at this; exact this⟩,
    fun z l hl hr hp => kill_root hn hl hr (by rw [hp]; exact hself), fun z _ h => km z h, by simp [Own.setF],
    fun z l hl hr hp => kill_root hn hl hr hp⟩
  have hz' : (z : Int) ≠ x := by exact_mod_cast hz
  simp only [Own.setF, Honk.Verify.hkill, if_neg hz']; exact congrFun kf z

/-- a statement that binds nothing: the post -/
theorem post_same {vs kd ro sc s s4 m m2} {evs k : List Ev} (hw : Wf vs kd sc) (hS : Sc sc s) (hro : RO ro kd sc)
    (hrun : RunL m evs (.normal m2)) (hrel : Rel kd sc s4 m2) (hnf : NF m2 k)
    (hke : s4.env.map (·.1) = s.env.map (·.1)) (hsc : s4.scopes = s.scopes)
    (hlk : ∀ y : Nat, lockOf m2.locks y = lockOf m.locks y) : StPost vs kd ro sc sc s m evs k s4 :=
  ⟨m2, hrun, hrel, hnf, hS.keys hke hsc, hw, hro, fun _ _ h => h, by rw [hsc], fun y _ => hlk y⟩

/-- `x = e` -/
theorem sim_set {vs kd ro sc} (hw : Wf vs kd sc) {x : Nat} {t : Ty} {e : Ex}
    (hx : sc.lookup x = some t) (hnr : t ≠ .ref) (hro' : x ∉ ro.ro) (hte : tyEx sc e = some t)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.set x e) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.set x e)) k (exec ro.fs fuel s (.set x e)) := by
  have hkr : kd x ≠ 'r' := fun e => by rcases hro.1 x t hx e with e | e; exact hnr e; exact hro' e
  have hst : stm vs (.set x e) = ex vs e ++ [.assign ⟨x, kd x⟩ [] ""] := by simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  rw [List.append_assoc] at hnf
  obtain ⟨v, s1, m1, ev, run, rel1, tmp, nf1, sc1, ke1, _, _, mo1, _⟩ := sim_ex hw e t hte s m _ h hnf
  obtain ⟨m2, hst2, a, b, c, dt, dc, ⟨dw, dh, dg⟩, dead⟩ := assign_whole rel1.writes hkr (rel1.nolock x hkr)
  obtain ⟨ov, hs, hok⟩ := rel1.scope x t hx
  have kk := hw.kinds x t hx
  -- the new value
  obtain ⟨f1, f2, f3, f4, f5⟩ := tmp.facts
  have hv := f5 (kd x) (fun e => by
    subst e
    rcases kk with e | e | e
    · exact e
    · exact absurd e hkr
    · have := (hw.int x _ hx).1 e; simp at this)
  have hxv : ∀ d, ov ≠ some (.ref d) := fun d e => by
    subst e; have := hok _ rfl; cases t <;> simp_all [valOk]
  obtain ⟨s4, hm, rel4, hke, hsc⟩ := assignCore rel1 hs a b (fun z => by rw [c]) (by unfold TempOk; rw [dt, dc, c]; exact rel1.temp)
    (by rw [dw]) dh (fun ps e => by subst e; cases t <;> simp [TmpOk] at tmp <;> exact tmp)
    (fun f c ⟨w, hw', hc⟩ => by rw [hs] at hw'; cases hw'; exact ⟨fun z => dg z f, holds_same (hok _ rfl) hv f1 f hc⟩)
    (fun q hq => absurd hq (f1 q)) f2 (fun t' ht' => by rw [hx] at ht'; cases ht'; exact hv) (f4 hnr).1 hxv f3 (f4 hnr).2
    (fun z l hl hr _ _ => dead z l hl hr)
  have hexec : exec ro.fs fuel s (.set x e) = .ok s4 := by
    cases ov with
    | none => simp at hm; subst hm; simp [exec, ev, hs]
    | some ov =>
      obtain ⟨s3, hd3, rfl⟩ := Option.map_eq_some_iff.mp hm
      simp [exec, ev, hs, hd3]
  rw [hexec]
  exact post_same hw hS hro (runL_append run (RunL.next _ _ _ _ _ (hst2 ▸ RunE.leaf _ _ (Leaf.assign _ _ _)) (RunL.nil _)))
    rel4 (nf_leaf_next (Leaf.assign _ _ _) nf1 hst2) (by rw [hke, ke1]) (by rw [hsc, sc1])
    (fun y => by rw [c]; exact (mo1 y).2.2)

/-- `x.s = e` -/
theorem sim_setF {vs kd ro sc} (hw : Wf vs kd sc) {x : Nat} {e : Ex}
    (hx : sc.lookup x = some .w) (hte : tyEx sc e = some .sl)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.setF x e) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.setF x e)) k (exec ro.fs fuel s (.setF x e)) := by
  have hko := hw.wo x hx
  have hst : stm vs (.setF x e) = ex vs e ++ [.assign ⟨x, 'o'⟩ fldS ""] := by simp [stm, hw.sym, hko]
  rw [hst] at hnf ⊢
  rw [List.append_assoc] at hnf
  obtain ⟨v, s1, m1, ev, run, rel1, tmp, nf1, sc1, ke1, _, _, mo1, _⟩ := sim_ex hw e .sl hte s m _ h hnf
  obtain ⟨cn, rfl, hfr⟩ := tmp
  have hn : lockOf m1.locks x = none := rel1.nolock x (by rw [hko]; decide)
  obtain ⟨ho, m2, hst2, a, b, c, dt, dc, ⟨dw, dh, dg⟩, dead, _⟩ := assign_fld rel1.writes (by simp [fldS]) atOrAbove_fld hn (nf_leaf (Leaf.assign _ _ _) nf1)
  obtain ⟨ov, hs, hok⟩ := rel1.scope x .w hx
  obtain ⟨old, rfl⟩ : ∃ old, ov = some (.w old) := by
    cases ov with
    | none => have := (rel1.moved x hs).2; rw [ho] at this; cases this
    | some v => have := hok v rfl; cases v <;> simp_all [valOk]
  obtain ⟨s4, hm, rel4, hke, hsc⟩ := assignCore (nv := .w (some cn)) rel1 hs a b (fun z => by rw [c])
    (by unfold TempOk; rw [dt, dc, c]; exact rel1.temp) (by rw [dw]) dh (fun _ e => by cases e)
    (fun f c ⟨w, hw', hc⟩ => by rw [hs] at hw'; cases hw'; exact ⟨fun z => dg z f (by cases f <;> simp [plP, cellAt] at hc ⊢), holds_same (k := 'o') (t := .w) (w := .w (some cn)) rfl rfl (fun _ e => e.elim) f hc⟩)
    (fun q hq => hq.elim) (by simp [Val.owned]) (fun t' ht' => by
      rw [hx] at ht'; cases ht'; rfl) (fun d e => by cases e) (fun d e => by cases e)
    (fun d hd => by simp [Val.owned] at hd; subst hd; exact hfr) rfl
    (fun z l hl hr d hh => by
      obtain ⟨w, hw', hc⟩ := hh; rw [hs] at hw'; cases hw'
      cases old with
      | none => simp [cellAt] at hc
      | some oc => exact dead z l hl hr (cellAt_w hc).1)
  have hexec : exec ro.fs fuel s (.setF x e) = .ok s4 := by
    cases old with
    | none =>
      simp [St8.dropVal, Val.owned] at hm; subst hm; simp [exec, ev, hs]
    | some oc =>
      obtain ⟨s3, hd3, rfl⟩ := Option.map_eq_some_iff.mp hm
      simp [St8.dropVal, Val.owned] at hd3
      simp [exec, ev, hs, hd3]
  rw [hexec]
  exact post_same hw hS hro (runL_append run (RunL.next _ _ _ _ _ (hst2 ▸ RunE.leaf _ _ (Leaf.assign _ _ _)) (RunL.nil _)))
    rel4 (nf_leaf_next (Leaf.assign _ _ _) nf1 hst2) (by rw [hke, ke1]) (by rw [hsc, sc1])
    (fun y => by rw [c]; exact (mo1 y).2.2)

/-- a P's other field is no part of this one -/
theorem below_other (a b : Bool) (h : a ≠ b) : Honk.Verify.below (fldP a) (fldP b) = false := by
  cases a <;> cases b <;> first | exact absurd rfl h | decide

/-- `x.a = e` (`x.b`): the other field as it was, there or moved out -/
theorem sim_setP {vs kd ro sc} (hw : Wf vs kd sc) {x : Nat} {sec : Bool} {e : Ex}
    (hx : sc.lookup x = some .p) (hte : tyEx sc e = some .sl)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.setP x sec e) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.setP x sec e)) k (exec ro.fs fuel s (.setP x sec e)) := by
  have hko := hw.po x hx
  have hst : stm vs (.setP x sec e) = ex vs e ++ [.assign ⟨x, 'o'⟩ (fldP sec) ""] := by simp [stm, hw.sym, hko]
  rw [hst] at hnf ⊢
  rw [List.append_assoc] at hnf
  obtain ⟨v, s1, m1, ev, run, rel1, tmp, nf1, sc1, ke1, _, _, mo1, _⟩ := sim_ex hw e .sl hte s m _ h hnf
  obtain ⟨cn, rfl, hfr⟩ := tmp
  have hn : lockOf m1.locks x = none := rel1.nolock x (by rw [hko]; decide)
  obtain ⟨ho, m2, hst2, a, b, c, dt, dc, ⟨dw, dh, dg⟩, dead, _, hfx, _⟩ :=
    assign_fld rel1.writes (by simp [fldP]) (atOrAbove_fldP sec) hn (nf_leaf (Leaf.assign _ _ _) nf1)
  obtain ⟨ov, hs, hok⟩ := rel1.scope x .p hx
  obtain ⟨fa, fb, rfl⟩ : ∃ fa fb, ov = some (.p fa fb) := by
    cases ov with
    | none => have := (rel1.moved x hs).2; rw [ho] at this; cases this
    | some v => have := hok v rfl; cases v <;> simp_all [valOk]
  have hnd0 := rel1.nodup x _ hs
  have htemp : TempOk m2 := by unfold TempOk; rw [dt, dc, c]; exact rel1.temp
  have hlk : ∀ z : Nat, lockOf m2.locks z = lockOf m1.locks z := fun z => by rw [c]
  have hcn : cn ∉ (Val.p fa fb).owned := hfr.2.2.1 x _ hs
  -- the new value's cells: the other field's, and e's
  have hnew : ∀ d ∈ (setP2 sec fa fb (some cn)).owned, d ∈ (Val.p fa fb).owned ∨ d = cn := fun d hd => by
    rcases setP2_owned hd with h | h
    · exact Or.inl h
    · cases h; exact Or.inr rfl
  have hcells : ∀ sec v, cellsOf (setP2 sec fa fb v) = (setP2 sec fa fb v).owned := fun sec v => by
    cases sec <;> rfl
  have hrel := rel1.replace (m' := m2) (nv := some (setP2 sec fa fb (some cn))) hs a b hlk htemp dw (dh.exc _)
    (fun ps e => by cases sec <;> cases e) (fun _ f _ c ⟨w, hw', hc⟩ _ => by
      rw [hs] at hw'; cases hw'; cases f <;> simp [plP, fldS, cellAt] at hc)
    (fun e => by cases e)
    (fun w q e hq => by
      cases e
      obtain ⟨s2, rfl, h2⟩ : ∃ s2, q = fldP s2 ∧ (s2 ≠ sec ∧ pick2 s2 fa fb = none) := by
        cases sec <;> obtain ⟨s2, rfl, h2⟩ := hq <;> refine ⟨s2, rfl, ?_⟩ <;> cases s2 <;> simp_all [pick2]
      rcases rel1.wnone x _ (fldP s2) hs ⟨s2, rfl, h2.2⟩ with g | g
      · rw [ho] at g; cases g
      · right; rw [hfx]; exact List.mem_filter.mpr ⟨g, by rw [below_other _ _ h2.1]; rfl⟩)
    (fun w e => by
      cases e
      simp only [Val.owned] at hnd0 hcn
      have h1 := List.nodup_append.mp hnd0
      cases sec <;> simp only [setP2, Val.owned, Option.toList_some] <;> refine List.nodup_append.mpr ?_
      · refine ⟨by simp, h1.2.1, fun u hu w hw e => ?_⟩
        simp at hu; subst hu; subst e; exact hcn (List.mem_append_right _ hw)
      · refine ⟨h1.1, by simp, fun u hu w hw e => ?_⟩
        simp at hw; subst hw; subst e; exact hcn (List.mem_append_left _ hu))
    (fun t ht w e => by cases e; rw [hx] at ht; cases ht; cases sec <;> rfl)
    (fun d e => by cases sec <;> cases e)
    (fun w d e hd => by
      cases e; rw [hcells] at hd
      rcases hnew d hd with h | rfl
      · exact Or.inl ⟨_, rfl, h⟩
      · exact Or.inr (Fresh.mono hfr hlk (fun z hz e2 => a z (fun ez => by subst ez; rw [hs] at hz; cases hz) e2)))
    (fun z l hl hr hoz d hh => by
      rw [hlk] at hl
      obtain ⟨w, hw', hc⟩ := hh; rw [hs] at hw'; cases hw'
      obtain ⟨s2, hp, h2⟩ := cellAt_p hc
      by_cases e : s2 = sec
      · subst e; rw [dead z l hl hr hp] at hoz; cases hoz
      · refine ⟨_, rfl, ?_⟩
        rw [hp]
        cases s2 <;> cases sec <;> first | exact absurd rfl e | (simp [pick2] at h2; subst h2; simp [setP2, fldP, cellAt]))
  have hexec : ∃ s4, exec ro.fs fuel s (.setP x sec e) = .ok s4 ∧ Rel kd sc s4 m2 ∧ s4.env.map (·.1) = s1.env.map (·.1) ∧
      s4.scopes = s1.scopes := by
    cases hp : pick2 sec fa fb with
    | none => exact ⟨_, by simp [exec, ev, hs, hp], hrel, keys_setSlot _ _ _, rfl⟩
    | some oc =>
      -- the old field's cell: no other slot's, nor x's now
      have sp := split_p hp hnd0
      have hoc : Fresh (s1.setSlot x (some (setP2 sec fa fb (some cn)))) m2 oc := by
        refine rel1.freshCell hs sp.mem (fun hcy => ?_) (fun d => by cases sec <;> simp [setP2]) hlk a
          (fun z l hl hr h2 => dead z l hl hr (sp.inj _ h2))
        have hne : oc ≠ cn := fun e => hcn (e ▸ sp.mem)
        have := sp.not_mem
        cases sec <;> simp [setP2, Val.owned] at hcy this <;> rcases hcy with h | h <;> simp_all
      obtain ⟨s4, hd, he, hsc4, rel4⟩ := hrel.free hoc
      rw [free_setSlot] at hd
      obtain ⟨s3, h3, h4⟩ := Option.map_eq_some_iff.mp hd
      exact ⟨s4, by simp [exec, ev, hs, hp, h3, h4], rel4, by rw [he, keys_setSlot], by rw [hsc4]; rfl⟩
  obtain ⟨s4, hexec, rel4, hke, hsc⟩ := hexec
  rw [hexec]
  exact post_same hw hS hro (runL_append run (RunL.next _ _ _ _ _ (hst2 ▸ RunE.leaf _ _ (Leaf.assign _ _ _)) (RunL.nil _)))
    rel4 (nf_leaf_next (Leaf.assign _ _ _) nf1 hst2) (by rw [hke, ke1]) (by rw [hsc, sc1])
    (fun y => by rw [c]; exact (mo1 y).2.2)

theorem eval_var {s s1 : St8} {x : Nat} {v : Val} (h : eval s (.var x) = some (v, s1)) :
    s1 = s ∨ s1 = s.setSlot x none := by
  simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at h
  obtain ⟨_, _, h⟩ := h
  split at h <;> cases h <;> simp

theorem nodup_map_inj {α β : Type} (g : α → β) : ∀ {l : List α}, (l.map g).Nodup → ∀ {a b}, a ∈ l → b ∈ l → g a = g b → a = b
  | [], _, _, _, h, _, _ => by cases h
  | c :: t, hn, a, b, ha, hb, e => by
    obtain ⟨h1, h2⟩ := List.nodup_cons.mp hn
    rcases List.mem_cons.mp ha with rfl | ha1 <;> rcases List.mem_cons.mp hb with rfl | hb1
    · rfl
    · exact absurd (e ▸ List.mem_map_of_mem hb1) h1
    · exact absurd (e ▸ List.mem_map_of_mem ha1) h1
    · exact nodup_map_inj g h2 ha1 hb1 e

/-- map x's slice at n dropped and o put there: the relation holds -/
theorem sim_mput {kd sc s m} (h : Rel kd sc s m) {x : Nat} {kv : List (Int × Nat)} (hs : s.slot x = some (some (.m kv)))
    (hx : sc.lookup x = some .m) (n : Int) (o : Option Nat) (hf : ∀ c, o = some c → Fresh s m c) :
    ∃ s4, s.mput x n o = some s4 ∧ Rel kd sc s4 m ∧ s4.env.map (·.1) = s.env.map (·.1) ∧ s4.scopes = s.scopes := by
  have hnd := h.nodup x _ hs
  simp only [Val.owned] at hnd
  have sub : ∀ (q : Int × Nat → Bool) c, c ∈ (kv.filter q).map (·.2) → c ∈ kv.map (·.2) := fun q c hm => by
    obtain ⟨e, he, rfl⟩ := List.mem_map.mp hm
    exact List.mem_map.mpr ⟨e, (List.mem_filter.mp he).1, rfl⟩
  have hsub : ∀ (q : Int × Nat → Bool), ((kv.filter q).map (·.2)).Nodup := fun q =>
    hnd.sublist (List.filter_sublist.map _)
  have hof : ∀ c, o = some c → c ∉ kv.map (·.2) := fun c e => (hf c e).2.2.1 x _ hs
  -- what goes and what stays are apart
  have apart : ∀ c, c ∈ (kv.filter fun e => e.1 == n).map (·.2) → c ∉ (kv.filter fun e => !(e.1 == n)).map (·.2) := by
    intro c h1 h2
    obtain ⟨e1, he1, rfl⟩ := List.mem_map.mp h1
    obtain ⟨e2, he2, heq⟩ := List.mem_map.mp h2
    have := nodup_map_inj _ hnd (List.mem_filter.mp he1).1 (List.mem_filter.mp he2).1 heq.symm
    subst this
    have a := (List.mem_filter.mp he1).2; have b := (List.mem_filter.mp he2).2
    rw [a] at b; cases b
  generalize hnv : (Val.m (o.toList.map (n, ·) ++ kv.filter fun e => !(e.1 == n))) = nv
  have hown : nv.owned = o.toList ++ (kv.filter fun e => !(e.1 == n)).map (·.2) := by
    subst hnv; cases o <;> simp [Val.owned]
  have hcl : cellsOf nv = nv.owned := by subst hnv; rfl
  have noat : ∀ p c, cellAt (.m kv) p ≠ some c := fun p c e => by simp [cellAt] at e
  have hrel := h.replace (m' := m) (nv := some nv) hs (fun _ _ e => e) (fun _ _ => rfl) (fun _ => rfl) h.temp rfl
    ((HvMono.of_eq rfl).exc _) (fun ps e => by subst hnv; cases e) (fun _ f _ c ⟨w, hw', hc⟩ _ => by rw [hs] at hw'; cases hw'; exact absurd hc (noat _ _))
    (fun e => by cases e) (fun v q e hq => by cases e; subst hnv; exact hq.elim)
    (fun v e => by
      cases e; rw [hown]
      cases o with
      | none => exact hsub _
      | some c => exact List.nodup_cons.mpr ⟨fun hm => hof c rfl (sub _ c hm), hsub _⟩)
    (fun t ht v e => by cases e; rw [hx] at ht; cases ht; subst hnv; rfl)
    (fun c e => by subst hnv; cases e)
    (fun v c e hc => by
      cases e; rw [hcl, hown] at hc
      rcases List.mem_append.mp hc with hc | hc
      · exact Or.inr (hf c (by simpa using hc))
      · exact Or.inl ⟨_, rfl, sub _ c hc⟩)
    (fun z l _ _ _ c hh => by
      obtain ⟨w, hw, hc⟩ := hh; rw [hs] at hw; cases hw; exact absurd hc (noat _ _))
  have fresh : ∀ c ∈ (Val.m (kv.filter fun e => e.1 == n)).owned, Fresh (s.setSlot x (some nv)) m c := fun c hc =>
    h.freshCell hs (sub _ c hc) (fun h2 => by
      rw [hown] at h2
      rcases List.mem_append.mp h2 with h2 | h2
      · exact hof c (by simpa using h2) (sub _ c hc)
      · exact apart c hc h2) (fun d e => by subst hnv; cases e) (fun _ => rfl) (fun _ _ e => e)
      (fun _ _ _ _ h2 => absurd h2 (noat _ _))
  obtain ⟨s4, hd, he, hsc, rel4⟩ := hrel.dropVal (v := .m (kv.filter fun e => e.1 == n)) (hsub _) fresh
  rw [dropVal_setSlot] at hd
  exact ⟨s4, by unfold St8.mput; rw [hs]; simp only [hnv]; exact hd, rel4, by rw [he, keys_setSlot], by rw [hsc]; rfl⟩

/-- the start of a call that changes map x: x is there, and lent to it -/
theorem map_lent {vs kd sc} (hw : Wf vs kd sc) {x : Nat} (hx : sc.lookup x = some .m) {s : St8} {m : Own}
    {rest : List Ev} (h : Rel kd sc s m) (hnf : NF m.push (.use ⟨x, kd x⟩ [] "" :: .arg true ⟨x, kd x⟩ [] "r" false "" :: rest)) :
    ∃ kv, s.slot x = some (some (.m kv)) ∧ s.read x = some (.m kv) ∧
      RunL m.push [.use ⟨x, kd x⟩ [] "", .arg true ⟨x, kd x⟩ [] "r" false ""] (.normal (mArgw m x)) ∧ NF (mArgw m x) rest := by
  obtain ⟨hrf, hu⟩ := use_ok (m := m.push) h.writes hnf
  have hu0 : leafStep0 m (.use ⟨x, 'o'⟩ [] "") ≠ .fault := by
    have : Honk.Verify.readFault m ⟨x, 'o'⟩ [] = false := by rw [← hw.mo x hx]; exact hrf
    simp [leafStep0, this]
  obtain ⟨ho, hf⟩ := use_o hu0
  obtain ⟨v, hs, hrd, _, hok⟩ := h.read_o hx ho hf
  cases v <;> simp [valOk] at hok
  have hpw : m.push.writes = [] := h.writes
  have ha : leafStep m.push (.arg true ⟨x, kd x⟩ [] "r" false "") = .normal (mArgw m x) := by
    rw [leafStep_nw hpw]
    simp [leafStep0, Own.push, Own.frame, Honk.Verify.aliasFault, mArgw]
  exact ⟨_, hs, hrd, RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _))
      (RunL.next _ _ _ _ _ (ha ▸ RunE.leaf _ _ (Leaf.arg _ _ _ _ _ _)) (RunL.nil _)),
    nf_leaf_next (Leaf.arg _ _ _ _ _ _) (nf_leaf_next (Leaf.use _ _ _) hnf hu) ha⟩

/-- `x.del(n)` -/
theorem sim_mdel {vs kd ro sc} (hw : Wf vs kd sc) {x : Nat} {n : Int} (hx : sc.lookup x = some .m)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.mdel x n) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.mdel x n)) k (exec ro.fs fuel s (.mdel x n)) := by
  have hst : stm vs (.mdel x n) = [.call "v" [.use ⟨x, kd x⟩ [] "", .arg true ⟨x, kd x⟩ [] "r" false ""] ""] := by
    simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  obtain ⟨kv, hs, hrd, run, _⟩ := map_lent hw hx h (nf_call_body hnf)
  obtain ⟨relA, _, moA, _⟩ := mArgw_facts h x
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf run
  have ms := MStep.callEnd relA.temp hce
  obtain ⟨s4, hp, rel4, hke, hsc⟩ := sim_mput (relA.mstep ms) hs hx n none (fun _ e => by cases e)
  simp only [exec, hrd, hp]
  exact post_same hw hS hro (RunL.next _ _ _ _ _ he (RunL.nil _)) rel4 hnf2 hke hsc
    (fun y => (ms.locks y).trans (moA y).2.2)

/-- `x.set(n, y)` -/
theorem sim_mset {vs kd ro sc} (hw : Wf vs kd sc) {x y : Nat} {n : Int} (hx : sc.lookup x = some .m)
    (hy : sc.lookup y = some .sl)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.mset x n y) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.mset x n y)) k (exec ro.fs fuel s (.mset x n y)) := by
  have hst : stm vs (.mset x n y) = [.call "v" ([.use ⟨x, kd x⟩ [] "", .arg true ⟨x, kd x⟩ [] "r" false ""] ++
      (.argown ⟨y, kd y⟩ [] "" :: ex vs (.var y))) ""] := by
    simp [stm, ex, hw.sym, hw.ty y _ hy]
  rw [hst] at hnf ⊢
  obtain ⟨kv, hs, hrd, run, nfA⟩ := map_lent hw hx h (nf_call_body hnf)
  obtain ⟨relA, _, moA, _⟩ := mArgw_facts h x
  -- y is not x: the call may take it
  have hown : leafStep (mArgw m x) (.argown ⟨y, kd y⟩ [] "") = .normal (mArgw m x) := by
    have h0 := nf_leaf (Leaf.argown _ _ _) nfA
    rw [leafStep_nw relA.writes] at h0 ⊢
    simp only [leafStep0] at h0 ⊢
    split at h0
    · exact absurd rfl h0
    · rename_i hc; simp [hc]
  obtain ⟨v, s1, m1, ev, ry, rel1, ⟨c, rfl, hfr⟩, _, sc1, ke1, _, _, mo1, _⟩ :=
    sim_var_own hw hy (Or.inl rfl) s (mArgw m x) [] relA (by rw [List.append_nil]; exact nf_leaf_next (Leaf.argown _ _ _) nfA hown)
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf
    (runL_append run (RunL.next _ _ _ _ _ (hown ▸ RunE.leaf _ _ (Leaf.argown _ _ _)) ry))
  have ms := MStep.callEnd rel1.temp hce
  have hxy : x ≠ y := fun e => by subst e; rw [hx] at hy; cases hy
  have hs1 : s1.slot x = some (some (.m kv)) := by
    rcases eval_var ev with rfl | rfl
    · exact hs
    · rw [slot_setSlot_ne s none hxy]; exact hs
  obtain ⟨s4, hp, rel4, hke, hsc⟩ := sim_mput (rel1.mstep ms) hs1 hx n (some c)
    (fun d e => by cases e; exact Fresh.mono hfr ms.locks (fun z _ e => ms.own z e))
  simp only [exec, hrd, ev, hp]
  exact post_same hw hS hro (RunL.next _ _ _ _ _ he (RunL.nil _)) rel4 hnf2 (hke.trans ke1) (hsc.trans sc1)
    (fun z => ((ms.locks z).trans (mo1 z).2.2).trans (moA z).2.2)

theorem wfSts_cons (ro : Cx) (sc : List (Nat × Ty)) (st : St) (rest : List St) :
    wfSts ro sc (st :: rest) = (wfSts ro sc [st] && wfSts ro (scAfter sc st) rest) := by
  cases st with
  | call x t g args => simp only [wfSts, scAfter, Bool.and_true, Bool.and_assoc]
  | putR nw x y fld => cases nw <;> simp [wfSts, scAfter, Bool.and_assoc]
  | _ => simp [wfSts, scAfter, Bool.and_assoc]

theorem declsOf_cons (st : St) (rest : List St) : declsOf (st :: rest) = declsOf [st] ++ declsOf rest := by
  cases st <;> simp [declsOf]

theorem nf_block_body {m : Own} {body rest : List Ev} (h : NF m (.block body :: rest)) : NF m body := by
  intro o hb hf; subst hf
  exact h _ (RunL.stop _ _ _ _ (RunE.block m body _ hb) (fun _ e => by cases e)) rfl

theorem nf_ite_l {m : Own} {a b : List Ev} {pos : String} {rest : List Ev} (h : NF m (.ite a b pos :: rest)) : NF m a := by
  intro o hb hf; subst hf
  exact h _ (RunL.stop _ _ _ _ (RunE.iteL m a b pos _ hb) (fun _ e => by cases e)) rfl

theorem nf_ite_r {m : Own} {a b : List Ev} {pos : String} {rest : List Ev} (h : NF m (.ite a b pos :: rest)) : NF m b := by
  intro o hb hf; subst hf
  exact h _ (RunL.stop _ _ _ _ (RunE.iteR m a b pos _ hb) (fun _ e => by cases e)) rfl

theorem Sc.push {sc s} (h : Sc sc s) : Sc sc { s with scopes := [] :: s.scopes } := by
  obtain ⟨a, b, _, d⟩ := h
  exact ⟨a, by simpa using b, by simp, fun y => by have := d y; simp only [List.flatten_cons, List.nil_append]; exact this⟩

theorem Rel.scopes {kd sc s m} (h : Rel kd sc s m) (ss : List (List Nat)) : Rel kd sc { s with scopes := ss } m :=
  { scope := h.scope, moved := h.moved, wnone := h.wnone, nodup := h.nodup, live := h.live, uniq := h.uniq, refs := h.refs,
    nolock := h.nolock, bounded := h.bounded, temp := h.temp, roots := h.roots, writes := h.writes, lists := h.lists, prm := h.prm }

theorem StPost.trans {vs kd ro sc sc1 sc2 s s1 s2 m evs1 evs2 k} (hS : Sc sc s)
    (h1 : StPost vs kd ro sc sc1 s m evs1 (evs2 ++ k) s1)
    (h2 : ∀ m1, Rel kd sc1 s1 m1 → NF m1 (evs2 ++ k) → Sc sc1 s1 → Wf vs kd sc1 → RO ro kd sc1 →
      StPost vs kd ro sc1 sc2 s1 m1 evs2 k s2) :
    StPost vs kd ro sc sc2 s m (evs1 ++ evs2) k s2 := by
  obtain ⟨m1, r1, rel1, nf1, sc1', w1, ro1, inc1, tl1, lk1⟩ := h1
  obtain ⟨m2, r2, rel2, nf2, sc2', w2, ro2, inc2, tl2, lk2⟩ := h2 m1 rel1 nf1 sc1' w1 ro1
  refine ⟨m2, runL_append r1 r2, rel2, nf2, sc2', w2, ro2, fun x t hx => inc2 x t (inc1 x t hx), by rw [tl2, tl1],
    fun y hy => ?_⟩
  have hy1 : (s1.slot y).isSome = true := by
    obtain ⟨t, ht⟩ := Option.isSome_iff_exists.mp ((hS.2.2.2 y).2.mp hy)
    exact (sc1'.2.2.2 y).2.mpr (by rw [inc1 y t ht]; rfl)
  rw [lk2 y hy1, lk1 y hy]

/-- `let c, ok = x.getClone(n)`: a new cell, as clone's -/
theorem sim_mgetc {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {c ok x : Nat} {n : Int}
    (hdc : (c, (⟨.sl, kindOf .sl⟩ : VInfo)) ∈ vs) (hdo : (ok, (⟨.int, kindOf .int⟩ : VInfo)) ∈ vs)
    (hx : sc.lookup x = some .m) (hne : c ≠ ok) (hfc : (sc.lookup c).isNone = true) (hfo : (sc.lookup ok).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.mgetc c ok x n) ++ k)) :
    StOut vs kd ro sc ((ok, .int) :: (c, .sl) :: sc) s m (stm vs (.mgetc c ok x n)) k (exec ro.fs fuel s (.mgetc c ok x n)) := by
  have hst : stm vs (.mgetc c ok x n) = ([.call "v" [.use ⟨x, kd x⟩ [] "", .arg false ⟨x, kd x⟩ [] "r" false ""] ""] ++
      [.let_ ⟨c, kd c⟩ ""]) ++ [.let_ ⟨ok, kd ok⟩ ""] := by simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  obtain ⟨m2, he, nf2, rel2, _, _, hrf, mo2, _⟩ := readCall h "v" x (kd x) _ hnf
  rw [hw.mo x hx] at hrf
  obtain ⟨ho, hf⟩ := use_o (m := m) (x := x) (pos := "") (by simp [leafStep0, hrf])
  obtain ⟨v, hs, hrd, _, hok⟩ := h.read_o hx ho hf
  cases v <;> simp [valOk] at hok
  obtain ⟨xs, hexec⟩ : ∃ xs, exec ro.fs fuel s (.mgetc c ok x n) =
      .ok (((s.alloc xs).2.bind c (.sl (s.alloc xs).1)).bind ok (.i 1)) := by
    simp only [exec, hrd]; exact ⟨_, rfl⟩
  rw [hexec]
  obtain ⟨rel3, hfr⟩ := rel2.alloc xs
  have hfo' : (((c, Ty.sl) :: sc).lookup ok).isNone = true := by
    have : (ok == c) = false := beq_false_of_ne (Ne.symm hne)
    simp [List.lookup_cons, this, hfo]
  exact StPost.trans hS
    (let_new hw hnd hdc hfc (by decide) (fun e => by cases e) (RunL.next _ _ _ _ _ he (RunL.nil _)) rel3 ⟨_, rfl, hfr⟩ (hS.keys rfl rfl) hro nf2 rfl
      (fun y => (mo2 y).2.2))
    (fun m1 r1 nf1 S1 w1 ro1 => let_new (evs := []) w1 hnd hdo hfo' (by decide) (fun e => by cases e) (RunL.nil _) r1 ⟨1, rfl⟩ S1 ro1 nf1 rfl (fun _ => rfl))

/-! ### Lists of borrows -/

/-- the machine with other holders' borrows: only the lists read them -/
theorem Rel.withHv {kd sc s m} (h : Rel kd sc s m) (hv : List (Int × Int × Honk.Verify.Path × Bool))
    (hl : ∀ x ps, s.slot x = some (some (.rl ps)) → ∀ q ∈ ps, PlOk s { m with hv := hv } x q) :
    Rel kd sc s { m with hv := hv } :=
  { scope := h.scope, moved := h.moved, wnone := h.wnone, nodup := h.nodup, live := h.live, uniq := h.uniq, refs := h.refs,
    nolock := h.nolock, bounded := h.bounded, temp := h.temp, roots := h.roots, writes := h.writes, prm := h.prm, lists := hl }

theorem huse_ok {m : Own} (hw : m.writes = []) {x : Honk.Verify.Sym} {rest : List Ev} (hnf : NF m (.huse x "" :: rest)) :
    leafStep m (.huse x "") = .normal m ∧ ∀ e ∈ m.hv, e.1 = x.id → e.2.2.2 = true := by
  have := nf_leaf (Leaf.huse _ _) hnf
  rw [leafStep_nw hw] at this ⊢; simp only [leafStep0] at this ⊢
  split at this
  · exact absurd rfl this
  · rename_i hn
    refine ⟨by rw [if_neg hn], fun e he hx => ?_⟩
    cases hv : e.2.2.2
    · exact absurd (List.any_eq_true.mpr ⟨e, he, by simp [hx, hv]⟩) hn
    · rfl

theorem cellAt_at (v : Val) (f : Bool) : cellAt v (plP f) = v.at f := by
  cases f <;> cases v <;> (try rename_i o; cases o) <;> simp [cellAt, plP, fldS, Val.at, Val.cellOf]

/-- a place with a cell under it reads -/
theorem plLen_ok {kd sc s m} (h : Rel kd sc s m) {q : Place} {c : Nat} (hn : lockOf m.locks q.1 = none)
    (hh : holdsAt s q.1 (plP q.2.1) c) (hi : q.2.2.isSome = true → q.2.2 = some c) : ∃ n, s.plLen q = some n := by
  have hl := h.live_of_holds hh hn
  obtain ⟨v, hs, hc⟩ := hh
  rw [cellAt_at] at hc
  obtain ⟨xs, hx⟩ := Option.isSome_iff_exists.mp hl
  have : s.plCell q = some c := by
    unfold St8.plCell
    cases e : q.2.2 with
    | none => simp [hs, hc]
    | some d => rw [e] at hi; exact hi rfl
  exact ⟨xs.length, by simp [St8.plLen, this, hx]⟩

/-- the list variable read cleanly holds its list, and none of its borrows
is lost: every place it points at reads -/
theorem list_read {vs kd sc s m} (hw : Wf vs kd sc) (h : Rel kd sc s m) {x : Nat} (hx : sc.lookup x = some .rl)
    (hrf : Honk.Verify.readFault m ⟨x, kd x⟩ [] = false) :
    ∃ ps, s.slot x = some (some (.rl ps)) ∧ s.read x = some (.rl ps) := by
  rw [hw.ro x hx] at hrf
  obtain ⟨ho, hf⟩ := use_o (m := m) (x := x) (pos := "") (by simp [leafStep0, hrf])
  obtain ⟨v, hs, hrd, _, hok⟩ := h.read_o hx ho hf
  cases v <;> simp [valOk] at hok
  exact ⟨_, hs, hrd⟩

theorem total_ok {kd sc s m} (h : Rel kd sc s m) {x : Nat} (hv : ∀ e ∈ m.hv, e.1 = x → e.2.2.2 = true) :
    ∀ ps, (∀ q ∈ ps, PlOk s m x q) → ∃ n, s.total ps = some n
  | [], _ => ⟨0, rfl⟩
  | q :: ps, hp => by
    obtain ⟨hn, c, hc, hi⟩ := (hp q List.mem_cons_self).2 hv
    obtain ⟨n, h1⟩ := plLen_ok h hn hc hi
    obtain ⟨r, h2⟩ := total_ok h hv ps (fun q hq => hp q (List.mem_cons_of_mem _ hq))
    exact ⟨n + r, by simp [St8.total, h1, h2]⟩

/-- an empty list (or a struct before its borrow) declared -/
theorem sim_new {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {x : Nat} {t : Ty} (hil : t.isL = true)
    (hdecl : (x, (⟨t, kindOf t⟩ : VInfo)) ∈ vs) (hls : ro.ls = true) (hfresh : (sc.lookup x).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m ([.let_ ⟨x, kd x⟩ "", .hnew ⟨x, kd x⟩ ""] ++ k)) :
    StPost vs kd ro sc ((x, t) :: sc) s m [.let_ ⟨x, kd x⟩ "", .hnew ⟨x, kd x⟩ ""] k (s.bind x (.rl [])) := by
  rw [show ([.let_ ⟨x, kd x⟩ "", .hnew ⟨x, kd x⟩ ""] : List Ev) = ([] ++ [.let_ ⟨x, kd x⟩ ""]) ++ [.hnew ⟨x, kd x⟩ ""] from rfl] at hnf ⊢
  refine StPost.trans hS (let_new hw hnd hdecl hfresh (fun e => by subst e; cases hil) (fun _ => hls) (RunL.nil _) h (by rcases isL_cases hil with rfl | rfl <;> rfl) hS hro
    (by simpa using hnf) rfl (fun _ => rfl)) (fun m1 rel1 nf1 S1 w1 ro1 => ?_)
  have hstep : leafStep m1 (.hnew ⟨x, kd x⟩ "") = .normal { m1 with hv := m1.hv.filter (·.1 != (x : Int)) } := by
    rw [leafStep_nw rel1.writes]; rfl
  refine post_same w1 S1 ro1 (RunL.next _ _ _ _ _ (hstep ▸ RunE.leaf _ _ (Leaf.hnew _ _)) (RunL.nil _))
    (rel1.withHv _ fun y ps hy q hq => ?_) (nf_leaf_next (Leaf.hnew _ _) nf1 hstep) rfl rfl (fun _ => rfl)
  by_cases e : y = x
  · subst e; rw [slot_bind_self] at hy; cases hy; cases hq
  · exact (rel1.lists y ps hy q hq).step (fun e' he hx => Or.inl (List.mem_filter.mpr ⟨he, by
      simp only [bne_iff_ne, ne_eq, hx]; exact_mod_cast e⟩)) id (fun c hc _ => ⟨c, hc, fun _ => rfl⟩)

/-- one emptied -/
theorem sim_empty {vs kd ro sc} (hw : Wf vs kd sc) {x : Nat} {t : Ty} (hil : t.isL = true) (hx : sc.lookup x = some t)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m ([.assign ⟨x, kd x⟩ [] "", .hnew ⟨x, kd x⟩ ""] ++ k)) :
    (s.slot x).isSome = true ∧ StPost vs kd ro sc sc s m [.assign ⟨x, kd x⟩ [] "", .hnew ⟨x, kd x⟩ ""] k (s.setSlot x (some (.rl []))) := by
  have hkr : kd x ≠ 'r' := by
    rcases isL_cases hil with rfl | rfl
    · rw [hw.ro x hx]; decide
    · rw [hw.rb x hx]; decide
  obtain ⟨m2, hst2, a, b, c, dt, dc, ⟨dw, dh, dg⟩, dead⟩ := assign_whole h.writes hkr (h.nolock x hkr)
  obtain ⟨ov, hs, hok⟩ := h.scope x _ hx
  have hov : ov = none ∨ ∃ ps, ov = some (.rl ps) := by
    cases ov with
    | none => exact Or.inl rfl
    | some v => have := hok v rfl; rcases isL_cases hil with rfl | rfl <;> cases v <;> simp [valOk] at this <;> exact Or.inr ⟨_, rfl⟩
  have rel2 := h.replace (m' := m2) (nv := some (.rl [])) hs a b (fun z => by rw [c])
    (by unfold TempOk; rw [dt, dc, c]; exact h.temp) dw (dh.exc _) (fun ps e q hq => by cases e; cases hq)
    (fun z f _ d ⟨v, hv, hd⟩ _ => by
      rw [hs] at hv; rcases hov with rfl | ⟨ps, rfl⟩ <;> cases hv; cases f <;> cases hd)
    (fun e => by cases e) (fun v q e hq => by cases e; exact hq.elim) (fun v e => by cases e; simp [Val.owned])
    (fun t' ht v e => by rw [hx] at ht; cases ht; cases e; rcases isL_cases hil with rfl | rfl <;> rfl) (fun c e => by cases e)
    (fun v c e hc => by cases e; simp [cellsOf] at hc)
    (fun z l hl hr ho _ _ => by rw [c] at hl; rw [dead z l hl hr] at ho; cases ho)
  have nf2 := nf_leaf_next (Leaf.assign _ _ _) hnf hst2
  have hstep : leafStep m2 (.hnew ⟨x, kd x⟩ "") = .normal { m2 with hv := m2.hv.filter (·.1 != (x : Int)) } := by
    rw [leafStep_nw rel2.writes]; rfl
  refine ⟨by rw [hs]; rfl, ?_⟩
  refine post_same hw hS hro (RunL.next _ _ _ _ _ (hst2 ▸ RunE.leaf _ _ (Leaf.assign _ _ _))
    (RunL.next _ _ _ _ _ (hstep ▸ RunE.leaf _ _ (Leaf.hnew _ _)) (RunL.nil _)))
    (rel2.withHv _ fun y ps hy q hq => ?_) (nf_leaf_next (Leaf.hnew _ _) nf2 hstep) (keys_setSlot _ _ _) rfl
    (fun y => by show lockOf m2.locks _ = _; rw [c])
  by_cases e : y = x
  · subst e; rw [slot_setSlot_self hs] at hy; cases hy; cases hq
  · exact (rel2.lists y ps hy q hq).step (fun e' he hx => Or.inl (List.mem_filter.mpr ⟨he, by
      simp only [bne_iff_ne, ne_eq, hx]; exact_mod_cast e⟩)) id (fun c hc _ => ⟨c, hc, fun _ => rfl⟩)

/-- `let mut x []&[]i64` -/
theorem sim_letR {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {x : Nat}
    (hdecl : (x, (⟨.rl, kindOf .rl⟩ : VInfo)) ∈ vs) (hls : ro.ls = true) (hfresh : (sc.lookup x).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.letR x) ++ k)) :
    StOut vs kd ro sc ((x, .rl) :: sc) s m (stm vs (.letR x)) k (exec ro.fs fuel s (.letR x)) := by
  have hst : stm vs (.letR x) = [.let_ ⟨x, kd x⟩ "", .hnew ⟨x, kd x⟩ ""] := by simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  simp only [exec]
  exact sim_new hw hnd rfl hdecl hls hfresh s m k h hS hro hnf

/-- `x = []&[]i64{}` -/
theorem sim_clr {vs kd ro sc} (hw : Wf vs kd sc) {x : Nat} (hx : sc.lookup x = some .rl)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.clr x) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.clr x)) k (exec ro.fs fuel s (.clr x)) := by
  have hst : stm vs (.clr x) = [.assign ⟨x, kd x⟩ [] "", .hnew ⟨x, kd x⟩ ""] := by simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  obtain ⟨hs, hp⟩ := sim_empty hw rfl hx s m k h hS hro hnf
  obtain ⟨o, ho⟩ := Option.isSome_iff_exists.mp hs
  simp only [exec, ho]
  exact hp

/-- a slice variable, or a W's field, that can be read holds a cell, at a
place no lock is on -/
theorem place_there {vs kd sc s m} (hw : Wf vs kd sc) (h : Rel kd sc s m) {y : Nat} {fld : Bool}
    (hy : sc.lookup y = some (if fld then .w else .sl)) (hr : Honk.Verify.readFault m ⟨y, kd y⟩ (plP fld) = false) :
    lockOf m.locks y = none ∧ ∃ c, holdsAt s y (plP fld) c := by
  cases fld with
  | true =>
    refine ⟨h.nolock y (by rw [hw.wo y hy]; decide), ?_⟩
    rw [hw.wo y hy] at hr
    obtain ⟨c, hc, _⟩ := h.read_fld hy hr
    exact ⟨c, _, hc, rfl⟩
  | false =>
    refine ⟨h.prm y hy, ?_⟩
    obtain ⟨_, c, _, hrd', hcv, _⟩ := h.read_slice hw hy rfl hr
    exact ⟨c, _, read_slot hrd', by rw [cellAt_at]; exact hcv⟩

/-- the hold of a borrow just put in x -/
theorem sim_hold {vs kd ro sc} (hw : Wf vs kd sc) {x y : Nat} {fld : Bool} {t : Ty} (hil : t.isL = true) (hx : sc.lookup x = some t)
    (hy : sc.lookup y = some (if fld then .w else .sl)) (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hS : Sc sc s)
    (hro : RO ro kd sc) {ps : List Place} (hs : s.slot x = some (some (.rl ps)))
    (hnf : NF m ([.hold ⟨x, kd x⟩ ⟨y, kd y⟩ (plP fld) ""] ++ k)) :
    StPost vs kd ro sc sc s m [.hold ⟨x, kd x⟩ ⟨y, kd y⟩ (plP fld) ""] k (s.setSlot x (some (.rl (ps ++ [(y, fld, none)])))) := by
  have hhold := nf_leaf (Leaf.hold _ _ _ _) hnf
  rw [leafStep_nw h.writes] at hhold; simp only [leafStep0] at hhold
  split at hhold
  · exact absurd rfl hhold
  rename_i hrfy
  simp only [Bool.not_eq_true] at hrfy
  obtain ⟨hny, c, hc⟩ := place_there hw h hy hrfy
  have hxy : y ≠ x := fun e => by subst e; rw [hx] at hy; cases fld <;> cases hy <;> cases hil
  let e0 : Int × Int × Honk.Verify.Path × Bool := ((x : Int), (y : Int), plP fld, true)
  have hstep : leafStep m (.hold ⟨x, kd x⟩ ⟨y, kd y⟩ (plP fld) "") = .normal { m with hv := e0 :: m.hv } := by
    rw [leafStep_nw h.writes]; simp only [leafStep0]
    rw [hrfy, resolve_nolock (plP fld) hny]; rfl
  have rel3 : Rel kd sc s { m with hv := e0 :: m.hv } := h.withHv _ fun z qs hz q hq =>
    (h.lists z qs hz q hq).step (fun e he _ => Or.inl (List.mem_cons_of_mem _ he)) id (fun c hc _ => ⟨c, hc, fun _ => rfl⟩)
  have sne : ∀ z, z ≠ x → (s.setSlot x (some (.rl (ps ++ [(y, fld, none)])))).slot z = s.slot z := fun z hz => slot_setSlot_ne s _ hz
  have rel4 := rel3.replace (m' := { m with hv := e0 :: m.hv }) (nv := some (.rl (ps ++ [(y, fld, none)]))) hs (fun _ _ h => h)
    (fun _ _ => rfl) (fun _ => rfl) rel3.temp rfl ((HvMono.of_eq rfl).exc _)
    (fun qs e q hq => by
      cases e
      rcases List.mem_append.mp hq with hq | hq
      · refine (rel3.lists x ps hs q hq).step (fun e he _ => Or.inl he) id (fun c ⟨v, hv, hd⟩ _ => ⟨c, ⟨v, ?_, hd⟩, fun _ => rfl⟩)
        by_cases e : q.1 = x
        · rw [e, hs] at hv; cases hv; cases hf : q.2.1 <;> rw [hf] at hd <;> cases hd
        · rw [sne _ e]; exact hv
      · simp only [List.mem_singleton] at hq; subst hq
        obtain ⟨v, hv, hd⟩ := hc
        exact ⟨Or.inr (by simp [plQ, plI, e0]), fun _ => ⟨hny, c, ⟨v, by rw [sne _ hxy]; exact hv, hd⟩, fun e => by cases e⟩⟩)
    (fun z f _ d ⟨v, hv, hd⟩ _ => by rw [hs] at hv; cases hv; cases f <;> cases hd)
    (fun e => by cases e) (fun v q e hq => by cases e; exact hq.elim) (fun v e => by cases e; simp [Val.owned])
    (fun t' ht v e => by rw [hx] at ht; cases ht; cases e; rcases isL_cases hil with rfl | rfl <;> rfl) (fun c e => by cases e)
    (fun v c e hc => by cases e; simp [cellsOf] at hc)
    (fun z l _ _ _ d ⟨v, hv, hd⟩ => by rw [hs] at hv; cases hv; simp [cellAt] at hd)
  exact post_same hw hS hro (RunL.next _ _ _ _ _ (hstep ▸ RunE.leaf _ _ (Leaf.hold _ _ _ _)) (RunL.nil _))
    rel4 (nf_leaf_next (Leaf.hold _ _ _ _) hnf hstep) (keys_setSlot _ _ _) rfl (fun _ => rfl)

/-- reads lent to a call: only borrows of the call are added -/
theorem args_run {m : Own} (hw : m.writes = []) (ht : TempOk m) (g : Nat → Honk.Verify.Sym) : ∀ (l : List Place) {rest : List Ev},
    NF m (l.map (fun q => .arg false (g q.1) (plQ q) "0" false "") ++ rest) →
    ∃ m', RunL m (l.map fun q => .arg false (g q.1) (plQ q) "0" false "") (.normal m') ∧ MStep m m' ∧ NF m' rest
  | [], _, h => ⟨m, RunL.nil _, MStep.refl m ht, h⟩
  | q :: l, rest, h => by
    simp only [List.map_cons, List.cons_append] at h
    have hl := nf_leaf (Leaf.arg _ _ _ _ _ _) h
    rw [leafStep_nw hw] at hl; simp only [leafStep0] at hl
    split at hl
    · exact absurd rfl hl
    · rename_i hn
      have hs : leafStep m (.arg false (g q.1) (plQ q) "0" false "") = .normal (Honk.Verify.tempM m
          (Honk.Verify.resolve m.locks (g q.1).id (plQ q)).1 (Honk.Verify.resolve m.locks (g q.1).id (plQ q)).2.1 false) := by
        rw [leafStep_nw hw]; simp only [leafStep0]; rw [if_neg hn]; rfl
      have ms := MStep.tempM ht (Honk.Verify.resolve m.locks (g q.1).id (plQ q)).1
        (Honk.Verify.resolve m.locks (g q.1).id (plQ q)).2.1 false
      obtain ⟨m', r, ms', nf'⟩ := args_run (ms.writes.trans hw) ms.temp g l (nf_leaf_next (Leaf.arg _ _ _ _ _ _) h hs)
      exact ⟨m', RunL.next _ _ _ _ _ (hs ▸ RunE.leaf _ _ (Leaf.arg _ _ _ _ _ _)) r, ms.trans ms', nf'⟩

/-- `let n = total(x)` -/
theorem sim_tot {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {n x : Nat} {cs : List Place}
    (hdecl : (n, (⟨.int, kindOf .int⟩ : VInfo)) ∈ vs) (hx : sc.lookup x = some .rl) (hfresh : (sc.lookup n).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.tot n x cs) ++ k)) :
    StOut vs kd ro sc ((n, .int) :: sc) s m (stm vs (.tot n x cs)) k (exec ro.fs fuel s (.tot n x cs)) := by
  generalize hargs : (cs ++ [(x, false, none)]).map (fun q : Place => Ev.arg false (symOf vs q.1) (plQ q) "0" false "") = args
  have hst : stm vs (.tot n x cs) = [.call "total" (.huse ⟨x, kd x⟩ "" :: .use ⟨x, kd x⟩ [] "" :: .huse ⟨x, kd x⟩ "" :: args) ""] ++
      [.let_ ⟨n, kd n⟩ ""] := by rw [← hargs]; simp [stm, hw.sym, plQ, plI, plP]
  rw [hst] at hnf ⊢
  have nfb := nf_call_body hnf
  have hpw : m.push.writes = [] := h.writes
  obtain ⟨h1, hv⟩ := huse_ok hpw nfb
  have nf1 := nf_leaf_next (Leaf.huse _ _) nfb h1
  obtain ⟨hrf, h2⟩ := use_ok hpw nf1
  have nf2 := nf_leaf_next (Leaf.use _ _ _) nf1 h2
  have nf3 := nf_leaf_next (Leaf.huse _ _) nf2 h1
  obtain ⟨m1, r, ms, _⟩ := args_run (rest := []) hpw (MStep.push h.temp).temp (symOf vs) (cs ++ [(x, false, none)])
    (by rw [hargs, List.append_nil]; exact nf3)
  rw [hargs] at r
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf (RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.huse _ _))
    (RunL.next _ _ _ _ _ (h2 ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.huse _ _)) r)))
  have msa := ((MStep.push h.temp).trans ms).trans (MStep.callEnd ms.temp hce)
  obtain ⟨ps, hs, hrd⟩ := list_read hw h hx hrf
  obtain ⟨t, ht⟩ := total_ok h hv ps (h.lists x ps hs)
  simp only [exec, hrd, ht]
  exact let_new hw hnd hdecl hfresh (by decide) (fun e => by cases e) (RunL.next _ _ _ _ _ he (RunL.nil _)) (h.mstep msa)
    ⟨t, rfl⟩ hS hro hnf2 rfl (fun y => msa.locks y)

/-- `append(mut x, y)`: x points at y (at y.s) from now on -/
theorem sim_push {vs kd ro sc} (hw : Wf vs kd sc) {x y : Nat} {fld : Bool} (hx : sc.lookup x = some .rl)
    (hy : sc.lookup y = some (if fld then .w else .sl))
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.push x y fld) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.push x y fld)) k (exec ro.fs fuel s (.push x y fld)) := by
  have hst : stm vs (.push x y fld) = [.call "b:append" [.huse ⟨x, kd x⟩ "", .use ⟨x, kd x⟩ [] "", .huse ⟨x, kd x⟩ "",
      .arg true ⟨x, kd x⟩ [] "0" false "", .use ⟨y, kd y⟩ (plP fld) ""] "", .hold ⟨x, kd x⟩ ⟨y, kd y⟩ (plP fld) ""] := by
    simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  have nfb := nf_call_body hnf
  have hpw : m.push.writes = [] := h.writes
  obtain ⟨h1, _⟩ := huse_ok hpw nfb
  have nf1 := nf_leaf_next (Leaf.huse _ _) nfb h1
  obtain ⟨hrf, h2⟩ := use_ok hpw nf1
  have nf2 := nf_leaf_next (Leaf.use _ _ _) nf1 h2
  have nf3 := nf_leaf_next (Leaf.huse _ _) nf2 h1
  have ha : leafStep m.push (.arg true ⟨x, kd x⟩ [] "0" false "") = .normal (mArgw m x) := by
    rw [leafStep_nw hpw]
    simp [leafStep0, Own.push, Own.frame, Honk.Verify.aliasFault, mArgw]
  have nf4 := nf_leaf_next (Leaf.arg _ _ _ _ _ _) nf3 ha
  obtain ⟨relA, _, moA, _⟩ := mArgw_facts h x
  obtain ⟨_, h5⟩ := use_ok relA.writes nf4
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf (RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.huse _ _))
    (RunL.next _ _ _ _ _ (h2 ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.huse _ _))
      (RunL.next _ _ _ _ _ (ha ▸ RunE.leaf _ _ (Leaf.arg _ _ _ _ _ _))
        (RunL.next _ _ _ _ _ (h5 ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (RunL.nil _))))))
  have ms := MStep.callEnd relA.temp hce
  have rel2 := relA.mstep ms
  obtain ⟨ps, hs, hrd⟩ := list_read hw h hx hrf
  have hhold := nf_leaf (Leaf.hold _ _ _ _) hnf2
  rw [leafStep_nw rel2.writes] at hhold; simp only [leafStep0] at hhold
  have hrfy : Honk.Verify.readFault m2 ⟨y, kd y⟩ (plP fld) = false := by
    cases e : Honk.Verify.readFault m2 ⟨y, kd y⟩ (plP fld)
    · rfl
    · rw [e] at hhold; exact absurd rfl hhold
  obtain ⟨hny, c, hc⟩ := place_there hw rel2 hy hrfy
  obtain ⟨len, hlen⟩ := plLen_ok (q := (y, fld, none)) rel2 hny hc (fun e => by cases e)
  simp only [exec, hrd, hlen]
  exact StPost.trans (evs1 := [.call "b:append" _ ""]) (evs2 := [.hold ⟨x, kd x⟩ ⟨y, kd y⟩ (plP fld) ""]) hS
    (post_same hw hS hro (RunL.next _ _ _ _ _ he (RunL.nil _)) rel2 hnf2 rfl rfl (fun z => (ms.locks z).trans (moA z).2.2))
    (fun m' rel' nf' S' w' ro' => sim_hold w' rfl hx hy s m' k rel' S' ro' hs nf')

/-- `let mut x = R{ it: y }`, or `x = R{ it: y }` -/
theorem sim_putR {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {nw : Bool} {x y : Nat} {fld : Bool}
    (hls : ro.ls = true) (hy : sc.lookup y = some (if fld then .w else .sl))
    (hx : if nw then (x, (⟨.rb, kindOf .rb⟩ : VInfo)) ∈ vs ∧ (sc.lookup x).isNone = true else sc.lookup x = some .rb)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.putR nw x y fld) ++ k)) :
    StOut vs kd ro sc (scAfter sc (.putR nw x y fld)) s m (stm vs (.putR nw x y fld)) k (exec ro.fs fuel s (.putR nw x y fld)) := by
  have hst : stm vs (.putR nw x y fld) = [.use ⟨y, kd y⟩ (plP fld) ""] ++
      ([if nw then .let_ ⟨x, kd x⟩ "" else .assign ⟨x, kd x⟩ [] "", .hnew ⟨x, kd x⟩ ""] ++ [.hold ⟨x, kd x⟩ ⟨y, kd y⟩ (plP fld) ""]) := by
    simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  obtain ⟨hr, h1⟩ := use_ok h.writes hnf
  have nf1 := nf_leaf_next (Leaf.use _ _ _) hnf h1
  obtain ⟨hny, c, hc⟩ := place_there hw h hy hr
  obtain ⟨len, hlen⟩ := plLen_ok (q := (y, fld, none)) h hny hc (fun e => by cases e)
  have p1 : StPost vs kd ro sc sc s m [.use ⟨y, kd y⟩ (plP fld) ""] _ s :=
    post_same hw hS hro (RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (RunL.nil _)) h nf1 rfl rfl (fun _ => rfl)
  cases nw with
  | true =>
    simp only [if_true] at hx
    simp only [exec, hlen, if_true, scAfter] at p1 ⊢
    refine StPost.trans hS p1 fun m1 rel1 nf1 S1 w1 ro1 => ?_
    rw [List.append_assoc] at nf1
    refine StPost.trans S1 (sim_new w1 hnd rfl hx.1 hls hx.2 s m1 _ rel1 S1 ro1 nf1) fun m2 rel2 nf2 S2 w2 ro2 => ?_
    have hyx : (y == x) = false := by
      simp only [beq_eq_false_iff_ne, ne_eq]; intro e; subst e; rw [hy] at hx; cases hx.2
    exact sim_hold w2 (t := .rb) rfl (by simp) (by simp only [List.lookup_cons, hyx]; exact hy) _ m2 k rel2 S2 ro2 (ps := []) (slot_bind_self _ _ _) nf2
  | false =>
    simp only [Bool.false_eq_true, if_false] at hx
    simp only [exec, hlen, Bool.false_eq_true, if_false, scAfter] at p1 ⊢
    obtain ⟨ov, hs, _⟩ := h.scope x _ hx
    simp only [hs]
    refine StPost.trans hS p1 fun m1 rel1 nf1 S1 w1 ro1 => ?_
    rw [List.append_assoc] at nf1
    refine StPost.trans S1 (sim_empty w1 rfl hx s m1 _ rel1 S1 ro1 nf1).2 fun m2 rel2 nf2 S2 w2 ro2 => ?_
    exact sim_hold w2 (t := .rb) rfl hx hy _ m2 k rel2 S2 ro2 (ps := []) (slot_setSlot_self hs _) nf2

/-- `let n = size(x)` -/
theorem sim_sizeR {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {n x : Nat}
    (hdecl : (n, (⟨.int, kindOf .int⟩ : VInfo)) ∈ vs) (hx : sc.lookup x = some .rb) (hfresh : (sc.lookup n).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.sizeR n x) ++ k)) :
    StOut vs kd ro sc ((n, .int) :: sc) s m (stm vs (.sizeR n x)) k (exec ro.fs fuel s (.sizeR n x)) := by
  have hst : stm vs (.sizeR n x) = [.call "size" [.huse ⟨x, kd x⟩ "", .use ⟨x, kd x⟩ [] ""] ""] ++ [.let_ ⟨n, kd n⟩ ""] := by
    simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  have nfb := nf_call_body hnf
  have hpw : m.push.writes = [] := h.writes
  obtain ⟨h1, hv⟩ := huse_ok hpw nfb
  have nf1 := nf_leaf_next (Leaf.huse _ _) nfb h1
  obtain ⟨_, h2⟩ := use_ok hpw nf1
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf (RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.huse _ _))
    (RunL.next _ _ _ _ _ (h2 ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (RunL.nil _)))
  have ms := MStep.push h.temp
  have msa := ms.trans (MStep.callEnd ms.temp hce)
  -- a struct holding a borrow is a copy: never moved
  obtain ⟨ov, hs, hok⟩ := h.scope x _ hx
  obtain ⟨ps, rfl⟩ : ∃ ps, ov = some (.rl ps) := by
    cases ov with
    | none => have := (h.moved x hs).1; rw [hw.rb x hx] at this; cases this
    | some v => have := hok v rfl; cases v <;> simp [valOk] at this; exact ⟨_, rfl⟩
  obtain ⟨t, ht⟩ := total_ok h hv ps (h.lists x ps hs)
  have hrd : s.read x = some (.rl ps) := by simp [St8.read, hs]
  simp only [exec, hrd, ht]
  exact let_new hw hnd hdecl hfresh (by decide) (fun e => by cases e) (RunL.next _ _ _ _ _ he (RunL.nil _)) (h.mstep msa)
    ⟨t, rfl⟩ hS hro hnf2 rfl (fun y => msa.locks y)

/-- what went into the lists lent is no part of the relation -/
theorem Rel.withSto {kd sc s m} (h : Rel kd sc s m) (l : List (Nat × Nat)) : Rel kd sc { s with sto := l } m :=
  { scope := h.scope, moved := h.moved, wnone := h.wnone, nodup := h.nodup, live := h.live, uniq := h.uniq, refs := h.refs,
    nolock := h.nolock, bounded := h.bounded, temp := h.temp, roots := h.roots, writes := h.writes, prm := h.prm, lists := h.lists }

/-- a hold's step adds its line -/
theorem Rel.addHv {kd sc s m} (h : Rel kd sc s m) (e : Int × Int × Honk.Verify.Path × Bool) : Rel kd sc s { m with hv := e :: m.hv } :=
  h.withHv _ fun z qs hz q hq => (h.lists z qs hz q hq).step (fun _ he _ => Or.inl (List.mem_cons_of_mem _ he)) id
    (fun c hc _ => ⟨c, hc, fun _ => rfl⟩)

/-- `append(mut i, y)`, i the caller's list -/
theorem sim_pushP {vs kd ro sc} (hw : Wf vs kd sc) {i y : Nat} {ps : List Int}
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.pushP i y ps) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.pushP i y ps)) k (exec ro.fs fuel s (.pushP i y ps)) := by
  have hst : stm vs (.pushP i y ps) = [.call "b:append" [.huse ⟨i, kd i⟩ "", .use ⟨i, kd i⟩ [] "", .huse ⟨i, kd i⟩ "",
      .arg true ⟨i, kd i⟩ [] "0" false "", .use ⟨y, kd y⟩ [] ""] "", .holdp ⟨i, kd i⟩ ⟨y, kd y⟩ [] ps ""] := by
    simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  have nfb := nf_call_body hnf
  have hpw : m.push.writes = [] := h.writes
  obtain ⟨h1, _⟩ := huse_ok hpw nfb
  have nf1 := nf_leaf_next (Leaf.huse _ _) nfb h1
  obtain ⟨_, h2⟩ := use_ok hpw nf1
  have nf2 := nf_leaf_next (Leaf.use _ _ _) nf1 h2
  have nf3 := nf_leaf_next (Leaf.huse _ _) nf2 h1
  have ha : leafStep m.push (.arg true ⟨i, kd i⟩ [] "0" false "") = .normal (mArgw m i) := by
    rw [leafStep_nw hpw]
    simp [leafStep0, Own.push, Own.frame, Honk.Verify.aliasFault, mArgw]
  have nf4 := nf_leaf_next (Leaf.arg _ _ _ _ _ _) nf3 ha
  obtain ⟨relA, _, moA, _⟩ := mArgw_facts h i
  obtain ⟨_, h5⟩ := use_ok relA.writes nf4
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf (RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.huse _ _))
    (RunL.next _ _ _ _ _ (h2 ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.huse _ _))
      (RunL.next _ _ _ _ _ (ha ▸ RunE.leaf _ _ (Leaf.arg _ _ _ _ _ _))
        (RunL.next _ _ _ _ _ (h5 ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (RunL.nil _))))))
  have ms := MStep.callEnd relA.temp hce
  have rel2 := relA.mstep ms
  have hhold := nf_leaf (Leaf.holdp _ _ _ _ _) hnf2
  simp only [exec]
  split
  · rw [leafStep_nw rel2.writes] at hhold; simp only [leafStep0] at hhold
    split at hhold
    · exact absurd rfl hhold
    rename_i hc
    have hstep : leafStep m2 (.holdp ⟨i, kd i⟩ ⟨y, kd y⟩ [] ps "") =
        .normal { m2 with hv := ((i : Int), (Honk.Verify.resolve m2.locks y []).1, (Honk.Verify.resolve m2.locks y []).2.1, true) :: m2.hv } := by
      rw [leafStep_nw rel2.writes]; simp only [leafStep0]; rw [if_neg hc]
    exact post_same hw hS hro (RunL.next _ _ _ _ _ he (RunL.next _ _ _ _ _ (hstep ▸ RunE.leaf _ _ (Leaf.holdp _ _ _ _ _)) (RunL.nil _)))
      ((rel2.addHv _).withSto _) (nf_leaf_next (Leaf.holdp _ _ _ _ _) hnf2 hstep) rfl rfl (fun z => (ms.locks z).trans (moA z).2.2)
  · trivial

/-- `let n = total(i)`, i the caller's list -/
theorem sim_totP {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {n i : Nat}
    (hdecl : (n, (⟨.int, kindOf .int⟩ : VInfo)) ∈ vs) (hfresh : (sc.lookup n).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.totP n i) ++ k)) :
    StOut vs kd ro sc ((n, .int) :: sc) s m (stm vs (.totP n i)) k (exec ro.fs fuel s (.totP n i)) := by
  have hst : stm vs (.totP n i) = [.call "total" [.huse ⟨i, kd i⟩ "", .use ⟨i, kd i⟩ [] "", .huse ⟨i, kd i⟩ "",
      .arg false ⟨i, kd i⟩ [] "0" false ""] ""] ++ [.let_ ⟨n, kd n⟩ ""] := by simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  have nfb := nf_call_body hnf
  have hpw : m.push.writes = [] := h.writes
  obtain ⟨h1, _⟩ := huse_ok hpw nfb
  have nf1 := nf_leaf_next (Leaf.huse _ _) nfb h1
  obtain ⟨_, h2⟩ := use_ok hpw nf1
  have ha : leafStep m.push (.arg false ⟨i, kd i⟩ [] "0" false "") =
      .normal (Honk.Verify.tempM m.push (Honk.Verify.resolve m.locks i []).1 (Honk.Verify.resolve m.locks i []).2.1 false) := by
    rw [leafStep_nw hpw]
    simp [leafStep0, Own.push, Own.frame, Honk.Verify.aliasFault]
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf (RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.huse _ _))
    (RunL.next _ _ _ _ _ (h2 ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.huse _ _))
      (RunL.next _ _ _ _ _ (ha ▸ RunE.leaf _ _ (Leaf.arg _ _ _ _ _ _)) (RunL.nil _)))))
  have ms := (MStep.push h.temp).trans (MStep.tempM (MStep.push h.temp).temp (Honk.Verify.resolve m.locks i []).1
    (Honk.Verify.resolve m.locks i []).2.1 false)
  have msa := ms.trans (MStep.callEnd ms.temp hce)
  simp only [exec]
  split
  · rename_i t _
    exact let_new hw hnd hdecl hfresh (by decide) (fun e => by cases e) (RunL.next _ _ _ _ _ he (RunL.nil _)) (h.mstep msa)
      ⟨t, rfl⟩ hS hro hnf2 rfl (fun y => msa.locks y)
  · trivial

/-- a block whose events end normally: the machine with the block's
borrows, temporaries and frames back -/
theorem withSh_twice (a : Own) (x y : Honk.Verify.Sh) : (a.withSh x).withSh y = a.withSh y := rfl

/-- the claim for statement lists at a fuel -/
def ExecsClaim (vs : List (Nat × VInfo)) (kd : Nat → Char) (ro : Cx) (fuel : Nat) : Prop :=
  ∀ (body : List St) sc s m k, Wf vs kd sc → Rel kd sc s m → Sc sc s → RO ro kd sc →
    (∀ p ∈ declsOf body, p ∈ vs) → wfSts ro sc body = true → NF m (sts vs body ++ k) →
    StOut vs kd ro sc (scAfterL sc body) s m (sts vs body) k (execs ro.fs fuel s body)

theorem scoped_twice (ls : Honk.Verify.Sh) (o : Honk.Verify.Out) : (o.scoped ls).scoped ls = o.scoped ls := by
  cases o <;> rfl

theorem runL_one {m : Own} {e : Ev} {o : Honk.Verify.Out} (h : RunE m e o) : RunL m [e] o := by
  cases o with
  | normal m1 => exact RunL.next _ _ _ _ _ h (RunL.nil _)
  | _ => exact RunL.stop _ _ _ _ h (fun _ e => by cases e)

theorem endScope_empty (s : St8) : ({ s with scopes := [] :: s.scopes } : St8).endScope = some s := by
  simp only [St8.endScope, List.foldl_nil, Option.map_some]
  congr 1
  have : s.env.filter (fun p => !(([] : List Nat).contains p.1)) = s.env := List.filter_eq_self.mpr (by simp)
  rw [this]

/-- the lists' borrows of what a block declared (sc' over sc) are lost, but
for local borrows, which no list points at -/
def Gone (sc sc' : List (Nat × Ty)) (s2 : St8) (m2 : Own) : Prop :=
  ∀ (x : Nat) ps, s2.slot x = some (some (.rl ps)) → ∀ y, sc.lookup y = none → (sc'.lookup y).isSome = true →
    lockOf m2.locks y = none → ∀ e ∈ m2.hv, e.1 = x → e.2.1 = (y : Int) → e.2.2.2 = false

/-- a list's variable has the type -/
theorem rl_ty {kd sc s m} (h : Rel kd sc s m) (hS : Sc sc s) {x : Nat} {ps} (hx : s.slot x = some (some (.rl ps))) :
    ∃ t, sc.lookup x = some t ∧ t.isL = true := by
  obtain ⟨t, ht⟩ := Option.isSome_iff_exists.mp ((hS.2.2.2 x).2.mp (by rw [hx]; rfl))
  obtain ⟨ov, ho, hok⟩ := h.scope x t ht
  rw [hx] at ho; cases ho
  have := hok _ rfl
  exact ⟨t, ht, by cases t <;> simp [valOk] at this <;> rfl⟩

theorem Gone.none {kd sc sc' s2 m2} (h : Rel kd sc' s2 m2) (hS : Sc sc' s2) (hn : ∀ x t, sc'.lookup x = some t → t.isL = false) :
    Gone sc sc' s2 m2 := fun x _ hx => by
  obtain ⟨t, ht, hl⟩ := rl_ty h hS hx; rw [hn x t ht] at hl; cases hl

/-- the events of a block's end: only lists' borrows are lost, all of
what it names -/
theorem dies_run (g : Nat → Honk.Verify.Sym) (hg : ∀ y, (g y).id = y) : ∀ (l : List (Nat × Ty)) {m : Own}, m.writes = [] → TempOk m →
    ∃ m', RunL m (l.map fun p => .dies (g p.1) "") (.normal m') ∧ MStep m m' ∧ m'.locks = m.locks ∧
      ∀ e' ∈ m'.hv, (∃ e ∈ m.hv, e'.1 = e.1 ∧ e'.2.1 = e.2.1 ∧ (e.2.2.2 = false → e'.2.2.2 = false)) ∧
        ((∃ p ∈ l, e'.2.1 = (p.1 : Int)) → e'.2.2.2 = false)
  | [], m, _, ht => ⟨m, RunL.nil _, MStep.refl m ht, rfl, fun e he => ⟨⟨e, he, rfl, rfl, id⟩, fun ⟨_, h, _⟩ => by cases h⟩⟩
  | p :: l, m, hw, ht => by
    have hs : leafStep m (.dies (g p.1) "") = .normal (Honk.Verify.hdie p.1 m) := by
      rw [leafStep_nw hw]; simp [leafStep0, hg]
    have h1 : MStep m (Honk.Verify.hdie p.1 m) :=
      ⟨fun _ h => h, fun _ => rfl, fun _ => rfl, ht, rfl, HvMono.map (fun e => e.2.1 == (p.1 : Int)) rfl⟩
    obtain ⟨m', r, ms, hl, hd⟩ := dies_run g hg l (m := Honk.Verify.hdie p.1 m) hw ht
    refine ⟨m', RunL.next _ _ _ _ _ (hs ▸ RunE.leaf _ _ (Leaf.dies _ _)) r, h1.trans ms, hl, fun e' he' => ?_⟩
    obtain ⟨⟨e1, he1, a, b, c⟩, d⟩ := hd e' he'
    obtain ⟨e, he, hee⟩ := List.mem_map.mp he1
    by_cases hp : e.2.1 = (p.1 : Int)
    · have : e1 = Honk.Verify.hvLose e := by rw [← hee]; simp [hp]
      subst this
      exact ⟨⟨e, he, a, b, fun _ => c rfl⟩, fun _ => c rfl⟩
    · have : e1 = e := by rw [← hee]; simp [hp]
      subst this
      refine ⟨⟨e1, he, a, b, c⟩, fun ⟨q, hq, hqe⟩ => d ?_⟩
      rcases List.mem_cons.mp hq with rfl | hq
      · exact absurd (b.symm.trans hqe) hp
      · exact ⟨q, hq, hqe⟩

theorem scAfterL_app : ∀ (body : List St) (sc : List (Nat × Ty)), scAfterL sc body = scAfterL [] body ++ sc
  | [], sc => rfl
  | st :: rest, sc => by
    have h : ∀ sc, scAfter sc st = scAfter [] st ++ sc := fun sc => by
      cases st with
      | putR nw _ _ _ => cases nw <;> rfl
      | _ => rfl
    simp only [scAfterL]
    rw [scAfterL_app rest (scAfter sc st), scAfterL_app rest (scAfter [] st), h sc, List.append_assoc]

theorem lookup_app {l : List (Nat × Ty)} {sc : List (Nat × Ty)} {y : Nat} (h : ((l ++ sc).lookup y).isSome = true)
    (hn : sc.lookup y = none) : ∃ p ∈ l, p.1 = y := by
  induction l with
  | nil => simp [hn] at h
  | cons p l ih =>
    by_cases e : y = p.1
    · exact ⟨p, List.mem_cons_self, e.symm⟩
    · have : (y == p.1) = false := by simpa using e
      rw [List.cons_append, List.lookup_cons, this] at h
      obtain ⟨q, hq, h2⟩ := ih h
      exact ⟨q, List.mem_cons_of_mem _ hq, h2⟩

/-- a block's outcome: as its statements', what it declared lost by the
lists -/
def BPost (kd : Nat → Char) (sc : List (Nat × Ty)) (s : St8) (m : Own) (evs : List Ev)
    (j : Own → Honk.Verify.Out) (s' : St8) : Prop :=
  ∃ (sc' : List (Nat × Ty)) (m' : Own), RunL m evs (j m') ∧ Rel kd sc' s' m' ∧ Sc sc' s' ∧
    (∀ x t, sc.lookup x = some t → sc'.lookup x = some t) ∧ s'.scopes.tail = s.scopes.tail ∧
    (∀ y : Nat, (s.slot y).isSome = true → lockOf m'.locks y = lockOf m.locks y) ∧ Gone sc sc' s' m'

theorem BPost.of_jump {kd sc s m evs s'} {j : Own → Honk.Verify.Out} (hj : ∀ a b, j a ≠ .normal b) (ds : List Ev)
    (h : JPost kd sc s m evs j s') : BPost kd sc s m (evs ++ ds) j s' := by
  obtain ⟨sc', m', r, rel, hS, a, b, c, d⟩ := h
  exact ⟨sc', m', runL_append_stop r (hj m'), rel, hS, a, b, c, Gone.none rel hS d⟩

theorem BPost.of_ok {vs kd ro sc s m s'} {body : List St}
    (h : StPost vs kd ro sc (scAfterL sc body) s m (sts vs body) (dsEv vs body) s') :
    BPost kd sc s m (sts vs body ++ dsEv vs body) Honk.Verify.Out.normal s' := by
  obtain ⟨m1, r, rel, _, hS, hw, _, a, b, c⟩ := h
  by_cases hl : hasL vs = true
  · obtain ⟨m2, r2, ms, hlk, hd⟩ := dies_run (symOf vs) (fun _ => rfl) (scAfterL [] body).reverse rel.writes rel.temp
    refine ⟨_, m2, runL_append r (by simp only [dsEv, hl, if_true]; exact r2), rel.mstep ms, hS, a, b,
      fun y hy => by rw [hlk]; exact c y hy, fun x ps _ y hn hy _ e he _ h2 => (hd e he).2 ?_⟩
    rw [scAfterL_app] at hy
    obtain ⟨p, hp, e1⟩ := lookup_app hy hn
    exact ⟨p, List.mem_reverse.mpr hp, by rw [h2, e1]⟩
  · refine ⟨_, m1, by simp only [dsEv, hl]; simpa using r, rel, hS, a, b, c, Gone.none rel hS fun x t hx => Bool.eq_false_iff.mpr fun hil => hl ?_⟩
    have ht := hw.ty x _ hx
    unfold tyOf at ht
    cases hf : vs.find? (·.1 == x) with
    | none => rw [hf] at ht; subst ht; cases hil
    | some p =>
      rw [hf] at ht
      exact List.any_eq_true.mpr ⟨p, List.mem_of_find?_eq_some hf, by simp [show p.2.ty = t by simpa using ht, hil]⟩

def BOut (kd : Nat → Char) (ro : Cx) (sc : List (Nat × Ty)) (s : St8) (m : Own) (evs : List Ev) : Out → Prop
  | .fault => False
  | .ok s' => BPost kd sc s m evs Honk.Verify.Out.normal s'
  | .brk l s' => BPost kd sc s m evs (Honk.Verify.Out.brk l) s' ∧ ∀ x t, sc.lookup x = some t → t.isL = false
  | .cont l s' => BPost kd sc s m evs (Honk.Verify.Out.cont l) s' ∧ ∀ x t, sc.lookup x = some t → t.isL = false
  | .ret v s' => RetOk ro.res v s'
  | .stop | .lost => True

theorem StOut.block {vs kd ro sc s m} {body : List St} {o : Out}
    (h : StOut vs kd ro sc (scAfterL sc body) s m (sts vs body) (dsEv vs body) o) :
    BOut kd ro sc s m (sts vs body ++ dsEv vs body) o := by
  cases o with
  | ok s' => exact BPost.of_ok h
  | brk l s' =>
    refine ⟨BPost.of_jump (fun _ _ e => by cases e) _ h, fun x t hx => ?_⟩
    obtain ⟨_, _, _, _, _, inc, _, _, nol⟩ := h; exact nol x _ (inc x _ hx)
  | cont l s' =>
    refine ⟨BPost.of_jump (fun _ _ e => by cases e) _ h, fun x t hx => ?_⟩
    obtain ⟨_, _, _, _, _, inc, _, _, nol⟩ := h; exact nol x _ (inc x _ hx)
  | _ => exact h

theorem dsEv_nil (vs) : dsEv vs [] = [] := by simp [dsEv, scAfterL]

/-- a block's end, after s1 (s's scopes, the block opened on them) ran
to s2: its variables dropped, the machine's borrows, temporaries and
frames those of m -/
theorem endBlock {kd : Nat → Char} {sc sc' : List (Nat × Ty)} {s s1 s2 : St8} {m m1 m2 : Own} (h : Rel kd sc s m) (hS : Sc sc s) (hS1 : Sc sc s1)
    (sc1 : s1.scopes = s.scopes) (mo : ∀ y : Nat, (s1.slot y).isSome = true → lockOf m1.locks y = lockOf m.locks y)
    (rel2 : Rel kd sc' s2 m2) (hS2 : Sc sc' s2) (inc2 : ∀ x t, sc.lookup x = some t → sc'.lookup x = some t)
    (tl2 : s2.scopes.tail = s1.scopes)
    (lk2 : ∀ y : Nat, (s1.slot y).isSome = true → lockOf m2.locks y = lockOf m1.locks y)
    (gone : Gone sc sc' s2 m2) :
    ∃ s3, s2.endScope = some s3 ∧ Rel kd sc s3 (m2.withSh m.sh) ∧ Sc sc s3 ∧ s3.scopes = s.scopes := by
  have flat : ∀ y, (s.slot y).isSome = true ↔ y ∈ s1.scopes.flatten := fun y => by
    rw [sc1]; exact ((hS.2.2.2 y).1).symm
  obtain ⟨xs, hsc2⟩ : ∃ xs, s2.scopes = xs :: s1.scopes := by
    cases e : s2.scopes with
    | nil => exact absurd e hS2.2.2.1
    | cons xs tl => rw [e] at tl2; exact ⟨xs, by simpa using tl2⟩
  obtain ⟨s3, hend, rel3, hsc3, hnd3, hfl3⟩ := rel2.endScope (m0 := m) hsc2 hS2
    (fun x t hx => ⟨inc2 x t hx, (flat x).mp ((hS.2.2.2 x).2.mpr (by rw [hx]; rfl))⟩)
    h.nolock h.prm h.temp h.writes
    (fun x l hl => by
      obtain ⟨y, hy, hn, hs⟩ := h.roots x l hl
      exact ⟨y, hy, hn, (flat y).mp (by cases e : s.slot y with
        | none => exact absurd e hs
        | some _ => rfl)⟩)
    (fun y hy => by
      have : (s1.slot y).isSome = true := (hS1.2.2.2 y).1.mp hy
      rw [lk2 y this]; exact mo y this)
    (fun x ps hx y hy hn e he h1' h2' => by
      have hfl := hS2.2.1; rw [hsc2, List.flatten_cons] at hfl
      have hno : sc.lookup y = none := by
        cases e1 : sc.lookup y with
        | none => rfl
        | some t =>
          exact absurd rfl ((List.nodup_append.mp hfl).2.2 y hy y ((flat y).mp ((hS.2.2.2 y).2.mpr (by rw [e1]; rfl))))
      have hin : (sc'.lookup y).isSome = true := (hS2.2.2.2 y).2.mp ((hS2.2.2.2 y).1.mp (by
        rw [hsc2, List.flatten_cons]; exact List.mem_append_left _ hy))
      exact gone x ps hx y hno hin hn e he h1' h2')
  refine ⟨s3, hend, rel3, ⟨hnd3, by rw [hsc3, sc1]; exact hS.2.1, by rw [hsc3, sc1]; exact hS.2.2.1,
    fun y => ⟨?_, ?_⟩⟩, by rw [hsc3, sc1]⟩
  · rw [hsc3]; exact (hfl3 y).symm
  · rw [hfl3 y, ← flat y]; exact (hS.2.2.2 y).2

/-- `if c { a } else { b }` -/
theorem sim_ite {vs kd ro sc} (hw : Wf vs kd sc) {c : Ex} {a b : List St} {n : Nat}
    (ih : ExecsClaim vs kd ro n) (htc : tyEx sc c = some .int) (hwa : wfSts ro sc a = true) (hwb : wfSts ro sc b = true)
    (hda : ∀ p ∈ declsOf a, p ∈ vs) (hdb : ∀ p ∈ declsOf b, p ∈ vs)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.ite c a b) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.ite c a b)) k (exec ro.fs (n + 1) s (.ite c a b)) := by
  generalize hbe : (if b.isEmpty then [] else [Ev.block (sts vs b ++ dsEv vs b)]) = bev
  have hst : stm vs (.ite c a b) = [.block (ex vs c ++ [.ite [.block (sts vs a ++ dsEv vs a)] bev ""])] := by
    simp only [stm, hbe]
  rw [hst] at hnf ⊢
  have hbody := nf_block_body hnf
  obtain ⟨v, s1, m1, ev, run1, rel1, tmp, nf1, sc1, ke1, _, _, mo1, _⟩ := sim_ex hw c .int htc s m _ h hbody
  obtain ⟨kv, rfl⟩ := tmp
  have hS1 := hS.keys ke1 sc1
  -- the arm Core takes, and the if on the machine
  obtain ⟨arm, harm, hwarm, hdarm, hite, hnfarm⟩ : ∃ arm, (if kv > 0 then a else b) = arm ∧
      wfSts ro sc arm = true ∧ (∀ p ∈ declsOf arm, p ∈ vs) ∧
      (∀ o, RunL m1 (sts vs arm ++ dsEv vs arm) o → RunE m1 (.ite [.block (sts vs a ++ dsEv vs a)] bev "") (o.scoped m1.sh)) ∧
      NF m1 (sts vs arm ++ dsEv vs arm) := by
    by_cases hk : kv > 0
    · refine ⟨a, by simp [hk], hwa, hda, fun o hr => ?_, ?_⟩
      · have := RunE.iteL _ _ bev "" _ (runL_one (RunE.block _ _ _ hr)); rwa [scoped_twice] at this
      · exact nf_block_body (nf_ite_l nf1)
    · refine ⟨b, by simp [hk], hwb, hdb, fun o hr => ?_, ?_⟩
      · rw [← hbe]; split
        · rename_i he
          have hr' : RunL m1 [] o := by rw [List.isEmpty_iff.mp he, dsEv_nil] at hr; exact hr
          cases hr'
          exact RunE.iteR _ _ _ _ _ (RunL.nil _)
        · have := RunE.iteR _ [.block (sts vs a ++ dsEv vs a)] _ "" _ (runL_one (RunE.block _ _ _ hr)); rwa [scoped_twice] at this
      · have := nf_ite_r nf1; rw [← hbe] at this; split at this
        · rename_i he; rw [List.isEmpty_iff.mp he, dsEv_nil]; intro o hr hf; subst hf; cases hr
        · exact nf_block_body this
  let sa : St8 := { s1 with scopes := [] :: s1.scopes }
  have hout := (ih arm sc sa m1 (dsEv vs arm) hw (rel1.scopes _) hS1.push hro hdarm hwarm hnfarm).block
  have hrun : ∀ o, RunL m1 (sts vs arm ++ dsEv vs arm) o →
      RunL m [.block (ex vs c ++ [.ite [.block (sts vs a ++ dsEv vs a)] bev ""])] ((o.scoped m1.sh).scoped m.sh) :=
    fun o hr => runL_one (RunE.block _ _ _ (runL_append run1 (runL_one (hite o hr))))
  simp only [exec, ev, harm]
  cases hex : execs ro.fs n sa arm with
  | fault => rw [hex] at hout; exact hout.elim
  | ret v' s' => rw [hex] at hout; exact hout
  | stop | lost => trivial
  | ok s2 =>
    rw [hex] at hout
    obtain ⟨sc'', m2, run2, rel2, hS2, inc2, tl2, lk2, gone⟩ := hout
    obtain ⟨s3, hend, rel3, hS3, hsc3⟩ := endBlock h hS hS1 sc1 (fun y _ => (mo1 y).2.2) rel2 hS2 inc2 tl2 lk2 gone
    simp only [hend]
    have hr := hrun _ run2
    exact ⟨m2.withSh m.sh, hr, rel3, fun o h' => hnf o (runL_append hr h'), hS3, hw, hro, fun _ _ h => h,
      by rw [hsc3], fun y _ => rfl⟩
  | brk l s2 =>
    rw [hex] at hout
    obtain ⟨⟨sc'', m2, run2, rel2, hS2, inc2, tl2, lk2, gone⟩, nol⟩ := hout
    obtain ⟨s3, hend, rel3, hS3, hsc3⟩ := endBlock h hS hS1 sc1 (fun y _ => (mo1 y).2.2) rel2 hS2 inc2 tl2 lk2 gone
    simp only [hend]
    exact ⟨sc, m2.withSh m.sh, hrun _ run2, rel3, hS3, fun _ _ h => h, by rw [hsc3], fun y _ => rfl, nol⟩
  | cont l s2 =>
    rw [hex] at hout
    obtain ⟨⟨sc'', m2, run2, rel2, hS2, inc2, tl2, lk2, gone⟩, nol⟩ := hout
    obtain ⟨s3, hend, rel3, hS3, hsc3⟩ := endBlock h hS hS1 sc1 (fun y _ => (mo1 y).2.2) rel2 hS2 inc2 tl2 lk2 gone
    simp only [hend]
    exact ⟨sc, m2.withSh m.sh, hrun _ run2, rel3, hS3, fun _ _ h => h, by rw [hsc3], fun y _ => rfl, nol⟩

/-- the loop's events after the condition is read: no fault on any path -/
def NFL (vs : List (Nat × VInfo)) (lab : String) (c : Ex) (body : List St) (m : Own) : Prop :=
  ∀ o, RunLoop m lab true (ex vs c) (sts vs body ++ dsEv vs body) [] o → o ≠ .fault

/-- what a loop's simulation gives: it never faults, and a normal end
or a jump to an outer loop's label is the machine's loop ending in a state
the relation holds of, its block's borrows back -/
def LoopOut (rt : Ty) (vs : List (Nat × VInfo)) (kd : Nat → Char) (sc : List (Nat × Ty)) (lab : String) (c : Ex) (body : List St)
    (s : St8) (m : Own) : Out → Prop
  | .fault => False
  | .brk l s' => ∃ m', RunLoop m lab true (ex vs c) (sts vs body ++ dsEv vs body) [] (.brk l m') ∧ Rel kd sc s' m' ∧ Sc sc s' ∧
      s'.scopes = s.scopes ∧ m'.sh = m.sh ∧ ∀ x t, sc.lookup x = some t → t.isL = false
  | .cont l s' => ∃ m', RunLoop m lab true (ex vs c) (sts vs body ++ dsEv vs body) [] (.cont l m') ∧ Rel kd sc s' m' ∧ Sc sc s' ∧
      s'.scopes = s.scopes ∧ m'.sh = m.sh ∧ ∀ x t, sc.lookup x = some t → t.isL = false
  | .ok s' => ∃ m', RunLoop m lab true (ex vs c) (sts vs body ++ dsEv vs body) [] (.normal m') ∧ Rel kd sc s' m' ∧ Sc sc s' ∧
      s'.scopes = s.scopes ∧ m'.sh = m.sh
  | .ret v s' => RetOk rt v s'
  | .stop | .lost => True

theorem LoopOut.rebase {rt vs kd sc lab c body s s3 m m3} {o : Out} (h : LoopOut rt vs kd sc lab c body s3 m3 o)
    (hstep : ∀ o', RunLoop m3 lab true (ex vs c) (sts vs body ++ dsEv vs body) [] o' → RunLoop m lab true (ex vs c) (sts vs body ++ dsEv vs body) [] o')
    (hsc : s3.scopes = s.scopes) (hsh : m3.sh = m.sh) : LoopOut rt vs kd sc lab c body s m o := by
  cases o with
  | ok s' =>
    obtain ⟨m', r, rel, hS', h1, h2⟩ := h
    exact ⟨m', hstep _ r, rel, hS', by rw [h1, hsc], by rw [h2, hsh]⟩
  | brk l s' =>
    obtain ⟨m', r, rel, hS', h1, h2, h3⟩ := h
    exact ⟨m', hstep _ r, rel, hS', by rw [h1, hsc], by rw [h2, hsh], h3⟩
  | cont l s' =>
    obtain ⟨m', r, rel, hS', h1, h2, h3⟩ := h
    exact ⟨m', hstep _ r, rel, hS', by rw [h1, hsc], by rw [h2, hsh], h3⟩
  | _ => exact h

/-- `for c > 0 { body }`, by fuel: each turn the condition (a block of
its own: its borrows end with it), the body (a block); a break ends the
loop, a normal end or a continue starts it again from the machine after
the body's block -/
theorem sim_loop {vs kd ro sc} (hw : Wf vs kd sc) (hro : RO ro kd sc) {lab : String} {c : Ex} {body : List St}
    (htc : tyEx sc c = some .int) (hwb : wfSts ro sc body = true) (hdb : ∀ p ∈ declsOf body, p ∈ vs) :
    ∀ fuel, (∀ n, n < fuel → ExecsClaim vs kd ro n) → ∀ s m, Rel kd sc s m → Sc sc s → NFL vs lab c body m →
      LoopOut ro.res vs kd sc lab c body s m (exec ro.fs fuel s (.loop lab c body)) := by
  intro fuel
  induction fuel with
  | zero => intro _ s m _ _ _; simp only [exec]; trivial
  | succ n ihn =>
    intro ih s m h hS hnfl
    have nfc : NF m (ex vs c ++ []) := fun o hr hf => by
      subst hf; rw [List.append_nil] at hr
      exact hnfl _ (RunLoop.condStop _ _ _ _ _ _ _ (RunE.block _ _ _ hr) (fun _ e => by cases e)) rfl
    obtain ⟨v, s1, m1, ev, run1, rel1, tmp, _, sc1, ke1, _, _, mo1, _⟩ := sim_ex hw c .int htc s m [] h nfc
    obtain ⟨kv, rfl⟩ := tmp
    have hS1 := hS.keys ke1 sc1
    let M1 := m1.withSh m.sh
    have hc : RunE m (.block (ex vs c)) (.normal M1) := RunE.block _ _ _ run1
    -- the condition's block closed: its borrows gone, the relation kept
    have h1 : Rel kd sc s1 M1 := by
      obtain ⟨s1', hend1, rel1', _, _⟩ := endBlock (s2 := { s1 with scopes := [] :: s1.scopes }) h hS hS1 sc1
        (fun y _ => (mo1 y).2.2) (rel1.scopes _) hS1.push (fun _ _ h => h) rfl (fun _ _ => rfl)
        (fun _ _ _ y hn hy => by rw [hn] at hy; cases hy)
      rw [endScope_empty] at hend1
      cases hend1; exact rel1'
    simp only [exec, ev]
    split
    · -- a turn: the body, a block
      let sa : St8 := { s1 with scopes := [] :: s1.scopes }
      have nfb : NF M1 (sts vs body ++ dsEv vs body) := fun o hr hf => by
        subst hf
        exact hnfl _ (RunLoop.out _ _ _ _ _ _ _ _ hc (RunE.block _ _ _ hr) (Or.inr (Or.inl rfl))) rfl
      have hout := (ih n (Nat.lt_succ_self n) body sc sa M1 (dsEv vs body) hw (h1.scopes _) hS1.push hro hdb hwb nfb).block
      have goOn : ∀ (sc' : List (Nat × Ty)) s2 m2 (o2 : Honk.Verify.Out), RunL M1 (sts vs body ++ dsEv vs body) o2 →
          (o2 = .normal m2 ∨ ∃ l, o2 = .cont l m2 ∧ (l = "-" ∨ l = lab)) → Rel kd sc' s2 m2 → Sc sc' s2 →
          (∀ x t, sc.lookup x = some t → sc'.lookup x = some t) → s2.scopes.tail = s1.scopes →
          (∀ y : Nat, (s1.slot y).isSome = true → lockOf m2.locks y = lockOf M1.locks y) → Gone sc sc' s2 m2 →
          ∃ s3, s2.endScope = some s3 ∧ LoopOut ro.res vs kd sc lab c body s m (exec ro.fs n s3 (.loop lab c body)) := by
        intro sc' s2 m2 o2 r2 ho2 rel2 hS2 inc2 tl2 lk2 gone
        obtain ⟨s3, hend, rel3, hS3, hsc3⟩ := endBlock (m1 := M1) h hS hS1 sc1 (fun _ _ => rfl) rel2 hS2 inc2 tl2 lk2 gone
        refine ⟨s3, hend, ?_⟩
        have hb : RunE M1 (.block (sts vs body ++ dsEv vs body)) (o2.scoped M1.sh) := RunE.block _ _ _ r2
        have ho2' : o2.scoped M1.sh = .normal (m2.withSh m.sh) ∨
            ∃ l, o2.scoped M1.sh = .cont l (m2.withSh m.sh) ∧ (l = "-" ∨ l = lab) := by
          rcases ho2 with rfl | ⟨l, rfl, hl⟩
          · exact Or.inl rfl
          · exact Or.inr ⟨l, rfl, hl⟩
        have hpost : RunE (m2.withSh m.sh) (.block []) (.normal (m2.withSh m.sh)) := RunE.block _ [] _ (RunL.nil _)
        have hstep : ∀ o', RunLoop (m2.withSh m.sh) lab true (ex vs c) (sts vs body ++ dsEv vs body) [] o' →
            RunLoop m lab true (ex vs c) (sts vs body ++ dsEv vs body) [] o' :=
          fun o' hr => RunLoop.again _ _ _ _ _ _ _ _ _ _ _ hc hb ho2' hpost hr
        exact LoopOut.rebase (ihn (fun j hj => ih j (by omega)) s3 _ rel3 hS3 (fun o' hr => hnfl o' (hstep o' hr)))
          hstep hsc3 rfl
      cases hex : execs ro.fs n sa body with
      | fault => rw [hex] at hout; exact hout.elim
      | ret v' s' => rw [hex] at hout; exact hout
      | stop | lost => trivial
      | ok s2 =>
        rw [hex] at hout
        obtain ⟨sc'', m2, run2, rel2, hS2, inc2, tl2, lk2, gone⟩ := hout
        obtain ⟨s3, hend, hl⟩ := goOn _ s2 m2 _ run2 (Or.inl rfl) rel2 hS2 inc2 tl2 lk2 gone
        simp only [hend]; exact hl
      | cont l s2 =>
        rw [hex] at hout
        obtain ⟨⟨sc'', m2, run2, rel2, hS2, inc2, tl2, lk2, gone⟩, nol⟩ := hout
        by_cases hl : l = "-" ∨ l = lab
        · obtain ⟨s3, hend, hl'⟩ := goOn _ s2 m2 _ run2 (Or.inr ⟨l, rfl, hl⟩) rel2 hS2 inc2 tl2 lk2 gone
          simp only [hend, if_pos hl]; exact hl'
        · obtain ⟨s3, hend, rel3, hS3, hsc3⟩ := endBlock (m1 := M1) h hS hS1 sc1 (fun _ _ => rfl) rel2 hS2 inc2 tl2 lk2 gone
          simp only [hend, if_neg hl]
          exact ⟨m2.withSh m.sh, RunLoop.out _ _ _ _ _ _ _ _ hc (RunE.block _ _ _ run2)
            (Or.inr (Or.inr ⟨l, _, Or.inr rfl, fun e => hl (Or.inl e), fun e => hl (Or.inr e)⟩)), rel3, hS3, hsc3, rfl, nol⟩
      | brk l s2 =>
        rw [hex] at hout
        obtain ⟨⟨sc'', m2, run2, rel2, hS2, inc2, tl2, lk2, gone⟩, nol⟩ := hout
        obtain ⟨s3, hend, rel3, hS3, hsc3⟩ := endBlock (m1 := M1) h hS hS1 sc1 (fun _ _ => rfl) rel2 hS2 inc2 tl2 lk2 gone
        by_cases hl : l = "-" ∨ l = lab
        · simp only [hend, if_pos hl]
          exact ⟨m2.withSh m.sh, RunLoop.brk _ _ _ _ _ _ _ l _ hc (RunE.block _ _ _ run2) hl, rel3, hS3, hsc3, rfl⟩
        · simp only [hend, if_neg hl]
          exact ⟨m2.withSh m.sh, RunLoop.out _ _ _ _ _ _ _ _ hc (RunE.block _ _ _ run2)
            (Or.inr (Or.inr ⟨l, _, Or.inl rfl, fun e => hl (Or.inl e), fun e => hl (Or.inr e)⟩)), rel3, hS3, hsc3, rfl, nol⟩
    · -- the condition false: the loop ends
      exact ⟨M1, RunLoop.exit _ _ _ _ _ _ hc, h1, hS1, sc1, rfl⟩

theorem scoped_over (a b : Honk.Verify.Sh) (o : Honk.Verify.Out) : (o.scoped a).scoped b = o.scoped b := by
  cases o <;> rfl

/-- a match arm's end: what it declared (and its payload's borrow) dropped,
the machine back in the state around the match -/
theorem arm_end {vs kd ro sc sc0 s s0 m m0} {evs evb k : List Ev} {o : Out} (h : Rel kd sc s m) (hS : Sc sc s)
    (hw : Wf vs kd sc) (hro : RO ro kd sc) (inc0 : ∀ x t, sc.lookup x = some t → sc0.lookup x = some t)
    (tl0 : s0.scopes.tail = s.scopes) (sl0 : ∀ y : Nat, (s.slot y).isSome = true → (s0.slot y).isSome = true)
    (lk0 : ∀ y : Nat, (s.slot y).isSome = true → lockOf m0.locks y = lockOf m.locks y)
    (hrun : ∀ o', RunL m0 evb o' → RunL m evs (o'.scoped m.sh)) (hnf : NF m (evs ++ k))
    (lr : ∀ y, sc.lookup y = none → (sc0.lookup y).isSome = true → (s0.slot y).isSome = true ∧ lockOf m0.locks y ≠ none)
    (hout : BOut kd ro sc0 s0 m0 evb o) : StOut vs kd ro sc sc s m evs k o.close := by
  have gone' : ∀ {sc'' s2 m2}, (∀ y : Nat, (s0.slot y).isSome = true → lockOf m2.locks y = lockOf m0.locks y) →
      Gone sc0 sc'' s2 m2 → Gone sc sc'' s2 m2 := fun lk2 g x ps hx y hn hy hl => by
    cases e : sc0.lookup y with
    | none => exact g x ps hx y e hy hl
    | some t =>
      obtain ⟨h1, h2⟩ := lr y hn (by rw [e]; rfl)
      exact absurd ((lk2 y h1).symm.trans hl) h2
  cases o with
  | fault => exact hout.elim
  | ret _ _ => exact hout
  | stop | lost => trivial
  | ok s2 =>
    obtain ⟨sc'', m2, run2, rel2, hS2, inc2, tl2, lk2, gone⟩ := hout
    obtain ⟨s3, hend, rel3, hS3, hsc3⟩ := endBlock (m1 := m) h hS hS rfl (fun _ _ => rfl) rel2 hS2
      (fun x t hx => inc2 x t (inc0 x t hx)) (by rw [tl2, tl0]) (fun y hy => by rw [lk2 y (sl0 y hy), lk0 y hy]) (gone' lk2 gone)
    simp only [Out.close, hend]
    have hr := hrun _ run2
    exact ⟨m2.withSh m.sh, hr, rel3, fun o h' => hnf o (runL_append hr h'), hS3, hw, hro, fun _ _ h => h,
      by rw [hsc3], fun _ _ => rfl⟩
  | brk l s2 =>
    obtain ⟨⟨sc'', m2, run2, rel2, hS2, inc2, tl2, lk2, gone⟩, nol⟩ := hout
    obtain ⟨s3, hend, rel3, hS3, hsc3⟩ := endBlock (m1 := m) h hS hS rfl (fun _ _ => rfl) rel2 hS2
      (fun x t hx => inc2 x t (inc0 x t hx)) (by rw [tl2, tl0]) (fun y hy => by rw [lk2 y (sl0 y hy), lk0 y hy]) (gone' lk2 gone)
    simp only [Out.close, hend]
    exact ⟨sc, m2.withSh m.sh, hrun _ run2, rel3, hS3, fun _ _ h => h, by rw [hsc3], fun _ _ => rfl, fun x t hx => nol x t (inc0 x _ hx)⟩
  | cont l s2 =>
    obtain ⟨⟨sc'', m2, run2, rel2, hS2, inc2, tl2, lk2, gone⟩, nol⟩ := hout
    obtain ⟨s3, hend, rel3, hS3, hsc3⟩ := endBlock (m1 := m) h hS hS rfl (fun _ _ => rfl) rel2 hS2
      (fun x t hx => inc2 x t (inc0 x t hx)) (by rw [tl2, tl0]) (fun y hy => by rw [lk2 y (sl0 y hy), lk0 y hy]) (gone' lk2 gone)
    simp only [Out.close, hend]
    exact ⟨sc, m2.withSh m.sh, hrun _ run2, rel3, hS3, fun _ _ h => h, by rw [hsc3], fun _ _ => rfl, fun x t hx => nol x t (inc0 x _ hx)⟩

/-- `match x { N { a } S(r) { b } }`: x read; its arm runs in a block, S's
with r a borrow of the payload -/
theorem sim_mat {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {x r : Nat} {a b : List St} (fuel : Nat)
    (ih : ∀ n, n < fuel → ExecsClaim vs kd ro n) (hx : sc.lookup x = some .o) (hfr : (sc.lookup r).isNone = true)
    (hdr : (r, (⟨.ref, kindOf .ref⟩ : VInfo)) ∈ vs) (hwa : wfSts ro sc a = true)
    (hwb : wfSts ro ((r, .ref) :: sc) b = true) (hda : ∀ p ∈ declsOf a, p ∈ vs) (hdb : ∀ p ∈ declsOf b, p ∈ vs)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.mat x r a b) ++ k)) :
    StOut vs kd ro sc sc s m (stm vs (.mat x r a b)) k (exec ro.fs fuel s (.mat x r a b)) := by
  have hkx := hw.oo x hx
  obtain ⟨hwr, hkr⟩ := hw.extend hnd hdr
  have hst : stm vs (.mat x r a b) = [.block [.block [.use ⟨x, 'o'⟩ [] "", .ite [.block (sts vs a ++ dsEv vs a)]
      [.block [.use ⟨x, 'o'⟩ [] "", .borrow ⟨r, kd r⟩ ⟨x, 'o'⟩ payS "", .ite [.block (sts vs b ++ dsEv vs b)] [.block [.ret ""]] ""]] ""]]] := by
    simp [stm, hw.sym, hkx]
  rw [hst] at hnf ⊢
  have nf1 := nf_block_body (rest := []) (nf_block_body hnf)
  obtain ⟨_, hu⟩ := use_ok h.writes nf1
  have nf2 := nf_leaf_next (Leaf.use _ _ _) nf1 hu
  have run1 := leafStep_run (k := []) (Leaf.use _ _ _) hu
  obtain ⟨ho, hf⟩ := use_o (m := m) (x := x) (pos := "") (by rw [← leafStep_nw h.writes, hu]; exact fun e => by cases e)
  obtain ⟨v, hs, hrd, _, hok⟩ := h.read_o hx ho hf
  obtain ⟨oc, rfl⟩ : ∃ oc, v = .o oc := by cases v <;> simp [valOk] at hok ⊢
  have hr := slot_fresh hS hfr
  cases oc with
  | none =>
    cases fuel with
    | zero => rw [show exec ro.fs 0 s (.mat x r a b) = .stop by unfold exec; rw [hrd]]; trivial
    | succ n =>
      rw [show exec ro.fs (n + 1) s (.mat x r a b) = (execs ro.fs n ({ s with scopes := [] :: s.scopes } : St8) a).close by unfold exec; rw [hrd]]
      refine arm_end (s0 := { s with scopes := [] :: s.scopes }) (m0 := m) h hS hw hro (fun _ _ h => h) rfl (fun _ h => h) (fun _ _ => rfl) (fun o' hr' => ?_) hnf
        (fun y hn hy => by rw [hn] at hy; cases hy)
        (ih n (Nat.lt_succ_self n) a sc _ m (dsEv vs a) hw (h.scopes _) hS.push hro hda hwa
          (nf_block_body (nf_ite_l nf2))).block
      have := runL_one (RunE.block _ _ _ (runL_one (RunE.block _ _ _ (runL_append run1 (runL_one
        (RunE.iteL _ _ [.block [.use ⟨x, 'o'⟩ [] "", .borrow ⟨r, kd r⟩ ⟨x, 'o'⟩ payS "", .ite [.block (sts vs b ++ dsEv vs b)] [.block [.ret ""]] ""]] "" _
          (runL_one (RunE.block _ _ _ hr'))))))))
      simpa only [scoped_over, List.cons_append, List.nil_append] using this
  | some c =>
    have nf3 := nf_block_body (nf_ite_r nf2)
    have nf4 := nf_leaf_next (Leaf.use _ _ _) nf3 hu
    obtain ⟨_, hb⟩ := borrow_ok h.writes nf4
    have hnx : lockOf m.locks x = none := h.nolock x (by rw [hkx]; decide)
    rw [resolve_nolock payS hnx] at hb
    have nf5 := nf_leaf_next (Leaf.borrow _ _ _ _) nf4 hb
    cases fuel with
    | zero => rw [show exec ro.fs 0 s (.mat x r a b) = .stop by unfold exec; rw [hrd]]; trivial
    | succ n =>
      rw [show exec ro.fs (n + 1) s (.mat x r a b) = (execs ro.fs n (St8.bind { s with scopes := [] :: s.scopes } r (.ref c)) b).close by unfold exec; rw [hrd]]
      have hrel := (h.scopes ([] :: s.scopes)).bindBorrow (via := []) (x := r) (y := x) (q := payS) (c := c) hr
        (by rw [hkr]; rfl) hnx ⟨_, hs, rfl⟩
      refine arm_end (s0 := St8.bind { s with scopes := [] :: s.scopes } r (.ref c)) (m0 := borM m r x payS) h hS hw hro (fun y t hy => ?_) rfl (fun y hy => ?_) (fun y hy => ?_)
        (fun o' hr' => ?_) hnf
        (fun y hn hy => ?_)
        (ih n (Nat.lt_succ_self n) b _ _ (borM m r x payS) (dsEv vs b) hwr hrel (hS.push.bind hr .ref (.ref c)).1 (hro.extend hkr (fun e => by cases e) (by decide))
          hdb hwb (nf_block_body (nf_ite_l nf5))).block
      · have hyr : y ≠ r := fun e => by subst e; rw [Option.isNone_iff_eq_none.mp hfr] at hy; cases hy
        rw [List.lookup_cons, show (y == r) = false by simpa using hyr]; exact hy
      · by_cases e : y = r
        · subst e; rw [hr] at hy; cases hy
        · rw [slot_bind_ne _ _ e]; exact hy
      · have hyr : (r : Int) ≠ y := fun e => by
          have : r = y := by exact_mod_cast e
          subst this; rw [hr] at hy; cases hy
        simp only [borM, lockOf_append]; simp [hyr]
      · have run2 := leafStep_run (k := []) (Leaf.borrow _ _ _ _) hb
        have := runL_one (RunE.block _ _ _ (runL_one (RunE.block _ _ _ (runL_append run1 (runL_one
          (RunE.iteR _ [.block (sts vs a ++ dsEv vs a)] _ "" _ (runL_one (RunE.block _ _ _ (runL_append run1 (runL_append run2 (runL_one
            (RunE.iteL _ _ [.block [.ret ""]] "" _ (runL_one (RunE.block _ _ _ hr'))))))))))))))
        simpa only [scoped_over, List.cons_append, List.nil_append] using this
      · have hyr : y = r := by
          by_cases e : y = r
          · exact e
          · rw [List.lookup_cons, show (y == r) = false by simpa using e, hn] at hy; cases hy
        subst hyr
        refine ⟨by rw [slot_bind_self]; rfl, ?_⟩
        simp [borM, lockOf_append]

/-- arguments a caller may pass: typed (a W whole), owned cells live and
owned once, a read or mut parameter's cell owned by no argument -/
structure ArgsOk (f : Fn) (args : List Val) (heap : List (Option (List Int))) : Prop where
  len : args.length = f.params.length
  typed : ∀ (i : Nat) (p : Ty × Mode) v, f.params[i]? = some p → args[i]? = some v →
    valOk (if p.2 == .own then kindOf p.1 else 'r') p.1 v = true ∧ (∀ q, ¬ hole v q) ∧ v.owned.Nodup
  live : ∀ (i : Nat) v c, args[i]? = some v → c ∈ cellsOf v → (heap.getD c none).isSome = true
  uniq : ∀ (i j : Nat) vi vj c, args[i]? = some vi → args[j]? = some vj → c ∈ vi.owned → c ∈ vj.owned → i = j
  refs : ∀ (i j : Nat) c vj, args[i]? = some (.ref c) → args[j]? = some vj → c ∉ vj.owned
  /-- a list of borrows is not passed (yet) -/
  lists : ∀ (i : Nat) ps, args[i]? ≠ some (.rl ps)

/-- the cells of a list lent: there, and no argument's own -/
def LentOk (args : List Val) (heap : List (Option (List Int))) (lent : List (Nat × Nat)) : Prop :=
  ∀ e ∈ lent, (heap.getD e.2 none).isSome = true ∧ ∀ v ∈ args, e.2 ∉ v.owned

theorem rel_bound {kd sc s m} (h : Rel kd sc s m) {c : Nat}
    (hk : ∃ y v, s.slot y = some (some v) ∧ (c ∈ v.owned ∨ (v = .ref c ∧ lockOf m.locks y = none))) : c < s.heap.length := by
  obtain ⟨y, v, hy, hv⟩ := hk
  refine h.bounded y v c hy ?_
  rcases hv with ho | ⟨rfl, _⟩
  · exact Val.owned_sub ho
  · simp [cellsOf]

/-! ## Calls of the program's functions -/

/-- the frame being filled: each borrow a temporary of its own, rooted at
a variable -/
def FrameOk (m : Own) : Prop := (m.frame.map (·.2.2.2)).Nodup ∧ ∀ e ∈ m.frame, 0 ≤ e.1

/-- cell c is lent through frame entry e: the place e names holds c while
its temporary lock is valid, or while its root still owns the place -/
def Held (s : St8) (m : Own) (c : Nat) (e : Int × Honk.Verify.Path × Bool × Int) : Prop :=
  ∃ y : Nat, e.1 = y ∧ lockOf m.locks y = none ∧
    ({ sym := e.2.2.2, root := e.1, path := e.2.1 } : Honk.Verify.Lock) ∈ m.locks ∧
    (m.own e.2.2.2 = true → holdsAt s y e.2.1 c) ∧
    (m.own y = true → (∀ p ∈ m.fm y, Honk.Verify.overlap p e.2.1 = false) → holdsAt s y e.2.1 c)

/-- a value passed for parameter p: typed, what it owns a temporary, what
it borrows lent through the frame -/
def ArgV (s : St8) (m : Own) (p : Ty × Mode) (v : Val) : Prop :=
  valOk (if p.2 == .own then kindOf p.1 else 'r') p.1 v = true ∧ ((∀ q, ¬ hole v q) ∧ v.owned.Nodup) ∧ (∀ c ∈ v.owned, Fresh s m c) ∧
    ∀ c, v = .ref c → ∃ e ∈ m.frame, Held s m c e

def ArgVs (s : St8) (m : Own) : List (Ty × Mode) → List Val → Prop
  | [], [] => True
  | p :: ps, v :: vs => ArgV s m p v ∧ ArgVs s m ps vs
  | _, _ => False

/-- a step while the arguments are read: what was passed stays good -/
structure Stp (s s' : St8) (m m' : Own) : Prop where
  keep : KeepL s s' m m'
  pres : Pres s s' m'
  mono : Mono m m'
  fresh : ∀ c, Fresh s m c → Fresh s' m' c
  frame : ∀ e ∈ m.frame, e ∈ m'.frame

theorem Stp.refl (s : St8) (m : Own) : Stp s s m m :=
  ⟨KeepL.refl s m, Pres.refl s m, Mono.refl m, fun _ h => h, fun _ h => h⟩

theorem Stp.trans {s1 s2 s3 m1 m2 m3} (h1 : Stp s1 s2 m1 m2) (h2 : Stp s2 s3 m2 m3) : Stp s1 s3 m1 m3 :=
  ⟨h1.keep.trans h2.keep, h1.pres.trans h2.pres h2.mono, h1.mono.trans h2.mono, fun c h => h2.fresh c (h1.fresh c h),
    fun e h => h2.frame e (h1.frame e h)⟩

theorem Held.step' {s s' m m' c e} (h : Held s m c e) (kl : KeepL s s' m m') (pr : Pres s s' m') (mo : Mono m m') : Held s' m' c e := by
  obtain ⟨y, hy, hn, hl, h1, h2⟩ := h
  have hk := kl _ hl
  refine ⟨y, hy, by rw [(mo y).2.2]; exact hn, hk.1, fun ho => ?_, fun ho hf => ?_⟩
  · obtain ⟨a, b⟩ := hk.2 ho; exact b y c hy (h1 a)
  · exact pr y _ c (h2 ((mo y).1 ho) (fun p hp => hf p ((mo y).2.1 p hp))) ho hf

theorem Held.step {s s' m m' c e} (h : Held s m c e) (hs : Stp s s' m m') : Held s' m' c e := h.step' hs.keep hs.pres hs.mono

theorem ArgV.step {s s' m m' p v} (h : ArgV s m p v) (hs : Stp s s' m m') : ArgV s' m' p v :=
  ⟨h.1, h.2.1, fun c hc => hs.fresh c (h.2.2.1 c hc), fun c hc => by
    obtain ⟨e, he, hh⟩ := h.2.2.2 c hc; exact ⟨e, hs.frame e he, hh.step hs⟩⟩

theorem ArgVs.get {s m} : ∀ {ps : List (Ty × Mode)} {vs : List Val}, ArgVs s m ps vs → vs.length = ps.length ∧
    ∀ (i : Nat) v, vs[i]? = some v → ∃ p, ps[i]? = some p ∧ ArgV s m p v
  | [], [], _ => ⟨rfl, fun i v h => by simp at h⟩
  | p :: ps, v :: vs, h => by
    obtain ⟨hl, hg⟩ := ArgVs.get h.2
    refine ⟨by simp [hl], fun i w hi => ?_⟩
    cases i with
    | zero => simp at hi; subst hi; exact ⟨p, rfl, h.1⟩
    | succ i => simpa using hg i w (by simpa using hi)
  | [], _ :: _, h => h.elim
  | _ :: _, [], h => h.elim

/-- a variable read or moved is a step -/
theorem var_step {vs kd sc x t s m k} (h : ExOut vs kd sc (.var x) t s m k) : ∃ v s1 m1, eval s (.var x) = some (v, s1) ∧
    RunL m (ex vs (.var x)) (.normal m1) ∧ Rel kd sc s1 m1 ∧ TmpOk s1 m1 t v ∧ NF m1 k ∧ s1.scopes = s.scopes ∧
    s1.env.map (·.1) = s.env.map (·.1) ∧ Stp s s1 m m1 ∧ m1.calls = m.calls := by
  obtain ⟨v, s1, m1, ev, run, rel, tmp, nf, hsc, hke, pr, kl, mo, cl⟩ := h
  refine ⟨v, s1, m1, ev, run, rel, tmp, nf, hsc, hke, ⟨kl, pr, mo, fun c hf => ?_, fun e he => ?_⟩, cl⟩
  · have slot : ∀ z w, s1.slot z = some (some w) → s.slot z = some (some w) := fun z w hz => by
      rcases eval_var ev with rfl | rfl
      · exact hz
      · rw [slot_setSlot] at hz; split at hz
        · rename_i e; cases hs : s.slot x <;> simp [hs] at hz
        · exact hz
    have hh : s1.heap = s.heap := by rcases eval_var ev with rfl | rfl <;> rfl
    refine ⟨by simp only [St8.live, St8.cell, hh]; exact hf.1, by rw [hh]; exact hf.2.1,
      fun z w hz => hf.2.2.1 z w (slot z w hz), fun z hz => ?_⟩
    obtain ⟨a, b⟩ := hf.2.2.2 z (slot z _ hz)
    refine ⟨by rw [(mo z).2.2]; exact a, ?_⟩
    cases e : m1.own z
    · rfl
    · rw [(mo z).1 e] at b; cases b
  · unfold Own.frame at he ⊢; rw [cl]; exact he

/-- a string's copy or move leaves what was passed before it good -/
theorem cpy_stp {s s1 : St8} {m m1 : Own} {x : Nat} {mv : Bool} {v : Val} (ev : eval s (.cpy x mv) = some (v, s1))
    (pr : Pres s s1 m1) (kl : KeepL s s1 m m1) (mo : Mono m m1) (cl : m1.calls = m.calls) : Stp s s1 m m1 := by
  have hs : s1 = s.setSlot x none ∨ ∃ xs, s1 = (s.alloc xs).2 := by
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at ev
    obtain ⟨w, _, ev⟩ := ev
    split at ev
    · simp only [Option.bind_eq_some_iff] at ev
      obtain ⟨xs, _, ev⟩ := ev
      split at ev <;> cases ev
      · exact Or.inl rfl
      · exact Or.inr ⟨xs, rfl⟩
    · cases ev
  have slot : ∀ z w, s1.slot z = some (some w) → s.slot z = some (some w) := fun z w hz => by
    rcases hs with rfl | ⟨xs, rfl⟩
    · rw [slot_setSlot] at hz; split at hz
      · rename_i e; cases hs : s.slot x <;> simp [hs] at hz
      · exact hz
    · exact hz
  refine ⟨kl, pr, mo, fun c hf => ⟨?_, ?_, fun z w hz => hf.2.2.1 z w (slot z w hz), fun z hz => ?_⟩, fun e he => ?_⟩
  · rcases hs with rfl | ⟨xs, rfl⟩
    · exact hf.1
    · simp only [St8.live, cell_alloc_old s xs hf.2.1]; exact hf.1
  · rcases hs with rfl | ⟨xs, rfl⟩
    · exact hf.2.1
    · have := hf.2.1; simp [St8.alloc]; omega
  · obtain ⟨a, b⟩ := hf.2.2.2 z (slot z _ hz)
    refine ⟨by rw [(mo z).2.2]; exact a, ?_⟩
    cases e : m1.own z
    · rfl
    · rw [(mo z).1 e] at b; cases b
  · unfold Own.frame at he ⊢; rw [cl]; exact he

theorem frame_same {m m1 : Own} (h : m1.calls = m.calls) : m1.frame = m.frame := by unfold Own.frame; rw [h]

/-- cell c, at y's place q, lent to a call: mk is m with what the argument
changes killed, the new frame entry holds c -/
theorem lendM {kd sc s m mk} (h : Rel kd sc s m) (hfo : FrameOk m) (hcn : m.calls ≠ []) (hk : MStep m mk)
    (hl : mk.locks = m.locks) (hc : mk.calls = m.calls) (htm : mk.temp = m.temp)
    (hown : ∀ z : Int, mk.own z = true → m.own z = true) {y : Nat} {r : Int} {q : Honk.Verify.Path} (hry : r = y) (mu : Bool) :
    Rel kd sc s (Honk.Verify.tempM mk r q mu) ∧ Stp s s m (Honk.Verify.tempM mk r q mu) ∧ FrameOk (Honk.Verify.tempM mk r q mu) ∧
      (Honk.Verify.tempM mk r q mu).calls.drop 1 = m.calls.drop 1 ∧ (Honk.Verify.tempM mk r q mu).calls ≠ [] := by
  have hms := hk.trans (MStep.tempM hk.temp r q mu)
  obtain ⟨f0, cs, hcs⟩ : ∃ f0 cs, m.calls = f0 :: cs := by
    cases e : m.calls with
    | nil => exact absurd e hcn
    | cons a b => exact ⟨a, b, rfl⟩
  have hf0 : m.frame = f0 := by simp [Own.frame, hcs]
  have hfr : (Honk.Verify.tempM mk r q mu).frame = m.frame ++ [(r, q, mu, m.temp - 1)] := by
    simp [Honk.Verify.tempM, Own.frame, hc, hcs, htm]
  have hne : ∀ l ∈ m.locks, l.sym ≠ m.temp - 1 := fun l hl => by
    by_cases hn : l.sym < 0
    · have := h.temp.2.2 l hl hn; omega
    · have := h.temp.1; omega
  have hown' : ∀ z : Int, z ≠ m.temp - 1 → (Honk.Verify.tempM mk r q mu).own z = true → m.own z = true := fun z hz ho =>
    hown z (by simpa [Honk.Verify.tempM, own_set, htm, hz] using ho)
  have hmo : Mono m (Honk.Verify.tempM mk r q mu) := fun z => ⟨hms.own z, fun p hp => by rw [hms.fm z]; exact hp, hms.locks z⟩
  refine ⟨h.mstep hms, ⟨fun l hl' => ⟨?_, fun ho => ⟨hown' _ (hne l hl') ho, fun _ _ _ hh => hh⟩⟩, Pres.refl _ _, hmo, fun d hd => ?_,
      fun e he => by rw [hfr]; exact List.mem_append_left _ he⟩, ⟨?_, ?_⟩, ?_, ?_⟩
  · simp only [Honk.Verify.tempM, hl]; exact List.mem_append_left _ hl'
  · refine ⟨hd.1, hd.2.1, hd.2.2.1, fun z hz => ?_⟩
    obtain ⟨a, b⟩ := hd.2.2.2 z hz
    refine ⟨by rw [hms.locks z]; exact a, ?_⟩
    cases e : (Honk.Verify.tempM mk r q mu).own z
    · rfl
    · rw [hms.own z e] at b; cases b
  · rw [hfr, List.map_append, List.nodup_append]
    refine ⟨hfo.1, by simp, fun a ha' b hb => ?_⟩
    simp at hb; subst hb
    obtain ⟨e, he, rfl⟩ := List.mem_map.mp ha'
    have := (h.temp.2.1 f0 (by rw [hcs]; exact List.mem_cons_self) e (hf0 ▸ he)).1
    omega
  · intro e he
    rw [hfr] at he
    rcases List.mem_append.mp he with he | he
    · exact hfo.2 e he
    · simp at he; subst he; show 0 ≤ r; omega
  · simp [Honk.Verify.tempM, hc, hcs]
  · simp [Honk.Verify.tempM, hc, hcs]

theorem lendAt {kd sc s m mk} (h : Rel kd sc s m) (hfo : FrameOk m) (hcn : m.calls ≠ []) (hk : MStep m mk)
    (hl : mk.locks = m.locks) (hc : mk.calls = m.calls) (htm : mk.temp = m.temp)
    (hown : ∀ z : Int, mk.own z = true → m.own z = true) {y : Nat} {r : Int} {q : Honk.Verify.Path} {c : Nat} (hry : r = y)
    (hny : lockOf m.locks y = none) (hhold : holdsAt s y q c) (mu : Bool) :
    Rel kd sc s (Honk.Verify.tempM mk r q mu) ∧ Stp s s m (Honk.Verify.tempM mk r q mu) ∧ FrameOk (Honk.Verify.tempM mk r q mu) ∧
      (Honk.Verify.tempM mk r q mu).calls.drop 1 = m.calls.drop 1 ∧ (Honk.Verify.tempM mk r q mu).calls ≠ [] ∧
      ∃ e ∈ (Honk.Verify.tempM mk r q mu).frame, Held s (Honk.Verify.tempM mk r q mu) c e ∧ e.1 = r ∧ e.2.1 = q := by
  have hms := hk.trans (MStep.tempM hk.temp r q mu)
  obtain ⟨f0, cs, hcs⟩ : ∃ f0 cs, m.calls = f0 :: cs := by
    cases e : m.calls with
    | nil => exact absurd e hcn
    | cons a b => exact ⟨a, b, rfl⟩
  have hf0 : m.frame = f0 := by simp [Own.frame, hcs]
  have hfr : (Honk.Verify.tempM mk r q mu).frame = m.frame ++ [(r, q, mu, m.temp - 1)] := by
    simp [Honk.Verify.tempM, Own.frame, hc, hcs, htm]
  obtain ⟨a, b, c', d, e⟩ := lendM h hfo hcn hk hl hc htm hown (q := q) hry mu
  refine ⟨a, b, c', d, e, (r, q, mu, m.temp - 1), by rw [hfr]; simp,
    ⟨y, hry, by rw [hms.locks y]; exact hny, ?_, fun _ => hhold, fun _ _ => hhold⟩, rfl, rfl⟩
  simp [Honk.Verify.tempM, htm]

theorem lend {kd sc s m mk} (h : Rel kd sc s m) (hfo : FrameOk m) (hcn : m.calls ≠ []) (hk : MStep m mk)
    (hl : mk.locks = m.locks) (hc : mk.calls = m.calls) (htm : mk.temp = m.temp)
    (hown : ∀ z : Int, mk.own z = true → m.own z = true) {y : Nat} {r : Int} {q : Honk.Verify.Path} {c : Nat} (hry : r = y)
    (hny : lockOf m.locks y = none) (hhold : holdsAt s y q c) (mu : Bool) :
    Rel kd sc s (Honk.Verify.tempM mk r q mu) ∧ Stp s s m (Honk.Verify.tempM mk r q mu) ∧ FrameOk (Honk.Verify.tempM mk r q mu) ∧
      (Honk.Verify.tempM mk r q mu).calls.drop 1 = m.calls.drop 1 ∧ (Honk.Verify.tempM mk r q mu).calls ≠ [] ∧
      ∃ e ∈ (Honk.Verify.tempM mk r q mu).frame, Held s (Honk.Verify.tempM mk r q mu) c e := by
  obtain ⟨a, b, c', d, e, e0, h1, h2, _⟩ := lendAt h hfo hcn hk hl hc htm hown hry hny hhold mu
  exact ⟨a, b, c', d, e, e0, h1, h2⟩

theorem sim_arg {vs kd sc} (hw : Wf vs kd sc) {a : Arg} {p : Ty × Mode} {i : Nat} {s : St8} {m : Own} {rest : List Ev}
    (hok : argOk sc a p = true) (h : Rel kd sc s m) (hfo : FrameOk m) (hcn : m.calls ≠ [])
    (hnf : NF m (argEv vs i a ++ rest)) :
    ∃ v s1 m1, argVal s a = some (v, s1) ∧ RunL m (argEv vs i a) (.normal m1) ∧ Rel kd sc s1 m1 ∧ NF m1 rest ∧
      Stp s s1 m m1 ∧ FrameOk m1 ∧ m1.calls.drop 1 = m.calls.drop 1 ∧ m1.calls ≠ [] ∧ s1.scopes = s.scopes ∧
      s1.env.map (·.1) = s.env.map (·.1) ∧ ArgV s1 m1 p v := by
  obtain ⟨pt, pm⟩ := p
  cases a with
  | lit n =>
    simp only [argOk, beq_iff_eq] at hok; subst hok
    exact ⟨.i n, s, m, rfl, RunL.nil _, h, hnf, Stp.refl s m, hfo, rfl, hcn, rfl, rfl, by simp [valOk], by simp [hole, Val.owned],
      by simp [Val.owned], fun c hc => by cases hc⟩
  | int x =>
    simp only [argOk, Bool.and_eq_true, beq_iff_eq] at hok; obtain ⟨rfl, hx⟩ := hok
    have hex : argEv vs i (.int x) = ex vs (.var x) := by simp only [argEv, ex, hw.ty x _ hx]
    rw [hex] at hnf ⊢
    obtain ⟨v, s1, m1, ev, run, rel, ⟨n, rfl⟩, nf, hsc, hke, st, cl⟩ := var_step (sim_var_int hw hx s m rest h hnf)
    exact ⟨.i n, s1, m1, ev, run, rel, nf, st, by unfold FrameOk; rw [frame_same cl]; exact hfo, by rw [cl],
      by rw [cl]; exact hcn, hsc, hke, by simp [valOk], by simp [hole, Val.owned], by simp [Val.owned], fun c hc => by cases hc⟩
  | str x mv =>
    simp only [argOk, Bool.and_eq_true, beq_iff_eq] at hok
    obtain ⟨⟨rfl, rfl⟩, hx⟩ := hok
    obtain ⟨v, s1, m1, ev, run, rel, tmp, nf, hsc, hke, pr, kl, mo, cl⟩ := sim_cpy hw (mv := mv) hx s m rest h hnf
    obtain ⟨f1, f2, f3, f4, f5⟩ := tmp.facts
    exact ⟨v, s1, m1, ev, run, rel, nf, cpy_stp ev pr kl mo cl, by unfold FrameOk; rw [frame_same cl]; exact hfo, by rw [cl],
      by rw [cl]; exact hcn, hsc, hke, f5 _ (fun e => by cases e), ⟨f1, f2⟩, f3,
      fun c e => absurd e ((f4 (by decide)).1 c)⟩
  | own x =>
    simp only [argOk, Bool.and_eq_true, Bool.or_eq_true, beq_iff_eq] at hok
    obtain ⟨⟨rfl, ht⟩, hx⟩ := hok
    have ht' : pt = .sl ∨ pt = .w ∨ pt = .o ∨ pt = .p ∨ pt = .m ∨ pt = .fn := by simpa [or_assoc] using ht
    have hex : argEv vs i (.own x) = .argown (symOf vs x) [] "" :: ex vs (.var x) := by
      rcases ht' with rfl | rfl | rfl | rfl | rfl | rfl <;> simp only [argEv, ex, hw.ty x _ hx]
    rw [hex] at hnf ⊢
    have hst : leafStep m (.argown (symOf vs x) [] "") = .normal m := by
      have := nf_leaf (Leaf.argown _ _ _) hnf
      rw [leafStep_nw h.writes] at this ⊢; simp only [leafStep0] at this ⊢
      split at this
      · exact absurd rfl this
      · rename_i hh; simp only [Bool.not_eq_true] at hh; rw [hh]; rfl
    have nf1 := nf_leaf_next (Leaf.argown _ _ _) hnf hst
    obtain ⟨v, s1, m1, ev, run, rel, tmp, nf, hsc, hke, st, cl⟩ := var_step (sim_var_own hw hx (by rcases ht' with e | e | e | e | e | e <;> simp [e]) s m rest h nf1)
    refine ⟨v, s1, m1, ev, RunL.next _ _ _ _ _ (hst ▸ RunE.leaf _ _ (Leaf.argown _ _ _)) run, rel, nf, st,
      by unfold FrameOk; rw [frame_same cl]; exact hfo, by rw [cl], by rw [cl]; exact hcn, hsc, hke, ?_⟩
    have tref : pt ≠ .ref := by rcases ht' with rfl | rfl | rfl | rfl | rfl | rfl <;> decide
    obtain ⟨f1, f2, f3, f4, f5⟩ := tmp.facts
    exact ⟨f5 _ (fun e => by subst e; rfl), ⟨f1, f2⟩, f3, fun c e => absurd e ((f4 tref).1 c)⟩
  | rd x =>
    simp only [argOk, Bool.and_eq_true, beq_iff_eq] at hok
    obtain ⟨⟨rfl, rfl⟩, hs⟩ := hok
    obtain ⟨t, hx, hsl⟩ := lookup_sliceLike hs
    have hex : argEv vs i (.rd x) = [.use ⟨x, kd x⟩ [] "", .arg false ⟨x, kd x⟩ [] (toString i) false ""] := by
      simp only [argEv, hw.sym x]
    rw [hex] at hnf ⊢
    obtain ⟨hrf, hu⟩ := use_ok h.writes hnf
    have nf1 := nf_leaf_next (Leaf.use _ _ _) hnf hu
    obtain ⟨y, hry, hny, v, c, hrd, hcv, hhold⟩ := h.place hw hx hsl hrf
    generalize hrq : Honk.Verify.resolve m.locks x [] = rq at hry hhold
    obtain ⟨r, q, ch⟩ := rq
    simp only at hry hhold
    have ha : leafStep m (.arg false ⟨x, kd x⟩ [] (toString i) false "") = .normal (Honk.Verify.tempM m r q false) := by
      have := nf_leaf (Leaf.arg _ _ _ _ _ _) nf1
      rw [leafStep_nw h.writes] at this ⊢; simp only [leafStep0, hrq] at this ⊢
      split at this
      · exact absurd rfl this
      · rename_i hh; rw [if_neg hh]; simp
    have nf2 := nf_leaf_next (Leaf.arg _ _ _ _ _ _) nf1 ha
    obtain ⟨h1, h2, h3, h4, h5, h6⟩ := lend h hfo hcn (MStep.refl m h.temp) rfl rfl rfl (fun _ hz => hz) hry hny hhold false
    exact ⟨.ref c, s, _, by simp [argVal, hrd, hcv],
      RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (RunL.next _ _ _ _ _ (ha ▸ RunE.leaf _ _ (Leaf.arg _ _ _ _ _ _)) (RunL.nil _)),
      h1, nf2, h2, h3, h4, h5, rfl, rfl, by simp [valOk], by simp [hole, Val.owned], by simp [Val.owned], fun d hd => by cases hd; exact h6⟩
  | mt x w =>
    simp only [argOk, Bool.and_eq_true, beq_iff_eq] at hok
    obtain ⟨⟨rfl, rfl⟩, hs⟩ := hok
    obtain ⟨t, hx, hsl⟩ := lookup_sliceLike hs
    have hex : argEv vs i (.mt x w) = [.use ⟨x, kd x⟩ [] "",
        .argw ⟨x, kd x⟩ [] (toString i) false (if w then [[]] else []) ""] := by
      simp only [argEv, hw.sym x]
    rw [hex] at hnf ⊢
    obtain ⟨hrf, hu⟩ := use_ok h.writes hnf
    have nf1 := nf_leaf_next (Leaf.use _ _ _) hnf hu
    obtain ⟨y, hry, hny, v, c, hrd, hcv, hhold⟩ := h.place hw hx hsl hrf
    -- what the callee may change: x's borrows go, or none does
    obtain ⟨mk, hmk, hk, hl, hc, htm, hown⟩ : ∃ mk, (if w then [[]] else []).foldl (fun m' w =>
          Honk.Verify.hkill m.locks x (Honk.Verify.join [] w) (Honk.Verify.kill m.locks x (Honk.Verify.join [] w) m')) m = mk ∧ MStep m mk ∧
        mk.locks = m.locks ∧ mk.calls = m.calls ∧ mk.temp = m.temp ∧ ∀ z : Int, mk.own z = true → m.own z = true := by
      cases w with
      | false => exact ⟨m, rfl, MStep.refl m h.temp, rfl, rfl, rfl, fun _ hz => hz⟩
      | true =>
        have hk := MStep.kill h.temp m.locks x []
        refine ⟨_, rfl, hk.trans ⟨fun _ h => h, fun _ => rfl, fun _ => rfl, hk.temp, rfl, HvMono.hkill _ _ _ _⟩, ?_, ?_, ?_, fun z hz => ?_⟩
        · exact Honk.Verify.kill_locks _ _ _ _
        · exact (kill_temp _ _ _ _).2.1
        · exact (kill_temp _ _ _ _).1
        · exact kill_own_mono _ _ _ _ _ hz
    generalize hrq : Honk.Verify.resolve m.locks x [] = rq at hry hhold
    obtain ⟨r, q, ch⟩ := rq
    simp only at hry hhold
    have ha : leafStep m (.argw ⟨x, kd x⟩ [] (toString i) false (if w then [[]] else []) "") =
        .normal (Honk.Verify.tempM mk r q true) := by
      have := nf_leaf (Leaf.argw _ _ _ _ _ _) nf1
      rw [leafStep_nw h.writes] at this ⊢; simp only [leafStep0, hrq, hmk] at this ⊢
      split at this
      · exact absurd rfl this
      · rename_i hh; rw [ite_eq_right hh]
    have nf2 := nf_leaf_next (Leaf.argw _ _ _ _ _ _) nf1 ha
    obtain ⟨h1, h2, h3, h4, h5, h6⟩ := lend h hfo hcn hk hl hc htm hown hry hny hhold true
    exact ⟨.ref c, s, _, by simp [argVal, hrd, hcv],
      RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _)) (RunL.next _ _ _ _ _ (ha ▸ RunE.leaf _ _ (Leaf.argw _ _ _ _ _ _)) (RunL.nil _)),
      h1, nf2, h2, h3, h4, h5, rfl, rfl, by simp [valOk], by simp [hole, Val.owned], by simp [Val.owned], fun d hd => by cases hd; exact h6⟩
  | ml x w ys =>
    simp only [argOk, Bool.and_eq_true, beq_iff_eq] at hok
    obtain ⟨⟨rfl, rfl⟩, hx⟩ := hok
    have hk := hw.ro x hx
    have hnl : lockOf m.locks x = none := h.nolock x (by rw [hk]; decide)
    have hex : argEv vs i (.ml x w ys) = [.huse ⟨x, kd x⟩ "", .use ⟨x, kd x⟩ [] "",
        .argw ⟨x, kd x⟩ [] (toString i) false (if w then [[]] else []) ""] := by
      simp only [argEv, hw.sym x]
    rw [hex] at hnf ⊢
    obtain ⟨h0, _⟩ := huse_ok h.writes hnf
    have nf0 := nf_leaf_next (Leaf.huse _ _) hnf h0
    obtain ⟨hrf, hu⟩ := use_ok h.writes nf0
    have nf1 := nf_leaf_next (Leaf.use _ _ _) nf0 hu
    obtain ⟨ps, _, hrd⟩ := list_read hw h hx hrf
    obtain ⟨mk, hmk, hk, hl, hc, htm, hown⟩ : ∃ mk, (if w then [[]] else []).foldl (fun m' w =>
          Honk.Verify.hkill m.locks x (Honk.Verify.join [] w) (Honk.Verify.kill m.locks x (Honk.Verify.join [] w) m')) m = mk ∧ MStep m mk ∧
        mk.locks = m.locks ∧ mk.calls = m.calls ∧ mk.temp = m.temp ∧ ∀ z : Int, mk.own z = true → m.own z = true := by
      cases w with
      | false => exact ⟨m, rfl, MStep.refl m h.temp, rfl, rfl, rfl, fun _ hz => hz⟩
      | true =>
        have hk := MStep.kill h.temp m.locks x []
        refine ⟨_, rfl, hk.trans ⟨fun _ h => h, fun _ => rfl, fun _ => rfl, hk.temp, rfl, HvMono.hkill _ _ _ _⟩, ?_, ?_, ?_, fun z hz => ?_⟩
        · exact Honk.Verify.kill_locks _ _ _ _
        · exact (kill_temp _ _ _ _).2.1
        · exact (kill_temp _ _ _ _).1
        · exact kill_own_mono _ _ _ _ _ hz
    have ha : leafStep m (.argw ⟨x, kd x⟩ [] (toString i) false (if w then [[]] else []) "") =
        .normal (Honk.Verify.tempM mk x [] true) := by
      have := nf_leaf (Leaf.argw _ _ _ _ _ _) nf1
      rw [leafStep_nw h.writes] at this ⊢; simp only [leafStep0, resolve_nolock [] hnl, hmk] at this ⊢
      split at this
      · exact absurd rfl this
      · rename_i hh; rw [ite_eq_right hh]
    have nf2 := nf_leaf_next (Leaf.argw _ _ _ _ _ _) nf1 ha
    obtain ⟨h1, h2, h3, h4, h5⟩ := lendM h hfo hcn hk hl hc htm hown (q := []) (y := x) rfl true
    exact ⟨.i 0, s, _, by simp [argVal, hrd],
      RunL.next _ _ _ _ _ (h0 ▸ RunE.leaf _ _ (Leaf.huse _ _)) (RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _))
        (RunL.next _ _ _ _ _ (ha ▸ RunE.leaf _ _ (Leaf.argw _ _ _ _ _ _)) (RunL.nil _))),
      h1, nf2, h2, h3, h4, h5, rfl, rfl, by simp [valOk], by simp [hole, Val.owned], by simp [Val.owned], fun d hd => by cases hd⟩

theorem sim_args {vs kd sc} (hw : Wf vs kd sc) : ∀ (as : List Arg) (ps : List (Ty × Mode)) (i : Nat) (s : St8) (m : Own),
    argsOk sc as ps = true → Rel kd sc s m → Sc sc s → FrameOk m → m.calls ≠ [] → NF m (argEvs vs i as) →
    ∃ vals s1 m1, argVals s as = some (vals, s1) ∧ RunL m (argEvs vs i as) (.normal m1) ∧ Rel kd sc s1 m1 ∧
      Stp s s1 m m1 ∧ FrameOk m1 ∧ m1.calls.drop 1 = m.calls.drop 1 ∧ s1.scopes = s.scopes ∧
      s1.env.map (·.1) = s.env.map (·.1) ∧ ArgVs s1 m1 ps vals ∧
      vals.Pairwise (fun v w => ∀ c ∈ v.owned, c ∉ w.owned)
  | [], [], i, s, m, _, h, _, hfo, _, _ =>
    ⟨[], s, m, rfl, RunL.nil _, h, Stp.refl s m, hfo, rfl, rfl, rfl, trivial, List.Pairwise.nil⟩
  | a :: as, p :: ps, i, s, m, hok, h, hS, hfo, hcn, hnf => by
    simp only [argsOk, Bool.and_eq_true] at hok
    rw [argEvs] at hnf ⊢
    obtain ⟨v, s1, m1, e1, r1, rel1, nf1, st1, fo1, cl1, cn1, sc1, ke1, av⟩ := sim_arg hw hok.1 h hfo hcn hnf
    have hS1 := hS.keys ke1 sc1
    obtain ⟨vals, s2, m2, e2, r2, rel2, st2, fo2, cl2, sc2, ke2, avs, hpw⟩ :=
      sim_args hw as ps (i + 1) s1 m1 hok.2 rel1 hS1 fo1 cn1 nf1
    refine ⟨v :: vals, s2, m2, by simp [argVals, e1, e2], runL_append r1 r2, rel2, st1.trans st2, fo2, cl2.trans cl1,
      sc2.trans sc1, ke2.trans ke1, ⟨av.step st2, avs⟩, List.pairwise_cons.mpr ⟨fun w hw' c hc => ?_, hpw⟩⟩
    have hf := av.2.2.1 c hc
    exact (argVals_frame as (foreign_of hS1 hf.2.1 hf.2.2.1) e2).2 w hw'
  | [], _ :: _, _, _, _, hok, _, _, _, _, _ => by simp [argsOk] at hok
  | _ :: _, [], _, _, _, hok, _, _, _, _, _ => by simp [argsOk] at hok

/-- a call's end with no fault: each argument's lock survived, or its root
still owns the place -/
theorem endFold_held : ∀ (fr : List (Int × Honk.Verify.Path × Bool × Int)) (m m' : Own), (fr.map (·.2.2.2)).Nodup →
    (∀ e ∈ fr, 0 ≤ e.1) → (∀ e ∈ fr, e.2.2.2 < 0) → fr.foldl Honk.Verify.endStep (some m) = some m' →
    ∀ e ∈ fr, m.own e.2.2.2 = true ∨ (m.own e.1 = true ∧ (m.fm e.1).any (Honk.Verify.overlap · e.2.1) = false)
  | [], _, _, _, _, _, _, _, he => by cases he
  | e0 :: t, m, m', hnd, hr, hneg, hf, e, he => by
    simp only [List.foldl_cons, Honk.Verify.endStep, Option.bind_some] at hf
    simp only [List.map_cons, List.nodup_cons] at hnd
    split at hf
    · exfalso
      have none_fold : ∀ (l : List (Int × Honk.Verify.Path × Bool × Int)), l.foldl Honk.Verify.endStep none = none := by
        intro l; induction l with
        | nil => rfl
        | cons a l ih => simpa [Honk.Verify.endStep] using ih
      rw [none_fold] at hf; cases hf
    · rename_i hc
      rcases List.mem_cons.mp he with rfl | he
      · cases h1 : m.own e.2.2.2 <;> cases h2 : m.own e.1 <;>
          cases h3 : (m.fm e.1).any (Honk.Verify.overlap · e.2.1) <;> simp_all
      · have ih := endFold_held t _ m' hnd.2 (fun e he => hr e (List.mem_cons_of_mem _ he))
          (fun e he => hneg e (List.mem_cons_of_mem _ he)) hf e he
        have n1 : e.2.2.2 ≠ e0.2.2.2 := fun h => hnd.1 (by rw [← h]; exact List.mem_map.mpr ⟨e, he, rfl⟩)
        have n2 : e.1 ≠ e0.2.2.2 := by
          have := hr e (List.mem_cons_of_mem _ he); have := hneg e0 List.mem_cons_self; omega
        simpa [own_set, n1, n2, Own.set] using ih

/-- what a root with no lock holds is no temporary's cell -/
theorem Rel.held_ne {kd sc s m} (_h : Rel kd sc s m) {y : Nat} {q : Honk.Verify.Path} {c d : Nat} (hh : holdsAt s y q c)
    (hn : lockOf m.locks y = none) (hd : Fresh s m d) : c ≠ d := by
  intro e; subst e
  obtain ⟨v, hs, hc⟩ := hh
  rcases cellAt_owned hc with ho | hr
  · exact hd.2.2.1 y v hs ho
  · subst hr; have := (hd.2.2.2 y hs).1; rw [hn] at this; cases this

/-- what a call borrowed is still held at its place when the call's end is clean -/
theorem held_end {kd sc s m m2} (h : Rel kd sc s m) (hfo : FrameOk m) (hce : Honk.Verify.callEndO m = some m2)
    {e : Int × Honk.Verify.Path × Bool × Int} (he : e ∈ m.frame) {c : Nat} (hh : Held s m c e) :
    ∃ y : Nat, e.1 = y ∧ lockOf m.locks y = none ∧ holdsAt s y e.2.1 c := by
  have hneg : ∀ e ∈ m.frame, e.2.2.2 < 0 := by
    intro e he
    unfold Own.frame at he
    cases hc : m.calls with
    | nil => rw [hc] at he; simp at he
    | cons f rest => rw [hc] at he; exact (h.temp.2.1 f (by rw [hc]; exact List.mem_cons_self) e he).2
  obtain ⟨m', hfold⟩ : ∃ m', m.frame.foldl Honk.Verify.endStep (some m) = some m' := by
    unfold Honk.Verify.callEndO at hce
    split at hce
    · cases hce
    · rename_i m' hf; exact ⟨m', hf⟩
  obtain ⟨y, hy, hn, _, h1, h2⟩ := hh
  refine ⟨y, hy, hn, ?_⟩
  rcases endFold_held _ m m' hfo.1 hfo.2 hneg hfold e he with ho | ⟨ho, hf⟩
  · exact h1 ho
  · rw [hy] at ho hf
    exact h2 ho (fun p hp => by
      cases e' : Honk.Verify.overlap p e.2.1
      · rfl
      · have : (m.fm y).any (Honk.Verify.overlap · e.2.1) = true := List.any_eq_true.mpr ⟨p, hp, e'⟩
        rw [hf] at this; cases this)

theorem args_norl {sc} : ∀ {args : List Arg} {ps : List (Ty × Mode)}, argsOk sc args ps = true → ∀ p ∈ ps, p.1.isL = false
  | [], [], _ => fun _ h => by cases h
  | a :: as, p :: ps, h => fun q hq => by
    simp only [argsOk, Bool.and_eq_true] at h
    rcases List.mem_cons.mp hq with rfl | hq
    · cases hq : q.1.isL
      · rfl
      · exfalso; rcases isL_cases hq with e | e <;> cases a <;> simp [argOk, e] at h
    · exact args_norl h.2 q hq
  | [], _ :: _, h => by simp [argsOk] at h
  | _ :: _, [], h => by simp [argsOk] at h

theorem args_ok {kd sc s m m2 f vals} (h : Rel kd sc s m) (hfo : FrameOk m) (hce : Honk.Verify.callEndO m = some m2)
    (hav : ArgVs s m f.params vals) (hpw : vals.Pairwise (fun v w => ∀ c ∈ v.owned, c ∉ w.owned))
    (hnl : ∀ p ∈ f.params, p.1.isL = false) :
    ArgsOk f vals s.heap := by
  obtain ⟨hlen, hget⟩ := hav.get
  have held : ∀ c, (∃ e ∈ m.frame, Held s m c e) → ∃ (y : Nat) (q : Honk.Verify.Path), lockOf m.locks y = none ∧ holdsAt s y q c := by
    rintro c ⟨e, he, hh⟩
    obtain ⟨y, _, hn, hh⟩ := held_end h hfo hce he hh
    exact ⟨y, e.2.1, hn, hh⟩
  refine ⟨hlen, fun i p v hp hv => ?_, fun i v c hv hc => ?_, fun i j vi vj c hi hj hci hcj => ?_, fun i j c vj hi hj hcj => ?_,
    fun i ps hv => ?_⟩
  rotate_right 1
  · obtain ⟨p, hp, a⟩ := hget i _ hv
    have hv := a.1
    have hn := hnl p (List.mem_of_getElem? hp)
    cases ht : p.1 <;> rw [ht] at hv hn <;> simp [valOk] at hv <;> cases hn
  · obtain ⟨p', hp', a⟩ := hget i v hv
    rw [hp] at hp'; cases hp'; exact ⟨a.1, a.2.1⟩
  · obtain ⟨p, _, a⟩ := hget i v hv
    show s.live c = true
    rcases cellsOf_owned hc with ho | rfl
    · exact (a.2.2.1 c ho).1
    · obtain ⟨y, q, hn, hh⟩ := held c (a.2.2.2 c rfl); exact h.live_of_holds hh hn
  · obtain ⟨li, ei⟩ := List.getElem?_eq_some_iff.mp hi
    obtain ⟨lj, ej⟩ := List.getElem?_eq_some_iff.mp hj
    rcases Nat.lt_trichotomy i j with hlt | heq | hlt
    · exact absurd hcj (by rw [← ej]; exact List.pairwise_iff_getElem.mp hpw i j li lj hlt c (by rw [ei]; exact hci))
    · exact heq
    · exact absurd hci (by rw [← ei]; exact List.pairwise_iff_getElem.mp hpw j i lj li hlt c (by rw [ej]; exact hcj))
  · obtain ⟨_, _, a⟩ := hget i _ hi
    obtain ⟨_, _, b⟩ := hget j _ hj
    obtain ⟨y, q, hn, hh⟩ := held c (a.2.2.2 c rfl)
    exact h.held_ne hh hn (b.2.2.1 c hcj) rfl

/-- the functions a call may run, at fuel n: never a fault, a result the
caller may take -/
def CallsOk (fs : List Fn) (n : Nat) : Prop :=
  ∀ (g : Nat) f, fs[g]? = some f → ∀ args heap lent, ArgsOk f args heap → LentOk args heap lent →
    execs fs n (enter args heap lent) f.body ≠ .fault ∧ execs fs n (enter args heap lent) f.body ≠ .lost ∧
      ∀ v s, execs fs n (enter args heap lent) f.body = .ret v s → RetOk f.res v s

/-! ### The list lent -/

theorem mapM_some {α β : Type} {f : α → Option β} {P : β → Prop} : ∀ l : List α, (∀ a ∈ l, ∃ b, f a = some b ∧ P b) →
    ∃ bs, l.mapM f = some bs ∧ ∀ b ∈ bs, P b
  | [], _ => ⟨[], rfl, fun _ h => by cases h⟩
  | a :: l, h => by
    obtain ⟨b, hb, pb⟩ := h a List.mem_cons_self
    obtain ⟨bs, hbs, pbs⟩ := mapM_some l fun a ha => h a (List.mem_cons_of_mem _ ha)
    exact ⟨b :: bs, by simp [List.mapM_cons, hb, hbs], fun x hx => by
      rcases List.mem_cons.mp hx with rfl | hx
      · exact pb
      · exact pbs x hx⟩

theorem ml_none (vs : List (Nat × VInfo)) : ∀ (args : List Arg) (i : Nat), mlOf i args = none → mlEvs vs args = []
  | [], _, _ => rfl
  | a :: as, i, h => by
    cases a <;> simp only [mlOf] at h <;> first
      | cases h
      | (have := ml_none vs as _ h; unfold mlEvs at this ⊢; rw [List.flatMap_cons, this]; rfl)

/-- a call's one list: where it is, and what the call says after it -/
theorem ml_split (vs : List (Nat × VInfo)) : ∀ (args : List Arg) (i j x : Nat), mlOf i args = some (j, x) → i ≤ j ∧
    (mlOf 0 (args.drop (j - i + 1)) = none → ∃ w ys, args[j - i]? = some (.ml x w ys) ∧
      mlEvs vs args = .huse (symOf vs x) "" :: ys.map fun y => .hold (symOf vs x) (symOf vs y) [.inside] "")
  | [], _, _, _, h => by cases h
  | a :: as, i, j, x, h => by
    have rec' : mlOf (i + 1) as = some (j, x) → (∀ z w ys, a ≠ .ml z w ys) → i ≤ j ∧
        (mlOf 0 ((a :: as).drop (j - i + 1)) = none → ∃ w ys, (a :: as)[j - i]? = some (.ml x w ys) ∧
          mlEvs vs (a :: as) = .huse (symOf vs x) "" :: ys.map fun y => .hold (symOf vs x) (symOf vs y) [.inside] "") := by
      intro h' ha
      obtain ⟨hle, ih⟩ := ml_split vs as (i + 1) j x h'
      refine ⟨by omega, fun hd => ?_⟩
      have hj : j - i = j - (i + 1) + 1 := by omega
      rw [hj, List.drop_succ_cons] at hd
      obtain ⟨w, ys, h1, h2⟩ := ih hd
      refine ⟨w, ys, by rw [hj, List.getElem?_cons_succ]; exact h1, ?_⟩
      unfold mlEvs at h2 ⊢
      rw [List.flatMap_cons, h2]
      cases a <;> first | rfl | exact absurd rfl (ha _ _ _)
    cases a with
    | ml z w ys =>
      simp only [mlOf] at h; cases h
      refine ⟨Nat.le_refl _, fun hd => ⟨w, ys, by simp, ?_⟩⟩
      simp only [Nat.sub_self, Nat.zero_add, List.drop_succ_cons, List.drop_zero] at hd
      have := ml_none vs as 0 hd
      unfold mlEvs at this ⊢; rw [List.flatMap_cons, this]; simp
    | _ => exact rec' h (fun _ _ _ e => by cases e)

/-- an argument moves a variable or leaves it -/
theorem argVal_slot {s s' : St8} {a : Arg} {v : Val} (h : argVal s a = some (v, s')) (y : Nat) :
    s'.slot y = s.slot y ∨ (s'.slot y = some none ∧ (a = .own y ∨ a = .int y ∨ ∃ mv, a = .str y mv)) := by
  have set : ∀ x, s' = s.setSlot x none → (s.slot x).isSome = true → s'.slot y = s.slot y ∨ (s'.slot y = some none ∧ y = x) := by
    rintro x rfl hx
    by_cases e : y = x
    · subst e
      obtain ⟨o, ho⟩ := Option.isSome_iff_exists.mp hx
      right; exact ⟨by rw [slot_setSlot, if_pos rfl, ho]; rfl, rfl⟩
    · left; exact slot_setSlot_ne s _ e
  have vr : ∀ x, eval s (.var x) = some (v, s') → s'.slot y = s.slot y ∨ (s'.slot y = some none ∧ y = x) := by
    intro x h
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at h
    obtain ⟨w, hr, h⟩ := h
    split at h <;> cases h <;> first | exact Or.inl rfl | exact set x rfl (by rw [read_slot hr]; rfl)
  cases a with
  | rd x | mt x w =>
    simp only [argVal, Option.bind_eq_bind, Option.bind_eq_some_iff] at h
    obtain ⟨_, _, _, _, h⟩ := h; cases h; exact Or.inl rfl
  | lit n => cases h; exact Or.inl rfl
  | ml x w ys => simp only [argVal] at h; split at h <;> cases h; exact Or.inl rfl
  | own x =>
    rcases vr x h with e | ⟨e, rfl⟩
    · exact Or.inl e
    · exact Or.inr ⟨e, Or.inl rfl⟩
  | int x =>
    rcases vr x h with e | ⟨e, rfl⟩
    · exact Or.inl e
    · exact Or.inr ⟨e, Or.inr (Or.inl rfl)⟩
  | str x mv =>
    simp only [argVal, eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at h
    obtain ⟨w, hr, h⟩ := h
    split at h
    · simp only [Option.bind_eq_some_iff] at h
      obtain ⟨_, _, h⟩ := h
      split at h <;> cases h
      · rcases set x rfl (by rw [read_slot hr]; rfl) with h | ⟨h, rfl⟩
        · exact Or.inl h
        · exact Or.inr ⟨h, Or.inr (Or.inr ⟨mv, rfl⟩)⟩
      · exact Or.inl rfl
    · cases h

theorem argVals_slot : ∀ {as : List Arg} {s s' : St8} {vals}, argVals s as = some (vals, s') → ∀ y,
    s'.slot y = s.slot y ∨ s'.slot y = some none
  | [], _, _, _, h, _ => by cases h; exact Or.inl rfl
  | a :: as, s, s', vals, h, y => by
    simp only [argVals, Option.bind_eq_bind, Option.bind_eq_some_iff] at h
    obtain ⟨⟨v, s1⟩, h1, ⟨vs, s2⟩, h2, h⟩ := h; cases h
    rcases argVals_slot h2 y with h | h
    · rcases argVal_slot h1 y with h' | h'
      · exact Or.inl (h.trans h')
      · exact Or.inr (h.trans h'.1)
    · exact Or.inr h

/-- a slice lent that its variable still holds is what was lent -/
theorem argVals_rd {y c : Nat} {v : Val} (hc : v.cellOf = some c) : ∀ {as : List Arg} {s s' : St8} {vals} (j : Nat),
    argVals s as = some (vals, s') → as[j]? = some (.rd y) → s'.slot y = some (some v) → vals[j]? = some (.ref c)
  | [], _, _, _, _, _, hj, _ => by simp at hj
  | a :: as, s, s', vals, j, h, hj, hs => by
    simp only [argVals, Option.bind_eq_bind, Option.bind_eq_some_iff] at h
    obtain ⟨⟨w, s1⟩, h1, ⟨ws, s2⟩, h2, h⟩ := h; cases h
    cases j with
    | succ j => simpa using argVals_rd hc j h2 (by simpa using hj) hs
    | zero =>
      simp at hj; subst hj
      simp only [argVal, Option.bind_eq_bind, Option.bind_eq_some_iff] at h1
      obtain ⟨u, hu, d, hd, h1⟩ := h1; cases h1
      rcases argVals_slot h2 y with e | e
      · rw [hs, read_slot hu] at e; cases e; rw [hc] at hd; cases hd; rfl
      · rw [hs] at e; cases e

/-- no argument moves a list -/
theorem argVals_list {sc : List (Nat × Ty)} {x : Nat} (hx : sc.lookup x = some .rl) : ∀ {as : List Arg} {ps} {s s' : St8} {vals},
    argsOk sc as ps = true → argVals s as = some (vals, s') → s'.slot x = s.slot x ∧
      ∀ (j : Nat) w ys, as[j]? = some (.ml x w ys) → ∃ qs, s'.slot x = some (some (.rl qs))
  | [], [], _, _, _, _, h => by cases h; exact ⟨rfl, fun _ _ _ h => by simp at h⟩
  | a :: as, p :: ps, s, s', vals, hok, h => by
    simp only [argsOk, Bool.and_eq_true] at hok
    simp only [argVals, Option.bind_eq_bind, Option.bind_eq_some_iff] at h
    obtain ⟨⟨w, s1⟩, h1, ⟨ws, s2⟩, h2, h⟩ := h; cases h
    obtain ⟨e2, g2⟩ := argVals_list hx hok.2 h2
    have e1 : s1.slot x = s.slot x := by
      rcases argVal_slot h1 x with e | ⟨_, rfl | rfl | ⟨mv, rfl⟩⟩
      · exact e
      · have := hok.1
        simp only [argOk, hx, Bool.and_eq_true, Bool.or_eq_true, beq_iff_eq, Option.some.injEq] at this
        obtain ⟨⟨_, ht⟩, hp⟩ := this
        rw [← hp] at ht; simp at ht
      all_goals (have := hok.1; simp [argOk, hx] at this)
    refine ⟨e2.trans e1, fun j w ys hj => ?_⟩
    cases j with
    | succ j => exact g2 j w ys (by simpa using hj)
    | zero =>
      simp at hj; subst hj
      simp only [argVal] at h1
      split at h1 <;> cases h1
      rename_i qs hr
      exact ⟨qs, by rw [e2]; exact read_slot hr⟩
  | [], _ :: _, _, _, _, hok, _ => by simp [argsOk] at hok
  | _ :: _, [], _, _, _, hok, _ => by simp [argsOk] at hok

theorem argsOk_get {sc : List (Nat × Ty)} : ∀ {as : List Arg} {ps} {j : Nat} {a}, argsOk sc as ps = true → as[j]? = some a →
    ∃ p, argOk sc a p = true
  | [], _, _, _, _, h => by simp at h
  | a :: as, p :: ps, j, b, hok, h => by
    simp only [argsOk, Bool.and_eq_true] at hok
    cases j with
    | zero => simp at h; subst h; exact ⟨p, hok.1⟩
    | succ j => exact argsOk_get hok.2 (by simpa using h)
  | _ :: _, [], _, _, hok, _ => by simp [argsOk] at hok

/-- a slice variable no use of which is refused holds a slice -/
theorem slice_held {vs kd sc s m} (hw : Wf vs kd sc) (h : Rel kd sc s m) {y : Nat} {p : Honk.Verify.Path} (hy : sc.lookup y = some .sl)
    (hr : Honk.Verify.readFault m ⟨y, kd y⟩ p = false) : ∃ v c, s.slot y = some (some v) ∧ v.cellOf = some c := by
  have _ := hw
  obtain ⟨ov, hs, hok⟩ := h.scope y .sl hy
  cases ov with
  | none =>
    obtain ⟨a, b⟩ := h.moved y hs
    simp [Honk.Verify.readFault, a, b] at hr
  | some v =>
    have := hok v rfl
    cases v <;> simp [valOk] at this
    · exact ⟨_, _, hs, rfl⟩
    · exact ⟨_, _, hs, rfl⟩

/-- the holds after a call: lines added, for variables that can be read -/
theorem holds_run {vs : List (Nat × VInfo)} {kd : Nat → Char} (hsym : ∀ x : Nat, symOf vs x = ⟨x, kd x⟩) {x : Nat} {rest : List Ev} :
    ∀ (ys : List Nat) (m : Own), m.writes = [] →
      NF m ((ys.map fun y => .hold (symOf vs x) (symOf vs y) [.inside] "") ++ rest) →
      ∃ hv', RunL m (ys.map fun y => .hold (symOf vs x) (symOf vs y) [.inside] "") (.normal { m with hv := hv' }) ∧
        NF { m with hv := hv' } rest ∧ (∀ e ∈ m.hv, e ∈ hv') ∧ ∀ y ∈ ys, Honk.Verify.readFault m ⟨y, kd y⟩ [.inside] = false ∧
          ((x : Int), (Honk.Verify.resolve m.locks y [.inside]).1, (Honk.Verify.resolve m.locks y [.inside]).2.1, true) ∈ hv'
  | [], m, _, hnf => ⟨m.hv, RunL.nil _, hnf, fun _ h => h, fun _ h => by cases h⟩
  | y :: ys, m, hw, hnf => by
    simp only [List.map_cons, List.cons_append] at hnf ⊢
    have h1 := nf_leaf (Leaf.hold _ _ _ _) hnf
    rw [hsym x, hsym y] at h1 hnf ⊢
    rw [leafStep_nw hw] at h1; simp only [leafStep0] at h1
    split at h1
    · exact absurd rfl h1
    rename_i hr; simp only [Bool.not_eq_true] at hr
    have hstep : leafStep m (.hold ⟨x, kd x⟩ ⟨y, kd y⟩ [.inside] "") = .normal { m with hv :=
        ((x : Int), (Honk.Verify.resolve m.locks y [.inside]).1, (Honk.Verify.resolve m.locks y [.inside]).2.1, true) :: m.hv } := by
      rw [leafStep_nw hw]; simp only [leafStep0]; rw [hr]; rfl
    have nf1 := nf_leaf_next (Leaf.hold _ _ _ _) hnf hstep
    rw [← hsym x] at nf1
    obtain ⟨hv', r, nf2, sub, all⟩ := holds_run hsym ys _ (by exact hw) nf1
    rw [hsym x] at r
    refine ⟨hv', RunL.next _ _ _ _ _ (hstep ▸ RunE.leaf _ _ (Leaf.hold _ _ _ _)) r, nf2, fun e he => sub e (List.mem_cons_of_mem _ he),
      fun z hz => ?_⟩
    rcases List.mem_cons.mp hz with rfl | hz
    · exact ⟨hr, sub _ List.mem_cons_self⟩
    · exact all z hz

theorem plCell_of {s : St8} {q : Place} {c : Nat} (h : holdsAt s q.1 (plP q.2.1) c) (hi : q.2.2.isSome = true → q.2.2 = some c) :
    s.plCell q = some c := by
  obtain ⟨y, f, i⟩ := q
  obtain ⟨v, hv, hc⟩ := h
  simp only at hv hc hi
  cases i with
  | some d => have := hi rfl; cases this; rfl
  | none => rw [cellAt_at] at hc; simp [St8.plCell, hv, hc]

/-- a call's list: what it points at is there and lent; after the call it
has the slices the callee put in it, each with its line -/
theorem list_lent {vs kd sc} (hw : Wf vs kd sc) {args : List Arg} {params} {body : List St} {vals : List Val} {s0 s1 : St8} {m2 : Own}
    {rest : List Ev} (hargs : argsOk sc args params = true) (hml : mlOk sc args body = true)
    (hev : argVals s0 args = some (vals, s1)) (rel2 : Rel kd sc s1 m2) (hnf : NF m2 (mlEvs vs args ++ rest)) :
    ∃ lent, s1.lentOf args = some lent ∧
      (∀ e ∈ lent, ∃ (y : Nat) (q : Honk.Verify.Path), lockOf m2.locks y = none ∧ holdsAt s1 y q e.2) ∧
      ∀ (s3 : St8) (sto : List (Nat × Nat)), Rel kd sc s3 m2 → (∀ y, s3.slot y = s1.slot y) → (∀ e ∈ sto, e ∈ stoSts body) →
        ∃ s4 hv', s3.giveBack args vals sto = some s4 ∧ RunL m2 (mlEvs vs args) (.normal { m2 with hv := hv' }) ∧
          NF { m2 with hv := hv' } rest ∧ Rel kd sc s4 { m2 with hv := hv' } ∧ s4.scopes = s3.scopes ∧
          s4.env.map (·.1) = s3.env.map (·.1) ∧ s4.heap = s3.heap ∧
          ∀ z v, s4.slot z = some (some v) → s3.slot z = some (some v) ∨ ∃ qs, v = .rl qs := by
  unfold St8.lentOf St8.giveBack
  unfold mlOk at hml
  cases hm : mlOf 0 args with
  | none =>
    rw [ml_none vs args 0 hm] at hnf ⊢
    exact ⟨[], rfl, (fun _ h => by cases h), fun s3 _ rel3 _ _ =>
      ⟨s3, m2.hv, rfl, RunL.nil _, hnf, rel3, rfl, rfl, rfl, fun _ _ h => Or.inl h⟩⟩
  | some ix =>
    obtain ⟨i, x⟩ := ix
    rw [hm] at hml
    simp only [Bool.and_eq_true, beq_iff_eq] at hml
    obtain ⟨hone, hml⟩ := hml
    obtain ⟨w, ys, hi, hevs⟩ := (ml_split vs args 0 i x hm).2 hone
    rw [Nat.sub_zero] at hi
    rw [hi] at hml; simp only at hml
    obtain ⟨p, hp⟩ := argsOk_get hargs hi
    have hx : sc.lookup x = some .rl := by simp only [argOk, Bool.and_eq_true, beq_iff_eq] at hp; exact hp.2
    obtain ⟨ps, hs⟩ := (argVals_list hx hargs hev).2 i w ys hi
    rw [hevs] at hnf ⊢
    obtain ⟨h1, hval⟩ := huse_ok rel2.writes hnf
    have nf1 := nf_leaf_next (Leaf.huse _ _) hnf h1
    obtain ⟨hv', run, nf2, sub, all⟩ := holds_run hw.sym ys m2 rel2.writes nf1
    rw [hw.sym x] at hval
    have places : ∀ q ∈ ps, ∃ c, s1.plCell q = some c ∧ ∃ (y : Nat) (p : Honk.Verify.Path), lockOf m2.locks y = none ∧ holdsAt s1 y p c :=
      fun q hq => by
        obtain ⟨hn, c, hc, hi⟩ := (rel2.lists x ps hs q hq).2 hval
        exact ⟨c, plCell_of hc hi, q.1, _, hn, hc⟩
    obtain ⟨cs, hcs, pcs⟩ := mapM_some ps places
    simp only [hs, hcs, Option.map_some]
    refine ⟨_, rfl, fun e he => ?_, fun s3 sto rel3 hsl hsto => ?_⟩
    · obtain ⟨c, hc, rfl⟩ := List.mem_map.mp he; exact pcs c hc
    -- what the callee put in it
    have hnew : ∀ e ∈ sto.filter (·.1 == i), ∃ q : Place, (match args[e.2]?, vals[e.2]? with
        | some (Arg.rd y), some (Val.ref c) => some (y, false, some c)
        | _, _ => none) = some q ∧ ∃ y c, q = (y, false, some c) ∧ sc.lookup y = some .sl ∧ holdsAt s1 y [] c ∧
          ((x : Int), (y : Int), [.inside], true) ∈ hv' := by
      intro e he
      obtain ⟨he, hei⟩ := List.mem_filter.mp he
      have := List.all_eq_true.mp hml e (hsto e he)
      have hei' : (e.1 != i) = false := by simpa using hei
      rw [hei', Bool.false_or] at this
      split at this
      · rename_i y hy
        simp only [Bool.and_eq_true, beq_iff_eq, List.contains_iff_mem] at this
        obtain ⟨hr, hin⟩ := all y this.2
        obtain ⟨v, c, hv, hc⟩ := slice_held hw rel2 this.1 hr
        rw [resolve_nolock [.inside] (rel2.prm y this.1)] at hin
        rw [hy, argVals_rd hc e.2 hev hy hv]
        exact ⟨_, rfl, y, c, rfl, this.1, ⟨v, hv, by rw [← hc]; have := cellAt_at v false; simpa [plP, Val.at] using this⟩, hin⟩
      · cases this
    obtain ⟨qs, hqs, pqs⟩ := mapM_some _ hnew
    have hs3 : s3.slot x = some (some (.rl ps)) := (hsl x).trans hs
    have hnp : newPl args vals i sto = some qs := hqs
    simp only [hs3, hnp]
    have rel4 : Rel kd sc s3 { m2 with hv := hv' } := rel3.withHv _ fun z ls hz q hq =>
      (rel3.lists z ls hz q hq).step (fun e he _ => Or.inl (sub e he)) id (fun c hc _ => ⟨c, hc, fun _ => rfl⟩)
    have sne : ∀ z, z ≠ x → (s3.setSlot x (some (.rl (ps ++ qs)))).slot z = s3.slot z := fun z hz => slot_setSlot_ne s3 _ hz
    have rel5 := rel4.replace (m' := { m2 with hv := hv' }) (nv := some (.rl (ps ++ qs))) hs3 (fun _ _ h => h)
      (fun _ _ => rfl) (fun _ => rfl) rel4.temp rfl ((HvMono.of_eq rfl).exc _)
      (fun ls e q hq => by
        cases e
        rcases List.mem_append.mp hq with hq | hq
        · refine (rel4.lists x ps hs3 q hq).step (fun e he _ => Or.inl he) id (fun c ⟨v, hv, hd⟩ _ => ⟨c, ⟨v, ?_, hd⟩, fun _ => rfl⟩)
          by_cases e : q.1 = x
          · rw [e, hs3] at hv; cases hv; cases hf : q.2.1 <;> rw [hf] at hd <;> cases hd
          · rw [sne _ e]; exact hv
        · obtain ⟨y, c, rfl, hy, ⟨v, hv, hc⟩, hin⟩ := pqs q hq
          have hyx : y ≠ x := fun e => by subst e; rw [hx] at hy; cases hy
          exact ⟨Or.inr (by simpa [plQ, plI, plP] using hin), fun _ => ⟨rel2.prm y hy, c, ⟨v, by rw [sne _ hyx, hsl]; exact hv, hc⟩, fun _ => rfl⟩⟩)
      (fun z f _ d ⟨v, hv, hd⟩ _ => by rw [hs3] at hv; cases hv; cases f <;> cases hd)
      (fun e => by cases e) (fun v q e hq => by cases e; exact hq.elim) (fun v e => by cases e; simp [Val.owned])
      (fun t ht v e => by rw [hx] at ht; cases ht; cases e; rfl) (fun c e => by cases e)
      (fun v c e hc => by cases e; simp [cellsOf] at hc)
      (fun z l _ _ _ d ⟨v, hv, hd⟩ => by rw [hs3] at hv; cases hv; simp [cellAt] at hd)
    refine ⟨_, hv', rfl, RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.huse _ _)) run, nf2, rel5, rfl, keys_setSlot _ _ _, rfl,
      fun z v hz => ?_⟩
    by_cases e : z = x
    · subst e; rw [slot_setSlot, if_pos rfl, hs3] at hz; cases hz; exact Or.inr ⟨_, rfl⟩
    · rw [sne z e] at hz; exact Or.inl hz

/-- the caller's state over a heap where every cell it keeps is as live
as it was -/
theorem Rel.heapTo {kd sc s m} (h : Rel kd sc s m) {hp : List (Option (List Int))} (hlen : s.heap.length ≤ hp.length)
    (hk : ∀ c, s.live c = true → (∃ y v, s.slot y = some (some v) ∧ (c ∈ v.owned ∨ (v = .ref c ∧ lockOf m.locks y = none))) →
      ({ s with heap := hp } : St8).live c = true) : Rel kd sc { s with heap := hp } m where
  scope := h.scope
  moved := h.moved
  wnone := h.wnone
  nodup := h.nodup
  live x v c hx hc := hk c (h.live x v c hx hc) ⟨x, v, hx, Or.inl hc⟩
  uniq := h.uniq
  refs x c hx := by
    have hr := h.refs x c hx
    unfold RefOk at hr ⊢
    cases hl : lockOf m.locks x with
    | none => rw [hl] at hr; exact ⟨hk c hr.1 ⟨x, _, hx, Or.inr ⟨rfl, hl⟩⟩, hr.2⟩
    | some l => rw [hl] at hr; exact hr
  nolock := h.nolock
  bounded x v c hx hc := Nat.lt_of_lt_of_le (h.bounded x v c hx hc) hlen
  temp := h.temp
  roots := h.roots
  writes := h.writes
  lists := h.lists
  prm := h.prm

/-- `let x = g(args)` -/
theorem sim_call {vs kd} {ro : Cx} {sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {x g : Nat} {t : Ty} {args : List Arg} {f : Fn}
    (fuel : Nat) (hcs : ∀ n, n < fuel → CallsOk ro.fs n) (hdecl : (x, (⟨t, kindOf t⟩ : VInfo)) ∈ vs)
    (hf : ro.fs[g]? = some f) (hres : f.res = t) (tref : t ≠ .ref) (trl : t.isL = false) (hargs : argsOk sc args f.params = true) (hml : mlOk sc args f.body = true)
    (hfresh : (sc.lookup x).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.call x t g args) ++ k)) :
    StOut vs kd ro sc ((x, t) :: sc) s m (stm vs (.call x t g args)) k (exec ro.fs fuel s (.call x t g args)) := by
  have hst : stm vs (.call x t g args) = [.call s!"g{g}" (argEvs vs 0 args) ""] ++ mlEvs vs args ++ [.let_ ⟨x, kd x⟩ ""] := by
    simp [stm, hw.sym]
  rw [hst] at hnf ⊢
  rw [List.append_assoc, List.append_assoc] at hnf
  have hfo : FrameOk m.push := ⟨by simp [Own.push, Own.frame], by simp [Own.push, Own.frame]⟩
  obtain ⟨vals, s1, m1, e1, r1, rel1, st1, fo1, cl1, sc1, ke1, avs, hpw⟩ :=
    sim_args hw args f.params 0 s m.push hargs h.push hS hfo (by simp [Own.push]) (nf_call_body hnf)
  obtain ⟨m2, hce, he, nf2⟩ := nf_call_end hnf r1
  have hms := MStep.callEnd rel1.temp hce
  have rel2 := rel1.mstep hms
  have hS1 := hS.keys ke1 sc1
  have haok := args_ok rel1 fo1 hce avs hpw (args_norl hargs)
  obtain ⟨_, hget⟩ := avs.get
  -- what the arguments own is a temporary's still
  have hfr : ∀ v ∈ vals, ∀ c ∈ v.owned, Fresh s1 m2 c := fun v hv c hc => by
    obtain ⟨i, hi⟩ := List.mem_iff_getElem?.mp hv
    obtain ⟨_, _, a⟩ := hget i v hi
    have := a.2.2.1 c hc
    refine ⟨this.1, this.2.1, this.2.2.1, fun z hz => ?_⟩
    obtain ⟨p, q⟩ := this.2.2.2 z hz
    refine ⟨by rw [hms.locks z]; exact p, ?_⟩
    cases e : m2.own z
    · rfl
    · rw [hms.own z e] at q; cases q
  -- a cell the caller keeps is foreign to the callee
  have hkeep : ∀ c, c < s1.heap.length → (∃ y v, s1.slot y = some (some v) ∧
      (c ∈ v.owned ∨ (v = .ref c ∧ lockOf m2.locks y = none))) → ∀ lent, Foreign c (enter vals s1.heap lent) := by
    rintro c hc ⟨y, v, hy, hv⟩ lent
    refine (enter_frame hc fun w hw' hcw => ?_).1
    have hf := hfr w hw' c hcw
    rcases hv with ho | ⟨rfl, hn⟩
    · exact hf.2.2.1 y v hy ho
    · have := (hf.2.2.2 y hy).1; rw [hn] at this; cases this
  obtain ⟨lent, hlent, hlc, hback⟩ := list_lent hw hargs hml e1 rel2 nf2
  have hlok : LentOk vals s1.heap lent := fun e he => by
    obtain ⟨y, q, hn, hh⟩ := hlc e he
    exact ⟨rel2.live_of_holds hh hn, fun v hv hc => rel2.held_ne hh hn (hfr v hv _ hc) rfl⟩
  simp only [exec, hf, e1, hlent]
  cases fuel with
  | zero => trivial
  | succ n =>
    obtain ⟨hnof, hnol, hret⟩ := hcs n (Nat.lt_succ_self n) g f hf vals s1.heap lent haok hlok
    have hfrm : ∀ c, c < s1.heap.length ∧ (∃ y v, s1.slot y = some (some v) ∧
        (c ∈ v.owned ∨ (v = .ref c ∧ lockOf m2.locks y = none))) →
        FrOut c (enter vals s1.heap lent) (execs ro.fs n (enter vals s1.heap lent) f.body) :=
      fun c hc => execs_frame ro.fs c n f.body (enter vals s1.heap lent) (hkeep c hc.1 hc.2 lent)
    have hlen := execs_len ro.fs n f.body (enter vals s1.heap lent)
    simp only
    cases hex : execs ro.fs n (enter vals s1.heap lent) f.body with
    | fault => exact absurd hex hnof
    | lost => exact absurd hex hnol
    | ret v s2 =>
      have hrv := hret v s2 hex
      rw [hex] at hlen
      have hsto : ∀ e ∈ s2.sto, e ∈ stoSts f.body := fun e he => by
        rcases hlen.sto e he with h | h
        · rw [(enter_keeps vals s1.heap lent).2.2] at h; cases h
        · exact h.1
      have hlen := hlen.len
      rw [enter_heap] at hlen
      rw [hres] at hrv
      have hlv : ∀ c, ({ s1 with heap := s2.heap } : St8).live c = s2.live c := fun _ => rfl
      have hle : ∀ c, (enter vals s1.heap lent).live c = s1.live c := fun c => by simp only [St8.live, St8.cell, enter_heap]
      have rel3 := rel2.heapTo (hp := s2.heap) hlen (fun c hc hk => by
        have := hfrm c ⟨rel_bound rel2 hk, hk⟩
        rw [hex] at this
        rw [hlv, this.1.2, hle]; exact hc)
      have tmp : TmpOk { s1 with heap := s2.heap } m2 t v := by
        obtain ⟨hrp, h0, h1, h2, h3, h4⟩ := hrv tref
        refine TmpOk.of tref hrp h0 h1 h2 h3 fun c hcv => ?_
        · have hc : s2.live c = true := h4 c hcv
          -- a cell of the caller's is no result of the callee
          have hnot : ¬ ∃ y w, s1.slot y = some (some w) ∧ (c ∈ w.owned ∨ (w = .ref c ∧ lockOf m2.locks y = none)) := fun hk => by
            have := hfrm c ⟨rel_bound rel2 hk, hk⟩
            rw [hex] at this
            exact this.2 hcv
          refine ⟨hc, ?_, fun y w hy ho => hnot ⟨y, w, hy, Or.inl ho⟩, fun z hz => ?_⟩
          · show c < s2.heap.length
            rcases Nat.lt_or_ge c s2.heap.length with h' | h'
            · exact h'
            · simp [St8.live, St8.cell, List.getD_eq_getElem?_getD, List.getElem?_eq_none h'] at hc
          · cases hl : lockOf m2.locks z with
            | none => exact absurd ⟨z, _, hz, Or.inr ⟨rfl, hl⟩⟩ hnot
            | some l =>
              refine ⟨rfl, ?_⟩
              cases ho : m2.own z
              · rfl
              · exfalso
                have hr := rel2.refs z c hz
                unfold RefOk at hr; rw [hl] at hr
                obtain ⟨y, hy, w, hsy, hcw⟩ := hr ho
                obtain ⟨y', hy', hn, _⟩ := rel2.roots z l hl
                have : y' = y := by omega
                subst this
                rcases cellAt_owned hcw with ho' | hr'
                · exact hnot ⟨y', w, hsy, Or.inl ho'⟩
                · exact hnot ⟨y', w, hsy, Or.inr ⟨hr', hn⟩⟩
      obtain ⟨s4, hv', hg, run, nf4, rel4, hsc4, hke4, hhp4, hsl4⟩ := hback _ s2.sto rel3 (fun _ => rfl) hsto
      have tmp4 : TmpOk s4 { m2 with hv := hv' } t v := by
        obtain ⟨hrp, h0, h1, h2, h3, _⟩ := hrv tref
        obtain ⟨_, _, hf, _⟩ := tmp.facts
        refine TmpOk.of tref hrp h0 h1 h2 h3 fun c hc => ?_
        obtain ⟨a, b, c', d⟩ := hf c hc
        refine ⟨by simp only [St8.live, St8.cell, hhp4]; exact a, by rw [hhp4]; exact b, fun y w hy ho => ?_, fun z hz => ?_⟩
        · rcases hsl4 y w hy with h | ⟨_, rfl⟩
          · exact c' y w h ho
          · simp [Val.owned] at ho
        · rcases hsl4 z _ hz with h | ⟨_, h⟩
          · exact d z h
          · cases h
      have hS4 : Sc sc s4 := (hS1.keys (s' := { s1 with heap := s2.heap }) rfl rfl).keys hke4 hsc4
      simp only [hg]
      exact let_new hw hnd hdecl hfresh tref (fun e => by rw [trl] at e; cases e) (RunL.next _ _ _ _ _ he run) rel4 tmp4 hS4 hro nf4
        (hsc4.trans sc1) (fun y => by rw [show lockOf ({ m2 with hv := hv' } : Own).locks y = lockOf m2.locks y from rfl, hms.locks y, (st1.mono y).2.2]; rfl)
    | _ => trivial

/-! ## Closures -/

theorem free_env {s s' : St8} {d : Nat} (h : s.free d = some s') : s'.env = s.env := by
  unfold St8.free at h; split at h <;> cases h; rfl

/-- no expression moves or changes a borrow -/
theorem eval_ref {x c : Nat} : ∀ (e : Ex) {s s' : St8} {v : Val}, eval s e = some (v, s') →
    s.slot x = some (some (.ref c)) → s'.slot x = some (some (.ref c)) := by
  have set : ∀ {s : St8} {y : Nat} {w : Val} {nv}, s.read y = some w → w ≠ .ref c → s.slot x = some (some (.ref c)) →
      (s.setSlot y nv).slot x = some (some (.ref c)) := by
    intro s y w nv hr hw hs
    have : x ≠ y := fun e => by subst e; rw [read_slot hr] at hs; exact hw (Option.some.inj (Option.some.inj hs))
    rw [slot_setSlot_ne s nv this]; exact hs
  intro e
  induction e with
  | lit | mkN | mkM => intro s s' v he hs; cases he; exact hs
  | var y | fld y | mkW y | mkS y | mkF y | inner y =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    split at he <;> cases he <;> first | exact hs | exact set hr (by simp) hs
  | fldP y sec =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    split at he
    · split at he <;> cases he; exact set hr (by simp) hs
    · cases he
  | mkP y z =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨w2, hr2, he⟩ := he
      split at he <;> cases he
      exact set hr2 (by simp) (set hr (by simp) hs)
    · cases he
  | len y =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, _, _, he⟩ := he; cases he; exact hs
  | clone y =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, _, _, he⟩ := he; cases he; exact hs
  | add a b iha ihb =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨⟨_, s1⟩, h1, ⟨_, s2⟩, h2, he⟩ := he
    split at he <;> cases he
    exact ihb h2 (iha h1 hs)
  | grow y n ih =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, ⟨_, s1⟩, h1, _, _, he⟩ := he
    split at he <;> cases he
    have := ih h1 hs; exact this
  | cpy y mv =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, he⟩ := he
      split at he <;> cases he
      · exact set hr (by simp) hs
      · exact hs
    · cases he
  | slen y =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨w, hr, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, he⟩ := he; cases he; exact hs
    · cases he
  | cat y z =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, _, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨xs, _, ys, _, he⟩ := he; cases he; exact hs
    · cases he
  | callF y a ih =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨_, _, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨⟨_, s1⟩, h1, _, _, he⟩ := he
      split at he <;> cases he
      exact ih h1 hs
    · cases he
  | take a ih =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨⟨_, s1⟩, h1, he⟩ := he
    split at he
    · simp only [Option.bind_eq_some_iff] at he
      obtain ⟨_, _, s2, hf, he⟩ := he; cases he
      have := ih h1 hs
      rw [slot_of_env (free_env hf)]; exact this
    · cases he
  | mk n ih | mkStr n ih =>
    intro s s' v he hs
    simp only [eval, Option.bind_eq_bind, Option.bind_eq_some_iff] at he
    obtain ⟨⟨_, s1⟩, h1, he⟩ := he
    split at he <;> cases he
    have := ih h1 hs; exact this

/-- a closure's body names ints and slices -/
theorem pure_typed {sc : List (Nat × Ty)} : ∀ (b : Ex), pureEx b = true → tyEx sc b = some .int → ∀ x ∈ exVars b,
    ∃ t, sc.lookup x = some t ∧ (t = .int ∨ t.sliceLike = true) := by
  intro b
  induction b with
  | lit => intro _ _ x hx; cases hx
  | var y =>
    intro _ ht x hx
    simp only [exVars, List.mem_singleton] at hx; subst hx
    simp only [tyEx] at ht; split at ht
    · cases ht
    · exact ⟨_, ht, Or.inl rfl⟩
  | len y =>
    intro _ ht x hx
    simp only [exVars, List.mem_singleton] at hx; subst hx
    simp only [tyEx] at ht; split at ht
    · rename_i hh; obtain ⟨t, h1, h2⟩ := lookup_sliceLike hh; exact ⟨t, h1, Or.inr h2⟩
    · cases ht
  | add a b iha ihb =>
    intro hp ht x hx
    simp only [pureEx, Bool.and_eq_true] at hp
    simp only [tyEx] at ht; split at ht
    · rename_i hh; simp only [Bool.and_eq_true, beq_iff_eq] at hh
      rcases List.mem_append.mp hx with hx | hx
      · exact iha hp.1 hh.1 x hx
      · exact ihb hp.2 hh.2 x hx
    · cases ht
  | grow y n ih =>
    intro hp ht x hx
    simp only [pureEx] at hp
    simp only [tyEx] at ht; split at ht
    · rename_i hh; simp only [Bool.and_eq_true, beq_iff_eq] at hh
      rcases List.mem_cons.mp hx with rfl | hx
      · obtain ⟨t, h1, h2⟩ := lookup_sliceLike hh.1; exact ⟨t, h1, Or.inr h2⟩
      · exact ih hp hh.2 x hx
    · cases ht
  | _ => intro hp; simp [pureEx] at hp

/-- a closure's body, the variables it names readable: no fault, and only
cells' contents change -/
theorem pure_ok {sc : List (Nat × Ty)} : ∀ (b : Ex) (s : St8), pureEx b = true → tyEx sc b = some .int →
    (∀ x ∈ exVars b, sc.lookup x = some .int → ∃ n, s.slot x = some (some (.i n))) →
    (∀ x ∈ exVars b, ∀ t, sc.lookup x = some t → t.sliceLike = true →
      ∃ v c, s.slot x = some (some v) ∧ (v = .sl c ∨ v = .ref c) ∧ s.live c = true) →
    ∃ w hp, eval s b = some (.i w, { s with heap := hp }) ∧ s.heap.length ≤ hp.length ∧
      ∀ c, s.live c = true → ({ s with heap := hp } : St8).live c = true := by
  have rd : ∀ {s : St8} {x : Nat} {v c}, s.slot x = some (some v) → (v = .sl c ∨ v = .ref c) → s.live c = true →
      ∃ xs, s.read x = some v ∧ v.cellOf = some c ∧ s.cell c = some xs := by
    intro s x v c hs hv hl
    obtain ⟨xs, hxs⟩ : ∃ xs, s.cell c = some xs := by simpa [St8.live, Option.isSome_iff_exists] using hl
    rcases hv with rfl | rfl <;> exact ⟨xs, by simp [St8.read, hs, hxs], rfl, hxs⟩
  intro b
  induction b with
  | lit n => intro s _ _ _ _; exact ⟨n, s.heap, rfl, Nat.le_refl _, fun _ h => h⟩
  | var x =>
    intro s _ ht hi _
    simp only [tyEx] at ht; split at ht
    · cases ht
    · obtain ⟨n, hs⟩ := hi x (by simp [exVars]) ht
      exact ⟨n, s.heap, by simp [eval, St8.read, hs], Nat.le_refl _, fun _ h => h⟩
  | len x =>
    intro s _ ht _ hsl
    simp only [tyEx] at ht; split at ht
    · rename_i hh
      obtain ⟨t, hx, hl⟩ := lookup_sliceLike hh
      obtain ⟨v, c, hs, hv, hlc⟩ := hsl x (by simp [exVars]) t hx hl
      obtain ⟨xs, h1, h2, h3⟩ := rd hs hv hlc
      exact ⟨xs.length, s.heap, by simp [eval, h1, h2, h3], Nat.le_refl _, fun _ h => h⟩
    · cases ht
  | add a b iha ihb =>
    intro s hp ht hi hsl
    simp only [pureEx, Bool.and_eq_true] at hp
    simp only [tyEx] at ht; split at ht
    · rename_i hh; simp only [Bool.and_eq_true, beq_iff_eq] at hh
      obtain ⟨w1, h1, e1, l1, k1⟩ := iha s hp.1 hh.1 (fun x hx => hi x (by simp [exVars, hx])) (fun x hx => hsl x (by simp [exVars, hx]))
      obtain ⟨w2, h2, e2, l2, k2⟩ := ihb { s with heap := h1 } hp.2 hh.2 (fun x hx => hi x (by simp [exVars, hx]))
        (fun x hx t htx hl => by
          obtain ⟨v, c, a1, a2, a3⟩ := hsl x (by simp [exVars, hx]) t htx hl; exact ⟨v, c, a1, a2, k1 c a3⟩)
      exact ⟨w1 + w2, h2, by simp [eval, e1, e2], Nat.le_trans l1 l2, fun c hc => k2 c (k1 c hc)⟩
    · cases ht
  | grow x n ih =>
    intro s hp ht hi hsl
    simp only [pureEx] at hp
    simp only [tyEx] at ht; split at ht
    · rename_i hh; simp only [Bool.and_eq_true, beq_iff_eq] at hh
      obtain ⟨t, hx, hl⟩ := lookup_sliceLike hh.1
      obtain ⟨v, c, hs, hv, hlc⟩ := hsl x (by simp [exVars]) t hx hl
      obtain ⟨_, r1, r2, _⟩ := rd hs hv hlc
      obtain ⟨w, h1, e1, l1, k1⟩ := ih s hp hh.2 (fun x hx => hi x (by simp [exVars, hx])) (fun x hx => hsl x (by simp [exVars, hx]))
      obtain ⟨ys, hys⟩ : ∃ ys, ({ s with heap := h1 } : St8).cell c = some ys := by
        simpa [St8.live, Option.isSome_iff_exists] using k1 c hlc
      refine ⟨0, h1.set c (some (ys ++ [w])), by simp [eval, r1, r2, e1, hys], by simpa using l1, fun d hd => ?_⟩
      have hd1 := k1 d hd
      by_cases e : c = d
      · subst e
        have hb : c < h1.length := by
          simp only [St8.live, St8.cell, List.getD_eq_getElem?_getD] at hd1
          rcases Nat.lt_or_ge c h1.length with hb | hb
          · exact hb
          · rw [List.getElem?_eq_none hb] at hd1; simp at hd1
        simp [St8.live, St8.cell, List.getD_eq_getElem?_getD, List.getElem?_set, hb]
      · simpa [St8.live, St8.cell, List.getD_eq_getElem?_getD, List.getElem?_set, e] using hd1
    · cases ht
  | _ => intro s hp; simp [pureEx] at hp

theorem MStep.killSym {m : Own} (ht : TempOk m) (ls : List Honk.Verify.Lock) (r x : Int) :
    MStep m (Honk.Verify.killSym ls r x m) := by
  have own : ∀ y, (Honk.Verify.killSym ls r x m).own y = true → m.own y = true := by
    intro y
    unfold Honk.Verify.killSym
    generalize Honk.Verify.resolve ls r [] = t
    generalize hm : m = m0
    clear hm ht
    induction ls generalizing m0 with
    | nil => exact id
    | cons l t' ih =>
      intro h
      have := ih _ h
      simp only at this
      split at this
      · rw [own_set] at this; split at this
        · simp at this
        · exact this
      · exact this
  have fld : ∀ {β : Type} (g : Own → β), (∀ (m : Own) y b, g (m.set y b) = g m) → g (Honk.Verify.killSym ls r x m) = g m := by
    intro β g hg
    unfold Honk.Verify.killSym
    exact Honk.Verify.foldl_own_field g _ _ (fun m l => by split <;> first | exact hg _ _ _ | rfl) m
  have hl := fld (·.locks) (fun _ _ _ => rfl)
  refine ⟨fun y => own y, fun y => by rw [show (Honk.Verify.killSym ls r x m).fm = m.fm from fld (·.fm) (fun _ _ _ => rfl)],
    fun y => by rw [hl], ?_, fld (·.writes) (fun _ _ _ => rfl), HvMono.of_eq (fld (·.hv) (fun _ _ _ => rfl))⟩
  unfold TempOk
  rw [hl, show (Honk.Verify.killSym ls r x m).temp = m.temp from fld (·.temp) (fun _ _ _ => rfl),
    show (Honk.Verify.killSym ls r x m).calls = m.calls from fld (·.calls) (fun _ _ _ => rfl)]
  exact ht

/-- `capchange - ss`: only borrows die -/
theorem capchange_step {m : Own} (hw : m.writes = []) (ht : TempOk m) (ss : List Honk.Verify.Sym) :
    ∃ m', leafStep m (.capchange none ss "") = .normal m' ∧ MStep m m' := by
  rw [leafStep_nw hw]
  refine ⟨_, rfl, ?_⟩
  generalize m.locks = ls
  suffices ∀ (ss : List Honk.Verify.Sym) (m1 : Own), MStep m m1 → MStep m (ss.foldl (fun m' s =>
      Honk.Verify.hkill ls s.id [] (Honk.Verify.killSym ls s.id (((none : Option Honk.Verify.Sym).map (·.id)).getD (-1)) m')) m1) from
    this ss m (MStep.refl m ht)
  intro ss
  induction ss with
  | nil => intro m1 h; exact h
  | cons a ss ih =>
    intro m1 h
    have hk := MStep.killSym h.temp ls a.id (((none : Option Honk.Verify.Sym).map (·.id)).getD (-1))
    refine ih _ (h.trans (hk.trans ?_))
    exact ⟨fun _ h => h, fun _ => rfl, fun _ => rfl, hk.temp, rfl, HvMono.hkill _ _ _ _⟩

theorem nf_next {m m1 : Own} {e : Ev} {rest : List Ev} (h : NF m (e :: rest)) (hr : RunE m e (.normal m1)) : NF m1 rest :=
  fun o ho => h o (RunL.next _ _ _ _ _ hr ho)

/-- the uses of what a closure captures -/
theorem uses_ok {m : Own} (hw : m.writes = []) (g : Nat → Honk.Verify.Sym) : ∀ (l : List Nat) {rest : List Ev},
    NF m (l.map (fun x => .use (g x) [] "") ++ rest) →
    RunL m (l.map fun x => .use (g x) [] "") (.normal m) ∧ (∀ x ∈ l, Honk.Verify.readFault m (g x) [] = false) ∧ NF m rest
  | [], _, h => ⟨RunL.nil _, (fun _ h => by cases h), h⟩
  | x :: l, rest, h => by
    obtain ⟨hrf, hu⟩ := use_ok hw h
    obtain ⟨a, b, c⟩ := uses_ok hw g l (nf_leaf_next (Leaf.use _ _ _) h hu)
    refine ⟨RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _)) a, fun y hy => ?_, c⟩
    rcases List.mem_cons.mp hy with rfl | hy
    · exact hrf
    · exact b y hy

/-- a captured slice: where it is held, and that its variable names it -/
def CapAt (s : St8) (m : Own) (x : Nat) (r : Int) (q : Honk.Verify.Path) (c : Nat) : Prop :=
  ∃ y : Nat, r = y ∧ lockOf m.locks y = none ∧ holdsAt s y q c ∧ ((y = x ∧ q = []) ∨ s.slot x = some (some (.ref c)))

theorem cap_at {vs kd sc s m} (hw : Wf vs kd sc) (h : Rel kd sc s m) {x : Nat} {t : Ty}
    (hx : sc.lookup x = some t) (hsl : t.sliceLike = true) (hrf : Honk.Verify.readFault m ⟨x, kd x⟩ [] = false) :
    ∃ c, CapAt s m x (Honk.Verify.resolve m.locks x []).1 (Honk.Verify.resolve m.locks x []).2.1 c := by
  obtain ⟨y, hy, hn, v, c, hrd, hc, hh⟩ := h.place hw hx hsl hrf
  refine ⟨c, y, hy, hn, hh, ?_⟩
  cases hl : lockOf m.locks x with
  | none =>
    left
    rw [resolve_nolock [] hl] at hy ⊢
    exact ⟨by have : (x : Int) = y := hy; omega, rfl⟩
  | some l =>
    right
    have hs := read_slot hrd
    have hyx : y ≠ x := fun e => by subst e; rw [hl] at hn; cases hn
    -- an owned value is held by no other place
    have noown : c ∉ v.owned := fun ho => by
      obtain ⟨w, hw', hcw⟩ := hh
      rcases cellAt_owned hcw with h1 | h1
      · exact hyx (h.uniq y x w v c hw' hs h1 ho)
      · subst h1
        have := h.refs y c hw'; unfold RefOk at this; rw [hn] at this
        exact this.2 x v hs ho
    cases v <;> simp [Val.cellOf] at hc <;> subst hc
    · exact absurd (by simp [Val.owned]) noown
    · exact hs

/-- the borrows of a list of captures, lent to the call -/
theorem lend_all {kd sc s} : ∀ (l : List (Int × Honk.Verify.Path × Bool)) (m : Own), Rel kd sc s m → FrameOk m → m.calls ≠ [] →
    (∀ e ∈ l, ∃ (y c : Nat), e.1 = y ∧ lockOf m.locks y = none ∧ holdsAt s y e.2.1 c) →
    ∃ m1, l.foldl (fun m (e : Int × Honk.Verify.Path × Bool) => Honk.Verify.tempM m e.1 e.2.1 e.2.2) m = m1 ∧
      Rel kd sc s m1 ∧ Stp s s m m1 ∧ FrameOk m1 ∧ m1.calls.drop 1 = m.calls.drop 1 ∧ m1.calls ≠ [] ∧
      ∀ e ∈ l, ∀ (y c : Nat), e.1 = y → holdsAt s y e.2.1 c → ∃ f ∈ m1.frame, Held s m1 c f ∧ f.1 = e.1 ∧ f.2.1 = e.2.1
  | [], m, h, hfo, hcn, _ => ⟨m, rfl, h, Stp.refl s m, hfo, rfl, hcn, fun _ h => by cases h⟩
  | e :: l, m, h, hfo, hcn, hl => by
    obtain ⟨y, c, hy, hn, hh⟩ := hl e List.mem_cons_self
    obtain ⟨rel1, st1, fo1, cl1, cn1, _⟩ := lendAt h hfo hcn (MStep.refl m h.temp) rfl rfl rfl (fun _ h => h) hy hn hh e.2.2
    obtain ⟨m1, hf, rel2, st2, fo2, cl2, cn2, hall⟩ := lend_all l _ rel1 fo1 cn1 (fun e' he' => by
      obtain ⟨y', c', a, b, d⟩ := hl e' (List.mem_cons_of_mem _ he')
      exact ⟨y', c', a, by rw [(st1.mono y').2.2]; exact b, d⟩)
    refine ⟨m1, hf, rel2, st1.trans st2, fo2, cl2.trans cl1, cn2, fun e' he' y' c' hy' hh' => ?_⟩
    rcases List.mem_cons.mp he' with rfl | he'
    · have hyy : y' = y := by omega
      subst hyy
      obtain ⟨_, _, _, _, _, f, hf1, hf2, hf3, hf4⟩ :=
        lendAt h hfo hcn (MStep.refl m h.temp) rfl rfl rfl (fun _ h => h) hy hn hh' e'.2.2
      exact ⟨f, st2.frame f hf1, hf2.step st2, hf3, hf4⟩
    · exact hall e' he' y' c' hy' hh'

/-- the closure's own scope ends: its parameter is an int -/
theorem endClo {s1 : St8} {n : Nat} {v : Int} (hp : List (Option (List Int))) (hn : s1.slot n = none) :
    ({ (({ s1 with scopes := [] :: s1.scopes } : St8).bind n (.i v)) with heap := hp } : St8).endScope =
      some { s1 with heap := hp } := by
  have hk : ∀ p ∈ s1.env, p.1 ≠ n := fun p hp e => by
    have : (s1.slot n).isSome = true := (slot_isSome_iff s1 n).mpr (List.mem_map.mpr ⟨p, hp, e⟩)
    rw [hn] at this; cases this
  have hf : s1.env.filter (fun p => !(p.1 == n)) = s1.env := List.filter_eq_self.mpr fun p hp => by simp [hk p hp]
  simp [St8.endScope, St8.bind, St8.slot, St8.dropVal, Val.owned]
  exact fun a b hab => hk (a, b) hab

/-- `let r = ap(func(n i64) i64 { return b }, e)` -/
theorem sim_letAp {vs kd ro sc} (hw : Wf vs kd sc) (hnd : (vs.map (·.1)).Nodup) {r n : Nat} {b e : Ex}
    (hdr : (r, (⟨.int, kindOf .int⟩ : VInfo)) ∈ vs) (hp : pureEx b = true) (htb : tyEx ((n, .int) :: sc) b = some .int)
    (hte : tyEx sc e = some .int) (_hne : ¬ r = n) (hfr : (sc.lookup r).isNone = true) (hfn : (sc.lookup n).isNone = true)
    (s : St8) (m : Own) (k : List Ev) (fuel : Nat) (h : Rel kd sc s m) (hS : Sc sc s) (hro : RO ro kd sc)
    (hnf : NF m (stm vs (.letAp r n b e) ++ k)) :
    StOut vs kd ro sc ((r, .int) :: sc) s m (stm vs (.letAp r n b e)) k (exec ro.fs fuel s (.letAp r n b e)) := by
  generalize hcc : (if ((exMuts b).eraseDups.map (symOf vs)).isEmpty then ([] : List Ev)
    else [.capchange none ((exMuts b).eraseDups.map (symOf vs)) ""]) = cc
  have hst : stm vs (.letAp r n b e) = (.call "ap" ((capsOf n b).map (fun x => .use (symOf vs x) [] "") ++
      (.fnlit ((capsOf n b).map (symOf vs)) ((exMuts b).eraseDups.map (symOf vs)) (ex vs b ++ [.ret ""]) ::
        .argclo (capEvs vs n b) "" :: ex vs e)) "" :: cc) ++ [.let_ ⟨r, kd r⟩ ""] := by
    simp only [stm, hcc, hw.sym r]; simp
  rw [hst] at hnf ⊢
  have hpw : m.push.writes = [] := h.writes
  obtain ⟨ru, hrf, nf1⟩ := uses_ok hpw (symOf vs) _ (nf_call_body hnf)
  have hfl := RunE.fnlit m.push ((capsOf n b).map (symOf vs)) ((exMuts b).eraseDups.map (symOf vs)) (ex vs b ++ [.ret ""])
  have nf2 := nf_next nf1 hfl
  -- the captured slices
  have caps : ∀ x ∈ capsOf n b, ∀ t, sc.lookup x = some t → t.sliceLike = true →
      ∃ c, CapAt s m x (Honk.Verify.resolve m.locks x []).1 (Honk.Verify.resolve m.locks x []).2.1 c := fun x hx t ht hsl =>
    cap_at hw h ht hsl (by have := hrf x hx; rw [hw.sym x] at this; exact this)
  -- a name of the body is the parameter, or captured
  have mem : ∀ x ∈ exVars b, x ≠ n → x ∈ capsOf n b := fun x hx hne => by
    unfold capsOf; exact List.mem_eraseDups.mpr (List.mem_filter.mpr ⟨hx, by simpa using hne⟩)
  have typed : ∀ x ∈ capsOf n b, x ∈ exVars b ∧ x ≠ n := fun x hx => by
    unfold capsOf at hx
    have := List.mem_filter.mp (List.mem_eraseDups.mp hx)
    exact ⟨this.1, by simpa using this.2⟩
  have inSc : ∀ x ∈ capsOf n b, tyOf vs x ≠ .int → ∃ t, sc.lookup x = some t ∧ t.sliceLike = true := fun x hx hti => by
    obtain ⟨hv, hne⟩ := typed x hx
    obtain ⟨t, ht, hor⟩ := pure_typed b hp htb x hv
    have : (x == n) = false := beq_false_of_ne hne
    rw [List.lookup_cons, this] at ht
    rcases hor with rfl | hsl
    · exact absurd (hw.ty x _ ht) hti
    · exact ⟨t, ht, hsl⟩
  let trs : List (Int × Honk.Verify.Path × Bool) := (capEvs vs n b).map fun (mu, s) =>
    ((Honk.Verify.resolve m.locks s.id []).1, (Honk.Verify.resolve m.locks s.id []).2.1, mu)
  have hargclo : leafStep m.push (.argclo (capEvs vs n b) "") =
      .normal (trs.foldl (fun m e => Honk.Verify.tempM m e.1 e.2.1 e.2.2) m.push) := by
    rw [leafStep_nw hpw]
    have hfr0 : m.push.frame = [] := rfl
    have hlk : m.push.locks = m.locks := rfl
    simp only [leafStep0, hfr0, hlk, Honk.Verify.aliasFault, List.any_nil]
    simp [trs]
  have hcapEv : ∀ x ∈ capsOf n b, tyOf vs x ≠ .int →
      ((Honk.Verify.resolve m.locks x []).1, (Honk.Verify.resolve m.locks x []).2.1, (exMuts b).contains x) ∈ trs := fun x hx hti => by
    refine List.mem_map.mpr ⟨((exMuts b).contains x, symOf vs x), ?_, by simp [hw.sym x]⟩
    unfold capEvs
    exact List.mem_map.mpr ⟨x, List.mem_filter.mpr ⟨hx, by simpa using hti⟩, rfl⟩
  have hfo : FrameOk m.push := ⟨List.nodup_nil, fun _ h => by cases h⟩
  obtain ⟨mC, hmC, relC, stC, foC, clC, _, heldC⟩ := lend_all trs m.push h.push hfo (by simp [Own.push]) (fun e' he' => by
    obtain ⟨p, hp', rfl⟩ := List.mem_map.mp he'
    unfold capEvs at hp'
    obtain ⟨x, hx, rfl⟩ := List.mem_map.mp hp'
    obtain ⟨hx, hti⟩ := List.mem_filter.mp hx
    obtain ⟨t, ht, hsl⟩ := inSc x hx (by simpa using hti)
    obtain ⟨c, y, hy, hn, hh, _⟩ := caps x hx t ht hsl
    exact ⟨y, c, by simpa [hw.sym x] using hy, hn, by simpa [hw.sym x] using hh⟩)
  rw [hmC] at hargclo
  have nf3 := nf_leaf_next (Leaf.argclo _ _) nf2 hargclo
  -- the argument, after the closure
  obtain ⟨v, s1, m1, ev, re, rel1, ⟨iv, rfl⟩, _, sc1, ke1, pr1, kl1, mo1, cl1⟩ :=
    sim_ex hw e .int hte s mC [] relC (by rw [List.append_nil]; exact nf3)
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf (runL_append ru (RunL.next _ _ _ _ _ hfl
    (RunL.next _ _ _ _ _ (hargclo ▸ RunE.leaf _ _ (Leaf.argclo _ _)) re)))
  have ms := MStep.callEnd rel1.temp hce
  have rel2 := rel1.mstep ms
  have hfr1 : m1.frame = mC.frame := frame_same cl1
  have fo1 : FrameOk m1 := by unfold FrameOk; rw [hfr1]; exact foC
  have hS1 := hS.keys ke1 sc1
  -- the captured slices are there when the body runs
  have after : ∀ x ∈ exVars b, x ≠ n → ∀ t, sc.lookup x = some t → t.sliceLike = true →
      ∃ v c, s1.slot x = some (some v) ∧ (v = .sl c ∨ v = .ref c) ∧ s1.live c = true := fun x hx hne t ht hsl => by
    have hxc := mem x hx hne
    have hti : tyOf vs x ≠ .int := by rw [hw.ty x t ht]; rintro rfl; simp [Ty.sliceLike] at hsl
    obtain ⟨c, y, hy, _, hh, hor⟩ := caps x hxc t ht hsl
    obtain ⟨f, hf, hheld, hf1, hf2⟩ := heldC _ (hcapEv x hxc hti) y c hy hh
    obtain ⟨y', hy', hn', hh'⟩ := held_end rel1 fo1 hce (hfr1 ▸ hf) (hheld.step' kl1 pr1 mo1)
    have hyy : y' = y := by rw [hf1, hy] at hy'; omega
    subst hyy
    have hl := rel1.live_of_holds hh' hn'
    rcases hor with ⟨rfl, hq⟩ | hs
    · rw [hf2, hq] at hh'
      obtain ⟨w, hw', hc⟩ := hh'
      refine ⟨w, c, hw', ?_, hl⟩
      cases w <;> simp [cellAt] at hc <;> simp [hc]
    · exact ⟨_, c, eval_ref e ev hs, Or.inr rfl, hl⟩
  have hns : s1.slot n = none := slot_fresh hS1 hfn
  have slotS : ∀ x, x ≠ n → (({ s1 with scopes := [] :: s1.scopes } : St8).bind n (.i iv)).slot x = s1.slot x := fun x hx => by
    have : (n == x) = false := beq_false_of_ne (Ne.symm hx)
    simp [St8.bind, St8.slot, this]
  have lk : ∀ x, x ≠ n → ((n, Ty.int) :: sc).lookup x = sc.lookup x := fun x hx => by
    have : (x == n) = false := beq_false_of_ne hx
    rw [List.lookup_cons, this]
  obtain ⟨w, hp', eb, hlen, hkeep⟩ := pure_ok b (({ s1 with scopes := [] :: s1.scopes } : St8).bind n (.i iv)) hp htb
    (fun x hx hxi => by
      by_cases hxn : x = n
      · subst hxn; exact ⟨iv, by simp [St8.bind, St8.slot]⟩
      · rw [lk x hxn] at hxi
        rw [slotS x hxn]
        obtain ⟨ov, hs, hok⟩ := rel1.scope x .int hxi
        cases ov with
        | none =>
          have hk := (rel1.moved x hs).1
          rcases (hw.int x _ hxi).2 rfl with g | g <;> rw [g] at hk <;> cases hk
        | some v => have := hok v rfl; cases v <;> simp [valOk] at this; exact ⟨_, hs⟩)
    (fun x hx t ht hsl => by
      by_cases hxn : x = n
      · subst hxn; simp at ht; subst ht; simp [Ty.sliceLike] at hsl
      · rw [lk x hxn] at ht
        obtain ⟨v, c, a1, a2, a3⟩ := after x hx hxn t ht hsl
        exact ⟨v, c, by rw [slotS x hxn]; exact a1, a2, a3⟩)
  have hexec : exec ro.fs fuel s (.letAp r n b e) = .ok (({ s1 with heap := hp' } : St8).bind r (.i w)) := by
    simp only [exec, ev, eb, endClo hp' hns]
  rw [hexec]
  have rel3 : Rel kd sc { s1 with heap := hp' } m2 := rel2.heapTo hlen (fun c hc _ => hkeep c hc)
  -- what the closure changed: borrows of it die
  obtain ⟨m3, rc, mc, nf4⟩ : ∃ m3, RunL m2 cc (.normal m3) ∧ MStep m2 m3 ∧ NF m3 (.let_ ⟨r, kd r⟩ "" :: k) := by
    subst hcc
    split
    · rename_i hem
      refine ⟨m2, RunL.nil _, MStep.refl m2 rel2.temp, ?_⟩
      simpa [hem] using hnf2
    · rename_i hem
      obtain ⟨m3, h1, h2⟩ := capchange_step rel2.writes rel2.temp ((exMuts b).eraseDups.map (symOf vs))
      have hnf2' : NF m2 (.capchange none ((exMuts b).eraseDups.map (symOf vs)) "" :: .let_ ⟨r, kd r⟩ "" :: k) := by
        simpa [hem] using hnf2
      exact ⟨m3, RunL.next _ _ _ _ _ (h1 ▸ RunE.leaf _ _ (Leaf.capchange _ _ _)) (RunL.nil _), h2,
        nf_leaf_next (Leaf.capchange _ _ _) hnf2' h1⟩
  exact let_new hw hnd hdr hfr (by decide) (fun e => by cases e) (RunL.next _ _ _ _ _ he rc) (rel3.mstep mc) ⟨w, rfl⟩ (hS1.keys rfl rfl) hro nf4 sc1
    (fun y => (mc.locks y).trans ((ms.locks y).trans ((mo1 y).2.2.trans (stC.mono y).2.2)))

/-- every statement, at a fuel whose smaller fuels are simulated -/
theorem sim_exec {vs kd ro} (hnd : (vs.map (·.1)).Nodup) (fuel : Nat) (hcs : ∀ n, n < fuel → CallsOk ro.fs n) (ih : ∀ n, n < fuel → ExecsClaim vs kd ro n) :
    ∀ (st : St) sc s m k, Wf vs kd sc → Rel kd sc s m → Sc sc s → RO ro kd sc → (∀ p ∈ declsOf [st], p ∈ vs) →
      wfSts ro sc [st] = true → NF m (stm vs st ++ k) →
      StOut vs kd ro sc (scAfter sc st) s m (stm vs st) k (exec ro.fs fuel s st) := by
  intro st sc s m k hw h hS hro hd hwf hnf
  cases st with
  | let_ x t b e =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    obtain ⟨hte, hfr⟩ := hwf
    have hdecl : (x, (⟨t, kindOf t⟩ : VInfo)) ∈ vs := hd _ (by simp [declsOf])
    by_cases hi : ∃ y, e = .inner y
    · obtain ⟨y, rfl⟩ := hi
      have ht : t = .ref := by
        simp only [tyEx] at hte; split at hte
        · cases hte; rfl
        · cases hte
      subst ht
      have hy : sc.lookup y = some .w := by
        simp only [tyEx] at hte; split at hte
        · rename_i hh; simpa using hh
        · cases hte
      exact sim_letInner hw hnd hdecl hy hfr s m k fuel h hS hro hnf
    · exact sim_let hw hnd hdecl hte hfr (fun y e' => hi ⟨y, e'⟩) s m k fuel h hS hro hnf
  | letB x y fld =>
    have hdecl : (x, (⟨.ref, kindOf .ref⟩ : VInfo)) ∈ vs := hd _ (by simp [declsOf, kindOf])
    cases fld with
    | true =>
      simp only [wfSts, if_true, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
      exact sim_letB (fld := true) hw hnd hdecl (by simpa using hwf.1) hwf.2 s m k fuel h hS hro hnf
    | false =>
      simp only [wfSts, Bool.false_eq_true, if_false, Bool.and_true, Bool.and_eq_true] at hwf
      exact sim_letB (fld := false) hw hnd hdecl (by simpa using hwf.1) hwf.2 s m k fuel h hS hro hnf
  | letBP x y sec =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    exact sim_letBP hw hnd (hd _ (by simp [declsOf, kindOf])) hwf.1 hwf.2 s m k fuel h hS hro hnf
  | setP x sec e =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    exact sim_setP hw hwf.1.1 hwf.2 s m k fuel h hS hro hnf
  | set x e =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, bne_iff_ne, ne_eq, Bool.not_eq_true', beq_iff_eq] at hwf
    obtain ⟨⟨⟨hsome, hnr⟩, hnro⟩, hte⟩ := hwf
    obtain ⟨t, ht⟩ := Option.isSome_iff_exists.mp hsome
    rw [ht] at hte hnr
    exact sim_set hw ht (fun e' => hnr (by rw [e'])) (by simpa using hnro) hte s m k fuel h hS hro hnf
  | setF x e =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    exact sim_setF hw hwf.1.1 hwf.2 s m k fuel h hS hro hnf
  | letPick r ok x =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq, bne_iff_ne, ne_eq] at hwf
    obtain ⟨⟨⟨hx, hne⟩, hfr⟩, hfo⟩ := hwf
    exact sim_letPick hw hnd (hd _ (by simp [declsOf, kindOf])) (hd _ (by simp [declsOf, kindOf])) hx hne hfr hfo
      s m k fuel h hS hro hnf
  | call x t g args =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true] at hwf
    obtain ⟨hg, hfr⟩ := hwf
    cases hf : ro.fs[g]? with
    | none => rw [hf] at hg; cases hg
    | some f =>
      rw [hf] at hg
      simp only [Bool.and_eq_true, bne_iff_ne, beq_iff_eq] at hg
      exact sim_call hw hnd fuel hcs (hd _ (by simp [declsOf])) hf hg.1.1.1.1.1 hg.1.1.1.1.2 (by simpa using hg.1.1.1.2) hg.1.1.2 hg.2 hfr s m k h hS hro hnf
  | pushP i y ps => exact sim_pushP hw s m k fuel h hS hro hnf
  | putR nw x y fld =>
    refine sim_putR hw hnd ?_ ?_ ?_ s m k fuel h hS hro hnf <;> cases nw <;>
      simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq, if_true, if_false, Bool.false_eq_true] at hwf ⊢ <;>
      first | exact hwf.1.1 | exact hwf.1.2 | exact hwf.2 | exact ⟨hd _ (by simp [declsOf, kindOf]), hwf.2⟩
  | sizeR n x =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    exact sim_sizeR hw hnd (hd _ (by simp [declsOf, kindOf])) hwf.1 hwf.2 s m k fuel h hS hro hnf
  | totP n i =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    exact sim_totP hw hnd (hd _ (by simp [declsOf, kindOf])) hwf.2 s m k fuel h hS hro hnf
  | mset x n y =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    exact sim_mset hw hwf.1 hwf.2 s m k fuel h hS hro hnf
  | letAp r n b e =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq, bne_iff_ne, ne_eq] at hwf
    obtain ⟨⟨⟨⟨⟨hp, htb⟩, hte⟩, hne⟩, hfr⟩, hfn⟩ := hwf
    exact sim_letAp hw hnd (hd _ (by simp [declsOf, kindOf])) hp htb hte hne hfr hfn s m k fuel h hS hro hnf
  | letR x =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true] at hwf
    exact sim_letR hw hnd (hd _ (by simp [declsOf, kindOf])) hwf.1 hwf.2 s m k fuel h hS hro hnf
  | push x y fld =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    exact sim_push hw hwf.1 hwf.2 s m k fuel h hS hro hnf
  | tot n x cs =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    exact sim_tot hw hnd (hd _ (by simp [declsOf, kindOf])) hwf.1 hwf.2 s m k fuel h hS hro hnf
  | clr x =>
    simp only [wfSts, Bool.and_true, beq_iff_eq] at hwf
    exact sim_clr hw hwf s m k fuel h hS hro hnf
  | mdel x n =>
    simp only [wfSts, Bool.and_true, beq_iff_eq] at hwf
    exact sim_mdel hw hwf s m k fuel h hS hro hnf
  | mgetc c ok x n =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq, bne_iff_ne, ne_eq] at hwf
    obtain ⟨⟨⟨hx, hne⟩, hfc⟩, hfo⟩ := hwf
    exact sim_mgetc hw hnd (hd _ (by simp [declsOf, kindOf])) (hd _ (by simp [declsOf, kindOf])) hx hne hfc hfo
      s m k fuel h hS hro hnf
  | tupPick y ok x => exact sim_tupPick hw s m k fuel h hnf
  | expr e =>
    simp only [wfSts, Bool.and_true] at hwf
    obtain ⟨t, ht⟩ := Option.isSome_iff_exists.mp hwf
    exact sim_expr hw ht s m k fuel h hS hro hnf
  | ret e =>
    simp only [wfSts, Bool.and_true, beq_iff_eq] at hwf
    exact sim_ret hw hwf s m k fuel h hS hnf
  | ite c a b =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    obtain ⟨⟨htc, hwa⟩, hwb⟩ := hwf
    have hda : ∀ p ∈ declsOf a, p ∈ vs := fun p hp => hd p (by simp [declsOf, hp])
    have hdb : ∀ p ∈ declsOf b, p ∈ vs := fun p hp => hd p (by simp [declsOf, hp])
    cases fuel with
    | zero =>
      -- no fuel left: the condition still runs
      have hst : stm vs (.ite c a b) = [.block (ex vs c ++
          [.ite [.block (sts vs a ++ dsEv vs a)] (if b.isEmpty then [] else [.block (sts vs b ++ dsEv vs b)]) ""])] := by simp only [stm]
      rw [hst] at hnf
      obtain ⟨v, s1, m1, ev, _, _, tmp, _⟩ := sim_ex hw c .int htc s m _ h (nf_block_body hnf)
      obtain ⟨kv, rfl⟩ := tmp
      simp only [exec, ev]
      trivial
    | succ n => exact sim_ite hw (ih n (Nat.lt_succ_self n)) htc hwa hwb hda hdb s m k h hS hro hnf
  | mat x r a b =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    obtain ⟨⟨⟨hx, hfr⟩, hwa⟩, hwb⟩ := hwf
    exact sim_mat hw hnd fuel ih hx hfr (hd _ (by simp [declsOf, kindOf])) hwa hwb
      (fun p hp => hd p (by simp [declsOf, hp])) (fun p hp => hd p (by simp [declsOf, hp])) s m k h hS hro hnf
  | brk l =>
    simp only [exec, stm]
    exact ⟨sc, m, RunL.stop _ _ _ _ (RunE.brk m l "") (fun _ e => by cases e), h, hS, fun _ _ h => h, rfl,
      fun _ _ => rfl, hro.2 (by simpa [wfSts] using hwf)⟩
  | cont l =>
    simp only [exec, stm]
    exact ⟨sc, m, RunL.stop _ _ _ _ (RunE.cont m l "") (fun _ e => by cases e), h, hS, fun _ _ h => h, rfl,
      fun _ _ => rfl, hro.2 (by simpa [wfSts] using hwf)⟩
  | loop lab c body =>
    simp only [wfSts, Bool.and_true, Bool.and_eq_true, beq_iff_eq] at hwf
    obtain ⟨htc, hwb⟩ := hwf
    have hdb : ∀ p ∈ declsOf body, p ∈ vs := fun p hp => hd p (by simp [declsOf, hp])
    have hst : stm vs (.loop lab c body) = [.block [.loop lab true (ex vs c) (sts vs body ++ dsEv vs body) [] ""]] := by simp only [stm]
    rw [hst] at hnf ⊢
    have hnfl : NFL vs lab c body m := fun o hr hf => by
      subst hf
      exact hnf _ (RunL.stop _ _ _ _ (RunE.block _ _ _ (RunL.stop _ _ _ _ (RunE.loop _ _ _ _ _ _ _ _ hr)
        (fun _ e => by cases e))) (fun _ e => by cases e)) rfl
    have hl := sim_loop hw hro htc hwb hdb fuel ih s m h hS hnfl
    cases hex : exec ro.fs fuel s (.loop lab c body) with
    | fault => rw [hex] at hl; exact hl.elim
    | brk l s' =>
      rw [hex] at hl
      obtain ⟨m', rl, rel', hS', hsc', hsh, nol⟩ := hl
      have hblk : RunL m [.block [.loop lab true (ex vs c) (sts vs body ++ dsEv vs body) [] ""]] (.brk l m') := by
        have := RunL.stop _ _ [] _ (RunE.block m _ _ (RunL.stop _ _ [] _ (RunE.loop m lab true (ex vs c) (sts vs body ++ dsEv vs body) [] "" _ rl)
          (fun _ e => by cases e))) (fun _ e => by cases e)
        have h2 : (Honk.Verify.Out.brk l m').scoped m.sh = .brk l m' := by
          show Honk.Verify.Out.brk l (m'.withSh m.sh) = _
          rw [← hsh]; rfl
        rw [h2] at this; exact this
      exact ⟨sc, m', hblk, rel', hS', fun _ _ h => h, by rw [hsc'], fun y _ => by rw [show m'.locks = m.locks from congrArg (·.1) hsh], nol⟩
    | cont l s' =>
      rw [hex] at hl
      obtain ⟨m', rl, rel', hS', hsc', hsh, nol⟩ := hl
      have hblk : RunL m [.block [.loop lab true (ex vs c) (sts vs body ++ dsEv vs body) [] ""]] (.cont l m') := by
        have := RunL.stop _ _ [] _ (RunE.block m _ _ (RunL.stop _ _ [] _ (RunE.loop m lab true (ex vs c) (sts vs body ++ dsEv vs body) [] "" _ rl)
          (fun _ e => by cases e))) (fun _ e => by cases e)
        have h2 : (Honk.Verify.Out.cont l m').scoped m.sh = .cont l m' := by
          show Honk.Verify.Out.cont l (m'.withSh m.sh) = _
          rw [← hsh]; rfl
        rw [h2] at this; exact this
      exact ⟨sc, m', hblk, rel', hS', fun _ _ h => h, by rw [hsc'], fun y _ => by rw [show m'.locks = m.locks from congrArg (·.1) hsh], nol⟩
    | ret _ _ => rw [hex] at hl; exact hl
    | stop | lost => trivial
    | ok s' =>
      rw [hex] at hl
      obtain ⟨m', rl, rel', hS', hsc', hsh⟩ := hl
      have hblk : RunL m [.block [.loop lab true (ex vs c) (sts vs body ++ dsEv vs body) [] ""]] (.normal m') := by
        have := runL_one (RunE.block m _ _ (runL_one (RunE.loop m lab true (ex vs c) (sts vs body ++ dsEv vs body) [] "" _ rl)))
        rw [← hsh] at this; exact this
      have hlk : m'.locks = m.locks := congrArg (·.1) hsh
      exact ⟨m', hblk, rel', fun o h' => hnf o (runL_append hblk h'), hS', hw, hro, fun _ _ h => h,
        by rw [hsc'], fun y _ => by rw [hlk]⟩

/-- every statement list, at every fuel -/
theorem sim_execs {vs kd ro} (hnd : (vs.map (·.1)).Nodup) : ∀ fuel, (∀ n, n < fuel → CallsOk ro.fs n) →
    ∀ n, n ≤ fuel → ExecsClaim vs kd ro n := by
  intro fuel
  induction fuel with
  | zero =>
    intro _ n hn body sc s m k hw h hS hro _ _ hnf
    have : n = 0 := by omega
    subst this
    cases body with
    | nil => exact ⟨m, RunL.nil _, h, by simpa [sts] using hnf, hS, hw, hro, fun _ _ h => h, rfl, fun _ _ => rfl⟩
    | cons st rest => simp only [execs]; trivial
  | succ f ihf =>
    intro hcs n hn
    have ihf := ihf (fun j hj => hcs j (by omega))
    rcases Nat.lt_or_ge n (f + 1) with hlt | hge
    · exact ihf n (by omega)
    · have : n = f + 1 := by omega
      subst this
      intro body sc s m k hw h hS hro hd hwf hnf
      cases body with
      | nil => exact ⟨m, RunL.nil _, h, by simpa [sts] using hnf, hS, hw, hro, fun _ _ h => h, rfl, fun _ _ => rfl⟩
      | cons st rest =>
        rw [wfSts_cons, Bool.and_eq_true] at hwf
        rw [declsOf_cons] at hd
        have hev : sts vs (st :: rest) = stm vs st ++ sts vs rest := by simp [sts]
        rw [hev, List.append_assoc] at hnf
        have hst := sim_exec hnd f (fun j hj => hcs j (by omega)) (fun n' hn' => ihf n' (by omega)) st sc s m (sts vs rest ++ k) hw h hS hro
          (fun p hp => hd p (List.mem_append_left _ hp)) hwf.1 hnf
        simp only [execs]
        rw [hev]
        cases hex : exec ro.fs f s st with
        | fault => rw [hex] at hst; exact hst.elim
        | ret v s' => rw [hex] at hst; exact hst
        | stop | lost => trivial
        | brk l s1 =>
          rw [hex] at hst
          obtain ⟨sc'', m1, r1, rel1, hS1, inc1, tl1, lk1⟩ := hst
          exact ⟨sc'', m1, runL_append_stop r1 (fun _ e => by cases e), rel1, hS1, inc1, tl1, lk1⟩
        | cont l s1 =>
          rw [hex] at hst
          obtain ⟨sc'', m1, r1, rel1, hS1, inc1, tl1, lk1⟩ := hst
          exact ⟨sc'', m1, runL_append_stop r1 (fun _ e => by cases e), rel1, hS1, inc1, tl1, lk1⟩
        | ok s1 =>
          rw [hex] at hst
          obtain ⟨m1, r1, rel1, nf1, hS1, hw1, hro1, inc1, tl1, lk1⟩ := hst
          have hih := ihf f (Nat.le_refl f) rest (scAfter sc st) s1 m1 k hw1 rel1 hS1 hro1
            (fun p hp => hd p (List.mem_append_right _ hp)) hwf.2 nf1
          simp only [scAfterL]
          cases hex2 : execs ro.fs f s1 rest with
          | fault => rw [hex2] at hih; exact hih.elim
          | ret v s' => rw [hex2] at hih; exact hih
          | stop | lost => trivial
          | brk l s2 =>
            rw [hex2] at hih
            obtain ⟨sc'', m2, r2, rel2, hS2, inc2, tl2, lk2, nol⟩ := hih
            refine ⟨sc'', m2, runL_append r1 r2, rel2, hS2, fun x t hx => inc2 x t (inc1 x t hx), by rw [tl2, tl1],
              fun y hy => ?_, nol⟩
            have hy1 : (s1.slot y).isSome = true := by
              obtain ⟨t, ht⟩ := Option.isSome_iff_exists.mp ((hS.2.2.2 y).2.mp hy)
              exact (hS1.2.2.2 y).2.mpr (by rw [inc1 y t ht]; rfl)
            rw [lk2 y hy1, lk1 y hy]
          | cont l s2 =>
            rw [hex2] at hih
            obtain ⟨sc'', m2, r2, rel2, hS2, inc2, tl2, lk2, nol⟩ := hih
            refine ⟨sc'', m2, runL_append r1 r2, rel2, hS2, fun x t hx => inc2 x t (inc1 x t hx), by rw [tl2, tl1],
              fun y hy => ?_, nol⟩
            have hy1 : (s1.slot y).isSome = true := by
              obtain ⟨t, ht⟩ := Option.isSome_iff_exists.mp ((hS.2.2.2 y).2.mp hy)
              exact (hS1.2.2.2 y).2.mpr (by rw [inc1 y t ht]; rfl)
            rw [lk2 y hy1, lk1 y hy]
          | ok s2 =>
            rw [hex2] at hih
            obtain ⟨m2, r2, rel2, nf2, hS2, hw2, hro2, inc2, tl2, lk2⟩ := hih
            refine ⟨m2, runL_append r1 r2, rel2, nf2, hS2, hw2, hro2, fun x t hx => inc2 x t (inc1 x t hx),
              by rw [tl2, tl1], fun y hy => ?_⟩
            have hy1 : (s1.slot y).isSome = true := by
              obtain ⟨t, ht⟩ := Option.isSome_iff_exists.mp ((hS.2.2.2 y).2.mp hy)
              exact (hS1.2.2.2 y).2.mpr (by rw [inc1 y t ht]; rfl)
            rw [lk2 y hy1, lk1 y hy]

end Stmt

/-! ## The theorem -/

section Theorem
open Honk.Verify (Own lockOf RunL simpleL simpleE flatL flatE)

theorem simpleL_append (a b : List Honk.Verify.Ev) : simpleL (a ++ b) = (simpleL a && simpleL b) := by
  induction a with
  | nil => simp [simpleL]
  | cons e es ih => simp [simpleL, ih, Bool.and_assoc]

theorem simple_ex (vs : List (Nat × VInfo)) : ∀ e : Ex, simpleL (ex vs e) = true
  | .lit _ => rfl
  | .var x => by simp only [ex]; split <;> rfl
  | .fld _ => rfl
  | .len _ => rfl
  | .clone _ => rfl
  | .mkW _ => rfl
  | .fldP _ _ => rfl
  | .mkP _ _ => rfl
  | .add a b => by simp [ex, simpleL_append, simple_ex vs a, simple_ex vs b]
  | .grow x n => by simp [ex, simpleL, simpleE, simpleL_append, simple_ex vs n]
  | .callF x e => by simp [ex, simpleL, simpleE, simpleL_append, simple_ex vs e]
  | .mkStr n => by simp [ex, simpleL, simpleE, simple_ex vs n]
  | .take e => by
    cases e <;> simp [ex, simpleL, simpleE, simpleL_append, simple_ex vs] <;> split <;> rfl
  | .inner _ => rfl
  | .mk n => by simp [ex, simpleL, simpleE, simple_ex vs n]
  | .mkN => rfl
  | .mkS _ => rfl
  | .mkF _ => rfl
  | .cpy _ mv => by cases mv <;> rfl
  | .slen _ => rfl
  | .cat _ _ => rfl
  | .mkM => rfl

theorem flatL_append (a b : List Honk.Verify.Ev) : flatL (a ++ b) = (flatL a && flatL b) := by
  induction a with
  | nil => simp [flatL]
  | cons e es ih => simp [flatL, ih, Bool.and_assoc]

theorem flat_ex (vs : List (Nat × VInfo)) : ∀ e : Ex, flatL (ex vs e) = true
  | .lit _ => rfl
  | .var x => by simp only [ex]; split <;> rfl
  | .fld _ => rfl
  | .len _ => rfl
  | .clone _ => rfl
  | .mkW _ => rfl
  | .fldP _ _ => rfl
  | .mkP _ _ => rfl
  | .add a b => by simp [ex, flatL_append, flat_ex vs a, flat_ex vs b]
  | .grow x n => by simp [ex, flatL, flatE, flatL_append, flat_ex vs n]
  | .callF x e => by simp [ex, flatL, flatE, flatL_append, flat_ex vs e]
  | .mkStr n => by simp [ex, flatL, flatE, flat_ex vs n]
  | .take e => by
    cases e <;> simp [ex, flatL, flatE, flatL_append, flat_ex vs] <;> split <;> rfl
  | .inner _ => rfl
  | .mk n => by simp [ex, flatL, flatE, flat_ex vs n]
  | .mkN => rfl
  | .mkS _ => rfl
  | .mkF _ => rfl
  | .cpy _ mv => by cases mv <;> rfl
  | .slen _ => rfl
  | .cat _ _ => rfl
  | .mkM => rfl

theorem simple_args (vs : List (Nat × VInfo)) : ∀ (args : List Arg) (i : Nat), simpleL (argEvs vs i args) = true
  | [], _ => rfl
  | a :: as, i => by
    rw [argEvs, simpleL_append, simple_args vs as (i + 1)]
    cases a <;> first | rfl | (rename_i mv; cases mv <;> rfl)

theorem simple_ds (vs : List (Nat × VInfo)) (body : List St) : simpleL (dsEv vs body) = true := by
  unfold dsEv; split
  · generalize (scAfterL [] body).reverse = l
    induction l with
    | nil => rfl
    | cons p l ih => simp [simpleL, simpleE, ih]
  · rfl

theorem simple_huses (vs : List (Nat × VInfo)) : simpleL (husesP vs) = true := by
  unfold husesP
  induction vs.filter (·.2.ty == .rp) with
  | nil => rfl
  | cons a l ih => simpa [simpleL, simpleE] using ih

theorem simple_ml (vs : List (Nat × VInfo)) : ∀ args : List Arg, simpleL (mlEvs vs args) = true
  | [] => rfl
  | a :: as => by
    have hu : ∀ (x : Nat) (l : List Nat), simpleL (l.map fun y => .hold (symOf vs x) (symOf vs y) [.inside] "") = true := by
      intro x l; induction l with
      | nil => rfl
      | cons a l ih => simp [simpleL, simpleE, ih]
    have ih := simple_ml vs as
    unfold mlEvs at ih ⊢
    rw [List.flatMap_cons, simpleL_append, ih]
    cases a <;> simp [simpleL, simpleE, hu]

theorem simple_sts (vs : List (Nat × VInfo)) : ∀ body : List St, simpleL (sts vs body) = true
  | [] => rfl
  | st :: rest => by
    have h1 : simpleL (stm vs st) = true := by
      match st with
      | .ite c a b =>
        simp only [stm, simpleL, simpleE, simpleL_append, simple_ex, simple_sts vs a, simple_ds, Bool.and_true, Bool.true_and]
        split <;> simp [simpleL, simpleE, simpleL_append, simple_ds, simple_sts vs b]
      | .let_ x t b e => simp only [stm, simpleL_append, simple_ex]; split <;> rfl
      | .letB _ _ _ => rfl
      | .letBP _ _ _ => rfl
      | .setP _ _ e => simp [stm, simpleL_append, simple_ex, simpleL, simpleE]
      | .set _ e => simp [stm, simpleL_append, simple_ex, simpleL, simpleE]
      | .setF _ e => simp [stm, simpleL_append, simple_ex, simpleL, simpleE]
      | .letPick _ _ _ => rfl
      | .tupPick _ _ _ => rfl
      | .mset _ _ _ => rfl
      | .mdel _ _ => rfl
      | .letAp r n b e =>
        have hu : ∀ l : List Nat, simpleL (l.map fun x => .use (symOf vs x) [] "") = true := by
          intro l; induction l with
          | nil => rfl
          | cons a l ih => simp [simpleL, simpleE, ih]
        simp only [stm]
        split <;> simp [simpleL, simpleE, simpleL_append, simple_ex, hu]
      | .mgetc _ _ _ _ => rfl
      | .letR _ => rfl
      | .push _ _ _ => rfl
      | .clr _ => rfl
      | .pushP _ _ _ => rfl
      | .totP _ _ => rfl
      | .putR nw _ _ _ => cases nw <;> rfl
      | .sizeR _ _ => rfl
      | .tot _ _ cs =>
        have hu : ∀ l : List Place, simpleL (l.map fun q => .arg false (symOf vs q.1) (plQ q) "0" false "") = true := by
          intro l; induction l with
          | nil => rfl
          | cons a l ih => simp [simpleL, simpleE, ih]
        simp [stm, simpleL, simpleE, simpleL_append, hu]
      | .expr e => simp [stm, simple_ex]
      | .ret e => simp [stm, simpleL_append, simple_ex, simpleL, simpleE, simple_huses]
      | .loop _ c body => simp [stm, simpleL, simpleE, flatL, flat_ex, simpleL_append, simple_ds, simple_sts vs body]
      | .brk _ => rfl
      | .cont _ => rfl
      | .call _ _ _ args => simp [stm, simpleL, simpleE, simpleL_append, simple_args vs args, simple_ml vs args]
      | .mat _ _ a b => simp [stm, simpleL, simpleE, simpleL_append, simple_ds, simple_sts vs a, simple_sts vs b]
    simp [sts, simpleL_append, h1, simple_sts vs rest]

theorem lookup_mem {α : Type} : ∀ {l : List (Nat × α)} {a : Nat} {b : α}, l.lookup a = some b → (a, b) ∈ l
  | [], _, _, h => by simp at h
  | (k, b') :: ps, a, b, h => by
    unfold List.lookup at h
    split at h
    · cases h; rename_i he; have : a = k := by simpa using he
      subst this; simp
    · exact List.mem_cons_of_mem _ (lookup_mem h)

theorem lookup_zip_range' {α : Type} : ∀ (l : List α) (k i : Nat),
    ((List.range' k l.length).zip l).lookup i = if k ≤ i then l[i - k]? else none
  | [], k, i => by simp
  | a :: l, k, i => by
    rw [List.length_cons, List.range'_succ, List.zip_cons_cons, List.lookup_cons, lookup_zip_range' l (k + 1) i]
    by_cases e : i = k
    · subst e; simp
    · have : (i == k) = false := beq_false_of_ne e
      simp only [this]
      by_cases hk : k + 1 ≤ i
      · have h2 : i - k = (i - (k + 1)) + 1 := by omega
        simp [hk, show k ≤ i by omega, h2]
      · simp [hk, show ¬ k ≤ i by omega]

theorem lookup_zip_range {α : Type} (l : List α) (i : Nat) : ((List.range l.length).zip l).lookup i = l[i]? := by
  rw [List.range_eq_range', lookup_zip_range']; simp

theorem keys_zip_range {α : Type} (l : List α) : ((List.range l.length).zip l).map (·.1) = List.range l.length :=
  List.map_fst_zip (by simp)

/-- binding a list of distinct variables, one after the other -/
theorem fold_bind {g : St8 → Nat × Val → St8} (hg : ∀ acc i v, g acc (i, v) = acc.bind i v) :
    ∀ (L : List (Nat × Val)) (s : St8), (L.map (·.1)).Nodup →
      (L.foldl g s).heap = s.heap ∧ (L.foldl g s).env.map (·.1) = (L.map (·.1)).reverse ++ s.env.map (·.1) ∧
      (∀ hd tl, s.scopes = hd :: tl → (L.foldl g s).scopes = ((L.map (·.1)).reverse ++ hd) :: tl) ∧
      ∀ y, (L.foldl g s).slot y = match L.lookup y with | some v => some (some v) | none => s.slot y
  | [], s, _ => ⟨rfl, by simp, fun hd tl h => by simp [h], fun y => by simp⟩
  | (i, v) :: L, s, hnd => by
    obtain ⟨hi, hnd'⟩ := List.nodup_cons.mp hnd
    simp only [List.foldl, hg]
    obtain ⟨a, b, c, d⟩ := fold_bind hg L (s.bind i v) hnd'
    refine ⟨by rw [a]; rfl, by rw [b]; simp [St8.bind], fun hd tl h => ?_, fun y => ?_⟩
    · rw [c (i :: hd) tl (by simp [St8.bind, h])]; simp
    · rw [d y]
      simp only [List.lookup_cons]
      by_cases e : y = i
      · subst e
        have : L.lookup y = none := by
          cases e2 : L.lookup y with
          | none => rfl
          | some w => exact absurd (lookup_mem e2) (by simp at hi; exact hi w)
        simp [this, slot_bind_self]
      · have : (y == i) = false := beq_false_of_ne e
        simp only [this]
        cases hl : L.lookup y <;> simp [slot_bind_ne s v e]

/-- the run of a well-formed function whose translation honkverify
accepts, from the arguments' bindings (g: Core's run binds them so) -/
theorem run_aux {fs : List Fn} {f : Fn} (hwf : wf fs f = true) (hok : Honk.Verify.checkFn (translate f) = []) (fuel : Nat)
    (hcs : ∀ n, n < fuel → CallsOk fs n)
    {args : List Val} {heap : List (Option (List Int))} (lent : List (Nat × Nat)) (ha : ArgsOk f args heap)
    (g : St8 → Nat × Val → St8) (hg : ∀ acc i v, g acc (i, v) = acc.bind i v) :
    execs fs fuel (((List.range args.length).zip args).foldl g { heap := heap, env := [], scopes := [[]], prm := args, lent := lent }) f.body ≠ .fault ∧
    (∀ s2, execs fs fuel (((List.range args.length).zip args).foldl g { heap := heap, env := [], scopes := [[]], prm := args, lent := lent }) f.body = .ok s2 →
      ∃ s3, s2.endAll s2.scopes.length = some s3) ∧
    ∀ v s2, execs fs fuel (((List.range args.length).zip args).foldl g { heap := heap, env := [], scopes := [[]], prm := args, lent := lent }) f.body = .ret v s2 →
      RetOk f.res v s2 := by
  generalize hvs : infos f = vs
  let kd : Nat → Char := fun x => (symOf vs x).kind
  generalize hsc0 : (List.range f.params.length).zip (f.params.map (·.1)) = sc0
  generalize hro0 : ((List.range f.params.length).zip f.params).filterMap
    (fun (ip : Nat × (Ty × Mode)) => if ip.2.2 == .own then none else some ip.1) = ros
  let ro : Cx := ⟨ros, f.res, fs, hasL (infos f)⟩
  have hw0 := hwf
  simp only [wf, Bool.and_eq_true, decide_eq_true_eq] at hw0
  obtain ⟨⟨⟨hnd0, hall⟩, _⟩, hwfs⟩ := hw0
  have hnd : (vs.map (·.1)).Nodup := by rw [← hvs]; exact hnd0
  -- the parameters
  have hp : ∀ y (p : Ty × Mode), f.params[y]? = some p → (y, (paramInfo y p).2) ∈ vs := fun y p hy => by
    rw [← hvs]; unfold infos
    apply List.mem_append_left
    exact List.mem_map.mpr ⟨(y, p), lookup_mem (by rw [lookup_zip_range]; exact hy), rfl⟩
  have hkd : ∀ y (p : Ty × Mode), f.params[y]? = some p → kd y = (if p.2 == .own then kindOf p.1 else 'r') ∧ tyOf vs y = p.1 :=
    fun y p hy => by
      have hf := find_of_mem hnd (hp y p hy)
      refine ⟨?_, by simp [tyOf, hf, paramInfo]⟩
      simp only [kd, symOf, hf, paramInfo, Option.map_some, Option.getD_some]
      all_goals (split <;> simp_all)
  have hpo : ∀ y (p : Ty × Mode), f.params[y]? = some p → p.2 = .own ∨ p.1 = .sl ∨ p.1 = .int ∨ p.1 = .rp := fun y p hy => by
    have := List.all_eq_true.mp hall p (List.mem_of_getElem? hy)
    simp only [Bool.or_eq_true, Bool.and_eq_true, beq_iff_eq] at this
    rcases this with ((h | h) | h) | h
    · exact Or.inl h.1.1
    · exact Or.inr (Or.inl h)
    · exact Or.inr (Or.inr (Or.inl h))
    · exact Or.inr (Or.inr (Or.inr h.1))
  have hnol : ∀ y (p : Ty × Mode), f.params[y]? = some p → p.1.isL = false := fun y p hy => by
    have := List.all_eq_true.mp hall p (List.mem_of_getElem? hy)
    cases e : p.1 <;> simp [e, Ty.isL] at this ⊢
  have hlk0 : ∀ y, sc0.lookup y = (f.params[y]?).map (·.1) := fun y => by
    rw [← hsc0]
    have := lookup_zip_range (f.params.map (·.1)) y
    rw [List.length_map] at this; rw [this, List.getElem?_map]
  have isS : ∀ {α : Type} (l : List α) (i : Nat), (l[i]?).isSome = decide (i < l.length) := fun l i => by
    by_cases h : i < l.length
    · simp [h, List.getElem?_eq_getElem h]
    · simp [h, List.getElem?_eq_none (by omega : l.length ≤ i)]
  have hargs : ∀ y, (args[y]?).isSome = (f.params[y]?).isSome := fun y => by
    rw [isS, isS, ha.len]
  -- the arguments bound
  have hkeys := keys_zip_range args
  obtain ⟨hheap, henv, hscs, hsl⟩ := fold_bind hg ((List.range args.length).zip args) { heap := heap, env := [], scopes := [[]], prm := args, lent := lent }
    (by rw [hkeys]; exact List.nodup_range)
  generalize hs1 : ((List.range args.length).zip args).foldl g { heap := heap, env := [], scopes := [[]], prm := args, lent := lent } = s1 at *
  have sl1 : ∀ y, s1.slot y = (args[y]?).map some := fun y => by
    rw [hsl y, lookup_zip_range]; cases args[y]? <;> rfl
  have pinfo : ∀ x t, sc0.lookup x = some t → ∃ p : Ty × Mode, f.params[x]? = some p ∧ tyOf vs x = t ∧
      ((p.2 = .own ∧ kd x = kindOf t) ∨ (p.2 ≠ .own ∧ (t = .sl ∨ t = .int ∨ t = .rp) ∧ kd x = 'r')) := fun x t hx => by
    rw [hlk0] at hx
    obtain ⟨p, hp', he⟩ := Option.map_eq_some_iff.mp hx
    obtain ⟨hk, hty⟩ := hkd x p hp'
    refine ⟨p, hp', by rw [hty, he], ?_⟩
    by_cases ho : p.2 = .own
    · left; refine ⟨ho, ?_⟩; rw [hk, ← he]; simp [ho]
    · right
      have hsl' : p.1 = .sl ∨ p.1 = .int ∨ p.1 = .rp := (hpo x p hp').resolve_left ho
      refine ⟨ho, by rw [← he]; exact hsl', ?_⟩
      rw [hk]; simp [ho]
  have hw : Wf vs kd sc0 := by
    refine ⟨fun x => rfl, fun x t hx => (pinfo x t hx).choose_spec.2.1, fun x t hx => ?_, fun x t hx => ?_,
      fun x t hx => ?_, fun x hx => ?_, fun x hx => ?_, fun x hx => ?_, fun x hx => ?_, fun x hx => ?_, fun x hx => ?_, fun x hx => ?_, fun x hx => ?_⟩
    · obtain ⟨p, _, _, ⟨_, hk⟩ | ⟨_, ht, hk⟩⟩ := pinfo x t hx
      · rw [hk]; cases t <;> simp [kindOf]
      · rw [hk]; rcases ht with rfl | rfl | rfl <;> simp
    · obtain ⟨p, _, _, ⟨_, hk⟩ | ⟨_, ht, hk⟩⟩ := pinfo x t hx
      · intro e; rw [hk, e]; rfl
      · intro e; rw [hk]
    · obtain ⟨p, _, _, ⟨_, hk⟩ | ⟨_, ht, hk⟩⟩ := pinfo x t hx
      · rw [hk]; cases t <;> simp [kindOf]
      · rw [hk]; simp
    · obtain ⟨p, _, _, ⟨_, hk⟩ | ⟨_, ht, hk⟩⟩ := pinfo x .w hx
      · rw [hk]; rfl
      · rcases ht with h | h | h <;> cases h
    · obtain ⟨p, _, _, ⟨_, hk⟩ | ⟨_, ht, hk⟩⟩ := pinfo x .o hx
      · rw [hk]; rfl
      · rcases ht with h | h | h <;> cases h
    · obtain ⟨p, _, _, ⟨_, hk⟩ | ⟨_, ht, hk⟩⟩ := pinfo x .p hx
      · rw [hk]; rfl
      · rcases ht with h | h | h <;> cases h
    · obtain ⟨p, _, _, ⟨_, hk⟩ | ⟨_, ht, hk⟩⟩ := pinfo x .m hx
      · rw [hk]; rfl
      · rcases ht with h | h | h <;> cases h
    · obtain ⟨p, _, _, ⟨_, hk⟩ | ⟨_, ht, hk⟩⟩ := pinfo x .fn hx
      · rw [hk]; rfl
      · rcases ht with h | h | h <;> cases h
    · obtain ⟨p, _, _, ⟨_, hk⟩ | ⟨_, ht, hk⟩⟩ := pinfo x .str hx
      · rw [hk]; rfl
      · rcases ht with h | h | h <;> cases h
    all_goals
      obtain ⟨p, hp', he⟩ := Option.map_eq_some_iff.mp ((hlk0 x).symm.trans hx)
      have := hnol x p hp'; rw [he] at this; cases this
  have hro : RO ro kd sc0 := by
    refine ⟨fun x t hx hr => ?_, fun _ x t hx => by
      obtain ⟨p, hp', he⟩ := Option.map_eq_some_iff.mp ((hlk0 x).symm.trans hx); rw [← he]; exact hnol x p hp'⟩
    obtain ⟨p, hp', _, h⟩ := pinfo x t hx
    rcases h with ⟨how, hk⟩ | ⟨ho, _, _⟩
    · left
      have hnp : t ≠ .rp := fun e => by
        have he : p.1 = .rp := by rw [hlk0, hp', e] at hx; simpa using hx
        have := List.all_eq_true.mp hall p (List.mem_of_getElem? hp'); simp [he, how] at this
      rw [hk] at hr; cases t <;> simp_all [kindOf]
    · right; show x ∈ ros; rw [← hro0]
      exact List.mem_filterMap.mpr ⟨(x, p), lookup_mem (by rw [lookup_zip_range]; exact hp'), by simp [ho]⟩
  have hS : Sc sc0 s1 := by
    have hk : s1.env.map (·.1) = (List.range args.length).reverse := by rw [henv, hkeys]; simp
    have hsc : s1.scopes = [(List.range args.length).reverse] := by rw [hscs [] [] rfl, hkeys]; simp
    have hnr : (List.range args.length).reverse.Nodup := (List.reverse_perm _).nodup_iff.mpr List.nodup_range
    refine ⟨by rw [hk]; exact hnr, by rw [hsc]; simpa using hnr,
      by rw [hsc]; simp, fun y => ⟨?_, ?_⟩⟩
    · rw [hsc, sl1]; simp only [Option.isSome_map, isS]; simp
    · rw [sl1, hlk0]; simp only [Option.isSome_map]; rw [hargs]
  have hrel : Rel kd sc0 s1 Own.start :=
    { scope := fun x t hx => by
        rw [hlk0] at hx; obtain ⟨p, hp', rfl⟩ := Option.map_eq_some_iff.mp hx
        obtain ⟨v, hv⟩ := Option.isSome_iff_exists.mp (by rw [hargs, hp']; rfl : (args[x]?).isSome = true)
        refine ⟨some v, by rw [sl1, hv]; rfl, fun w e => ?_⟩
        have := Option.some.inj e; subst this; rw [(hkd x p hp').1]; exact (ha.typed x p v hp' hv).1
      moved := fun x hx => by rw [sl1] at hx; cases e : args[x]? <;> simp [e] at hx
      wnone := fun x w q hx hq => by
        rw [sl1] at hx
        obtain ⟨v, hv, e⟩ := Option.map_eq_some_iff.mp hx; have := Option.some.inj e; subst this
        obtain ⟨p, hp'⟩ := Option.isSome_iff_exists.mp (by rw [← hargs, hv]; rfl : (f.params[x]?).isSome = true)
        exact absurd hq ((ha.typed x p _ hp' hv).2.1 q)
      nodup := fun x v hx => by
        rw [sl1] at hx
        obtain ⟨w, hv, e⟩ := Option.map_eq_some_iff.mp hx; have := Option.some.inj e; subst this
        obtain ⟨p, hp'⟩ := Option.isSome_iff_exists.mp (by rw [← hargs, hv]; rfl : (f.params[x]?).isSome = true)
        exact (ha.typed x p _ hp' hv).2.2
      live := fun x v c hx hc => by
        rw [sl1] at hx; obtain ⟨w, hw', e⟩ := Option.map_eq_some_iff.mp hx; have := Option.some.inj e; subst this
        have := ha.live x w c hw' (Val.owned_sub hc)
        simp only [St8.live, St8.cell, hheap]; exact this
      uniq := fun x y vx vy c hx hy hcx hcy => by
        rw [sl1] at hx hy
        obtain ⟨wx, hwx, ex⟩ := Option.map_eq_some_iff.mp hx; have := Option.some.inj ex; subst this
        obtain ⟨wy, hwy, ey⟩ := Option.map_eq_some_iff.mp hy; have := Option.some.inj ey; subst this
        exact ha.uniq x y _ _ c hwx hwy hcx hcy
      refs := fun x c hx => by
        rw [sl1] at hx; obtain ⟨w, hw', e⟩ := Option.map_eq_some_iff.mp hx; have := Option.some.inj e; subst this
        unfold RefOk
        show s1.live c = true ∧ unowned s1 c
        refine ⟨by simp only [St8.live, St8.cell, hheap]; exact ha.live x _ c hw' (by simp [cellsOf]), fun y v hy => ?_⟩
        rw [sl1] at hy; obtain ⟨u, hu, e⟩ := Option.map_eq_some_iff.mp hy; have := Option.some.inj e; subst this
        exact ha.refs x y c _ hw' hu
      nolock := fun _ _ => rfl
      bounded := fun x v c hx hc => by
        rw [sl1] at hx; obtain ⟨w, hw', e⟩ := Option.map_eq_some_iff.mp hx; have := Option.some.inj e; subst this
        have := ha.live x w c hw' hc
        rw [hheap]
        rcases Nat.lt_or_ge c heap.length with h | h
        · exact h
        · rw [List.getD_eq_getElem?_getD, List.getElem?_eq_none h] at this; simp at this
      temp := ⟨by simp [Own.startW, Own.start], by simp [Own.startW, Own.start], by simp [Own.startW, Own.start]⟩
      roots := fun x l hl => by cases hl
      writes := rfl
      prm := fun _ _ => rfl
      lists := fun x ps hx => by
        rw [sl1] at hx; obtain ⟨w, hw', e⟩ := Option.map_eq_some_iff.mp hx; cases e; exact absurd hw' (ha.lists x ps) }
  have hnf : NF Own.start (sts vs f.body ++ husesP vs) := by
    have hb : (translate f).body = sts vs f.body ++ husesP vs := by rw [← hvs]; rfl
    exact Honk.Verify.noFault_start (translate f).writes fun o hr =>
      Honk.Verify.checkFn_sound' (translate f) (by rw [hb, simpleL_append, simple_sts, simple_huses]; rfl) hok o (by rw [hb]; exact hr)
  have hd : ∀ p ∈ declsOf f.body, p ∈ vs := fun p hp => by rw [← hvs]; exact List.mem_append_right _ hp
  have hwfs' : wfSts ro sc0 f.body = true := by simp only [ro]; rw [← hro0, ← hsc0]; exact hwfs
  have hclaim := sim_execs hnd fuel hcs fuel (Nat.le_refl _) f.body sc0 s1 _ (husesP vs) hw hrel hS hro hd hwfs' hnf
  refine ⟨?_, ?_, fun v s2 e => by rw [show ro.fs = fs from rfl, e] at hclaim; exact hclaim⟩
  · intro e; rw [show ro.fs = fs from rfl, e] at hclaim; exact hclaim
  · intro s2 e
    rw [show ro.fs = fs from rfl, e] at hclaim
    obtain ⟨m2, _, rel2, _, hS2, _⟩ := hclaim
    exact endAll_live _ s2 ⟨fun y v c _ hy hc => rel2.live y v c hy hc,
      fun a b va vb c ha' hb hca hcb => rel2.uniq a b va vb c ha' hb hca hcb, rel2.nodup⟩ hS2.2.1

/-- the lists a function is lent never dangle, and what it puts in them
outlives it -/
theorem run_lost {fs : List Fn} {f : Fn} (hwf : wf fs f = true) (n : Nat) {args : List Val} {heap : List (Option (List Int))}
    {lent : List (Nat × Nat)} (ha : ArgsOk f args heap) (hl : LentOk args heap lent) :
    execs fs n (enter args heap lent) f.body ≠ .lost := by
  obtain ⟨hp, he, ht⟩ := enter_keeps args heap lent
  have lv : ∀ c, (enter args heap lent).live c = (heap.getD c none).isSome := fun c => by simp only [St8.live, St8.cell, enter_heap]
  have bound : ∀ c, (heap.getD c none).isSome = true → c < heap.length := fun c h => by
    rcases Nat.lt_or_ge c heap.length with h' | h'
    · exact h'
    · rw [List.getD_eq_getElem?_getD, List.getElem?_eq_none h'] at h; simp at h
  refine (execs_lost fs (stoSts f.body) n n (Nat.le_refl _)).1 f.body _ (fun _ h => h) ⟨fun e h => ?_, fun c h => ?_, fun e h => ?_, fun e h => ?_⟩
  · rw [he] at h; obtain ⟨a, b⟩ := hl e h
    exact ⟨(enter_frame (bound _ a) b).1, by rw [lv]; exact a⟩
  · rw [hp] at h; obtain ⟨i, hi⟩ := List.mem_iff_getElem?.mp h
    have a := ha.live i _ c hi (by simp [cellsOf])
    refine ⟨(enter_frame (bound _ a) fun v hv => ?_).1, by rw [lv]; exact a⟩
    obtain ⟨j, hj⟩ := List.mem_iff_getElem?.mp hv
    exact ha.refs i j c v hi hj
  · rw [ht] at h; cases h
  · simp only [wf, Bool.and_eq_true] at hwf
    have := List.all_eq_true.mp hwf.1.2 e h
    split at this
    · rename_i mo hpar
      have hlt : e.2 < args.length := by rw [ha.len]; exact (List.getElem?_eq_some_iff.mp hpar).1
      have hv := (ha.typed e.2 _ _ hpar (List.getElem?_eq_getElem hlt)).1
      have hmo : (mo == .own) = false := by simpa using this
      simp only [hmo, Bool.false_eq_true, ↓reduceIte] at hv
      unfold St8.prmCell
      rw [hp, List.getElem?_eq_getElem hlt]
      generalize args[e.2] = v at hv
      cases v <;> simp [valOk] at hv
      rfl
    · cases this

/-- every function of an accepted program, called with arguments a caller
may pass: by the fuel left -/
theorem calls_ok {fs : List Fn} (hwf : ∀ f ∈ fs, wf fs f = true)
    (hok : ∀ f ∈ fs, Honk.Verify.checkFn (translate f) = []) (n : Nat) : CallsOk fs n := by
  induction n using Nat.strongRecOn with
  | ind n ih =>
    intro g f hf args heap lent ha hl
    have hm := List.mem_of_getElem? hf
    have h := run_aux (hwf f hm) (hok f hm) n ih lent ha (fun acc (iv : Nat × Val) => acc.bind iv.1 iv.2) (fun _ _ _ => rfl)
    exact ⟨h.1, run_lost (hwf f hm) n ha hl, h.2.2⟩

/-- A5's theorem, the core fragment: in a program of well-formed functions
whose translations honkverify accepts, each function on its own, no
function ever faults on Core's semantics, from any arguments a caller may
pass and at any fuel, the calls of the others (and of itself) included: no
use after a move or a free, no double free, no read through a dangling
borrow, its own or one in a list it was lent. -/
theorem translate_sound (fs : List Fn) (hwf : ∀ f ∈ fs, wf fs f = true)
    (hok : ∀ f ∈ fs, Honk.Verify.checkFn (translate f) = []) (f : Fn) (hf : f ∈ fs)
    (fuel : Nat) (args : List Val) (heap : List (Option (List Int))) (ha : ArgsOk f args heap) :
    run fs fuel f args heap ≠ .fault ∧ run fs fuel f args heap ≠ .lost := by
  have hlo := run_lost (hwf f hf) fuel ha (lent := []) (fun _ h => by cases h)
  have h := run_aux (hwf f hf) (hok f hf) fuel (fun n _ => calls_ok hwf hok n) [] ha
    (fun acc (iv : Nat × Val) => acc.bind iv.1 iv.2) (fun _ _ _ => rfl)
  unfold run
  change execs fs fuel (enter args heap) f.body ≠ _ ∧ (∀ s2, execs fs fuel (enter args heap) f.body = _ → _) ∧ _ at h
  cases hex : execs fs fuel (enter args heap) f.body with
  | fault => exact absurd hex h.1
  | lost => exact absurd hex hlo
  | ok s2 => obtain ⟨s3, h3⟩ := h.2.1 s2 hex; simp [h3]
  | ret v s => simp
  | stop => simp
  | brk l s => simp
  | cont l s => simp

end Theorem

end Honk.Core
