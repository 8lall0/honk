/-
A5 step 4, the simulation: Core's state operations (slots, cells), then
each expression and statement form under the relation (CoreSound.lean).
-/
import HonkProof.CoreSound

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
open Honk.Verify (Own Lock lockOf Path kill tempM callEndO endStep)

/-- m' only lost borrows (variables owning less), the rest of what the
relation reads unchanged; temporaries stay negative -/
structure MStep (m m' : Own) : Prop where
  own : ∀ x : Nat, m'.own x = true → m.own x = true
  fm : ∀ x : Nat, m'.fm x = m.fm x
  locks : ∀ x : Nat, lockOf m'.locks x = lockOf m.locks x
  temp : TempOk m'
  writes : m'.writes = m.writes

theorem Rel.mstep {kd sc s m m'} (h : Rel kd sc s m) (hm : MStep m m') : Rel kd sc s m' where
  scope := h.scope
  moved x hx := ⟨(h.moved x hx).1, by
    cases e : m'.own x
    · rfl
    · have := hm.own x e; rw [(h.moved x hx).2] at this; simp at this⟩
  wnone x hx := by
    rcases h.wnone x hx with h1 | h1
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

theorem MStep.refl (m : Own) (ht : TempOk m) : MStep m m :=
  ⟨fun _ h => h, fun _ => rfl, fun _ => rfl, ht, rfl⟩

theorem MStep.trans {a b c : Own} (h1 : MStep a b) (h2 : MStep b c) : MStep a c :=
  ⟨fun x h => h1.own x (h2.own x h), fun x => (h2.fm x).trans (h1.fm x),
   fun x => (h2.locks x).trans (h1.locks x), h2.temp, h2.writes.trans h1.writes⟩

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

theorem MStep.kill {m : Own} (ht : TempOk m) (ls : List Lock)
    (r : Int) (p : Path) : MStep m (kill ls r p m) := by
  obtain ⟨h1, h2, h3⟩ := kill_temp ls r p m
  refine ⟨fun x h => kill_own_mono ls r p m x h, fun x => by rw [Honk.Verify.kill_fm],
    fun x => by rw [Honk.Verify.kill_locks], ?_, h3⟩
  unfold TempOk; rw [h1, h2, Honk.Verify.kill_locks]; exact ht

theorem lockOf_append (ls : List Lock) (l : Lock) (x : Int) :
    lockOf (ls ++ [l]) x = if l.sym == x then some l else lockOf ls x := by
  simp only [lockOf, List.reverse_append, List.reverse_cons, List.reverse_nil, List.nil_append,
    List.singleton_append, List.find?_cons]
  split <;> simp_all

theorem MStep.tempM {m : Own} (ht : TempOk m) (r : Int) (q : Path)
    (mu : Bool) : MStep m (Honk.Verify.tempM m r q mu) := by
  refine ⟨fun x h => ?_, fun _ => rfl, fun x => ?_, ⟨show m.temp - 1 < 0 by have := ht.1; omega, ?_, ?_⟩, rfl⟩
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
  refine ⟨fun _ h => h, fun _ => rfl, fun _ => rfl, ⟨ht.1, fun f hf e he => ?_, ht.2.2⟩, rfl⟩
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
        m'.calls = m.calls ∧ m'.writes = m.writes := by
  induction fr with
  | nil => intro m m' h; cases h; exact ⟨fun _ => rfl, rfl, rfl, rfl, rfl, rfl⟩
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
    refine ⟨fun x hx => by rw [← a x]; exact hx, fun x => by rw [b], fun x => ?_, ⟨d ▸ ht.1, ?_, ?_⟩, f⟩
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
theorem resolve_lock {ls : List Lock} {r : Int} {l : Lock} (p : Path) (h : lockOf ls r = some l)
    (hn : lockOf ls l.root = none) : Honk.Verify.resolve ls r p = (l.root, l.path ++ p, [r]) := by
  unfold Honk.Verify.resolve
  have : ls.length + 1 = (ls.length) + 1 := rfl
  cases hl : ls.length with
  | zero =>
    have : ls = [] := List.eq_nil_of_length_eq_zero hl
    subst this; simp [lockOf] at h
  | succ n => simp [Honk.Verify.resolveF, h, hn]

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
    (htemp : TempOk m') (hw : m'.writes = m.writes)
    (hmoved : nv = none → kd x = 'o' ∧ m'.own x = false)
    (hwnone : nv = some (.w none) → m'.own x = false ∨ fldS ∈ m'.fm x)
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
    { scope := fun y t hy => ?_, moved := fun y hy => ?_, wnone := fun y hy => ?_, live := fun y v c hy hc => ?_,
      uniq := fun y1 y2 v1 v2 c h1 h2 hc1 hc2 => ?_, refs := fun y c hy => ?_, nolock := fun y hy => ?_,
      bounded := fun y v c hy hc => ?_, temp := htemp, roots := fun y l hl => ?_, writes := hw.trans h.writes }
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
    · subst_vars; cases hy; exact hwnone rfl
    · rename_i hne
      rcases h.wnone y hy with h1 | h1
      · left; cases e : m'.own y
        · rfl
        · have := hown y hne e; rw [h1] at this; cases this
      · right; rw [hfm y hne]; exact h1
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
      wnone := fun y hy => h.wnone y (by rw [← sl]; exact hy)
      live := fun y v d hy hd' => ?_
      uniq := fun y1 y2 v1 v2 d h1 h2 => h.uniq y1 y2 v1 v2 d (by rw [← sl]; exact h1) (by rw [← sl]; exact h2)
      refs := fun y d hy => ?_
      nolock := h.nolock
      bounded := fun y v d hy hd' => by rw [hlen]; exact h.bounded y v d (by rw [← sl]; exact hy) hd'
      temp := h.temp, writes := h.writes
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

/-- dropping a temporary (each owned cell fresh): no fault, the relation
holds -/
theorem Rel.dropVal {kd sc s m} (h : Rel kd sc s m) {v : Val} (hf : ∀ c ∈ v.owned, Fresh s m c) :
    ∃ s', s.dropVal v = some s' ∧ s'.env = s.env ∧ s'.scopes = s.scopes ∧ Rel kd sc s' m := by
  cases v with
  | sl c =>
    obtain ⟨s', h1, h2, h3, h4⟩ := h.free (hf c (by simp [Val.owned]))
    exact ⟨s', by simp [St8.dropVal, Val.owned, h1], h2, h3, h4⟩
  | w o =>
    cases o with
    | none => exact ⟨s, rfl, rfl, rfl, h⟩
    | some c =>
      obtain ⟨s', h1, h2, h3, h4⟩ := h.free (hf c (by simp [Val.owned]))
      exact ⟨s', by simp [St8.dropVal, Val.owned, h1], h2, h3, h4⟩
  | i => exact ⟨s, rfl, rfl, rfl, h⟩
  | ref => exact ⟨s, rfl, rfl, rfl, h⟩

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
    refine ⟨mono, fun z => ?_, hlk, ?_, hw⟩
    · simp [hm', Own.set, Honk.Verify.hkillMv, Honk.Verify.kill_fm]
    · have hk' := MStep.kill h.temp m.locks x []
      have : TempOk m' := by
        unfold TempOk; simp only [hm', Own.set, Honk.Verify.hkillMv]; exact hk'.temp
      exact this
  have hx0 : m'.own x = false := by simp [hm', own_set]
  refine ⟨?_, fun c hc => ?_⟩
  · refine h.replace hs (fun z _ hz => mono z hz) (fun z _ => hstep.fm z) hlk hstep.temp hw
      (fun _ => ⟨hk, hx0⟩) (fun e => by cases e) (fun t _ v' e => by cases e) (fun c e => by cases e)
      (fun v' c e => by cases e) ?_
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

/-- the machine after the move of x.s -/
def mvF (m : Own) (x : Int) : Own :=
  (Honk.Verify.hkillMv m.locks x fldS (Honk.Verify.kill m.locks x fldS m)).setF x (fldS :: m.fm x)

theorem cellAt_w {c : Nat} {p : Path} {d : Nat} (h : cellAt (.w (some c)) p = some d) : p = fldS ∧ d = c := by
  unfold cellAt at h
  split at h <;> simp_all [fldS]

/-- x.s moved out of an owned W: x's slot holds a W with no field, the
machine's move; the relation holds, and the field's cell is a temporary -/
theorem Rel.moveFld {kd sc s m} (h : Rel kd sc s m) {x c : Nat} (hk : kd x = 'o')
    (hs : s.slot x = some (some (.w (some c)))) (ho : m.own x = true) :
    Rel kd sc (s.setSlot x (some (.w none))) (mvF m x) ∧ Fresh (s.setSlot x (some (.w none))) (mvF m x) c := by
  have hnl : lockOf m.locks x = none := h.nolock x (by rw [hk]; decide)
  have hm' : mvF m x = (Honk.Verify.hkillMv m.locks x fldS (Honk.Verify.kill m.locks x fldS m)).setF x (fldS :: m.fm x) := rfl
  generalize mvF m x = m' at hm' ⊢
  have hlk : ∀ z : Nat, lockOf m'.locks z = lockOf m.locks z := fun z => by
    simp [hm', Own.setF, Honk.Verify.hkillMv, Honk.Verify.kill_locks]
  have own' : ∀ z : Int, m'.own z = (Honk.Verify.kill m.locks x fldS m).own z := fun z => by
    simp [hm', Own.setF, Honk.Verify.hkillMv]
  have dead : ∀ (z : Nat) l, lockOf m.locks z = some l → l.root = x → l.path = fldS → m'.own z = false := by
    intro z l hz hr hp
    rw [own']
    exact kill_root hnl hz hr (by rw [hp]; exact atOrAbove_fld)
  have mono : ∀ z : Nat, m'.own z = true → m.own z = true := fun z hz => by
    rw [own'] at hz; exact kill_own_mono _ _ _ _ _ hz
  have hw : m'.writes = m.writes := by
    simp [hm', Own.setF, Honk.Verify.hkillMv, (kill_temp m.locks x fldS m).2.2]
  have ht : TempOk m' := by
    have hk' := MStep.kill h.temp m.locks x fldS
    unfold TempOk; simp only [hm', Own.setF, Honk.Verify.hkillMv]; exact hk'.temp
  have hfm : ∀ z : Nat, z ≠ x → m'.fm z = m.fm z := fun z hz => by
    have : (z : Int) ≠ x := by omega
    simp [hm', Own.setF, this, Honk.Verify.hkillMv, Honk.Verify.kill_fm]
  have hfx : fldS ∈ m'.fm x := by simp [hm', Own.setF]
  refine ⟨?_, ?_⟩
  · refine h.replace hs (fun z _ hz => mono z hz) hfm hlk ht hw (fun e => by cases e) (fun _ => Or.inr hfx)
      (fun t ht' v e => ?_) (fun c e => by cases e) (fun v d e hd => by cases e; simp [cellsOf] at hd) ?_
    · cases e
      obtain ⟨ov, hov, hok⟩ := h.scope x t ht'
      rw [hs] at hov; cases hov
      have := hok _ rfl
      cases t <;> simp_all [valOk]
    · intro z l hz hr hoz d hd
      rw [hlk] at hz
      obtain ⟨v0, hs0, hc0⟩ := hd
      rw [hs] at hs0; cases hs0
      obtain ⟨hp, _⟩ := cellAt_w hc0
      rw [dead z l hz hr hp] at hoz; cases hoz
  · have sl : ∀ y, (s.setSlot x (some (.w none))).slot y = if y = x then some (some (.w none)) else s.slot y := by
      intro y; rw [slot_setSlot]; split
      · subst_vars; rw [hs]; rfl
      · rfl
    have hc : c ∈ (Val.w (some c)).owned := by simp [Val.owned]
    refine ⟨by simpa [St8.live, cell_setSlot] using h.live x _ c hs hc,
      by rw [heap_setSlot]; exact h.bounded x _ c hs (Val.owned_sub hc), fun y vy hy hcy => ?_, fun z hz => ?_⟩
    · rw [sl] at hy; split at hy
      · cases hy; simp [Val.owned] at hcy
      · rename_i hne; exact hne (h.uniq y x vy _ c hy hs hcy hc)
    · rw [sl] at hz; split at hz
      · cases hz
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
              exact dead z l hl hy0 (cellAt_w hc0).1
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
      { scope := h.scope, moved := h.moved, wnone := h.wnone
        live := fun y v d hy hd => by rw [lv d (h.bounded y v d hy (Val.owned_sub hd))]; exact h.live y v d hy hd
        uniq := h.uniq, nolock := h.nolock, temp := h.temp, roots := h.roots, writes := h.writes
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
    { scope := h.scope, moved := h.moved, wnone := h.wnone
      live := fun y v d hy hd => by rw [lv]; exact h.live y v d hy hd
      uniq := h.uniq, nolock := h.nolock, temp := h.temp, roots := h.roots, writes := h.writes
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
    (htemp : TempOk m') (hw : m'.writes = m.writes)
    (hwn : v = .w none → m'.own x = false ∨ fldS ∈ m'.fm x)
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
    { scope := fun y t' hy => ?_, moved := fun y hy => ?_, wnone := fun y hy => ?_, live := fun y w d hy hd => ?_,
      uniq := fun y1 y2 v1 v2 d h1 h2 hc1 hc2 => ?_, refs := fun y d hy => ?_, nolock := fun y hy => ?_,
      bounded := fun y w d hy hd => ?_, temp := htemp, roots := fun y l hl => ?_, writes := hw.trans h.writes }
  · rw [sl]; split
    · subst_vars; simp [List.lookup] at hy; subst hy; exact ⟨_, rfl, fun w e => by cases e; exact hok⟩
    · rename_i hne
      have : (y == x) = false := by simpa using hne
      simp only [List.lookup, this] at hy; exact h.scope y t' hy
  · rw [sl] at hy; split at hy
    · cases hy
    · rename_i hne; obtain ⟨a, b⟩ := h.moved y hy; exact ⟨a, by rw [hown y hne]; exact b⟩
  · rw [sl] at hy; split at hy
    · subst_vars; cases hy; exact hwn rfl
    · rename_i hne
      rcases h.wnone y hy with a | a
      · left; rw [hown y hne]; exact a
      · right; rw [hfm y hne]; exact a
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
  int : ∀ x t, sc.lookup x = some t → (t = .int ↔ kd x = 'c')
  ref : ∀ x t, sc.lookup x = some t → t = .ref → kd x = 'r'
  kinds : ∀ x t, sc.lookup x = some t → kd x = 'o' ∨ kd x = 'r' ∨ kd x = 'c'
  wo : ∀ x, sc.lookup x = some .w → kd x = 'o'

/-- an expression's value: an int, a temporary slice or W, a borrow -/
def TmpOk (s : St8) (m : Own) : Ty → Val → Prop
  | .int, v => ∃ n, v = .i n
  | .sl, v => ∃ c, v = .sl c ∧ Fresh s m c
  | .w, v => ∃ c, v = .w (some c) ∧ Fresh s m c
  | .ref, v => ∃ c, v = .ref c

/-- places the machine did not move are where they were -/
def Pres (s s' : St8) (m' : Own) : Prop :=
  ∀ (y : Nat) q c, holdsAt s y q c → m'.own y = true → (∀ p ∈ m'.fm y, overlap p q = false) → holdsAt s' y q c

/-- every lock stays; one still valid was valid before, and its place was
not changed -/
def KeepL (s s' : St8) (m m' : Own) : Prop :=
  ∀ l ∈ m.locks, l ∈ m'.locks ∧ (m'.own l.sym = true → m.own l.sym = true ∧
    ∀ (y : Nat) c, l.root = y → holdsAt s y l.path c → holdsAt s' y l.path c)

/-- inside an expression variables only lose what they own -/
def Mono (m m' : Own) : Prop := ∀ y : Nat, (m'.own y = true → m.own y = true) ∧ ∀ p ∈ m.fm y, p ∈ m'.fm y

theorem Mono.refl (m : Own) : Mono m m := fun _ => ⟨id, fun _ h => h⟩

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
  refine ⟨fun hy => ?_, fun p hp => ?_⟩
  · rw [mvW_own] at hy; split at hy
    · cases hy
    · exact kill_own_mono _ _ _ _ _ hy
  · simpa [mvW, Own.set, Honk.Verify.hkillMv, Honk.Verify.kill_fm] using hp

theorem mono_mvF (m : Own) (x : Int) : Mono m (mvF m x) := fun y => by
  refine ⟨fun hy => ?_, fun p hp => ?_⟩
  · simp only [mvF, Own.setF, Honk.Verify.hkillMv] at hy; exact kill_own_mono _ _ _ _ _ hy
  · simp only [mvF, Own.setF, Honk.Verify.hkillMv, Honk.Verify.kill_fm]
    split
    · rename_i e; rw [← e]; exact List.mem_cons_of_mem _ hp
    · exact hp

/-- an int variable read -/
theorem sim_var_int {vs kd sc} (hw : Wf vs kd sc) {x : Nat} (hx : sc.lookup x = some .int) (s : St8) (m : Own)
    (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.var x) ++ k)) : ExOut vs kd sc (.var x) .int s m k := by
  have hc : kd x = 'c' := (hw.int x _ hx).mp rfl
  have hex : ex vs (.var x) = [.use ⟨x, 'c'⟩ [] ""] := by
    simp only [ex, hw.ty x _ hx, hw.sym x, hc]
  obtain ⟨ov, hs, hok⟩ := h.scope x _ hx
  cases ov with
  | none => have := (h.moved x hs).1; rw [hc] at this; cases this
  | some v =>
    have hv := hok v rfl
    rw [hc] at hv
    cases v <;> simp [valOk] at hv
    rename_i n
    have hst : leafStep m (.use ⟨x, 'c'⟩ [] "") = .normal m := by
      rw [leafStep_nw h.writes]; simp [leafStep0, Honk.Verify.readFault]
    rw [hex] at hnf; unfold ExOut; rw [hex]
    refine ⟨.i n, s, m, ?_, leafStep_run (k := k) (Leaf.use _ _ _) hst, h, ⟨n, rfl⟩, nf_leaf_next (Leaf.use _ _ _) hnf hst,
      rfl, rfl, Pres.refl s m, KeepL.refl s m, Mono.refl m, rfl⟩
    simp [eval, St8.read, hs]

/-- an owned variable taken: moved out -/
theorem sim_var_own {vs kd sc} (hw : Wf vs kd sc) {x : Nat} {t : Ty} (hx : sc.lookup x = some t)
    (ht : t = .sl ∨ t = .w) (s : St8) (m : Own) (k : List Ev) (h : Rel kd sc s m)
    (hnf : NF m (ex vs (.var x) ++ k)) : ExOut vs kd sc (.var x) t s m k := by
  have hex : ex vs (.var x) = [.move ⟨x, kd x⟩ [] true ""] := by
    rcases ht with rfl | rfl <;> simp only [ex, hw.ty x _ hx, hw.sym x]
  rw [hex] at hnf; unfold ExOut; rw [hex]
  have hnf0 := nf_leaf (Leaf.move _ _ _ _) hnf
  rw [leafStep_nw h.writes] at hnf0
  -- the kind: o (a borrow or read parameter moved faults; an int is no slice)
  have hk : kd x = 'o' := by
    rcases hw.kinds x t hx with e | e | e
    · exact e
    · exfalso; apply hnf0; simp [leafStep0, e]
    · have := (hw.int x t hx).mpr e; rcases ht with rfl | rfl <;> cases this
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
    rcases ht with rfl | rfl <;> cases v <;> simp_all [valOk, eval]
  refine ⟨v, s.setSlot x none, mvW m x, hval, leafStep_run (k := k) (Leaf.move _ _ _ _) hst, hrel, ?_,
    nf_leaf_next (Leaf.move _ _ _ _) hnf hst, rfl, keys_setSlot s x none, ?_, ?_, mono_mvW m x,
    by simp [mvW, Own.set, Honk.Verify.hkillMv, (kill_temp m.locks x [] m).2.1]⟩
  · rcases ht with rfl | rfl
    · cases v <;> simp [valOk] at hok
      rename_i c; exact ⟨c, rfl, hfr c (by simp [Val.owned])⟩
    · cases v <;> simp [valOk] at hok
      rename_i oc
      cases oc with
      | none => exact absurd rfl hnw
      | some c => exact ⟨c, rfl, hfr c (by simp [Val.owned])⟩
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

theorem mvF_own (m : Own) (x z : Int) : (mvF m x).own z = (Honk.Verify.kill m.locks x fldS m).own z := rfl
theorem mvF_locks (m : Own) (x : Int) : (mvF m x).locks = m.locks := by
  simp [mvF, Own.setF, Honk.Verify.hkillMv, Honk.Verify.kill_locks]
theorem mvF_fm_self (m : Own) (x : Int) : fldS ∈ (mvF m x).fm x := by simp [mvF, Own.setF]

theorem overlap_fld_self : overlap fldS fldS = true := by
  simp [fldS, overlap, Honk.Verify.segMatch]

/-- x.s taken: moved out of an owned W -/
theorem sim_fld {vs kd sc} (hw : Wf vs kd sc) {x : Nat} (hx : sc.lookup x = some .w) (s : St8) (m : Own)
    (k : List Ev) (h : Rel kd sc s m) (hnf : NF m (ex vs (.fld x) ++ k)) : ExOut vs kd sc (.fld x) .sl s m k := by
  have hex : ex vs (.fld x) = [.move ⟨x, kd x⟩ fldS true ""] := by simp only [ex, hw.sym x]
  rw [hex] at hnf; unfold ExOut; rw [hex]
  have hnf0 := nf_leaf (Leaf.move _ _ _ _) hnf
  rw [leafStep_nw h.writes] at hnf0
  have hk : kd x = 'o' := by
    rcases hw.kinds x _ hx with e | e | e
    · exact e
    · exfalso; apply hnf0; simp [leafStep0, e]
    · have := (hw.int x _ hx).mpr e; cases this
  have hstep : leafStep m (.move ⟨x, kd x⟩ fldS true "") = .normal (mvF m x) ∧ m.own x = true ∧
      (m.fm x).any (overlap · fldS) = false := by
    rw [leafStep_nw h.writes]
    simp only [leafStep0, hk] at hnf0 ⊢
    cases ho : m.own x <;> cases hf : (m.fm x).any (overlap · fldS) <;>
      simp_all [mvF, fldS, Honk.Verify.Seg.isIndex]
    all_goals obtain ⟨q, hq, hov⟩ := hf
    all_goals first | (rw [hnf0.2 q hq] at hov; cases hov) | (rw [hnf0 q hq] at hov; cases hov)
  obtain ⟨hst, ho, hf⟩ := hstep
  obtain ⟨ov, hs, hok⟩ := h.scope x _ hx
  cases ov with
  | none => have := (h.moved x hs).2; rw [ho] at this; cases this
  | some v =>
    have hv := hok v rfl
    rw [hk] at hv
    cases v <;> simp [valOk] at hv
    rename_i oc
    cases oc with
    | none =>
      exfalso
      rcases h.wnone x hs with a | a
      · rw [ho] at a; cases a
      · have : (m.fm x).any (overlap · fldS) = true := List.any_eq_true.mpr ⟨fldS, a, overlap_fld_self⟩
        rw [hf] at this; cases this
    | some c =>
      obtain ⟨hrel, hfr⟩ := h.moveFld hk hs ho
      have hnl : lockOf m.locks x = none := h.nolock x (by rw [hk]; decide)
      have hrd : s.read x = some (.w (some c)) :=
        read_of_live hs (fun d hd => by simp [cellsOf] at hd; subst hd; exact h.live x _ _ hs (by simp [Val.owned]))
      refine ⟨.sl c, s.setSlot x (some (.w none)), mvF m x, by simp [eval, hrd],
        leafStep_run (k := k) (Leaf.move _ _ _ _) hst, hrel, ⟨c, rfl, hfr⟩,
        nf_leaf_next (Leaf.move _ _ _ _) hnf hst, rfl, keys_setSlot _ _ _, ?_, ?_, mono_mvF m x,
        by simp [mvF, Own.setF, Honk.Verify.hkillMv, (kill_temp m.locks x fldS m).2.1]⟩
      · intro y q d hy hoy hno
        by_cases e : y = x
        · subst e
          obtain ⟨w, hsw, hcw⟩ := hy
          rw [hs] at hsw; cases hsw
          rw [(cellAt_w hcw).1] at hno
          have := hno fldS (mvF_fm_self m y); rw [overlap_fld_self] at this; cases this
        · obtain ⟨w, hsw, hcw⟩ := hy
          exact ⟨w, by rw [slot_setSlot_ne _ _ e]; exact hsw, hcw⟩
      · intro l hl
        refine ⟨by rw [mvF_locks]; exact hl, fun ho' => ?_⟩
        rw [mvF_own] at ho'
        refine ⟨kill_own_mono _ _ _ _ _ ho', fun y d hr hy => ?_⟩
        by_cases e : y = x
        · subst e
          obtain ⟨w, hsw, hcw⟩ := hy
          rw [hs] at hsw; cases hsw
          rw [kill_lock hnl hl hr (by rw [(cellAt_w hcw).1]; exact atOrAbove_fld)] at ho'; cases ho'
        · obtain ⟨w, hsw, hcw⟩ := hy
          exact ⟨w, by rw [slot_setSlot_ne _ _ e]; exact hsw, hcw⟩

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
theorem readCall {kd sc s m} (h : Rel kd sc s m) (c : String) (x : Nat) (k : Char) (rest : List Ev)
    (hnf : NF m (.call c [.use ⟨x, k⟩ [] "", .arg false ⟨x, k⟩ [] "0" false ""] "" :: rest)) :
    ∃ m2, RunE m (.call c [.use ⟨x, k⟩ [] "", .arg false ⟨x, k⟩ [] "0" false ""] "") (.normal m2) ∧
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
  have ha : leafStep m.push (.arg false ⟨x, k⟩ [] "0" false "") = .normal (Honk.Verify.tempM m.push r q false) := by
    rw [leafStep_nw hpw]
    simp [leafStep0, Own.push, Own.frame, Honk.Verify.aliasFault, hr]
  have hrun : RunL m.push [.use ⟨x, k⟩ [] "", .arg false ⟨x, k⟩ [] "0" false ""]
      (.normal (Honk.Verify.tempM m.push r q false)) :=
    RunL.next _ _ _ _ _ (hu ▸ RunE.leaf _ _ (Leaf.use _ _ _))
      (RunL.next _ _ _ _ _ (ha ▸ RunE.leaf _ _ (Leaf.arg _ _ _ _ _ _)) (RunL.nil _))
  obtain ⟨m2, hce, he, hnf2⟩ := nf_call_end hnf hrun
  rw [callEnd_tempM h.temp] at hce
  cases hce
  have hown : ∀ y : Int, y ≠ m.temp - 1 →
      ({ (Honk.Verify.tempM m.push r q false).set (m.temp - 1) true with calls := m.calls, locks := m.locks } : Own).own y = m.own y := by
    intro y hy; simp [Own.set, Honk.Verify.tempM, Own.push, hy]
  refine ⟨_, he, hnf2, h.mstep ⟨fun y hy => ?_, fun _ => rfl, fun _ => rfl, ?_, rfl⟩, fun l hl => ⟨hl, fun ho => ?_⟩,
    fun y => hown y (by have := h.temp.1; omega), hrf,
    fun y => ⟨fun hy => by rw [hown y (by have := h.temp.1; omega)] at hy; exact hy, fun p hp => hp⟩, rfl⟩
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
  · have := (hw.int x t hx).mpr e; subst this; simp [Ty.sliceLike] at hsl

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
  ⟨fun h => (h1 y).1 ((h2 y).1 h), fun p hp => (h2 y).2 p ((h1 y).2 p hp)⟩

theorem Pres.trans {s1 s2 s3 : St8} {m2 m3 : Own} (h1 : Pres s1 s2 m2) (h2 : Pres s2 s3 m3) (hm : Mono m2 m3) :
    Pres s1 s3 m3 := fun y q c hy ho hno =>
  h2 y q c (h1 y q c hy ((hm y).1 ho) (fun p hp => hno p ((hm y).2 p hp))) ho hno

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
    hrel.temp.2.2⟩, rfl⟩, hpr, fun l hl => hkl l hl, hmo, fun c hc => hc⟩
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

/-- an own argument in a frame with no borrow: no fault, no change -/
theorem argown_push {m : Own} (hw : m.writes = []) (x : Honk.Verify.Sym) (p : Path) :
    leafStep m.push (.argown x p "") = .normal m.push := by
  have : m.push.writes = [] := hw
  rw [leafStep_nw this]
  simp [leafStep0, Own.push, Own.frame, Honk.Verify.ownFault]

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

end Expr

end Honk.Core
