import HonkProof.Verify
namespace Honk.Verify

theorem find_filter_ne {α} (l : List (Int × α)) (x y : Int) (h : y ≠ x) :
    (l.filter (fun p => p.1 != x)).find? (fun p => p.1 == y) = l.find? (fun p => p.1 == y) := by
  induction l with
  | nil => simp
  | cons a t ih =>
    rw [List.filter_cons, List.find?_cons]
    by_cases hx : a.1 = x
    · have h1 : (a.1 != x) = false := by simp [hx]
      have h2 : (a.1 == y) = false := by simp; intro e; exact h (e ▸ hx)
      rw [h1, h2]; simpa using ih
    · have h1 : (a.1 != x) = true := by simp [hx]
      rw [h1]; simp only [ite_true, List.find?_cons]
      cases (a.1 == y) <;> simp [ih]

theorem VS.get_set (v : VS) (x y : Int) (s : St) : (v.set x s).get y = if y = x then s else v.get y := by
  unfold VS.set VS.get
  by_cases h : y = x
  · subst h; simp [List.find?]
  · have hne : (x == y) = false := by simp; intro e; exact h e.symm
    simp only [List.find?_cons, hne, h, ite_false]
    rw [find_filter_ne _ _ _ h]

theorem VS.get_absent (v : VS) (x : Int) (h : x ∉ v.st.map (·.1)) : v.get x = .owned := by
  unfold VS.get
  have : v.st.find? (fun p => p.1 == x) = none := by
    rw [List.find?_eq_none]
    intro p hp
    simp
    intro e
    exact h (List.mem_map.mpr ⟨p, hp, e⟩)
  simp [this]

theorem find_map_key {β} (keys : List Int) (f : Int → β) (x : Int) :
    (keys.map fun k => (k, f k)).find? (fun p => p.1 == x) = if x ∈ keys then some (x, f x) else none := by
  induction keys with
  | nil => simp
  | cons k t ih =>
    simp only [List.map_cons, List.find?_cons]
    by_cases hk : k = x
    · subst hk; simp
    · have : (k == x) = false := by simp [hk]
      rw [this]; simp only [ih, List.mem_cons]
      by_cases hm : x ∈ t
      · simp [hm]
      · simp [hm, Ne.symm hk]

theorem St.eq_of_beq {a b : St} (h : (a == b) = true) : a = b := by
  cases a <;> cases b <;> first | rfl | (revert h; decide)

theorem merge_owned (a b : VS) (x : Int) (ha : a.dead = false) (hb : b.dead = false)
    (h : (merge a b).get x = .owned) : a.get x = .owned ∧ b.get x = .owned := by
  unfold merge at h
  simp only [ha, hb] at h
  simp only [Bool.false_eq_true, ite_false] at h
  unfold VS.get at h
  simp only [find_map_key] at h
  split at h
  · rename_i hm
    simp at h
    split at h
    · rename_i he
      have he' : a.get x = b.get x := by unfold VS.get; simpa using he
      have h' : a.get x = .owned := by unfold VS.get; exact h
      exact ⟨h', he' ▸ h'⟩
    · cases h
  · rename_i hm
    have hm' : x ∉ a.st.map (·.1) ∧ x ∉ b.st.map (·.1) := by
      constructor <;> intro hh <;> apply hm <;> simp [List.mem_eraseDups] at * <;> simp_all
    exact ⟨VS.get_absent _ _ hm'.1, VS.get_absent _ _ hm'.2⟩

theorem merge_dead_left (a b : VS) (ha : a.dead = true) : merge a b = b := by
  unfold merge; simp [ha]

theorem merge_dead_right (a b : VS) (ha : a.dead = false) (hb : b.dead = true) : merge a b = a := by
  unfold merge; simp [ha, hb]

theorem merge_dead (a b : VS) : (merge a b).dead = (a.dead && b.dead) := by
  unfold merge
  cases ha : a.dead <;> cases hb : b.dead <;> simp [ha, hb]

theorem same_get (a b : VS) (h : same a b = true) (x : Int) : a.get x = b.get x := by
  unfold same at h
  simp only [Bool.and_eq_true] at h
  obtain ⟨⟨⟨⟨⟨_, hall⟩, _⟩, _⟩, _⟩, _⟩ := h
  by_cases hm : x ∈ a.st.map (·.1) ++ b.st.map (·.1)
  · exact St.eq_of_beq (List.all_eq_true.mp hall x hm)
  · simp only [List.mem_append, not_or] at hm
    rw [VS.get_absent _ _ hm.1, VS.get_absent _ _ hm.2]

theorem same_pm {a b : VS} (h : same a b = true) {k : Int × Path} {st : St} (hk : (k, st) ∈ a.pm) :
    ∃ st', (k, st') ∈ b.pm := by
  unfold same at h
  simp only [Bool.and_eq_true] at h
  obtain ⟨⟨⟨_, hall⟩, _⟩, _⟩ := h
  have := List.all_eq_true.mp hall (k, st) hk
  dsimp only at this
  split at this
  · rename_i k' y hf
    have hm := List.mem_of_find?_eq_some hf
    have he : ((k', y).1 == k) = true := List.find?_some (p := fun (x : (Int × Path) × St) => x.fst == k) hf
    have : k' = k := by simpa using he
    exact ⟨y, by rw [← this]; exact hm⟩
  · cases this

/-- a key's entries, as `hvGet` sees them -/
theorem hvGet_mem_iff {v : VS} {k : Int × Int × Path} {st : St} :
    st ∈ (v.hv.filter (·.1 == k)).map (·.2) ↔ (k, st) ∈ v.hv := by
  constructor
  · intro h
    obtain ⟨⟨k', s'⟩, hm, he⟩ := List.mem_map.mp h
    simp only [List.mem_filter, beq_iff_eq] at hm
    obtain ⟨hm, rfl⟩ := hm
    simp only at he; subst he; exact hm
  · intro h
    exact List.mem_map.mpr ⟨(k, st), List.mem_filter.mpr ⟨h, by simp⟩, rfl⟩

theorem hvGet_of_mem {v : VS} {k : Int × Int × Path} {st : St} (h : (k, st) ∈ v.hv) : ∃ w, v.hvGet k = some w := by
  have hm := hvGet_mem_iff.mpr h
  unfold VS.hvGet
  have : ((v.hv.filter (·.1 == k)).map (·.2)).isEmpty = false := by
    cases hl : (v.hv.filter (·.1 == k)).map (·.2) with
    | nil => rw [hl] at hm; cases hm
    | cons _ _ => rfl
  simp only [this, Bool.false_eq_true, ite_false]
  split
  · exact ⟨_, rfl⟩
  · split <;> exact ⟨_, rfl⟩

theorem hvGet_of_bad {v : VS} {k : Int × Int × Path} {st : St} (h : (k, st) ∈ v.hv) (hs : st ≠ .owned) :
    ∃ w, v.hvGet k = some w ∧ w ≠ .owned := by
  have hm := hvGet_mem_iff.mpr h
  unfold VS.hvGet
  have : ((v.hv.filter (·.1 == k)).map (·.2)).isEmpty = false := by
    cases hl : (v.hv.filter (·.1 == k)).map (·.2) with
    | nil => rw [hl] at hm; cases hm
    | cons _ _ => rfl
  simp only [this, Bool.false_eq_true, ite_false]
  split
  · exact ⟨_, rfl, by decide⟩
  · rename_i hmv
    split
    · exact ⟨_, rfl, by decide⟩
    · rename_i hmy
      cases st with
      | owned => exact absurd rfl hs
      | moved => exact absurd (by simpa using hm) hmv
      | maybe => exact absurd (by simpa using hm) hmy

theorem hvGet_some {v : VS} {k : Int × Int × Path} {w : St} (h : v.hvGet k = some w) : ∃ st, (k, st) ∈ v.hv := by
  unfold VS.hvGet at h
  cases hl : (v.hv.filter (·.1 == k)).map (·.2) with
  | nil => rw [hl] at h; simp at h
  | cons a t => exact ⟨a, hvGet_mem_iff.mp (by rw [hl]; exact List.mem_cons_self)⟩

theorem hvGet_bad {v : VS} {k : Int × Int × Path} {w : St} (h : v.hvGet k = some w) (hw : w ≠ .owned) :
    ∃ st, (k, st) ∈ v.hv ∧ st ≠ .owned := by
  unfold VS.hvGet at h
  dsimp only at h
  by_cases hE : ((v.hv.filter (·.1 == k)).map (·.2)).isEmpty = true
  · simp only [hE, ite_true] at h; cases h
  · simp only [hE, Bool.false_eq_true, ite_false] at h
    by_cases hM : ((v.hv.filter (·.1 == k)).map (·.2)).contains .moved = true
    · exact ⟨.moved, hvGet_mem_iff.mp (by simpa using hM), by decide⟩
    · simp only [hM, Bool.false_eq_true, ite_false] at h
      by_cases hY : ((v.hv.filter (·.1 == k)).map (·.2)).contains .maybe = true
      · exact ⟨.maybe, hvGet_mem_iff.mp (by simpa using hY), by decide⟩
      · simp only [hY, Bool.false_eq_true, ite_false] at h
        injection h with h; subst h; exact absurd rfl hw

theorem same_hvGet {a b : VS} (h : same a b = true) {k : Int × Int × Path} {st : St} (hk : (k, st) ∈ a.hv) :
    a.hvGet k = b.hvGet k := by
  unfold same at h
  simp only [Bool.and_eq_true] at h
  obtain ⟨⟨_, hall⟩, _⟩ := h
  have := List.all_eq_true.mp hall (k, st) hk
  simpa using this

theorem same_dead (a b : VS) (h : same a b = true) : a.dead = b.dead := by
  unfold same at h
  simp only [Bool.and_eq_true] at h
  obtain ⟨⟨⟨⟨⟨hd, _⟩, _⟩, _⟩, _⟩, _⟩ := h
  cases ha : a.dead <;> cases hb : b.dead <;> simp_all

/-! ## Errors only accumulate -/

/-- once an error is recorded, it stays -/
def Keeps (c c' : Ctx) : Prop := c.errs ≠ [] → c'.errs ≠ []

theorem err_ne (c : Ctx) (pos msg : String) : (err c pos msg).errs ≠ [] := by
  unfold err
  dsimp only
  split
  · rename_i h; intro e; rw [e] at h; simp at h
  · simp

theorem Keeps.refl (c : Ctx) : Keeps c c := fun h => h
theorem Keeps.trans {a b c : Ctx} (h1 : Keeps a b) (h2 : Keeps b c) : Keeps a c := fun h => h2 (h1 h)
theorem Keeps.err (c : Ctx) (pos msg : String) : Keeps c (err c pos msg) := fun _ => err_ne _ _ _

theorem foldl_keeps {α} (l : List α) (f : Ctx → α → Ctx) (hf : ∀ c a, Keeps c (f c a)) (c : Ctx) :
    Keeps c (l.foldl f c) := by
  induction l generalizing c with
  | nil => exact Keeps.refl c
  | cons a t ih => exact Keeps.trans (hf c a) (ih _)

theorem borrowUse_keeps (c : Ctx) (s : Sym) (pos : String) (v : VS) : Keeps c (borrowUse c s pos v) := by
  unfold borrowUse
  split
  · split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  · exact Keeps.refl _

theorem partUse_keeps (c : Ctx) (x : Int) (path : Path) (pos : String) (v : VS) :
    Keeps c (partUse c x path pos v) := by
  unfold partUse
  apply foldl_keeps
  intro c a
  obtain ⟨⟨y, q⟩, st⟩ := a
  dsimp only
  split
  · exact Keeps.err _ _ _
  · exact Keeps.refl _

theorem ouse_keeps (c : Ctx) (s : Sym) (pos : String) (v : VS) : Keeps c (ouse c s pos v) := by
  unfold ouse
  split
  · exact borrowUse_keeps _ _ _ _
  · refine Keeps.trans (partUse_keeps c s.id [] pos v) ?_
    split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  · exact Keeps.refl _

theorem use_keeps (c : Ctx) (s : Sym) (p : Path) (pos : String) (v : VS) : Keeps c (use c s p pos v) := by
  unfold use
  split
  · split
    · exact ouse_keeps _ _ _ _
    · exact partUse_keeps _ _ _ _ _
  · exact ouse_keeps _ _ _ _

theorem newTemp_keeps (c : Ctx) (r : Int) (p : Path) (m : Bool) (v : VS) : Keeps c (newTemp c r p m v).1 := by
  intro h; unfold newTemp; exact h

theorem endCall_keeps (ks : List Sym) (c : Ctx) (v : VS) (pos : String) : Keeps c (endCall ks c v pos).1 := by
  unfold endCall
  dsimp only
  have : ∀ (l : Frame) (cv : Ctx × VS), Keeps cv.1 (l.foldl (fun (cv : Ctx × VS) (x : Int × Path × Bool × Int) =>
      ((if cv.2.get x.2.2.2 != .owned && (!stable x.2.1 || movedOut x.1 x.2.1 cv.2) then
        err cv.1 pos s!"a later argument changes {x.1}{showPath x.2.1}, which an earlier argument of the same call borrows" else cv.1),
        cv.2.del x.2.2.2)) cv).1 := by
    intro l
    induction l with
    | nil => intro cv; exact Keeps.refl _
    | cons a t ih =>
      intro cv
      refine Keeps.trans ?_ (ih _)
      dsimp only
      split
      · exact Keeps.err _ _ _
      · exact Keeps.refl _
  intro h
  have := this (frame c) (c, v) h
  simpa using this

/-- the step of a leaf event keeps errors -/
theorem evLeaf0_keeps (ks : List Sym) (c : Ctx) (v : VS) (e : Ev) : Keeps c (evLeaf0 ks c v e).1 := by
  cases e with
  | use s p pos => exact use_keeps _ _ _ _ _
  | move s p df pos =>
    simp only [evLeaf0]
    split
    · exact Keeps.err _ _ _
    · split
      · refine Keeps.trans ?_ (use_keeps _ _ _ _ _)
        split <;> (try split) <;> (try split) <;> (try split) <;> (try split) <;>
          first | exact Keeps.err _ _ _ | exact Keeps.refl _
      · refine Keeps.trans ?_ (ouse_keeps _ _ _ _)
        split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  | change s p pos => exact Keeps.refl _
  | assign s p pos =>
    simp only [evLeaf0]
    split
    · split <;> first | exact borrowUse_keeps _ _ _ _ | exact Keeps.refl _
    · split
      · split <;> first | exact ouse_keeps _ _ _ _ | exact Keeps.refl _
      · split <;> first | exact borrowUse_keeps _ _ _ _ | exact Keeps.refl _
  | let_ s pos => exact Keeps.refl _
  | borrow b s p pos =>
    simp only [evLeaf0]
    generalize resolve (use c s p pos v).locks s.id p = t
    obtain ⟨_, _, _⟩ := t
    exact use_keeps c s p pos v
  | bad why pos => exact Keeps.err _ _ _
  | capmove s pos =>
    simp only [evLeaf0]
    refine Keeps.trans ?_ (ouse_keeps _ _ _ _)
    split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  | capchange self ss pos => exact Keeps.refl _
  | arg isMut s p idx view pos =>
    simp only [evLeaf0]
    refine Keeps.trans ?_ (newTemp_keeps _ _ _ _ _)
    split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  | mutborrow s pos => exact Keeps.refl _
  | retborrow s p srcs pos =>
    simp only [evLeaf0]
    refine Keeps.trans (use_keeps c s p pos v) ?_
    split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  | hold h s p pos => exact use_keeps c s p pos v
  | holds h g pos => exact Keeps.refl _
  | hnew h pos => exact Keeps.refl _
  | huse h pos =>
    simp only [evLeaf0]
    split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  | dies x pos => exact Keeps.refl _
  | argw s p idx view ws pos =>
    simp only [evLeaf0]
    refine Keeps.trans ?_ (newTemp_keeps _ _ _ _ _)
    split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  | holdp h s p ps pos =>
    simp only [evLeaf0]
    refine Keeps.trans (use_keeps c s p pos v) ?_
    split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  | rethold h srcs pos =>
    simp only [evLeaf0]
    split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  | argown s p pos =>
    simp only [evLeaf0]
    split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  | argownlit ss pos =>
    simp only [evLeaf0]
    apply foldl_keeps
    intro c s
    split <;> first | exact Keeps.err _ _ _ | exact Keeps.refl _
  | argclo caps pos =>
    simp only [evLeaf0]
    have temps : ∀ (l : List (Int × Path × Bool)) (cv : Ctx × VS),
        Keeps cv.1 (l.foldl (fun (cv : Ctx × VS) (x : Int × Path × Bool) => newTemp cv.1 x.1 x.2.1 x.2.2 cv.2) cv).1 := by
      intro l
      induction l with
      | nil => intro cv; exact Keeps.refl _
      | cons a t ih => intro cv; exact Keeps.trans (newTemp_keeps _ _ _ _ _) (ih _)
    refine Keeps.trans ?_ (temps _ _)
    apply foldl_keeps
    intro c1 x
    split
    · exact Keeps.err _ _ _
    · exact Keeps.refl _
  | brk lab pos =>
    simp only [evLeaf0]
    split
    · intro h; exact h
    · exact Keeps.err _ _ _
  | cont lab pos =>
    simp only [evLeaf0]
    split
    · intro h; exact h
    · exact Keeps.err _ _ _
  | ret pos => exact Keeps.refl _
  | call _ _ _ => exact Keeps.refl _
  | block _ => exact Keeps.refl _
  | ite _ _ _ => exact Keeps.refl _
  | loop _ _ _ _ _ _ => exact Keeps.refl _
  | choice _ _ => exact Keeps.refl _
  | fnlit _ _ _ => exact Keeps.refl _

/-- the step of a leaf event keeps errors -/
theorem evLeaf_keeps (ks : List Sym) (c : Ctx) (v : VS) (e : Ev) : Keeps c (evLeaf ks c v e).1 := by
  unfold evLeaf
  split
  · exact Keeps.err _ _ _
  split
  · exact Keeps.err _ _ _
  · exact evLeaf0_keeps ks c v e

theorem keeps_all (n : Nat) :
    (∀ ks c v es, Keeps c (evs n ks c v es).1) ∧
    (∀ ks c v es, Keeps c (scope n ks c v es).1) ∧
    (∀ ks c v as out, Keeps c (choices n ks c v as out).1) ∧
    (∀ ks c v e, Keeps c (ev n ks c v e).1) ∧
    (∀ ks c lab hc cond body post pos head k, Keeps c (loopFix n ks c lab hc cond body post pos head k).1) := by
  induction n with
  | zero =>
    refine ⟨?_, ?_, ?_, ?_, ?_⟩ <;> intros <;> simp only [evs, scope, choices, ev, loopFix] <;> exact Keeps.err _ _ _
  | succ n ih =>
    obtain ⟨hevs, hscope, hch, hev, hloop⟩ := ih
    refine ⟨?_, ?_, ?_, ?_, ?_⟩
    · intro ks c v es
      cases es with
      | nil => simp only [evs]; exact Keeps.refl _
      | cons e es =>
        simp only [evs]
        split
        · exact Keeps.refl _
        · exact Keeps.trans (hev _ _ _ _) (hevs _ _ _ _)
    · intro ks c v es
      simp only [scope]
      intro h; exact hevs ks c v es h
    · intro ks c v as out
      cases as with
      | nil => simp only [choices]; exact Keeps.refl _
      | cons a as => simp only [choices]; exact Keeps.trans (hscope _ _ _ _) (hch _ _ _ _ _)
    · intro ks c v e
      simp only [ev]
      split
      · intro h
        apply endCall_keeps
        exact hevs _ { c with calls := [] :: c.calls } _ _ h
      · exact hscope _ _ _ _
      · exact Keeps.trans (hscope _ _ _ _) (hscope _ _ _ _)
      · exact hch _ _ _ _ _
      · intro h; exact hscope _ _ _ _ h
      · exact hloop _ _ _ _ _ _ _ _ _ _
      · exact evLeaf_keeps _ _ _ _
    · intro ks c lab hc cond body post pos head k
      cases k with
      | zero => simp only [loopFix]; exact Keeps.err _ _ _
      | succ k =>
        simp only [loopFix]
        have h1 := hscope ks c head cond
        generalize scope n ks c head cond = r1 at h1 ⊢
        obtain ⟨c1, cs⟩ := r1
        dsimp only at h1 ⊢
        have h2 := hscope ks { c1 with loops := (lab, [], []) :: c1.loops } cs body
        generalize scope n ks { c1 with loops := (lab, [], []) :: c1.loops } cs body = r2 at h2 ⊢
        obtain ⟨c2, b⟩ := r2
        dsimp only at h2 ⊢
        have h12 : Keeps c c2 := fun h => h2 (h1 h)
        generalize hfin : List.foldl merge b (c2.loops.headD ("", [], [])).2.2 = fin
        split
        · rename_i hpost
          have h3 := hscope ks { c2 with loops := c2.loops.drop 1 } fin post
          generalize scope n ks { c2 with loops := c2.loops.drop 1 } fin post = r3 at h3 ⊢
          obtain ⟨c3, fin3⟩ := r3
          dsimp only at h3 ⊢
          split
          · exact fun h => h3 (h12 h)
          · exact Keeps.trans (fun h => h3 (h12 h)) (hloop _ _ _ _ _ _ _ _ _ _)
        · split
          · exact fun h => h12 h
          · intro h
            exact hloop _ { c2 with loops := c2.loops.drop 1 } _ _ _ _ _ _ _ _ (h12 h)

/-! ## The machine (moves, borrows, blocks, branches, loops, calls, closures)

Each variable owns its value or not (a move gives it away, `let` and an
assignment give it a new one). Reading or moving a variable that owns
nothing is the fault: a use after a move. A borrow binding points at a
place (a root variable and a path, found through the borrows it was
taken from) and is valid until that place's storage goes: a change,
move or assignment of a place strictly above it (an index `[*]`
matching any index) frees or replaces what it points into. Reading
through an invalid borrow is the fault: a use after free. Borrows end
with their block. Conditions are not modeled: a branch takes either
side, a loop runs any number of times.

A call evaluates its arguments in a frame: each borrowed argument (and
each capture of a closure passed) is a temporary lock; a `mut` one lets
the callee change what lies below it, so the borrows below it dangle.
Then the callee runs, and the faults are its: reading an argument whose
storage went meanwhile (left dangling by a later argument, unless stored
in place in a variable that still owns it), changing a mut argument
strictly above another argument's place not stored in place, or owning
(an argument moved in) what another argument borrows. A closure called
changes the captures it changes (every borrow strictly below dangles).
A closure literal runs nothing, but one whose body can fault, run from
where it is written with its captures alive, is the fault. -/

/-- the machine's state: which variables own their value (for a borrow
binding: whether what it points at is still there), the fields moved out
of each, and the borrows in scope -/
structure Own where
  own : Int → Bool
  fm : Int → List Path
  locks : List Lock
  /-- the calls being evaluated (their borrowed arguments) and the last
  temporary lock's number: the checker's, which they mirror -/
  temp : Int
  calls : List Frame
  /-- holders' borrows: holder, root, path, and whether what it points at
  is still there (they outlive blocks: a holder keeps them) -/
  hv : List (Int × Int × Path × Bool)
  /-- the function's write sets (the checker's: constant) -/
  writes : List (Int × List Path) := []

def Own.set (m : Own) (x : Int) (b : Bool) : Own := { m with own := fun y => if y = x then b else m.own y }
def Own.setF (m : Own) (x : Int) (l : List Path) : Own := { m with fm := fun y => if y = x then l else m.fm y }
/-- what blocks restore: the borrows in scope, the temporaries' count,
the calls being evaluated -/
abbrev Sh := List Lock × Int × List Frame × List (Int × List Path)
def Own.sh (m : Own) : Sh := (m.locks, m.temp, m.calls, m.writes)
def Own.withSh (m : Own) (s : Sh) : Own := { m with locks := s.1, temp := s.2.1, calls := s.2.2.1, writes := s.2.2.2 }
def Ctx.sh (c : Ctx) : Sh := (c.locks, c.temp, c.calls, c.writes)

/-- every variable owning its value, no field moved out, no borrow: a
function's start (its parameters' borrows are valid throughout) -/
def Own.start : Own := ⟨fun _ => true, fun _ => [], [], -1, [], [], []⟩

/-- a function's start: its write sets too -/
def Own.startW (ws : List (Int × List Path)) : Own := { Own.start with writes := ws }

/-- q is strictly above p: a change at q replaces or frees the storage p
lies in -/
def above (q p : Path) : Bool := (decide (q.length < p.length) || parted p q) && overlap p q

/-- q is at or above p: a change at q replaces, reallocates or takes away
the storage p lies in (a slice assigned or grown moves its buffer) -/
def atOrAbove (q p : Path) : Bool := (decide (q.length ≤ p.length) || parted p q) && overlap p q

/-- the place root.path changes: every borrow at or below it is left
dangling (the borrows the change goes through are not killed) -/
def kill (ls : List Lock) (r : Int) (p : Path) (m : Own) : Own :=
  let t := resolve ls r p
  ls.foldl (fun m l => if !t.2.2.contains l.sym && l.root == t.1 && atOrAbove t.2.1 l.path then m.set l.sym false else m) m

/-- a holder's borrow of e's place is lost by a change of r's p: p is
strictly above it (a borrow somewhere inside is below any overlapping
change) -/
def hvHitM (r : Int) (p : Path) (e : Int × Int × Path × Bool) : Bool :=
  e.2.1 == r && hvOverlap e.2.2.1 p && !thruAbove e.2.2.1 p.length &&
    (decide (p.length < e.2.2.1.length) || e.2.2.1.contains .inside || parted e.2.2.1 p)

def hvLose (e : Int × Int × Path × Bool) : Int × Int × Path × Bool := (e.1, e.2.1, e.2.2.1, false)

/-- the place root.path changes: holders' borrows strictly below it are lost -/
def hkill (ls : List Lock) (r : Int) (p : Path) (m : Own) : Own :=
  let t := resolve ls r p
  { m with hv := m.hv.map fun e => if hvHitM t.1 t.2.1 e then hvLose e else e }

/-- a holder's borrow lost by a move of r's p: at or below it (the
checker's `hvHit false`) -/
def hvHitMv (r : Int) (p : Path) (e : Int × Int × Path × Bool) : Bool :=
  e.2.1 == r && hvOverlap e.2.2.1 p && !thruAbove e.2.2.1 p.length &&
    (decide (p.length < e.2.2.1.length) || e.2.2.1.contains .inside || parted e.2.2.1 p || p.length == e.2.2.1.length)

/-- root.path is moved out: holders' borrows at or below it are lost -/
def hkillMv (ls : List Lock) (r : Int) (p : Path) (m : Own) : Own :=
  let t := resolve ls r p
  { m with hv := m.hv.map fun e => if hvHitMv t.1 t.2.1 e then hvLose e else e }

/-- variable x ends: holders' borrows of it are lost -/
def hdie (x : Int) (m : Own) : Own :=
  { m with hv := m.hv.map fun e => if e.2.1 == x then hvLose e else e }

/-- reading s's place p faults: a variable that owns nothing or a field
moved out of it, or a borrow left dangling -/
def readFault (m : Own) (s : Sym) (p : Path) : Bool :=
  (decide (s.kind = 'o') && (!m.own s.id || (m.fm s.id).any (overlap · p))) ||
  (decide (s.kind = 'r') && (lockOf m.locks s.id).isSome && !m.own s.id)

/-- the call being evaluated: what its arguments borrow so far -/
def Own.frame (m : Own) : Frame := m.calls.headD []

/-- a call's argument borrows root's path: a temporary lock standing for
the borrow until the call ends (the checker's `newTemp`) -/
def tempM (m : Own) (r : Int) (q : Path) (mu : Bool) : Own :=
  { m.set (m.temp - 1) true with
    temp := m.temp - 1
    locks := m.locks ++ [{ sym := m.temp - 1, root := r, path := q }]
    calls := match m.calls with
      | f :: rest => (f ++ [(r, q, mu, m.temp - 1)]) :: rest
      | [] => [] }

/-- a whole variable changes (a closure called changes its capture):
every borrow strictly below it dangles, but the closure's own (except) -/
def killSym (ls : List Lock) (target except : Int) (m : Own) : Own :=
  let t := resolve ls target []
  ls.foldl (fun m l => if l.sym != except && l.sym != target && !t.2.2.contains l.sym && l.root == t.1 &&
    above t.2.1 l.path then m.set l.sym false else m) m

/-- the callee changes what a mut argument borrows while it reads what
another argument borrows: a place strictly below a mut borrow of the same
call, not stored in place, may be freed under the reader -/
def aliasFault (fr : Frame) (r : Int) (q : Path) (mu : Bool) : Bool :=
  fr.any fun (r', q', m', _) => r' == r && ((m' && above q' q && !stable q) || (mu && above q q' && !stable q'))

/-- the callee owns what an argument moves in: it may free it while it
reads what another argument borrows of it -/
def ownFault (fr : Frame) (r : Int) (q : Path) : Bool :=
  fr.any fun (r', q', _, _) => r' == r && overlap q' q

/-- the callee reads one borrowed argument through its temporary lock:
the fault is a lock left dangling over storage that is gone (a path not
stored in place, or a variable or field moved away; one stored in place
was only replaced, which a read may see) -/
def endStep (acc : Option Own) (e : Int × Path × Bool × Int) : Option Own :=
  acc.bind fun m =>
    if !m.own e.2.2.2 && (!stable e.2.1 || !m.own e.1 || (m.fm e.1).any (overlap · e.2.1)) then none
    else some (m.set e.2.2.2 true)

/-- the call itself, after its arguments: the callee reads them, then
their temporary locks end -/
def callEndO (m : Own) : Option Own :=
  match m.frame.foldl endStep (some m) with
  | none => none
  | some m' => some { m' with
      calls := m'.calls.drop 1
      locks := m'.locks.filter (fun l => !(m.frame.map (·.2.2.2)).contains l.sym) }

/-- a call's arguments are evaluated in a frame of their own -/
def Own.push (m : Own) : Own := { m with calls := [] :: m.calls }

/-- a closure's body runs with its captures alive (the checker checks it
from a state where every variable owns its value), under the borrows in
scope where it is written -/
def Own.fresh (m : Own) : Own := { m with own := fun _ => true, fm := fun _ => [], hv := [] }

inductive Out where
  | normal (m : Own)
  | brk (l : String) (m : Own)
  | cont (l : String) (m : Own)
  | ret
  | fault

/-- the events of milestone 1 -/
inductive Leaf : Ev → Prop
  | use (s p pos) : Leaf (.use s p pos)
  | move (s p df pos) : Leaf (.move s p df pos)
  | change (s p pos) : Leaf (.change s p pos)
  | assign (s p pos) : Leaf (.assign s p pos)
  | let_ (s pos) : Leaf (.let_ s pos)
  | borrow (b s p pos) : Leaf (.borrow b s p pos)
  | bad (w pos) : Leaf (.bad w pos)
  | mutborrow (s pos) : Leaf (.mutborrow s pos)
  | arg (isMut s p idx view pos) : Leaf (.arg isMut s p idx view pos)
  | argown (s p pos) : Leaf (.argown s p pos)
  | argownlit (ss pos) : Leaf (.argownlit ss pos)
  | argclo (caps pos) : Leaf (.argclo caps pos)
  | capmove (s pos) : Leaf (.capmove s pos)
  | capchange (self ss pos) : Leaf (.capchange self ss pos)
  | retborrow (s p srcs pos) : Leaf (.retborrow s p srcs pos)
  | hold (h s p pos) : Leaf (.hold h s p pos)
  | holds (h g pos) : Leaf (.holds h g pos)
  | hnew (h pos) : Leaf (.hnew h pos)
  | huse (h pos) : Leaf (.huse h pos)
  | dies (x pos) : Leaf (.dies x pos)
  | holdp (h s p ps pos) : Leaf (.holdp h s p ps pos)
  | rethold (h srcs pos) : Leaf (.rethold h srcs pos)
  | argw (s p idx view ws pos) : Leaf (.argw s p idx view ws pos)

mutual
  inductive SimpleE : Ev → Prop
    | leaf (e) : Leaf e → SimpleE e
    | block (body) : SimpleL body → SimpleE (.block body)
    | ite (a b pos) : SimpleL a → SimpleL b → SimpleE (.ite a b pos)
    | loop (lab hc cond body post pos) : FlatL cond → SimpleL body → FlatL post →
        SimpleE (.loop lab hc cond body post pos)
    | brk (l pos) : SimpleE (.brk l pos)
    | cont (l pos) : SimpleE (.cont l pos)
    | ret (pos) : SimpleE (.ret pos)
    | call (callee body pos) : SimpleL body → SimpleE (.call callee body pos)
    | fnlit (caps muts body) : SimpleL body → SimpleE (.fnlit caps muts body)
    | choice (arms pos) : (∀ a ∈ arms, SimpleL a) → SimpleE (.choice arms pos)
  inductive SimpleL : List Ev → Prop
    | nil : SimpleL []
    | cons (e es) : SimpleE e → SimpleL es → SimpleL (e :: es)
  /-- events that end normally or fault, never jump (a loop's condition
  or post statement): leaves, calls, closures, blocks and branches of
  them -/
  inductive FlatE : Ev → Prop
    | leaf (e) : Leaf e → FlatE e
    | block (body) : FlatL body → FlatE (.block body)
    | ite (a b pos) : FlatL a → FlatL b → FlatE (.ite a b pos)
    | call (callee body pos) : FlatL body → FlatE (.call callee body pos)
    | fnlit (caps muts body) : SimpleL body → FlatE (.fnlit caps muts body)
  inductive FlatL : List Ev → Prop
    | nil : FlatL []
    | cons (e es) : FlatE e → FlatL es → FlatL (e :: es)
end

/-- a leaf event on the machine. Reading a place of a variable that owns
nothing, or overlapping a field moved out of it, is the fault; so is
moving it whole while a field is out. A field moves out of an owned
local through fields only (no box, element or drop method on the way:
the checker's rule, which the machine takes as given). -/
def leafStep0 (m : Own) : Ev → Out
  | .use s p _ => if readFault m s p then .fault else .normal m
  | .move s p df _ =>
    if s.kind = 'r' then .fault
    else if s.kind = 'o' then
      if p.isEmpty then
        (if m.own s.id && (m.fm s.id).isEmpty then .normal ((hkillMv m.locks s.id [] (kill m.locks s.id [] m)).set s.id false) else .fault)
      else if p.contains .deref || p.any Seg.isIndex || !df then .fault
      else if m.own s.id && !(m.fm s.id).any (overlap · p) then
        .normal ((hkillMv m.locks s.id p (kill m.locks s.id p m)).setF s.id (p :: m.fm s.id))
      else .fault
    else if p.isEmpty then .normal (hkillMv m.locks s.id [] (kill m.locks s.id [] m)) else .fault
  | .change s p _ => .normal (hkill m.locks s.id p (kill m.locks s.id p m))
  | .assign s p _ =>
    if s.kind = 'o' then
      (if p.isEmpty then .normal (((hkill m.locks s.id [] (kill m.locks s.id [] m)).set s.id true).setF s.id [])
       else if m.own s.id then .normal ((hkill m.locks s.id p (kill m.locks s.id p m)).setF s.id ((m.fm s.id).filter (fun q => !below q p)))
       else .fault)
    else if readFault m s p then .fault
    else .normal (hkill m.locks s.id p (kill m.locks s.id p m))
  | .let_ s _ => if s.kind = 'o' then .normal ((m.set s.id true).setF s.id []) else .normal m
  | .borrow b s p _ =>
    if readFault m s p then .fault
    else .normal { m.set b.id true with
      locks := m.locks ++ [{ sym := b.id, root := (resolve m.locks s.id p).1, path := (resolve m.locks s.id p).2.1, via := viaOf m.locks (resolve m.locks s.id p).2.2 }] }
  | .bad _ _ => .fault
  | .mutborrow _ _ => .normal m
  | .retborrow s p srcs _ =>
    -- the returned borrow must lie inside a source: else it would outlive
    -- what it points to (the caller's borrow trusts it)
    if readFault m s p || !retOk (resolve m.locks s.id p).1 (resolve m.locks s.id p).2.1 srcs then .fault
    else .normal m
  | .arg isMut s p _ _ _ =>
    if aliasFault m.frame (resolve m.locks s.id p).1 (resolve m.locks s.id p).2.1 isMut then .fault
    else .normal (tempM (if isMut then hkill m.locks s.id p (kill m.locks s.id p m) else m)
      (resolve m.locks s.id p).1 (resolve m.locks s.id p).2.1 isMut)
  | .argown s p _ =>
    if ownFault m.frame (resolve m.locks s.id p).1 (resolve m.locks s.id p).2.1 then .fault else .normal m
  | .argownlit ss _ =>
    if ss.any (fun s => ownFault m.frame (resolve m.locks s.id []).1 (resolve m.locks s.id []).2.1) then .fault
    else .normal m
  | .argclo caps _ =>
    let mine := caps.map fun (mu, s) => let (r, q, _) := resolve m.locks s.id []; (r, q, mu)
    if mine.any (fun (r, q, mu) => aliasFault m.frame r q mu) then .fault
    else .normal (mine.foldl (fun m (r, q, mu) => tempM m r q mu) m)
  | .capmove s _ =>
    if readFault m s [] then .fault
    else if s.kind = 'o' then .normal ((hkill m.locks s.id [] (killSym m.locks s.id (-1) m)).set s.id false)
    else .normal (hkill m.locks s.id [] (killSym m.locks s.id (-1) m))
  | .capchange self ss _ =>
    .normal (ss.foldl (fun m' s => hkill m.locks s.id [] (killSym m.locks s.id ((self.map (·.id)).getD (-1)) m')) m)
  | .hold h s p _ =>
    if readFault m s p then .fault
    else .normal { m with hv := (h.id, (resolve m.locks s.id p).1, (resolve m.locks s.id p).2.1, true) :: m.hv }
  | .holds h g _ =>
    .normal { m with hv := (m.hv.filter (·.1 == g.id)).map (fun e => (h.id, e.2.1, e.2.2.1, e.2.2.2)) ++ m.hv }
  | .hnew h _ => .normal { m with hv := m.hv.filter (·.1 != h.id) }
  | .huse h _ => if m.hv.any (fun e => e.1 == h.id && !e.2.2.2) then .fault else .normal m
  | .dies x _ => .normal (hdie x.id m)
  | .holdp h s p ps _ =>
    -- the caller keeps it (it added what the arguments borrow): it must lie
    -- in a parameter
    if readFault m s p || !ps.contains (resolve m.locks s.id p).1 then .fault
    else .normal { m with hv := (h.id, (resolve m.locks s.id p).1, (resolve m.locks s.id p).2.1, true) :: m.hv }
  | .rethold h srcs _ =>
    if m.hv.any (fun e => e.1 == h.id && !retOk e.2.1 e.2.2.1 srcs) then .fault else .normal m
  | .argw s p _ _ ws _ =>
    if aliasFault m.frame (resolve m.locks s.id p).1 (resolve m.locks s.id p).2.1 true then .fault
    else .normal (tempM (ws.foldl (fun m' w => hkill m.locks s.id (join p w) (kill m.locks s.id (join p w) m')) m)
      (resolve m.locks s.id p).1 (resolve m.locks s.id p).2.1 true)
  | _ => .normal m

/-- a leaf event on the machine: a change outside the function's write
sets is the fault (its callers trust them), else the event's own step -/
def leafStep (m : Own) (e : Ev) : Out :=
  if wBad m.writes m.locks e then .fault else leafStep0 m e

/-- the call itself, after its arguments -/
def callEnd (m : Own) : Out :=
  match callEndO m with
  | none => .fault
  | some m' => .normal m'

/-- a block's end: the borrows taken in it end too -/
def Out.scoped (ls : Sh) : Out → Out
  | .normal m => .normal (m.withSh ls)
  | .brk l m => .brk l (m.withSh ls)
  | .cont l m => .cont l (m.withSh ls)
  | o => o

mutual
  inductive RunE : Own → Ev → Out → Prop
    | leaf (m e) : Leaf e → RunE m e (leafStep m e)
    | block (m body o) : RunL m body o → RunE m (.block body) (o.scoped m.sh)
    | iteL (m a b pos o) : RunL m a o → RunE m (.ite a b pos) (o.scoped m.sh)
    | iteR (m a b pos o) : RunL m b o → RunE m (.ite a b pos) (o.scoped m.sh)
    | brk (m l pos) : RunE m (.brk l pos) (.brk l m)
    | cont (m l pos) : RunE m (.cont l pos) (.cont l m)
    | ret (m pos) : RunE m (.ret pos) .ret
    | loop (m lab hc cond body post pos o) : RunLoop m lab hc cond body post o →
        RunE m (.loop lab hc cond body post pos) o
    /-- the arguments in a frame of their own, then the call -/
    | call (m callee body pos m1) : RunL m.push body (.normal m1) →
        RunE m (.call callee body pos) (callEnd m1)
    | callStop (m callee body pos o) : RunL m.push body o → (∀ m1, o ≠ .normal m1) →
        RunE m (.call callee body pos) o
    /-- a closure literal: nothing runs; but a closure whose body may
    fault, from where it is written, is the fault -/
    | fnlit (m caps muts body) : RunE m (.fnlit caps muts body) (.normal m)
    | fnlitBody (m caps muts body) : RunL m.fresh body .fault → RunE m (.fnlit caps muts body) .fault
    /-- a select: any one of its arms, a block each (none: it waits
    forever, no outcome) -/
    | choice (m arms pos a o) : a ∈ arms → RunL m a o → RunE m (.choice arms pos) (o.scoped m.sh)
  inductive RunL : Own → List Ev → Out → Prop
    | nil (m) : RunL m [] (.normal m)
    | next (m e es m1 o) : RunE m e (.normal m1) → RunL m1 es o → RunL m (e :: es) o
    | stop (m e es o) : RunE m e o → (∀ m1, o ≠ .normal m1) → RunL m (e :: es) o
  /-- a loop labeled lab from its head: the condition, then out (if there
  is one), or the body; after a normal body or a continue it catches (its
  own label, or none), the post statement and the loop again; a break it
  catches ends it, other jumps (to an enclosing loop) and returns leave it.
  The condition, the body and the post statement are blocks each. -/
  inductive RunLoop : Own → String → Bool → List Ev → List Ev → List Ev → Out → Prop
    | condStop (m lab hc cond body post o) : RunE m (.block cond) o → (∀ m1, o ≠ .normal m1) →
        RunLoop m lab hc cond body post o
    | exit (m lab cond body post m1) : RunE m (.block cond) (.normal m1) →
        RunLoop m lab true cond body post (.normal m1)
    | brk (m lab hc cond body post m1 l m2) : RunE m (.block cond) (.normal m1) →
        RunE m1 (.block body) (.brk l m2) → (l = "-" ∨ l = lab) → RunLoop m lab hc cond body post (.normal m2)
    | out (m lab hc cond body post m1 o) : RunE m (.block cond) (.normal m1) → RunE m1 (.block body) o →
        (o = .ret ∨ o = .fault ∨ ∃ l m2, (o = .brk l m2 ∨ o = .cont l m2) ∧ l ≠ "-" ∧ l ≠ lab) →
        RunLoop m lab hc cond body post o
    | postStop (m lab hc cond body post m1 m2 o2 o) : RunE m (.block cond) (.normal m1) →
        RunE m1 (.block body) o2 → (o2 = .normal m2 ∨ ∃ l, o2 = .cont l m2 ∧ (l = "-" ∨ l = lab)) →
        RunE m2 (.block post) o → (∀ m3, o ≠ .normal m3) → RunLoop m lab hc cond body post o
    | again (m lab hc cond body post m1 m2 o2 m3 o) : RunE m (.block cond) (.normal m1) →
        RunE m1 (.block body) o2 → (o2 = .normal m2 ∨ ∃ l, o2 = .cont l m2 ∧ (l = "-" ∨ l = lab)) →
        RunE m2 (.block post) (.normal m3) → RunLoop m3 lab hc cond body post o → RunLoop m lab hc cond body post o
end

/-- every holder's borrow of the machine is one the checker knows, as
lost (or maybe lost) when the machine's is -/
def HvApprox (cv : List ((Int × Int × Path) × St)) (mv : List (Int × Int × Path × Bool)) : Prop :=
  ∀ e ∈ mv, (∃ st, ((e.1, e.2.1, e.2.2.1), st) ∈ cv) ∧
    (e.2.2.2 = false → ∃ st, ((e.1, e.2.1, e.2.2.1), st) ∈ cv ∧ st ≠ .owned)

/-- the checker's state is sound for the machine's: alive, what it calls
owned is owned, and every field the machine has moved out the checker
knows of (moved or maybe moved) -/
def Approx (v : VS) (m : Own) : Prop :=
  v.dead = false ∧ (∀ x, v.get x = .owned → m.own x = true) ∧ (∀ x q, q ∈ m.fm x → ∃ st, ((x, q), st) ∈ v.pm) ∧
  HvApprox v.hv m.hv

theorem Approx.owned {v : VS} {m : Own} (h : Approx v m) {x : Int} (hx : v.get x = .owned) : m.own x = true := h.2.1 x hx

theorem Approx.set_owned {v : VS} {m : Own} (h : Approx v m) (x : Int) :
    Approx (v.set x .owned) ((m.set x true).setF x []) := by
  refine ⟨h.1, fun y hy => ?_, fun y q hq => ?_, h.2.2.2⟩
  · simp only [Own.setF, Own.set]
    rw [VS.get_set] at hy
    by_cases e : y = x
    · simp [e]
    · simp [e] at hy ⊢; exact h.2.1 y hy
  · simp only [Own.setF, Own.set] at hq
    by_cases e : y = x
    · simp [e] at hq
    · simp [e] at hq; exact h.2.2.1 y q hq

theorem Approx.set_moved {v : VS} {m : Own} (h : Approx v m) (x : Int) : Approx (v.set x .moved) (m.set x false) := by
  refine ⟨h.1, fun y hy => ?_, fun y q hq => h.2.2.1 y q hq, h.2.2.2⟩
  simp only [Own.set]
  rw [VS.get_set] at hy
  by_cases e : y = x
  · simp [e] at hy
  · simp [e] at hy ⊢; exact h.2.1 y hy

theorem changePlace_nil (r : Int) (p : Path) (v : VS) : changePlace [] r p v = v := by
  simp [changePlace]

theorem partUse_nil (c : Ctx) (x : Int) (p : Path) (pos : String) (v : VS) (h : v.pm = []) : partUse c x p pos v = c := by
  simp [partUse, h]

theorem restore_nil (x : Int) (p : Path) (v : VS) (h : v.pm = []) : restore x p v = v := by
  cases v; simp_all [restore]

/-- an error recorded is not clean -/
theorem clean_of_keeps {c c' : Ctx} (h : Keeps c c') (h' : c'.errs = []) : c.errs = [] := by
  cases hc : c.errs with
  | nil => rfl
  | cons a t => exact absurd h' (h (by rw [hc]; simp))

theorem Approx.set_any {v : VS} {m : Own} (h : Approx v m) (x : Int) (st : St) (hst : st ≠ .owned) :
    Approx (v.set x st) m := by
  refine ⟨h.1, fun y hy => ?_, fun y q hq => h.2.2.1 y q hq, h.2.2.2⟩
  rw [VS.get_set] at hy
  by_cases e : y = x
  · simp [e] at hy; exact absurd hy hst
  · simp [e] at hy; exact h.2.1 y hy

theorem approx_foldl_step {α} {m : Own} (l : List α) (f : VS → α → VS)
    (hf : ∀ v a, Approx v m → Approx (f v a) m) (w : VS) (h : Approx w m) : Approx (l.foldl f w) m := by
  induction l generalizing w with
  | nil => exact h
  | cons a t ih => exact ih _ (hf _ _ h)

/-- invalidating borrows only weakens what the checker claims -/
theorem approx_changePlace {v : VS} {m : Own} (h : Approx v m) (ls : List Lock) (r : Int) (p : Path) :
    Approx (changePlace ls r p v) m := by
  unfold changePlace
  dsimp only
  apply approx_foldl_step _ _ _ _ h
  intro w l hw
  split
  · exact hw.set_any _ _ (by decide)
  · exact hw

/-! ### Borrows: the machine's kills are among the checker's -/

theorem Own.set_locks (m : Own) (x : Int) (b : Bool) : (m.set x b).locks = m.locks := rfl
theorem Own.setF_locks (m : Own) (x : Int) (l : List Path) : (m.setF x l).locks = m.locks := rfl
theorem Own.set_sh (m : Own) (x : Int) (b : Bool) : (m.set x b).sh = m.sh := rfl
theorem Own.setF_sh (m : Own) (x : Int) (l : List Path) : (m.setF x l).sh = m.sh := rfl
theorem sh_locks {m : Own} {c : Ctx} (h : m.sh = c.sh) : m.locks = c.locks := congrArg Prod.fst h
theorem Own.set_fm (m : Own) (x : Int) (b : Bool) : (m.set x b).fm = m.fm := rfl

theorem foldl_own_field {α β} (sel : Own → β) (l : List α) (f : Own → α → Own) (hf : ∀ m a, sel (f m a) = sel m) (w : Own) :
    sel (l.foldl f w) = sel w := by
  induction l generalizing w with
  | nil => rfl
  | cons a t ih => simp only [List.foldl]; rw [ih, hf]

theorem kill_locks (ls : List Lock) (r : Int) (p : Path) (m : Own) : (kill ls r p m).locks = m.locks := by
  unfold kill
  exact foldl_own_field (·.locks) _ _ (fun m l => by split <;> rfl) m

theorem kill_sh (ls : List Lock) (r : Int) (p : Path) (m : Own) : (kill ls r p m).sh = m.sh := by
  unfold kill
  exact foldl_own_field (·.sh) _ _ (fun m l => by split <;> rfl) m

theorem kill_fm (ls : List Lock) (r : Int) (p : Path) (m : Own) : (kill ls r p m).fm = m.fm := by
  unfold kill
  exact foldl_own_field (·.fm) _ _ (fun m l => by split <;> rfl) m

/-- a dangling borrow the machine makes, the checker invalidates too:
strictly above is overlapping -/
theorem hvKill_pm (ip : Bool) (ls : List Lock) (r : Int) (p : Path) (v : VS) : (hvKill ip ls r p v).pm = v.pm := rfl
theorem hvKill_dead (ip : Bool) (ls : List Lock) (r : Int) (p : Path) (v : VS) : (hvKill ip ls r p v).dead = v.dead := rfl
theorem hvKill_get (ip : Bool) (ls : List Lock) (r : Int) (p : Path) (v : VS) (x : Int) : (hvKill ip ls r p v).get x = v.get x := rfl
theorem hkill_sh (ls : List Lock) (r : Int) (p : Path) (m : Own) : (hkill ls r p m).sh = m.sh := rfl
theorem hkill_own (ls : List Lock) (r : Int) (p : Path) (m : Own) : (hkill ls r p m).own = m.own := rfl
theorem hkill_fm (ls : List Lock) (r : Int) (p : Path) (m : Own) : (hkill ls r p m).fm = m.fm := rfl
theorem hkill_locks (ls : List Lock) (r : Int) (p : Path) (m : Own) : (hkill ls r p m).locks = m.locks := rfl
theorem chg_sh (ls : List Lock) (r : Int) (p : Path) (m : Own) : (hkill ls r p (kill ls r p m)).sh = m.sh := by
  rw [hkill_sh, kill_sh]

theorem passedOn_above {ls : List Lock} {ch : List Int} {p : Path} {l : Lock} (h : passedOn ls ch p l = true) :
    l.path.length < p.length ∧ parted l.path p = false := by
  simp only [passedOn, Bool.and_eq_true, decide_eq_true_eq, Bool.not_eq_true'] at h
  exact ⟨h.1.1.1, h.1.2⟩

theorem approx_kill {v : VS} {m : Own} (h : Approx v m) (ls : List Lock) (r : Int) (p : Path) :
    Approx (changePlace ls r p v) (kill ls r p m) := by
  unfold changePlace kill
  generalize resolve ls r p = t
  obtain ⟨r', q, ch⟩ := t
  dsimp only
  have hg : ∀ l, passedOn ls ch q l = true → l.path.length < q.length ∧ parted l.path q = false := fun l => passedOn_above
  generalize passedOn ls ch q = g at hg ⊢
  induction ls generalizing v m with
  | nil => exact h
  | cons l t ih =>
    simp only [List.foldl]
    apply ih
    by_cases hm : (!ch.contains l.sym && l.root == r' && atOrAbove q l.path) = true
    · have hn : g l = false := by
        cases e : g l with
        | false => rfl
        | true =>
          have h1 := hg l e
          simp only [atOrAbove, Bool.and_eq_true, Bool.or_eq_true, decide_eq_true_eq, h1.2, Bool.false_eq_true, or_false] at hm
          omega
      have hc : (!ch.contains l.sym && l.root == r' && overlap l.path q && !g l) = true := by
        simp only [atOrAbove, Bool.and_eq_true] at hm ⊢; exact ⟨⟨hm.1, hm.2.2⟩, by simp [hn]⟩
      simp only [hc, hm, ↓reduceIte]; exact h.set_moved _
    · simp only [hm, Bool.false_eq_true, ↓reduceIte]
      split
      · exact h.set_any _ _ (by decide)
      · exact h

/-! ### Holders: the machine's lost borrows are among the checker's -/

theorem hvHit_of_M {ip : Bool} {r : Int} {p : Path} {e : Int × Int × Path × Bool} (h : hvHitM r p e = true) :
    hvHit ip r p (e.1, e.2.1, e.2.2.1) = true := by
  simp only [hvHitM, hvHit, Bool.and_eq_true, Bool.or_eq_true] at h ⊢
  exact ⟨h.1, Or.inl h.2⟩

/-- the checker's holder kill covers the machine's -/
theorem approx_hkill {v : VS} {m : Own} (h : Approx v m) (ip : Bool) (ls : List Lock) (r : Int) (p : Path) :
    Approx (hvKill ip ls r p v) (hkill ls r p m) := by
  refine ⟨h.1, fun y hy => h.2.1 y hy, fun y q hq => h.2.2.1 y q hq, ?_⟩
  intro e he
  simp only [hkill, List.mem_map] at he
  obtain ⟨e0, he0, rfl⟩ := he
  obtain ⟨⟨st, hst⟩, hbad⟩ := h.2.2.2 e0 he0
  have hmap : ∀ st0, ((e0.1, e0.2.1, e0.2.2.1), st0) ∈ v.hv →
      ((e0.1, e0.2.1, e0.2.2.1),
        if hvHit ip (resolve ls r p).1 (resolve ls r p).2.1 (e0.1, e0.2.1, e0.2.2.1) = true then St.moved else st0) ∈
        (hvKill ip ls r p v).hv := by
    intro st0 hm
    simp only [hvKill]
    refine List.mem_map.mpr ⟨_, hm, ?_⟩
    by_cases hc : hvHit ip (resolve ls r p).1 (resolve ls r p).2.1 (e0.1, e0.2.1, e0.2.2.1) = true <;> simp [hc]
  by_cases hit : hvHitM (resolve ls r p).1 (resolve ls r p).2.1 e0 = true
  · have hh := hvHit_of_M (ip := ip) hit
    simp only [hit, ite_true, hvLose]
    have hm := hmap st hst
    rw [hh] at hm
    exact ⟨⟨_, hm⟩, fun _ => ⟨_, hm, by simp⟩⟩
  · simp only [hit, Bool.false_eq_true, ite_false]
    refine ⟨⟨_, hmap st hst⟩, fun hf => ?_⟩
    obtain ⟨st1, hst1, hne⟩ := hbad hf
    refine ⟨_, hmap st1 hst1, ?_⟩
    split
    · decide
    · exact hne

theorem hkillMv_sh (ls : List Lock) (r : Int) (p : Path) (m : Own) : (hkillMv ls r p m).sh = m.sh := rfl
theorem hkillMv_own (ls : List Lock) (r : Int) (p : Path) (m : Own) : (hkillMv ls r p m).own = m.own := rfl
theorem hkillMv_fm (ls : List Lock) (r : Int) (p : Path) (m : Own) : (hkillMv ls r p m).fm = m.fm := rfl
theorem hkillMv_locks (ls : List Lock) (r : Int) (p : Path) (m : Own) : (hkillMv ls r p m).locks = m.locks := rfl
theorem chgMv_sh (ls : List Lock) (r : Int) (p : Path) (m : Own) : (hkillMv ls r p (kill ls r p m)).sh = m.sh := by
  rw [hkillMv_sh, kill_sh]

theorem hvHit_of_Mv {r : Int} {p : Path} {e : Int × Int × Path × Bool} (h : hvHitMv r p e = true) :
    hvHit false r p (e.1, e.2.1, e.2.2.1) = true := by
  simp only [hvHitMv, hvHit, Bool.and_eq_true, Bool.or_eq_true, Bool.not_false, beq_iff_eq] at h ⊢
  refine ⟨h.1, ?_⟩
  rcases h.2 with (h1 | h2) | h3
  · exact Or.inl (Or.inl h1)
  · exact Or.inl (Or.inr h2)
  · exact Or.inr ⟨h3, trivial⟩

/-- the checker's holder kill on a move covers the machine's -/
theorem approx_hkillMv {v : VS} {m : Own} (h : Approx v m) (ls : List Lock) (r : Int) (p : Path) :
    Approx (hvKill false ls r p v) (hkillMv ls r p m) := by
  refine ⟨h.1, fun y hy => h.2.1 y hy, fun y q hq => h.2.2.1 y q hq, ?_⟩
  intro e he
  simp only [hkillMv, List.mem_map] at he
  obtain ⟨e0, he0, rfl⟩ := he
  obtain ⟨⟨st, hst⟩, hbad⟩ := h.2.2.2 e0 he0
  have hmap : ∀ st0, ((e0.1, e0.2.1, e0.2.2.1), st0) ∈ v.hv →
      ((e0.1, e0.2.1, e0.2.2.1),
        if hvHit false (resolve ls r p).1 (resolve ls r p).2.1 (e0.1, e0.2.1, e0.2.2.1) = true then St.moved else st0) ∈
        (hvKill false ls r p v).hv := by
    intro st0 hm
    simp only [hvKill]
    refine List.mem_map.mpr ⟨_, hm, ?_⟩
    by_cases hc : hvHit false (resolve ls r p).1 (resolve ls r p).2.1 (e0.1, e0.2.1, e0.2.2.1) = true <;> simp [hc]
  by_cases hit : hvHitMv (resolve ls r p).1 (resolve ls r p).2.1 e0 = true
  · have hh := hvHit_of_Mv hit
    simp only [hit, ite_true, hvLose]
    have hm := hmap st hst
    rw [hh] at hm
    exact ⟨⟨_, hm⟩, fun _ => ⟨_, hm, by simp⟩⟩
  · simp only [hit, Bool.false_eq_true, ite_false]
    refine ⟨⟨_, hmap st hst⟩, fun hf => ?_⟩
    obtain ⟨st1, hst1, hne⟩ := hbad hf
    refine ⟨_, hmap st1 hst1, ?_⟩
    split
    · decide
    · exact hne

/-- a move on both sides: borrows and holders' borrows at or below it -/
theorem approx_chgMv {v : VS} {m : Own} (h : Approx v m) (ls : List Lock) (r : Int) (p : Path) :
    Approx (hvKill false ls r p (changePlace ls r p v)) (hkillMv ls r p (kill ls r p m)) :=
  approx_hkillMv (approx_kill h ls r p) ls r p

/-- a change on both sides: borrows and holders' borrows -/
theorem approx_chg {v : VS} {m : Own} (h : Approx v m) (ip : Bool) (ls : List Lock) (r : Int) (p : Path) :
    Approx (hvKill ip ls r p (changePlace ls r p v)) (hkill ls r p (kill ls r p m)) :=
  approx_hkill (approx_kill h ls r p) ip ls r p

/-- a mut argument's changes along a write set, on both sides -/
theorem approx_chgs (ls : List Lock) (s : Int) (p : Path) : ∀ (ws : List Path) {v : VS} {m : Own}, Approx v m →
    Approx (ws.foldl (fun v w => hvKill true ls s (join p w) (changePlace ls s (join p w) v)) v)
      (ws.foldl (fun m' w => hkill ls s (join p w) (kill ls s (join p w) m')) m)
  | [], _, _, h => h
  | w :: t, _, _, h => approx_chgs ls s p t (approx_chg h true ls s (join p w))

theorem chgs_sh (ls : List Lock) (s : Int) (p : Path) (ws : List Path) (m : Own) :
    (ws.foldl (fun m' w => hkill ls s (join p w) (kill ls s (join p w) m')) m).sh = m.sh :=
  foldl_own_field (·.sh) _ _ (fun m _ => chg_sh _ _ _ m) m

/-- what the checker still calls owned after a change, it did before -/
theorem changePlace_owned {ls : List Lock} {r : Int} {p : Path} {v : VS} {x : Int}
    (h : (changePlace ls r p v).get x = .owned) : v.get x = .owned := by
  unfold changePlace at h
  generalize resolve ls r p = t at h
  obtain ⟨r', q, ch⟩ := t
  dsimp only at h
  generalize passedOn ls ch q = g at h
  induction ls generalizing v with
  | nil => exact h
  | cons l t ih =>
    simp only [List.foldl] at h
    have h1 := ih h
    split at h1
    · rw [VS.get_set] at h1
      by_cases e : x = l.sym
      · simp [e] at h1
      · simpa [e] using h1
    · exact h1

theorem restore_get (x : Int) (p : Path) (v : VS) (y : Int) : (restore x p v).get y = v.get y := by
  cases v; rfl

/-- assigning a field gives back the fields below it, on both sides -/
theorem approx_restore {v : VS} {m : Own} (h : Approx v m) (x : Int) (p : Path) :
    Approx (restore x p v) (m.setF x ((m.fm x).filter (fun q => !below q p))) := by
  refine ⟨by cases v; exact h.1, fun y hy => ?_, fun y q hq => ?_, h.2.2.2⟩
  · rw [restore_get] at hy; exact h.2.1 y hy
  · simp only [Own.setF] at hq
    by_cases e : y = x
    · subst e
      simp only [ite_true, List.mem_filter] at hq
      obtain ⟨st, hst⟩ := h.2.2.1 y q hq.1
      refine ⟨st, ?_⟩
      unfold restore
      simp only [List.mem_filter]
      refine ⟨hst, ?_⟩
      simp at hq ⊢; exact hq.2
    · simp only [e, ite_false] at hq
      obtain ⟨st, hst⟩ := h.2.2.1 y q hq
      refine ⟨st, ?_⟩
      unfold restore
      simp only [List.mem_filter]
      refine ⟨hst, ?_⟩
      simp [e]

/-- with no field of x out, giving them back changes nothing the machine needs -/
theorem approx_restore_none {v : VS} {m : Own} (h : Approx v m) (x : Int) (p : Path) (hx : m.fm x = []) :
    Approx (restore x p v) m := by
  refine ⟨by cases v; exact h.1, fun y hy => ?_, fun y q hq => ?_, h.2.2.2⟩
  · rw [restore_get] at hy; exact h.2.1 y hy
  · by_cases e : y = x
    · subst e; rw [hx] at hq; cases hq
    · obtain ⟨st, hst⟩ := h.2.2.1 y q hq
      refine ⟨st, ?_⟩
      unfold restore
      simp only [List.mem_filter]
      exact ⟨hst, by simp [e]⟩

theorem errs_err_ne {c : Ctx} {pos msg : String} (h : (err c pos msg).errs = []) : False := err_ne _ _ _ h

/-- a borrow the checker lets be used is valid on the machine -/
theorem borrowUse_clean {c : Ctx} {s : Sym} {pos : String} {v : VS}
    (h : (borrowUse c s pos v).errs = []) (hl : (lockOf c.locks s.id).isSome = true) : v.get s.id = .owned := by
  unfold borrowUse at h
  split at h
  · cases hg : v.get s.id with
    | owned => rfl
    | moved => rw [hg] at h; exact (errs_err_ne h).elim
    | maybe => rw [hg] at h; exact (errs_err_ne h).elim
  · rename_i hc
    simp only [hl, Bool.true_and] at hc
    apply VS.get_absent
    intro hm
    apply hc
    simp only [VS.has, List.any_eq_true]
    obtain ⟨y, hy, e⟩ := List.mem_map.mp hm
    exact ⟨y, hy, by simp [e]⟩

theorem Approx.set_true {v : VS} {m : Own} (h : Approx v m) (x : Int) : Approx (v.set x .owned) (m.set x true) := by
  refine ⟨h.1, fun y hy => ?_, fun y q hq => h.2.2.1 y q hq, h.2.2.2⟩
  simp only [Own.set]
  rw [VS.get_set] at hy
  by_cases e : y = x
  · simp [e]
  · simp [e] at hy ⊢; exact h.2.1 y hy

/-- a borrow read: no fault when the binding is valid wherever it has a lock -/
theorem readFault_r {m : Own} {s : Sym} {p : Path} (hr : s.kind = 'r')
    (h : (lockOf m.locks s.id).isSome = true → m.own s.id = true) : readFault m s p = false := by
  unfold readFault
  simp only [hr, decide_true, Bool.true_and]
  cases hs : (lockOf m.locks s.id).isSome
  · simp
  · simp [h hs]

theorem readFault_other {m : Own} {s : Sym} {p : Path} (hk : s.kind ≠ 'o') (hr : s.kind ≠ 'r') : readFault m s p = false := by
  simp [readFault, hk, hr]


theorem ouse_o_clean {c : Ctx} {s : Sym} {pos : String} {v : VS} (hk : s.kind = 'o')
    (h : (ouse c s pos v).errs = []) : v.get s.id = .owned := by
  unfold ouse at h
  rw [hk] at h
  simp only at h
  cases hg : v.get s.id with
  | owned => rfl
  | moved => rw [hg] at h; exact (errs_err_ne h).elim
  | maybe => rw [hg] at h; exact (errs_err_ne h).elim

theorem use_o_clean {c : Ctx} {s : Sym} {p : Path} {pos : String} {v : VS} (hk : s.kind = 'o')
    (h : (use c s p pos v).errs = []) : v.get s.id = .owned := by
  unfold use at h
  split at h
  · split at h
    · exact ouse_o_clean hk h
    · rename_i hne
      have : (v.get s.id == St.owned) = true := by simpa [bne] using hne
      exact St.eq_of_beq this
  · exact ouse_o_clean hk h

theorem borrowUse_nil (c : Ctx) (s : Sym) (pos : String) (v : VS) (hc : c.locks = []) : borrowUse c s pos v = c := by
  simp [borrowUse, lockOf, hc]

/-- c' differs from c in its errors only -/
def ErrOnly (c c' : Ctx) : Prop :=
  c'.locks = c.locks ∧ c'.loops = c.loops ∧ c'.caps = c.caps ∧ c'.calls = c.calls ∧ c'.temp = c.temp ∧
    c'.writes = c.writes

theorem ErrOnly.refl (c : Ctx) : ErrOnly c c := ⟨rfl, rfl, rfl, rfl, rfl, rfl⟩
theorem ErrOnly.sh {c c' : Ctx} (h : ErrOnly c c') : c'.sh = c.sh := by
  simp only [Ctx.sh, h.1, h.2.2.2.1, h.2.2.2.2.1, h.2.2.2.2.2]
theorem ErrOnly.trans {a b c : Ctx} (h1 : ErrOnly a b) (h2 : ErrOnly b c) : ErrOnly a c :=
  ⟨h2.1.trans h1.1, h2.2.1.trans h1.2.1, h2.2.2.1.trans h1.2.2.1, h2.2.2.2.1.trans h1.2.2.2.1,
    h2.2.2.2.2.1.trans h1.2.2.2.2.1, h2.2.2.2.2.2.trans h1.2.2.2.2.2⟩

theorem ErrOnly.err (c : Ctx) (pos msg : String) : ErrOnly c (Honk.Verify.err c pos msg) := by
  unfold Honk.Verify.err; dsimp only; split
  · exact ErrOnly.refl c
  · exact ⟨rfl, rfl, rfl, rfl, rfl, rfl⟩

theorem foldl_errOnly {α} (l : List α) (f : Ctx → α → Ctx) (hf : ∀ c a, ErrOnly c (f c a)) (c : Ctx) :
    ErrOnly c (l.foldl f c) := by
  induction l generalizing c with
  | nil => exact ErrOnly.refl c
  | cons a t ih => exact ErrOnly.trans (hf c a) (ih _)

theorem borrowUse_errOnly (c : Ctx) (s : Sym) (pos : String) (v : VS) : ErrOnly c (borrowUse c s pos v) := by
  unfold borrowUse
  split
  · split <;> first | exact ErrOnly.err _ _ _ | exact ErrOnly.refl _
  · exact ErrOnly.refl _

theorem partUse_errOnly (c : Ctx) (x : Int) (path : Path) (pos : String) (v : VS) : ErrOnly c (partUse c x path pos v) := by
  unfold partUse
  apply foldl_errOnly
  intro c a
  obtain ⟨⟨y, q⟩, st⟩ := a
  dsimp only
  split
  · exact ErrOnly.err _ _ _
  · exact ErrOnly.refl _

theorem ouse_errOnly (c : Ctx) (s : Sym) (pos : String) (v : VS) : ErrOnly c (ouse c s pos v) := by
  unfold ouse
  split
  · exact borrowUse_errOnly _ _ _ _
  · refine ErrOnly.trans (partUse_errOnly c s.id [] pos v) ?_
    split <;> first | exact ErrOnly.err _ _ _ | exact ErrOnly.refl _
  · exact ErrOnly.refl _

theorem use_errOnly (c : Ctx) (s : Sym) (p : Path) (pos : String) (v : VS) : ErrOnly c (use c s p pos v) := by
  unfold use
  split
  · split
    · exact ouse_errOnly _ _ _ _
    · exact partUse_errOnly _ _ _ _ _
  · exact ouse_errOnly _ _ _ _

theorem VS.set_pm (v : VS) (x : Int) (st : St) : (v.set x st).pm = v.pm := rfl

theorem changePlace_of (ls : List Lock) (h : ls = []) (r : Int) (p : Path) (v : VS) : changePlace ls r p v = v := by
  subst h; exact changePlace_nil r p v


theorem partUse_clean {c : Ctx} {x : Int} {p : Path} {pos : String} {v : VS}
    (h : (partUse c x p pos v).errs = []) : ∀ y q st, ((y, q), st) ∈ v.pm → y = x → overlap q p = false := by
  unfold partUse at h
  generalize v.pm = l at h ⊢
  induction l generalizing c with
  | nil => intro _ _ _ hm; cases hm
  | cons a t ih =>
    simp only [List.foldl] at h
    intro y q st hm hy
    rcases List.mem_cons.mp hm with e | e
    · subst e; subst hy
      cases ho : overlap q p
      · rfl
      · exfalso
        have hne : (if (y == y && overlap q p) = true then
            err c pos s!"{y}{showPath q} is used after it was {if st == .moved then "" else "maybe "}moved out" else c).errs ≠ [] := by
          simp only [beq_self_eq_true, Bool.true_and, ho, ite_true]; exact err_ne _ _ _
        have hk := partUse_keeps (if (y == y && overlap q p) = true then
            err c pos s!"{y}{showPath q} is used after it was {if st == .moved then "" else "maybe "}moved out" else c)
            y p pos ({ pm := t } : VS)
        exact hk hne h
    · exact ih h y q st e hy

theorem ouse_o_clean2 {c : Ctx} {s : Sym} {pos : String} {v : VS} (hk : s.kind = 'o')
    (h : (ouse c s pos v).errs = []) : v.get s.id = .owned ∧ ∀ q st, ((s.id, q), st) ∈ v.pm → False := by
  unfold ouse at h
  rw [hk] at h
  simp only at h
  cases hg : v.get s.id with
  | owned =>
    rw [hg] at h
    refine ⟨rfl, fun q st hm => ?_⟩
    have := partUse_clean h s.id q st hm rfl
    simp [overlap] at this
  | moved => rw [hg] at h; exact (errs_err_ne h).elim
  | maybe => rw [hg] at h; exact (errs_err_ne h).elim

theorem use_o_clean2 {c : Ctx} {s : Sym} {p : Path} {pos : String} {v : VS} (hk : s.kind = 'o')
    (h : (use c s p pos v).errs = []) : v.get s.id = .owned ∧ ∀ q st, ((s.id, q), st) ∈ v.pm → overlap q p = false := by
  unfold use at h
  split at h
  · split at h
    · have := (ouse_o_clean2 hk h).1
      rename_i hne; rw [this] at hne; exact absurd hne (by decide)
    · rename_i hne
      have hg : v.get s.id = .owned := St.eq_of_beq (by simpa [bne] using hne)
      exact ⟨hg, fun q st hm => partUse_clean h s.id q st hm rfl⟩
  · have ⟨hg, hn⟩ := ouse_o_clean2 hk h
    exact ⟨hg, fun q st hm => (hn q st hm).elim⟩

/-- no machine field of x overlaps p, when the checker knows of none -/
theorem no_field_overlap {v : VS} {m : Own} (h : Approx v m) {x : Int} {p : Path}
    (hn : ∀ q st, ((x, q), st) ∈ v.pm → overlap q p = false) : (m.fm x).any (overlap · p) = false := by
  rw [List.any_eq_false]
  intro q hq
  obtain ⟨st, hst⟩ := h.2.2.1 x q hq
  simp [hn q st hst]

/-- a read the checker accepts does not fault -/
theorem use_sound {c : Ctx} {s : Sym} {p : Path} {pos : String} {v : VS} {m : Own} (hap : Approx v m)
    (hlk : m.sh = c.sh) (h : (use c s p pos v).errs = []) : readFault m s p = false := by
  by_cases hk : s.kind = 'o'
  · have ⟨hg, hn⟩ := use_o_clean2 hk h
    have hm := hap.owned hg
    have hf := no_field_overlap hap hn
    simp [readFault, hk, hm, hf]
  · by_cases hr : s.kind = 'r'
    · have hu : use c s p pos v = borrowUse c s pos v := by simp [use, ouse, hr]
      rw [hu] at h
      exact readFault_r hr (fun hs => hap.owned (borrowUse_clean h (sh_locks hlk ▸ hs)))
    · exact readFault_other hk hr

theorem lk {m m' : Own} {c c' : Ctx} (h : ErrOnly c c') (hlk : m.sh = c.sh) (hm : m'.sh = m.sh) :
    m'.sh = c'.sh := by rw [hm, hlk, h.sh]

theorem foldl_vs_field {α β} (sel : VS → β) (l : List α) (f : VS → α → VS) (hf : ∀ v a, sel (f v a) = sel v) (w : VS) :
    sel (l.foldl f w) = sel w := by
  induction l generalizing w with
  | nil => rfl
  | cons a t ih => simp only [List.foldl]; rw [ih, hf]

theorem changePlace_pm (ls : List Lock) (r : Int) (p : Path) (v : VS) : (changePlace ls r p v).pm = v.pm := by
  unfold changePlace
  dsimp only
  apply foldl_vs_field (·.pm)
  intro w l; split <;> rfl

theorem changePlace_dead (ls : List Lock) (r : Int) (p : Path) (v : VS) : (changePlace ls r p v).dead = v.dead := by
  unfold changePlace
  dsimp only
  apply foldl_vs_field (·.dead)
  intro w l; split <;> rfl

theorem segMatch_self (a : Seg) : segMatch a a = true := by
  cases a <;> simp [segMatch]

theorem overlap_self (q : Path) : overlap q q = true := by
  induction q with
  | nil => rfl
  | cons a t ih => simp [overlap, segMatch_self, ih]

theorem apart_comm (a b : Seg) : apart a b = apart b a := by
  simp only [apart, bne, Bool.or_comm a.isPart]
  rw [show (a == b) = (b == a) by
    cases hab : (a == b) <;> cases hba : (b == a) <;> simp_all]

/-- the error branches of a step clean means none was taken -/
theorem ite_err_clean {b : Bool} {c c' : Ctx} {pos msg : String} (hk : Keeps (if b then err c pos msg else c) c')
    (h : c'.errs = []) : b = false := by
  cases b
  · rfl
  · exact absurd h (hk (by simp only [ite_true]; exact err_ne _ _ _))


/-! ### Calls and closures: the steps -/

theorem sh_temp {m : Own} {c : Ctx} (h : m.sh = c.sh) : m.temp = c.temp := congrArg (fun x => x.2.1) h
theorem sh_calls {m : Own} {c : Ctx} (h : m.sh = c.sh) : m.calls = c.calls := congrArg (fun x => x.2.2.1) h
theorem sh_writes {m : Own} {c : Ctx} (h : m.sh = c.sh) : m.writes = c.writes := congrArg (fun x => x.2.2.2) h
theorem sh_frame {m : Own} {c : Ctx} (h : m.sh = c.sh) : m.frame = frame c := by
  simp only [Own.frame, frame, sh_calls h]

theorem newTemp_errs (c : Ctx) (r : Int) (q : Path) (mu : Bool) (v : VS) : (newTemp c r q mu v).1.errs = c.errs := rfl

theorem tempM_sh {m : Own} {c : Ctx} (h : m.sh = c.sh) (r : Int) (q : Path) (mu : Bool) (v : VS) :
    (tempM m r q mu).sh = (newTemp c r q mu v).1.sh := by
  have h1 := sh_locks h
  have h2 := sh_temp h
  have h3 := sh_calls h
  have h4 := sh_writes h
  simp only [tempM, newTemp, Own.sh, Ctx.sh, Own.set, h1, h2, h3, h4]
  rfl

theorem approx_tempM {v : VS} {m : Own} {c : Ctx} (hap : Approx v m) (ht : m.temp = c.temp) (r : Int) (q : Path)
    (mu : Bool) : Approx (newTemp c r q mu v).2 (tempM m r q mu) := by
  obtain ⟨h1, h2, h3, h4⟩ := hap.set_true (m.temp - 1)
  refine ⟨h1, fun x hx => ?_, fun x q' hq => h3 x q' hq, h4⟩
  simp only [newTemp] at hx
  rw [← ht] at hx
  exact h2 x hx

/-- a call's temporary locks, one per borrowed capture, on both sides -/
theorem temps_sound : ∀ (l : List (Int × Path × Bool)) (c : Ctx) (v : VS) (m : Own), Approx v m → m.sh = c.sh →
    Approx (l.foldl (fun (c, v) (r, q, m) => newTemp c r q m v) (c, v)).2 (l.foldl (fun m (r, q, mu) => tempM m r q mu) m) ∧
    (l.foldl (fun m (r, q, mu) => tempM m r q mu) m).sh = (l.foldl (fun (c, v) (r, q, m) => newTemp c r q m v) (c, v)).1.sh ∧
    (l.foldl (fun (c, v) (r, q, m) => newTemp c r q m v) (c, v)).1.errs = c.errs
  | [], _, _, _, hap, hlk => ⟨hap, hlk, rfl⟩
  | (r, q, mu) :: t, c, v, m, hap, hlk => by
    simp only [List.foldl]
    have ih := temps_sound t (newTemp c r q mu v).1 (newTemp c r q mu v).2 (tempM m r q mu)
      (approx_tempM hap (sh_temp hlk) r q mu) (tempM_sh hlk r q mu v)
    exact ⟨ih.1, ih.2.1, ih.2.2⟩

theorem beq_comm' {α} [BEq α] [LawfulBEq α] (a b : α) : (a == b) = (b == a) := by
  cases hab : (a == b) <;> cases hba : (b == a) <;> simp only [beq_iff_eq, beq_eq_false_iff_ne] at hab hba
  · rfl
  · exact absurd hba.symm hab
  · exact absurd hab.symm hba
  · rfl

theorem segMatch_comm (a b : Seg) : segMatch a b = segMatch b a := by
  cases a <;> cases b
  case chk.chk g n g' n' | chk.rchk g n g' n' | rchk.chk g n g' n' | rchk.rchk g n g' n' =>
    simp only [segMatch, bne]; rw [beq_comm' g g', beq_comm' n n']
  all_goals simp only [segMatch, Seg.isIndex, Seg.wild, Bool.or_comm, Bool.and_true, Bool.and_false,
    Bool.false_and, Bool.or_false, Bool.false_or, Bool.or_true, Bool.true_or]
  all_goals first | rfl | exact beq_comm' _ _

theorem overlap_comm : ∀ (a b : Path), overlap a b = overlap b a
  | [], [] => rfl
  | [], _ :: _ => rfl
  | _ :: _, [] => rfl
  | x :: xs, y :: ys => by simp only [overlap]; rw [apart_comm x y, segMatch_comm x y, overlap_comm xs ys]

theorem alias_pt (r' r : Int) (q' q : Path) (m' mu : Bool) (h : (r' == r && overlap q' q && (mu || m')) = false) :
    (r' == r && ((m' && above q' q && !stable q) || (mu && above q q' && !stable q'))) = false := by
  unfold above
  rw [overlap_comm q q']
  revert h
  cases (r' == r) <;> cases (overlap q' q) <;> cases m' <;> cases mu <;> simp

/-- what the checker lets a call borrow cannot be freed by its callee
under another argument -/
theorem alias_ok {fr : Frame} {r : Int} {q : Path} {mu : Bool} (h : conflicts fr r q mu = false) :
    aliasFault fr r q mu = false := by
  unfold conflicts at h
  unfold aliasFault
  rw [List.any_eq_false] at h ⊢
  intro x hx
  obtain ⟨r', q', m', t⟩ := x
  have h1 := h _ hx
  simp only [Bool.not_eq_true] at h1 ⊢
  exact alias_pt _ _ _ _ _ _ h1

/-- a fold of steps each refusing or not, by a test of its item alone -/
theorem foldl_ite_err {α} {pos : String} {P : α → Bool} {msg : α → String} {f : Ctx → α → Ctx}
    (hf : ∀ c a, f c a = if P a then err c pos (msg a) else c) :
    ∀ {l : List α} {c : Ctx}, (l.foldl f c).errs = [] → ErrOnly c (l.foldl f c) ∧ ∀ a ∈ l, P a = false
  | [], c, _ => ⟨ErrOnly.refl c, fun _ h => by cases h⟩
  | a :: t, c, hok => by
    simp only [List.foldl] at hok ⊢
    have heo1 : ErrOnly c (f c a) := by
      rw [hf]; split
      · exact ErrOnly.err _ _ _
      · exact ErrOnly.refl _
    have hk : Keeps (f c a) (t.foldl f (f c a)) := foldl_keeps t f (fun c a => by
      rw [hf]; split
      · exact Keeps.err _ _ _
      · exact Keeps.refl _) _
    have hc1 := clean_of_keeps hk hok
    have hpa : P a = false := by rw [hf] at hc1; exact ite_err_clean (Keeps.refl _) hc1
    obtain ⟨heo, hall⟩ := foldl_ite_err hf hok
    refine ⟨heo1.trans heo, fun b hb => ?_⟩
    rcases List.mem_cons.mp hb with e | hb
    · subst e; exact hpa
    · exact hall b hb

/-- the same, the test reading the borrows and the call being evaluated -/
theorem ownlit_gen {pos : String} {msg : Sym → String} {f : Ctx → Sym → Ctx}
    (hf : ∀ c s, f c s = if ownFault (frame c) (resolve c.locks s.id []).1 (resolve c.locks s.id []).2.1
      then err c pos (msg s) else c) :
    ∀ {ss : List Sym} {c : Ctx}, (ss.foldl f c).errs = [] →
    ErrOnly c (ss.foldl f c) ∧
      ss.any (fun s => ownFault (frame c) (resolve c.locks s.id []).1 (resolve c.locks s.id []).2.1) = false
  | [], c, _ => ⟨ErrOnly.refl c, rfl⟩
  | s :: t, c, hok => by
    simp only [List.foldl] at hok ⊢
    have heo1 : ErrOnly c (f c s) := by
      rw [hf]; split
      · exact ErrOnly.err _ _ _
      · exact ErrOnly.refl _
    have hk : Keeps (f c s) (t.foldl f (f c s)) := foldl_keeps t f (fun c a => by
      rw [hf]; split
      · exact Keeps.err _ _ _
      · exact Keeps.refl _) _
    have hc1 := clean_of_keeps hk hok
    have hcs : ownFault (frame c) (resolve c.locks s.id []).1 (resolve c.locks s.id []).2.1 = false := by
      rw [hf] at hc1; exact ite_err_clean (Keeps.refl _) hc1
    obtain ⟨heo, hany⟩ := ownlit_gen hf hok
    have hl : (f c s).locks = c.locks := heo1.1
    have hfr : frame (f c s) = frame c := by simp only [frame, heo1.2.2.2.1]
    rw [hl, hfr] at hany
    refine ⟨heo1.trans heo, ?_⟩
    simp only [List.any_cons, hcs, hany, Bool.false_or]

/-- a closure argument's captures, borrowed for the call -/
theorem argclo_sound {l : List (Int × Path × Bool)} {c : Ctx} {v : VS} {m : Own} {pos : String}
    (hap : Approx v m) (hlk : m.sh = c.sh) (hok : (l.foldl (fun (c, v) (r, q, m) => newTemp c r q m v)
        (l.foldl (fun c' (r, q, m) => if conflicts (frame c) r q m then
          err c' pos s!"a closure's capture {r} is borrowed while the same call borrows it" else c') c, v)).1.errs = []) :
    ∃ m', (if l.any (fun (r, q, mu) => aliasFault (frame c) r q mu) then Out.fault
        else .normal (l.foldl (fun m (r, q, mu) => tempM m r q mu) m)) = .normal m' ∧
      Approx (l.foldl (fun (c, v) (r, q, m) => newTemp c r q m v)
        (l.foldl (fun c' (r, q, m) => if conflicts (frame c) r q m then
          err c' pos s!"a closure's capture {r} is borrowed while the same call borrows it" else c') c, v)).2 m' ∧ m'.sh = (l.foldl (fun (c, v) (r, q, m) => newTemp c r q m v)
        (l.foldl (fun c' (r, q, m) => if conflicts (frame c) r q m then
          err c' pos s!"a closure's capture {r} is borrowed while the same call borrows it" else c') c, v)).1.sh := by
  generalize hc1 : l.foldl (fun c' (r, q, m) => if conflicts (frame c) r q m then
      err c' pos s!"a closure's capture {r} is borrowed while the same call borrows it" else c') c = c1 at hok ⊢
  have heo : ErrOnly c c1 := by
    rw [← hc1]
    exact foldl_errOnly _ _ (fun c' x => by
      obtain ⟨r, q, mu⟩ := x
      dsimp only
      split
      · exact ErrOnly.err _ _ _
      · exact ErrOnly.refl _) c
  have hs1 : m.sh = c1.sh := hlk.trans heo.sh.symm
  obtain ⟨hap', hsh', herr⟩ := temps_sound l c1 v m hap hs1
  rw [herr, ← hc1] at hok
  have hall := (foldl_ite_err (P := fun x => conflicts (frame c) x.1 x.2.1 x.2.2)
    (msg := fun x => s!"a closure's capture {x.1} is borrowed while the same call borrows it")
    (fun c' x => by obtain ⟨r, q, mu⟩ := x; rfl) hok).2
  have hany : l.any (fun (r, q, mu) => aliasFault (frame c) r q mu) = false := by
    rw [List.any_eq_false]
    intro x hx
    obtain ⟨r, q, mu⟩ := x
    have := alias_ok (hall _ hx)
    simp only [this]
    decide
  simp only [hany, Bool.false_eq_true, ↓reduceIte]
  exact ⟨_, rfl, hap', hsh'⟩

theorem killSym_sh (ls : List Lock) (target except : Int) (m : Own) : (killSym ls target except m).sh = m.sh := by
  unfold killSym
  exact foldl_own_field (·.sh) _ _ (fun m l => by split <;> rfl) m

/-- a capture's change: the machine's kills are among the checker's -/
theorem approx_killSym {v : VS} {m : Own} (h : Approx v m) (ls : List Lock) (target except : Int) :
    Approx (changeSym ls target except v) (killSym ls target except m) := by
  unfold changeSym killSym
  generalize resolve ls target [] = t
  obtain ⟨r', q, ch⟩ := t
  dsimp only
  induction ls generalizing v m with
  | nil => exact h
  | cons l t ih =>
    simp only [List.foldl]
    apply ih
    by_cases hm : (l.sym != except && l.sym != target && !ch.contains l.sym && l.root == r' && above q l.path) = true
    · have hc : (l.sym != except && l.sym != target && l.root == r' && overlap l.path q) = true := by
        simp only [above, Bool.and_eq_true] at hm ⊢; exact ⟨⟨⟨hm.1.1.1.1, hm.1.1.1.2⟩, hm.1.2⟩, hm.2.2⟩
      simp only [hc, hm, ↓reduceIte]; exact h.set_moved _
    · simp only [hm, Bool.false_eq_true, ↓reduceIte]
      split
      · exact h.set_any _ _ (by decide)
      · exact h

theorem approx_capchange (ls : List Lock) (ex : Int) : ∀ (ss : List Sym) {v : VS} {m : Own}, Approx v m →
    Approx (ss.foldl (fun v s => hvKill false ls s.id [] (changeSym ls s.id ex v)) v)
      (ss.foldl (fun m' s => hkill ls s.id [] (killSym ls s.id ex m')) m)
  | [], _, _, h => h
  | s :: t, _, _, h => approx_capchange ls ex t (approx_hkill (approx_killSym h ls s.id ex) false ls s.id [])

theorem capchange_sh (ls : List Lock) (ex : Int) (ss : List Sym) (m : Own) :
    (ss.foldl (fun m' s => hkill ls s.id [] (killSym ls s.id ex m')) m).sh = m.sh :=
  foldl_own_field (·.sh) _ _ (fun m _ => (hkill_sh _ _ _ _).trans (killSym_sh _ _ _ m)) m

/-! ### The end of a call -/

theorem VS.get_del (v : VS) (x y : Int) : (v.del x).get y = if y = x then .owned else v.get y := by
  unfold VS.del VS.get
  by_cases h : y = x
  · subst h
    have : (v.st.filter (fun p => p.1 != y)).find? (fun p => p.1 == y) = none := by
      rw [List.find?_eq_none]
      intro p hp
      simp only [List.mem_filter, bne_iff_ne, ne_eq] at hp
      simp [hp.2]
    simp [this]
  · simp only [h, ite_false]
    rw [find_filter_ne _ _ _ h]

theorem Approx.del {v : VS} {m : Own} (h : Approx v m) (x : Int) : Approx (v.del x) (m.set x true) := by
  refine ⟨h.1, fun y hy => ?_, fun y q hq => h.2.2.1 y q hq, h.2.2.2⟩
  simp only [Own.set]
  rw [VS.get_del] at hy
  by_cases e : y = x
  · simp [e]
  · simp [e] at hy ⊢; exact h.2.1 y hy

/-- the checker's step at a call's end, for one borrowed argument -/
def endF (pos : String) (cv : Ctx × VS) (x : Int × Path × Bool × Int) : Ctx × VS :=
  ((if cv.2.get x.2.2.2 != .owned && (!stable x.2.1 || movedOut x.1 x.2.1 cv.2) then
    err cv.1 pos s!"a later argument changes {x.1}{showPath x.2.1}, which an earlier argument of the same call borrows" else cv.1),
    cv.2.del x.2.2.2)

theorem endCall_eq (ks : List Sym) (c : Ctx) (v : VS) (pos : String) :
    endCall ks c v pos =
      ({ ((frame c).foldl (endF pos) (c, v)).1 with
          calls := ((frame c).foldl (endF pos) (c, v)).1.calls.drop 1
          locks := ((frame c).foldl (endF pos) (c, v)).1.locks.filter (fun l => !((frame c).map (·.2.2.2)).contains l.sym) },
        ((frame c).foldl (endF pos) (c, v)).2) := by
  rfl

theorem endF_keeps (pos : String) : ∀ (l : Frame) (cv : Ctx × VS), Keeps cv.1 (l.foldl (endF pos) cv).1
  | [], _ => Keeps.refl _
  | x :: t, cv => by
    simp only [List.foldl]
    refine Keeps.trans ?_ (endF_keeps pos t _)
    unfold endF; dsimp only
    split
    · exact Keeps.err _ _ _
    · exact Keeps.refl _

/-- what the checker accepts at a call's end, the callee reads without a fault -/
theorem endFold_sound (pos : String) : ∀ (l : Frame) (cv : Ctx × VS) (m : Own), Approx cv.2 m →
    (l.foldl (endF pos) cv).1.errs = [] →
    ∃ m', l.foldl endStep (some m) = some m' ∧ Approx (l.foldl (endF pos) cv).2 m' ∧ m'.sh = m.sh ∧
      ErrOnly cv.1 (l.foldl (endF pos) cv).1
  | [], cv, m, h, _ => ⟨m, rfl, h, rfl, ErrOnly.refl _⟩
  | (r, q, mu, tt) :: t, cv, m, h, hok => by
    simp only [List.foldl] at hok ⊢
    have hc := clean_of_keeps (endF_keeps pos t _) hok
    have hcond : (cv.2.get tt != .owned && (!stable q || movedOut r q cv.2)) = false := by
      unfold endF at hc; exact ite_err_clean (Keeps.refl _) hc
    have hm : (!m.own tt && (!stable q || !m.own r || (m.fm r).any (overlap · q))) = false := by
      cases hot : m.own tt
      · have hg : (cv.2.get tt != St.owned) = true := by
          cases hg : cv.2.get tt
          · rw [h.2.1 tt hg] at hot; cases hot
          all_goals rfl
        rw [hg, Bool.true_and, Bool.or_eq_false_iff] at hcond
        obtain ⟨hs, hmo⟩ := hcond
        unfold movedOut at hmo
        rw [Bool.or_eq_false_iff] at hmo
        obtain ⟨hr, hpm⟩ := hmo
        have hro : cv.2.get r = .owned := by
          cases hh : cv.2.get r
          · rfl
          all_goals rw [hh] at hr; cases hr
        have hmr := h.2.1 r hro
        have hf : (m.fm r).any (overlap · q) = false := no_field_overlap h (fun q' st hq' => by
          have := List.any_eq_false.mp hpm _ hq'
          simpa using this)
        simp [hs, hmr, hf]
      · simp
    have hstep : endStep (some m) (r, q, mu, tt) = some (m.set tt true) := by
      unfold endStep
      simp only [Option.bind, hm, Bool.false_eq_true, ↓reduceIte]
    rw [hstep]
    obtain ⟨m', h1, h2, h3, h4⟩ := endFold_sound pos t _ (m.set tt true) (h.del tt) hok
    refine ⟨m', h1, h2, h3.trans (Own.set_sh _ _ _), ErrOnly.trans ?_ h4⟩
    unfold endF; dsimp only
    split
    · exact ErrOnly.err _ _ _
    · exact ErrOnly.refl _

theorem endCall_sound {ks : List Sym} {c : Ctx} {v : VS} {pos : String} {m : Own} (hap : Approx v m)
    (hlk : m.sh = c.sh) (hok : (endCall ks c v pos).1.errs = []) :
    ∃ m', callEnd m = .normal m' ∧ Approx (endCall ks c v pos).2 m' ∧ m'.sh = (endCall ks c v pos).1.sh := by
  rw [endCall_eq] at hok ⊢
  have hfr := sh_frame hlk
  obtain ⟨m', hm', hap', hsh', heo⟩ := endFold_sound pos (frame c) (c, v) m hap hok
  refine ⟨{ m' with
      calls := m'.calls.drop 1
      locks := m'.locks.filter (fun l => !((frame c).map (·.2.2.2)).contains l.sym) }, ?_, hap', ?_⟩
  · simp only [callEnd, callEndO, hfr, hm']
  · have hh : m'.sh = ((frame c).foldl (endF pos) (c, v)).1.sh := hsh'.trans (hlk.trans heo.sh.symm)
    have h1 := sh_locks hh
    have h2 := sh_temp hh
    have h3 := sh_calls hh
    have h4 := sh_writes hh
    simp only [Own.sh, Ctx.sh, h1, h2, h3, h4]

/-- a leaf the checker accepts runs on the machine without a fault, and
the checker's state stays sound for the machine's -/
theorem leaf_sound0 (ks : List Sym) (c : Ctx) (v : VS) (e : Ev) (m : Own) (hl : Leaf e)
    (hap : Approx v m) (hlk : m.sh = c.sh) (hok : (evLeaf0 ks c v e).1.errs = []) :
    ∃ m', leafStep0 m e = .normal m' ∧ Approx (evLeaf0 ks c v e).2 m' ∧ m'.sh = (evLeaf0 ks c v e).1.sh := by
  have hL0 : m.locks = c.locks := sh_locks hlk
  cases hl with
  | use s p pos =>
    simp only [evLeaf0] at hok ⊢
    refine ⟨m, ?_, hap, lk (use_errOnly _ _ _ _ _) hlk rfl⟩
    simp [leafStep0, use_sound hap hlk hok]
  | move s p df pos =>
    simp only [evLeaf0] at hok ⊢
    by_cases hr : s.kind = 'r'
    · simp [hr] at hok; exact (errs_err_ne hok).elim
    · have hr' : (s.kind == 'r') = false := by simpa using hr
      simp only [hr', Bool.false_eq_true, ite_false] at hok ⊢
      by_cases hp : p.isEmpty = true
      · -- the whole variable
        simp only [hp, Bool.not_true, Bool.false_eq_true, ite_false] at hok ⊢
        have h1 : ErrOnly c (if captured c s.id = true then
            err c pos (toString s.id ++ toString " is moved out of the closure capturing it (it may run again)") else c) := by
          split
          · exact ErrOnly.err _ _ _
          · exact ErrOnly.refl _
        generalize (if captured c s.id = true then
            err c pos (toString s.id ++ toString " is moved out of the closure capturing it (it may run again)") else c) = c1 at h1 hok ⊢
        have h2 := ErrOnly.trans h1 (ouse_errOnly c1 s pos v)
        have hL : (ouse c1 s pos v).locks = m.locks := by rw [h2.1, hL0]
        have hS : (ouse c1 s pos v).sh = m.sh := by rw [h2.sh, hlk]
        rw [hL, hS]
        have hcp := approx_chgMv hap m.locks s.id []
        by_cases hk : s.kind = 'o'
        · have ⟨hg, hn⟩ := ouse_o_clean2 hk hok
          have hm := hap.owned hg
          have hf : (m.fm s.id).isEmpty = true := by
            cases hfm : m.fm s.id with
            | nil => rfl
            | cons q t =>
              obtain ⟨st, hst⟩ := hap.2.2.1 s.id q (by rw [hfm]; exact List.mem_cons_self)
              exact (hn q st hst).elim
          refine ⟨(hkillMv m.locks s.id [] (kill m.locks s.id [] m)).set s.id false, ?_, ?_, by simp only [Own.set_sh, chgMv_sh]⟩
          · simp [leafStep0, hk, hp, hm, hf]
          · simp only [hk, beq_self_eq_true, ite_true]; exact hcp.set_moved _
        · have hk' : (s.kind == 'o') = false := by simpa using hk
          refine ⟨hkillMv m.locks s.id [] (kill m.locks s.id [] m), ?_, ?_, chgMv_sh _ _ _ _⟩
          · simp [leafStep0, hk, hr, hp]
          · simp only [hk', Bool.false_eq_true, ite_false]; exact hcp
      · -- a field moved out
        have hp' : (!p.isEmpty) = true := by simpa using hp
        simp only [hp', ite_true] at hok ⊢
        generalize hc1 : (if p.contains .deref = true then err c pos s!"{s.id}{showPath p} is moved out through a box"
          else if p.any Seg.isIndex = true then err c pos s!"{s.id}{showPath p} is moved out of an element"
          else if (!df) = true then err c pos s!"{s.id}{showPath p} is moved out of a value whose type has a drop method"
          else if (s.kind != 'o') = true then err c pos s!"{s.id}{showPath p} is moved out of a value whose moves are not tracked"
          else if captured c s.id = true then err c pos s!"{s.id}{showPath p} is moved out of a capture (the closure may run again)"
          else c) = c1 at hok ⊢
        have hk1 := use_keeps c1 s p pos v
        have hc1c := clean_of_keeps hk1 hok
        -- none of the refusals
        have e1 : p.contains .deref = false := by
          cases h' : p.contains .deref
          · rfl
          · rw [h'] at hc1; simp only [ite_true] at hc1; rw [← hc1] at hc1c; exact (errs_err_ne hc1c).elim
        rw [e1] at hc1
        have e2 : p.any Seg.isIndex = false := by
          cases h' : p.any Seg.isIndex
          · rfl
          · rw [h'] at hc1; simp only [Bool.false_eq_true, ite_false, ite_true] at hc1
            rw [← hc1] at hc1c; exact (errs_err_ne hc1c).elim
        rw [e2] at hc1
        have e3 : df = true := by
          cases df
          · simp only [Bool.false_eq_true, ite_false, Bool.not_false, ite_true] at hc1
            rw [← hc1] at hc1c; exact (errs_err_ne hc1c).elim
          · rfl
        subst e3
        have hk : s.kind = 'o' := by
          by_cases h' : s.kind = 'o'
          · exact h'
          · have : (s.kind != 'o') = true := by simpa using h'
            rw [this] at hc1; simp only [Bool.false_eq_true, ite_false, Bool.not_true, ite_true] at hc1
            rw [← hc1] at hc1c; exact (errs_err_ne hc1c).elim
        have h1 : ErrOnly c c1 := by
          rw [← hc1]
          repeat' split
          all_goals first | exact ErrOnly.err _ _ _ | exact ErrOnly.refl _
        have h2 := ErrOnly.trans h1 (use_errOnly c1 s p pos v)
        have ⟨hg, hn⟩ := use_o_clean2 hk hok
        have hm := hap.owned hg
        have hf := no_field_overlap hap hn
        have hL : (use c1 s p pos v).locks = m.locks := by rw [h2.1, hL0]
        have hS : (use c1 s p pos v).sh = m.sh := by rw [h2.sh, hlk]
        rw [hL, hS]
        refine ⟨(hkillMv m.locks s.id p (kill m.locks s.id p m)).setF s.id (p :: m.fm s.id), ?_, ?_,
          by simp only [Own.setF_sh, chgMv_sh]⟩
        · have hnd : ¬ Seg.deref ∈ p := by simpa using e1
          simp [leafStep0, hk, hp, hnd, e2, hm, hf]
        · have hcp := approx_chgMv hap m.locks s.id p
          refine ⟨by rw [hvKill_dead, changePlace_dead]; exact hap.1, fun y hy => hcp.2.1 y hy, fun y q hq => ?_, hcp.2.2.2⟩
          simp only [Own.setF] at hq
          by_cases ey : y = s.id
          · rw [ey] at hq ⊢
            simp only [ite_true, List.mem_cons] at hq
            rcases hq with eq | hq
            · subst eq; exact ⟨.moved, List.mem_cons_self⟩
            · obtain ⟨st, hst⟩ := hap.2.2.1 s.id q hq
              refine ⟨st, List.mem_cons_of_mem _ ?_⟩
              rw [hvKill_pm, changePlace_pm]
              simp only [List.mem_filter]
              refine ⟨hst, ?_⟩
              have hno := hn q st hst
              have hqp : q ≠ p := by
                intro e; subst e
                rw [overlap_self] at hno; cases hno
              simp [hqp]
          · simp only [ey, ite_false] at hq
            rw [hkillMv_fm, kill_fm] at hq
            obtain ⟨st, hst⟩ := hap.2.2.1 y q hq
            refine ⟨st, List.mem_cons_of_mem _ ?_⟩
            rw [hvKill_pm, changePlace_pm]
            simp only [List.mem_filter]
            exact ⟨hst, by simp [ey]⟩
  | change s p pos =>
    simp only [evLeaf0]
    rw [← hL0]
    exact ⟨hkill m.locks s.id p (kill m.locks s.id p m), rfl, approx_chg hap false _ _ _, by rw [chg_sh, hlk]⟩
  | assign s p pos =>
    simp only [evLeaf0] at hok ⊢
    by_cases hp : p.isEmpty = true
    · simp only [hp, ite_true] at hok ⊢
      have h1 : ErrOnly c (if (s.kind == 'r') = true then borrowUse c s pos v else c) := by
        split
        · exact borrowUse_errOnly _ _ _ _
        · exact ErrOnly.refl _
      have hrf : s.kind ≠ 'o' → readFault m s p = false := by
        intro hk
        by_cases hr : s.kind = 'r'
        · have hr' : (s.kind == 'r') = true := by simp [hr]
          simp only [hr', ite_true] at hok
          exact readFault_r hr (fun hs => hap.owned (borrowUse_clean hok (hL0 ▸ hs)))
        · exact readFault_other hk hr
      have hpe : p = [] := by simpa using hp
      subst hpe
      generalize (if (s.kind == 'r') = true then borrowUse c s pos v else c) = c1 at h1 hok ⊢
      have hL : c1.locks = m.locks := by rw [h1.1, hL0]
      have hS : c1.sh = m.sh := by rw [h1.sh, hlk]
      rw [hL, hS]
      have hcp := approx_chg hap true m.locks s.id []
      by_cases hk : s.kind = 'o'
      · refine ⟨((hkill m.locks s.id [] (kill m.locks s.id [] m)).set s.id true).setF s.id [], ?_, ?_,
          by simp only [Own.setF_sh, Own.set_sh, chg_sh]⟩
        · simp [leafStep0, hk]
        · simp only [hk, beq_self_eq_true, ite_true]
          exact approx_restore_none (hcp.set_owned _) _ _ (by simp [Own.setF])
      · have hk' : (s.kind == 'o') = false := by simpa using hk
        refine ⟨hkill m.locks s.id [] (kill m.locks s.id [] m), ?_, ?_, chg_sh _ _ _ _⟩
        · simp [leafStep0, hk, hrf hk]
        · simp only [hk', Bool.false_eq_true, ite_false]; exact hcp
    · simp only [hp, Bool.false_eq_true, ite_false] at hok ⊢
      rw [← hL0] at hok ⊢
      have hcp := approx_chg hap true m.locks s.id p
      have hmono : ∀ x, (hvKill true m.locks s.id p (changePlace m.locks s.id p v)).get x = .owned → v.get x = .owned :=
        fun x h => changePlace_owned (by rw [hvKill_get] at h; exact h)
      generalize hvKill true m.locks s.id p (changePlace m.locks s.id p v) = v1 at hok hcp hmono ⊢
      by_cases hk : s.kind = 'o'
      · simp only [hk, beq_self_eq_true, ite_true] at hok ⊢
        have hown : v1.get s.id = .owned := by
          cases hg : v1.get s.id with
          | owned => rfl
          | moved =>
            have : (v1.get s.id != St.owned) = true := by rw [hg]; decide
            rw [this] at hok
            simp only [ite_true] at hok
            have := (ouse_o_clean2 hk hok).1
            rw [hg] at this; cases this
          | maybe =>
            have : (v1.get s.id != St.owned) = true := by rw [hg]; decide
            rw [this] at hok
            simp only [ite_true] at hok
            have := (ouse_o_clean2 hk hok).1
            rw [hg] at this; cases this
        have hm := hap.owned (hmono _ hown)
        have hr := approx_restore hcp s.id p
        rw [hkill_fm, kill_fm] at hr
        refine ⟨(hkill m.locks s.id p (kill m.locks s.id p m)).setF s.id ((m.fm s.id).filter (fun q => !below q p)), ?_, hr, ?_⟩
        · simp [leafStep0, hk, hp, hm]
        · refine lk (c := c) ?_ hlk (by simp only [Own.setF_sh, chg_sh])
          split
          · exact ouse_errOnly _ _ _ _
          · exact ErrOnly.refl _
      · have hk' : (s.kind == 'o') = false := by simpa using hk
        simp only [hk', Bool.false_eq_true, ite_false] at hok ⊢
        have hrf : readFault m s p = false := by
          by_cases hr : s.kind = 'r'
          · have hr' : (s.kind == 'r') = true := by simp [hr]
            simp only [hr', ite_true] at hok
            exact readFault_r hr (fun hs => hap.owned (hmono _ (borrowUse_clean hok (hL0 ▸ hs))))
          · exact readFault_other hk hr
        refine ⟨hkill m.locks s.id p (kill m.locks s.id p m), ?_, hcp, ?_⟩
        · simp [leafStep0, hk, hrf]
        · refine lk (c := c) ?_ hlk (chg_sh _ _ _ _)
          split
          · exact borrowUse_errOnly _ _ _ _
          · exact ErrOnly.refl _
  | let_ s pos =>
    simp only [evLeaf0]
    by_cases hk : s.kind = 'o'
    · refine ⟨(m.set s.id true).setF s.id [], ?_, ?_, hlk⟩
      · simp [leafStep0, hk]
      · simp only [hk, beq_self_eq_true, ite_true]; exact hap.set_owned _
    · have hk' : (s.kind == 'o') = false := by simpa using hk
      refine ⟨m, ?_, ?_, hlk⟩
      · simp [leafStep0, hk]
      · simp only [hk', Bool.false_eq_true, ite_false]; exact hap
  | borrow b s p pos =>
    simp only [evLeaf0] at hok ⊢
    have hL : (use c s p pos v).locks = m.locks := by rw [(use_errOnly c s p pos v).1, hL0]
    have hS : (use c s p pos v).sh = m.sh := (use_errOnly c s p pos v).sh.trans hlk.symm
    rw [hL]
    have hu : (use c s p pos v).errs = [] := hok
    have hrf := use_sound hap hlk hu
    refine ⟨{ m.set b.id true with
      locks := m.locks ++ [{ sym := b.id, root := (resolve m.locks s.id p).1, path := (resolve m.locks s.id p).2.1, via := viaOf m.locks (resolve m.locks s.id p).2.2 }] },
      by simp only [leafStep0, hrf, Bool.false_eq_true, ite_false], ?_, ?_⟩
    · generalize resolve m.locks s.id p = t
      obtain ⟨_, _, _⟩ := t
      exact hap.set_true _
    · generalize resolve m.locks s.id p = t
      obtain ⟨_, _, _⟩ := t
      exact Prod.ext rfl (Prod.ext (congrArg (fun x => x.2.1) hS).symm (congrArg (fun x => x.2.2) hS).symm)
  | bad w pos =>
    simp only [evLeaf0] at hok; exact (errs_err_ne hok).elim
  | mutborrow s pos =>
    simp only [evLeaf0]
    exact ⟨m, by simp [leafStep0], hap, hlk⟩
  | retborrow s p srcs pos =>
    simp only [evLeaf0] at hok ⊢
    have h1 := use_errOnly c s p pos v
    have hL : (use c s p pos v).locks = m.locks := by rw [h1.1, hL0]
    rw [hL] at hok ⊢
    by_cases hr : retOk (resolve m.locks s.id p).1 (resolve m.locks s.id p).2.1 srcs = true
    · simp only [hr, ite_true] at hok ⊢
      refine ⟨m, ?_, hap, lk h1 hlk rfl⟩
      simp [leafStep0, use_sound hap hlk hok, hr]
    · simp only [hr, Bool.false_eq_true, ite_false] at hok
      exact (errs_err_ne hok).elim
  | hold h s p pos =>
    simp only [evLeaf0] at hok ⊢
    have h1 := use_errOnly c s p pos v
    have hL : (use c s p pos v).locks = m.locks := by rw [h1.1, hL0]
    rw [hL]
    refine ⟨{ m with hv := (h.id, (resolve m.locks s.id p).1, (resolve m.locks s.id p).2.1, true) :: m.hv },
      by simp [leafStep0, use_sound hap hlk hok], ⟨hap.1, hap.2.1, hap.2.2.1, ?_⟩, lk h1 hlk rfl⟩
    intro e he
    rcases List.mem_cons.mp he with rfl | he
    · exact ⟨⟨.owned, List.mem_cons_self⟩, fun hf => by cases hf⟩
    · obtain ⟨⟨st, hst⟩, hbad⟩ := hap.2.2.2 e he
      refine ⟨⟨st, List.mem_cons_of_mem _ hst⟩, fun hf => ?_⟩
      obtain ⟨s1, hs1, hne⟩ := hbad hf
      exact ⟨s1, List.mem_cons_of_mem _ hs1, hne⟩
  | holds h g pos =>
    simp only [evLeaf0]
    refine ⟨{ m with hv := (m.hv.filter (·.1 == g.id)).map (fun e => (h.id, e.2.1, e.2.2.1, e.2.2.2)) ++ m.hv },
      rfl, ⟨hap.1, hap.2.1, hap.2.2.1, ?_⟩, hlk⟩
    -- a copy of g's entry e0 is h's, of the copy of g's checker entry
    have hcopy : ∀ e0 ∈ m.hv, e0.1 = g.id → ∀ st, ((e0.1, e0.2.1, e0.2.2.1), st) ∈ v.hv →
        ((h.id, e0.2.1, e0.2.2.1), st) ∈
          (v.hv.filter (·.1.1 == g.id)).map (fun (k, st) => ((h.id, k.2.1, k.2.2), st)) ++ v.hv := by
      intro e0 _ hg st hst
      refine List.mem_append_left _ (List.mem_map.mpr ⟨_, List.mem_filter.mpr ⟨hst, by simp [hg]⟩, rfl⟩)
    intro e he
    rcases List.mem_append.mp he with he | he
    · obtain ⟨e0, he0, rfl⟩ := List.mem_map.mp he
      have hg : e0.1 = g.id := by simpa using (List.mem_filter.mp he0).2
      have he0' := (List.mem_filter.mp he0).1
      obtain ⟨⟨st, hst⟩, hbad⟩ := hap.2.2.2 e0 he0'
      refine ⟨⟨st, hcopy e0 he0' hg st hst⟩, fun hf => ?_⟩
      obtain ⟨s1, hs1, hne⟩ := hbad hf
      exact ⟨s1, hcopy e0 he0' hg s1 hs1, hne⟩
    · obtain ⟨⟨st, hst⟩, hbad⟩ := hap.2.2.2 e he
      refine ⟨⟨st, List.mem_append_right _ hst⟩, fun hf => ?_⟩
      obtain ⟨s1, hs1, hne⟩ := hbad hf
      exact ⟨s1, List.mem_append_right _ hs1, hne⟩
  | hnew h pos =>
    simp only [evLeaf0]
    refine ⟨{ m with hv := m.hv.filter (·.1 != h.id) }, rfl, ⟨hap.1, hap.2.1, hap.2.2.1, ?_⟩, hlk⟩
    intro e he
    have ⟨he', hh⟩ := List.mem_filter.mp he
    have keep : ∀ st, ((e.1, e.2.1, e.2.2.1), st) ∈ v.hv →
        ((e.1, e.2.1, e.2.2.1), st) ∈ v.hv.filter (·.1.1 != h.id) :=
      fun st hst => List.mem_filter.mpr ⟨hst, by simpa using hh⟩
    obtain ⟨⟨st, hst⟩, hbad⟩ := hap.2.2.2 e he'
    refine ⟨⟨st, keep st hst⟩, fun hf => ?_⟩
    obtain ⟨s1, hs1, hne⟩ := hbad hf
    exact ⟨s1, keep s1 hs1, hne⟩
  | huse h pos =>
    simp only [evLeaf0] at hok ⊢
    have hany : v.hv.any (fun (k, st) => k.1 == h.id && st != .owned) = false := by
      cases ha : v.hv.any (fun (k, st) => k.1 == h.id && st != .owned)
      · rfl
      · rw [ha] at hok; exact (errs_err_ne hok).elim
    rw [hany] at hok ⊢
    refine ⟨m, ?_, hap, hlk⟩
    have hm : m.hv.any (fun e => e.1 == h.id && !e.2.2.2) = false := by
      cases hm : m.hv.any (fun e => e.1 == h.id && !e.2.2.2)
      · rfl
      · obtain ⟨e, he, hc⟩ := List.any_eq_true.mp hm
        simp only [Bool.and_eq_true, beq_iff_eq, Bool.not_eq_true'] at hc
        obtain ⟨⟨s1, hs1, hne⟩⟩ := (⟨(hap.2.2.2 e he).2 hc.2⟩ : Nonempty _)
        have : v.hv.any (fun (k, st) => k.1 == h.id && st != .owned) = true :=
          List.any_eq_true.mpr ⟨_, hs1, by simp [hc.1, hne]⟩
        rw [hany] at this; cases this
    simp [leafStep0, hm]
  | dies x pos =>
    simp only [evLeaf0]
    refine ⟨hdie x.id m, rfl, ⟨hap.1, hap.2.1, hap.2.2.1, ?_⟩, hlk⟩
    intro e he
    simp only [hdie, List.mem_map] at he
    obtain ⟨e0, he0, rfl⟩ := he
    obtain ⟨⟨st, hst⟩, hbad⟩ := hap.2.2.2 e0 he0
    have hmap : ∀ st0, ((e0.1, e0.2.1, e0.2.2.1), st0) ∈ v.hv →
        ((e0.1, e0.2.1, e0.2.2.1), if (e0.2.1 == x.id) = true then St.moved else st0) ∈ (hvDie x.id v).hv := by
      intro st0 hm
      simp only [hvDie]
      refine List.mem_map.mpr ⟨_, hm, ?_⟩
      by_cases hc : (e0.2.1 == x.id) = true <;> simp [hc]
    by_cases hx : (e0.2.1 == x.id) = true
    · simp only [hx, ite_true, hvLose]
      have hm := hmap st hst
      rw [hx] at hm
      exact ⟨⟨_, hm⟩, fun _ => ⟨_, hm, by simp⟩⟩
    · simp only [hx, Bool.false_eq_true, ite_false]
      refine ⟨⟨_, hmap st hst⟩, fun hf => ?_⟩
      obtain ⟨s1, hs1, hne⟩ := hbad hf
      refine ⟨_, hmap s1 hs1, ?_⟩
      simp only [hx, Bool.false_eq_true, ite_false]; exact hne
  | holdp h s p ps pos =>
    simp only [evLeaf0] at hok ⊢
    have h1 := use_errOnly c s p pos v
    have hL : (use c s p pos v).locks = m.locks := by rw [h1.1, hL0]
    rw [hL] at hok ⊢
    by_cases hin : ps.contains (resolve m.locks s.id p).1 = true
    · simp only [hin, ite_true] at hok ⊢
      refine ⟨{ m with hv := (h.id, (resolve m.locks s.id p).1, (resolve m.locks s.id p).2.1, true) :: m.hv },
        by simp [leafStep0, use_sound hap hlk hok, List.contains_iff_mem.mp hin], ⟨hap.1, hap.2.1, hap.2.2.1, ?_⟩,
        lk h1 hlk rfl⟩
      intro e he
      rcases List.mem_cons.mp he with rfl | he
      · exact ⟨⟨.owned, List.mem_cons_self⟩, fun hf => by cases hf⟩
      · obtain ⟨⟨st, hst⟩, hbad⟩ := hap.2.2.2 e he
        refine ⟨⟨st, List.mem_cons_of_mem _ hst⟩, fun hf => ?_⟩
        obtain ⟨s1, hs1, hne⟩ := hbad hf
        exact ⟨s1, List.mem_cons_of_mem _ hs1, hne⟩
    · simp only [hin, Bool.false_eq_true, ite_false] at hok
      exact (errs_err_ne hok).elim
  | rethold h srcs pos =>
    simp only [evLeaf0] at hok ⊢
    have hall : v.hv.all (fun (k, _) => k.1 != h.id || retOk k.2.1 k.2.2 srcs) = true := by
      cases ha : v.hv.all (fun (k, _) => k.1 != h.id || retOk k.2.1 k.2.2 srcs)
      · rw [ha] at hok; exact (errs_err_ne hok).elim
      · rfl
    rw [hall] at hok ⊢
    refine ⟨m, ?_, hap, hlk⟩
    have hm : m.hv.any (fun e => e.1 == h.id && !retOk e.2.1 e.2.2.1 srcs) = false := by
      cases hm : m.hv.any (fun e => e.1 == h.id && !retOk e.2.1 e.2.2.1 srcs)
      · rfl
      · obtain ⟨e, he, hc⟩ := List.any_eq_true.mp hm
        simp only [Bool.and_eq_true, beq_iff_eq, Bool.not_eq_true'] at hc
        obtain ⟨⟨s1, hs1⟩, _⟩ := hap.2.2.2 e he
        have := List.all_eq_true.mp hall _ hs1
        simp [hc.1, hc.2] at this
    simp [leafStep0, hm]
  | arg isMut s p idx view pos =>
    simp only [evLeaf0] at hok ⊢
    have hfr := sh_frame hlk
    rw [← hL0] at hok ⊢
    simp only [leafStep0]
    generalize resolve m.locks s.id p = t at hok ⊢
    obtain ⟨r, q, ch⟩ := t
    dsimp only at hok ⊢
    rw [newTemp_errs] at hok
    have hcf : conflicts (frame c) r q isMut = false := ite_err_clean (Keeps.refl _) hok
    rw [hfr, alias_ok hcf]
    simp only [hcf, Bool.false_eq_true, ↓reduceIte]
    have hm1 : Approx (if isMut = true then hvKill true m.locks s.id p (changePlace m.locks s.id p v) else v)
        (if isMut = true then hkill m.locks s.id p (kill m.locks s.id p m) else m) := by
      cases isMut
      · exact hap
      · exact approx_chg hap true _ _ _
    have hs1 : (if isMut = true then hkill m.locks s.id p (kill m.locks s.id p m) else m).sh = c.sh := by
      cases isMut
      · exact hlk
      · exact (chg_sh _ _ _ _).trans hlk
    exact ⟨_, rfl, approx_tempM hm1 (sh_temp hs1) _ _ _, tempM_sh hs1 _ _ _ _⟩
  | argw s p idx view ws pos =>
    simp only [evLeaf0] at hok ⊢
    have hfr := sh_frame hlk
    rw [← hL0] at hok ⊢
    simp only [leafStep0]
    generalize resolve m.locks s.id p = t at hok ⊢
    obtain ⟨r, q, ch⟩ := t
    dsimp only at hok ⊢
    rw [newTemp_errs] at hok
    have hcf : conflicts (frame c) r q true = false := ite_err_clean (Keeps.refl _) hok
    rw [hfr, alias_ok hcf]
    simp only [hcf, Bool.false_eq_true, ↓reduceIte]
    have hm1 := approx_chgs m.locks s.id p ws hap
    have hs1 := (chgs_sh m.locks s.id p ws m).trans hlk
    exact ⟨_, rfl, approx_tempM hm1 (sh_temp hs1) _ _ _, tempM_sh hs1 _ _ _ _⟩
  | argown s p pos =>
    simp only [evLeaf0] at hok ⊢
    have hfr := sh_frame hlk
    rw [← hL0] at hok ⊢
    simp only [leafStep0]
    generalize resolve m.locks s.id p = t at hok ⊢
    obtain ⟨r, q, ch⟩ := t
    dsimp only at hok ⊢
    have hc := ite_err_clean (Keeps.refl _) hok
    rw [hfr]
    have ho : ownFault (frame c) r q = false := hc
    simp only [ho, hc, Bool.false_eq_true, ↓reduceIte]
    exact ⟨m, rfl, hap, hlk⟩
  | argownlit ss pos =>
    simp only [evLeaf0] at hok ⊢
    obtain ⟨heo, hany⟩ := ownlit_gen (pos := pos)
      (msg := fun s => s!"an own closure moves {s.id} in while the same call borrows it")
      (fun c s => by generalize resolve c.locks s.id [] = t; obtain ⟨r, q, ch⟩ := t; rfl) hok
    refine ⟨m, ?_, hap, lk heo hlk rfl⟩
    simp only [leafStep0, sh_frame hlk, hL0, hany, Bool.false_eq_true, ↓reduceIte]
  | argclo caps pos =>
    simp only [evLeaf0] at hok ⊢
    simp only [leafStep0]
    rw [sh_frame hlk, hL0]
    exact argclo_sound hap hlk hok
  | capmove s pos =>
    simp only [evLeaf0] at hok ⊢
    by_cases hcap : (captured c s.id || v.hv.any (fun (k, _) => k.1 == s.id)) = true
    · simp only [hcap, ↓reduceIte] at hok
      exact (ouse_keeps _ s pos v (err_ne _ _ _) hok).elim
    · simp only [hcap, Bool.false_eq_true, ↓reduceIte] at hok ⊢
      have hS : (ouse c s pos v).sh = m.sh := (ouse_errOnly c s pos v).sh.trans hlk.symm
      have hL : (ouse c s pos v).locks = m.locks := by rw [(ouse_errOnly c s pos v).1, hL0]
      rw [hL]
      have hu : use c s [] pos v = ouse c s pos v := by simp [use]
      have hrf : readFault m s [] = false := use_sound hap hlk (by rw [hu]; exact hok)
      have hcp := approx_hkill (approx_killSym hap m.locks s.id (-1)) false m.locks s.id []
      by_cases hk : s.kind = 'o'
      · refine ⟨(hkill m.locks s.id [] (killSym m.locks s.id (-1) m)).set s.id false, by simp [leafStep0, hrf, hk], ?_, ?_⟩
        · simp only [hk, beq_self_eq_true, ↓reduceIte]; exact hcp.set_moved _
        · rw [hS]; simp only [Own.set_sh, hkill_sh, killSym_sh]
      · refine ⟨hkill m.locks s.id [] (killSym m.locks s.id (-1) m), by simp [leafStep0, hrf, hk], ?_, ?_⟩
        · have hk' : (s.kind == 'o') = false := by simpa using hk
          simp only [hk', Bool.false_eq_true, ↓reduceIte]; exact hcp
        · rw [hS]; exact (hkill_sh _ _ _ _).trans (killSym_sh _ _ _ _)
  | capchange self ss pos =>
    simp only [evLeaf0]
    rw [← hL0]
    refine ⟨_, rfl, approx_capchange m.locks _ ss hap, ?_⟩
    rw [capchange_sh]; exact hlk

/-- a leaf the checker accepts runs on the machine, within the write sets -/
theorem leaf_sound (ks : List Sym) (c : Ctx) (v : VS) (e : Ev) (m : Own) (hl : Leaf e)
    (hap : Approx v m) (hlk : m.sh = c.sh) (hok : (evLeaf ks c v e).1.errs = []) :
    ∃ m', leafStep m e = .normal m' ∧ Approx (evLeaf ks c v e).2 m' ∧ m'.sh = (evLeaf ks c v e).1.sh := by
  unfold evLeaf at hok ⊢
  unfold leafStep
  rw [sh_writes hlk, sh_locks hlk]
  by_cases hb : wBad c.writes c.locks e = true
  · rw [hb] at hok; exact (errs_err_ne hok).elim
  by_cases hs : selfBad c.locks (frame c) v e = true
  · simp only [hb, Bool.false_eq_true, ite_false, hs, ite_true] at hok; exact (errs_err_ne hok).elim
  · simp only [hb, hs, Bool.false_eq_true, ite_false] at hok ⊢
    exact leaf_sound0 ks c v e m hl hap hlk hok

/-! ## Loop frames only grow -/

abbrev Frame3 := String × List VS × List VS

def FrameGrows (f f' : Frame3) : Prop := f'.1 = f.1 ∧ f.2.1 <+: f'.2.1 ∧ f.2.2 <+: f'.2.2

/-- frame by frame -/
inductive Fwd : List Frame3 → List Frame3 → Prop
  | nil : Fwd [] []
  | cons {f f' : Frame3} {t t' : List Frame3} : FrameGrows f f' → Fwd t t' → Fwd (f :: t) (f' :: t')

/-- the loop frames of c' are those of c, their break and continue
states extended -/
def Grows (c c' : Ctx) : Prop := Fwd c.loops c'.loops

theorem FrameGrows.refl (f : Frame3) : FrameGrows f f := ⟨rfl, List.prefix_refl _, List.prefix_refl _⟩
theorem FrameGrows.trans {a b c : Frame3} (h1 : FrameGrows a b) (h2 : FrameGrows b c) : FrameGrows a c :=
  ⟨h2.1.trans h1.1, h1.2.1.trans h2.2.1, h1.2.2.trans h2.2.2⟩

theorem forall2_refl (l : List Frame3) : Fwd l l := by
  induction l with
  | nil => exact .nil
  | cons a t ih => exact .cons (FrameGrows.refl a) ih

theorem forall2_trans {a b c : List Frame3} (h1 : Fwd a b) (h2 : Fwd b c) :
    Fwd a c := by
  induction h1 generalizing c with
  | nil => cases h2; exact .nil
  | cons hf _ ih =>
    cases h2 with
    | cons hf2 ht2 => exact .cons (hf.trans hf2) (ih ht2)

theorem Grows.refl (c : Ctx) : Grows c c := forall2_refl _
theorem Grows.trans {a b c : Ctx} (h1 : Grows a b) (h2 : Grows b c) : Grows a c := forall2_trans h1 h2
theorem Grows.of_loops {c c' : Ctx} (h : c'.loops = c.loops) : Grows c c' := by
  unfold Grows; rw [h]; exact forall2_refl _
theorem Grows.of_errOnly {c c' : Ctx} (h : ErrOnly c c') : Grows c c' := Grows.of_loops h.2.1

def brks0 (c : Ctx) : List VS := (c.loops.headD ("", [], [])).2.1
def conts0 (c : Ctx) : List VS := (c.loops.headD ("", [], [])).2.2

theorem Grows.brks0 {c c' : Ctx} (h : Grows c c') : brks0 c <+: brks0 c' := by
  unfold Grows at h; unfold Honk.Verify.brks0
  generalize c.loops = a at h ⊢
  generalize c'.loops = b at h ⊢
  cases h with
  | nil => exact List.prefix_refl _
  | cons hf _ => exact hf.2.1

theorem Grows.conts0 {c c' : Ctx} (h : Grows c c') : conts0 c <+: conts0 c' := by
  unfold Grows at h; unfold Honk.Verify.conts0
  generalize c.loops = a at h ⊢
  generalize c'.loops = b at h ⊢
  cases h with
  | nil => exact List.prefix_refl _
  | cons hf _ => exact hf.2.2

/-! ## Approximation under joins -/

theorem merge_pm_key {a b : VS} (ha : a.dead = false) (hb : b.dead = false) {k : Int × Path}
    (hk : k ∈ a.pm.map (·.1) ∨ k ∈ b.pm.map (·.1)) : ∃ st, (k, st) ∈ (merge a b).pm := by
  unfold merge
  simp only [ha, hb, Bool.false_eq_true, ite_false]
  have hm : k ∈ (a.pm.map (·.1) ++ b.pm.map (·.1)).eraseDups := by
    rw [List.mem_eraseDups]; exact List.mem_append.mpr hk
  generalize (a.pm.map (·.1) ++ b.pm.map (·.1)).eraseDups = ks at hm ⊢
  induction ks with
  | nil => cases hm
  | cons k0 t ih =>
    rcases List.mem_cons.mp hm with e | e
    · subst e; rw [List.map_cons]; split <;> exact ⟨_, List.mem_cons_self⟩
    · obtain ⟨st, hst⟩ := ih e; rw [List.map_cons]; exact ⟨st, List.mem_cons_of_mem _ hst⟩

/-- the merged entry of a key, from the two sides' -/
theorem merge_hv_mem {a b : VS} (ha : a.dead = false) (hb : b.dead = false) {k : Int × Int × Path} {st : St}
    (hm : (k, st) ∈ (merge a b).hv) :
    (match a.hvGet k, b.hvGet k with
      | some x, some y => (k, if x == y then x else .maybe)
      | some x, none => (k, x)
      | none, some y => (k, y)
      | none, none => (k, .maybe)) = (k, st) := by
  unfold merge at hm
  simp only [ha, hb, Bool.false_eq_true, ite_false, List.mem_map] at hm
  obtain ⟨k', _, he⟩ := hm
  have hk : k' = k := by
    revert he; split <;> (intro he; simp only [Prod.mk.injEq] at he; exact he.1)
  subst hk; exact he

theorem merge_hv_key {a b : VS} (ha : a.dead = false) (hb : b.dead = false) {k : Int × Int × Path}
    (hk : k ∈ a.hv.map (·.1) ∨ k ∈ b.hv.map (·.1)) : ∃ st, (k, st) ∈ (merge a b).hv := by
  unfold merge
  simp only [ha, hb, Bool.false_eq_true, ite_false]
  have hm : k ∈ (a.hv.map (·.1) ++ b.hv.map (·.1)).eraseDups := by
    rw [List.mem_eraseDups]; exact List.mem_append.mpr hk
  cases hx : a.hvGet k <;> cases hy : b.hvGet k
  · exact ⟨.maybe, List.mem_map.mpr ⟨k, hm, by simp [hx, hy]⟩⟩
  · rename_i y; exact ⟨y, List.mem_map.mpr ⟨k, hm, by simp [hx, hy]⟩⟩
  · rename_i x; exact ⟨x, List.mem_map.mpr ⟨k, hm, by simp [hx, hy]⟩⟩
  · rename_i x y; exact ⟨if x == y then x else .maybe, List.mem_map.mpr ⟨k, hm, by simp [hx, hy]⟩⟩

theorem merge_hv_bad {a b : VS} (ha : a.dead = false) (hb : b.dead = false) {k : Int × Int × Path}
    (hside : (∃ s, (k, s) ∈ a.hv ∧ s ≠ .owned) ∨ (∃ s, (k, s) ∈ b.hv ∧ s ≠ .owned)) :
    ∃ st, (k, st) ∈ (merge a b).hv ∧ st ≠ .owned := by
  have hk : k ∈ a.hv.map (·.1) ∨ k ∈ b.hv.map (·.1) := by
    rcases hside with ⟨s, hs, _⟩ | ⟨s, hs, _⟩
    · exact .inl (List.mem_map.mpr ⟨_, hs, rfl⟩)
    · exact .inr (List.mem_map.mpr ⟨_, hs, rfl⟩)
  unfold merge
  simp only [ha, hb, Bool.false_eq_true, ite_false]
  have hm : k ∈ (a.hv.map (·.1) ++ b.hv.map (·.1)).eraseDups := by
    rw [List.mem_eraseDups]; exact List.mem_append.mpr hk
  rcases hside with ⟨s, hs, hne⟩ | ⟨s, hs, hne⟩
  · obtain ⟨x, hx, hxo⟩ := hvGet_of_bad hs hne
    cases hy : b.hvGet k with
    | none => exact ⟨x, List.mem_map.mpr ⟨k, hm, by simp [hx, hy]⟩, hxo⟩
    | some y =>
      refine ⟨if x == y then x else .maybe, List.mem_map.mpr ⟨k, hm, by simp [hx, hy]⟩, ?_⟩
      split
      · exact hxo
      · decide
  · obtain ⟨y, hy, hyo⟩ := hvGet_of_bad hs hne
    cases hx : a.hvGet k with
    | none => exact ⟨y, List.mem_map.mpr ⟨k, hm, by simp [hx, hy]⟩, hyo⟩
    | some x =>
      refine ⟨if x == y then x else .maybe, List.mem_map.mpr ⟨k, hm, by simp [hx, hy]⟩, ?_⟩
      split
      · rename_i hxy; have : x = y := St.eq_of_beq hxy; subst this; exact hyo
      · decide

theorem hv_approx_merge {a b : VS} {mv : List (Int × Int × Path × Bool)} (ha : a.dead = false) (hb : b.dead = false)
    (h : HvApprox a.hv mv ∨ HvApprox b.hv mv) : HvApprox (merge a b).hv mv := by
  intro e he
  rcases h with h | h
  · obtain ⟨⟨s, hs⟩, hbad⟩ := h e he
    exact ⟨merge_hv_key ha hb (.inl (List.mem_map.mpr ⟨_, hs, rfl⟩)),
      fun hf => merge_hv_bad ha hb (.inl (hbad hf))⟩
  · obtain ⟨⟨s, hs⟩, hbad⟩ := h e he
    exact ⟨merge_hv_key ha hb (.inr (List.mem_map.mpr ⟨_, hs, rfl⟩)),
      fun hf => merge_hv_bad ha hb (.inr (hbad hf))⟩

theorem approx_merge_left {a b : VS} {m : Own} (h : Approx a m) : Approx (merge a b) m := by
  cases hb : b.dead
  · refine ⟨?_, fun x hx => ?_, fun x q hq => ?_, hv_approx_merge h.1 hb (.inl h.2.2.2)⟩
    · rw [merge_dead, h.1, hb]; rfl
    · exact h.2.1 x (merge_owned a b x h.1 hb hx).1
    · obtain ⟨st, hst⟩ := h.2.2.1 x q hq
      exact merge_pm_key h.1 hb (.inl (List.mem_map.mpr ⟨_, hst, rfl⟩))
  · rw [merge_dead_right a b h.1 hb]; exact h

theorem approx_merge_right {a b : VS} {m : Own} (h : Approx b m) : Approx (merge a b) m := by
  cases ha : a.dead
  · refine ⟨?_, fun x hx => ?_, fun x q hq => ?_, hv_approx_merge ha h.1 (.inr h.2.2.2)⟩
    · rw [merge_dead, ha]; rfl
    · exact h.2.1 x (merge_owned a b x ha h.1 hx).2
    · obtain ⟨st, hst⟩ := h.2.2.1 x q hq
      exact merge_pm_key ha h.1 (.inr (List.mem_map.mpr ⟨_, hst, rfl⟩))
  · rw [merge_dead_left a b ha]; exact h

theorem approx_foldl_init {init : VS} {l : List VS} {m : Own} (h : Approx init m) : Approx (l.foldl merge init) m := by
  induction l generalizing init with
  | nil => exact h
  | cons a t ih => exact ih (approx_merge_left h)

theorem approx_foldl_mem {init b : VS} {l : List VS} {m : Own} (hb : b ∈ l) (h : Approx b m) :
    Approx (l.foldl merge init) m := by
  induction l generalizing init with
  | nil => cases hb
  | cons a t ih =>
    rcases List.mem_cons.mp hb with e | e
    · subst e; simp only [List.foldl]; exact approx_foldl_init (approx_merge_right (a := init) h)
    · simp only [List.foldl]; exact ih e

theorem merge_pm (a b : VS) (ha : a.pm = []) (hb : b.pm = []) : (merge a b).pm = [] := by
  unfold merge
  split
  · exact hb
  · split
    · exact ha
    · simp [ha, hb]

theorem foldl_merge_pm (init : VS) (l : List VS) (hi : init.pm = []) (hl : ∀ b ∈ l, b.pm = []) :
    (l.foldl merge init).pm = [] := by
  induction l generalizing init with
  | nil => exact hi
  | cons a t ih =>
    exact ih _ (merge_pm _ _ hi (hl a (List.mem_cons_self))) (fun b hb => hl b (List.mem_cons_of_mem _ hb))

theorem fwd_modify (l : List Frame3) (i : Nat) (g : Frame3 → Frame3) (hg : ∀ f, FrameGrows f (g f)) :
    Fwd l (l.modify i g) := by
  induction l generalizing i with
  | nil => cases i <;> exact .nil
  | cons a t ih =>
    cases i with
    | zero => simp [List.modify, List.modifyTailIdx, List.modifyHead]; exact .cons (hg a) (forall2_refl t)
    | succ i =>
      have : (a :: t).modify (i + 1) g = a :: t.modify i g := by simp [List.modify, List.modifyTailIdx, List.modifyTailIdx.go]
      rw [this]; exact .cons (FrameGrows.refl a) (ih i)

theorem endCall_loops (ks : List Sym) (c : Ctx) (v : VS) (pos : String) : (endCall ks c v pos).1.loops = c.loops := by
  unfold endCall
  dsimp only
  have : ∀ (l : Frame) (cv : Ctx × VS), (l.foldl (fun (cv : Ctx × VS) (x : Int × Path × Bool × Int) =>
      ((if cv.2.get x.2.2.2 != .owned && (!stable x.2.1 || movedOut x.1 x.2.1 cv.2) then
        err cv.1 pos s!"a later argument changes {x.1}{showPath x.2.1}, which an earlier argument of the same call borrows" else cv.1),
        cv.2.del x.2.2.2)) cv).1.loops = cv.1.loops := by
    intro l
    induction l with
    | nil => intro cv; rfl
    | cons a t ih =>
      intro cv
      simp only [List.foldl]
      rw [ih]
      dsimp only
      split
      · exact (ErrOnly.err _ _ _).2.1
      · rfl
  have h := this (frame c) (c, v)
  simpa using h

theorem newTemp_loops (c : Ctx) (r : Int) (p : Path) (m : Bool) (v : VS) : (newTemp c r p m v).1.loops = c.loops := rfl

/-- every leaf step keeps the loop frames, extended at most -/
theorem evLeaf0_grows (ks : List Sym) (c : Ctx) (v : VS) (e : Ev) : Grows c (evLeaf0 ks c v e).1 := by
  cases e with
  | use s p pos => exact Grows.of_errOnly (use_errOnly _ _ _ _ _)
  | retborrow s p srcs pos =>
    simp only [evLeaf0]
    split
    · exact Grows.of_errOnly (use_errOnly _ _ _ _ _)
    · exact Grows.of_errOnly (ErrOnly.trans (use_errOnly _ _ _ _ _) (ErrOnly.err _ _ _))
  | hold h s p pos => exact Grows.of_errOnly (use_errOnly _ _ _ _ _)
  | holds h g pos => exact Grows.refl _
  | hnew h pos => exact Grows.refl _
  | huse h pos =>
    simp only [evLeaf0]
    split
    · exact Grows.of_errOnly (ErrOnly.err _ _ _)
    · exact Grows.refl _
  | dies x pos => exact Grows.refl _
  | argw s p idx view ws pos =>
    simp only [evLeaf0]
    apply Grows.of_loops
    rw [newTemp_loops]
    split
    · exact (ErrOnly.err _ _ _).2.1
    · rfl
  | holdp h s p ps pos =>
    simp only [evLeaf0]
    split
    · exact Grows.of_errOnly (use_errOnly _ _ _ _ _)
    · exact Grows.of_errOnly (ErrOnly.trans (use_errOnly _ _ _ _ _) (ErrOnly.err _ _ _))
  | rethold h srcs pos =>
    simp only [evLeaf0]
    split
    · exact Grows.refl _
    · exact Grows.of_errOnly (ErrOnly.err _ _ _)
  | move s p df pos =>
    simp only [evLeaf0]
    split
    · exact Grows.of_errOnly (ErrOnly.err _ _ _)
    · split
      · refine Grows.of_errOnly (ErrOnly.trans ?_ (use_errOnly _ _ _ _ _))
        split <;> (try split) <;> (try split) <;> (try split) <;> (try split) <;>
          first | exact ErrOnly.err _ _ _ | exact ErrOnly.refl _
      · refine Grows.of_errOnly (ErrOnly.trans ?_ (ouse_errOnly _ _ _ _))
        split <;> first | exact ErrOnly.err _ _ _ | exact ErrOnly.refl _
  | change s p pos => exact Grows.refl _
  | assign s p pos =>
    simp only [evLeaf0]
    split
    · split <;> first | exact Grows.of_errOnly (borrowUse_errOnly _ _ _ _) | exact Grows.refl _
    · split
      · split <;> first | exact Grows.of_errOnly (ouse_errOnly _ _ _ _) | exact Grows.refl _
      · split <;> first | exact Grows.of_errOnly (borrowUse_errOnly _ _ _ _) | exact Grows.refl _
  | let_ s pos => exact Grows.refl _
  | borrow b s p pos =>
    simp only [evLeaf0]
    generalize resolve (use c s p pos v).locks s.id p = t
    obtain ⟨_, _, _⟩ := t
    exact Grows.of_loops (use_errOnly c s p pos v).2.1
  | bad why pos => exact Grows.of_errOnly (ErrOnly.err _ _ _)
  | capmove s pos =>
    simp only [evLeaf0]
    refine Grows.of_errOnly (ErrOnly.trans ?_ (ouse_errOnly _ _ _ _))
    split <;> first | exact ErrOnly.err _ _ _ | exact ErrOnly.refl _
  | capchange self ss pos => exact Grows.refl _
  | arg isMut s p idx view pos =>
    simp only [evLeaf0]
    apply Grows.of_loops
    rw [newTemp_loops]
    split
    · exact (ErrOnly.err _ _ _).2.1
    · rfl
  | mutborrow s pos => exact Grows.refl _
  | argown s p pos =>
    simp only [evLeaf0]
    split
    · exact Grows.of_errOnly (ErrOnly.err _ _ _)
    · exact Grows.refl _
  | argownlit ss pos =>
    simp only [evLeaf0]
    apply Grows.of_errOnly
    apply foldl_errOnly
    intro c s
    split <;> first | exact ErrOnly.err _ _ _ | exact ErrOnly.refl _
  | argclo caps pos =>
    simp only [evLeaf0]
    have temps : ∀ (l : List (Int × Path × Bool)) (cv : Ctx × VS),
        (l.foldl (fun (cv : Ctx × VS) (x : Int × Path × Bool) => newTemp cv.1 x.1 x.2.1 x.2.2 cv.2) cv).1.loops = cv.1.loops := by
      intro l
      induction l with
      | nil => intro cv; rfl
      | cons a t ih => intro cv; simp only [List.foldl]; rw [ih]; rfl
    apply Grows.of_loops
    rw [temps]
    refine (foldl_errOnly _ _ ?_ c).2.1
    intro c1 x
    split
    · exact ErrOnly.err _ _ _
    · exact ErrOnly.refl _
  | brk lab pos =>
    simp only [evLeaf0]
    split
    · exact fwd_modify _ _ _ (fun f => ⟨rfl, List.prefix_append _ _, List.prefix_refl _⟩)
    · exact Grows.of_errOnly (ErrOnly.err _ _ _)
  | cont lab pos =>
    simp only [evLeaf0]
    split
    · exact fwd_modify _ _ _ (fun f => ⟨rfl, List.prefix_refl _, List.prefix_append _ _⟩)
    · exact Grows.of_errOnly (ErrOnly.err _ _ _)
  | ret pos => exact Grows.refl _
  | call _ _ _ => exact Grows.refl _
  | block _ => exact Grows.refl _
  | ite _ _ _ => exact Grows.refl _
  | loop _ _ _ _ _ _ => exact Grows.refl _
  | choice _ _ => exact Grows.refl _
  | fnlit _ _ _ => exact Grows.refl _

theorem evLeaf_grows (ks : List Sym) (c : Ctx) (v : VS) (e : Ev) : Grows c (evLeaf ks c v e).1 := by
  unfold evLeaf
  split
  · exact Grows.of_errOnly (ErrOnly.err _ _ _)
  split
  · exact Grows.of_errOnly (ErrOnly.err _ _ _)
  · exact evLeaf0_grows ks c v e

theorem grows_pop {c1 c2 : Ctx} {f : Frame3} (h : Grows { c1 with loops := f :: c1.loops } c2) :
    Grows c1 { c2 with loops := c2.loops.drop 1 } := by
  unfold Grows at h ⊢
  dsimp only at h ⊢
  generalize c2.loops = l at h ⊢
  cases h with
  | cons _ ht => simpa using ht

theorem grows_all (n : Nat) :
    (∀ ks c v es, Grows c (evs n ks c v es).1) ∧
    (∀ ks c v es, Grows c (scope n ks c v es).1) ∧
    (∀ ks c v as out, Grows c (choices n ks c v as out).1) ∧
    (∀ ks c v e, Grows c (ev n ks c v e).1) ∧
    (∀ ks c lab hc cond body post pos head k, Grows c (loopFix n ks c lab hc cond body post pos head k).1) := by
  induction n with
  | zero =>
    refine ⟨?_, ?_, ?_, ?_, ?_⟩ <;> intros <;> simp only [evs, scope, choices, ev, loopFix] <;>
      exact Grows.of_errOnly (ErrOnly.err _ _ _)
  | succ n ih =>
    obtain ⟨hevs, hscope, hch, hev, hloop⟩ := ih
    refine ⟨?_, ?_, ?_, ?_, ?_⟩
    · intro ks c v es
      cases es with
      | nil => simp only [evs]; exact Grows.refl _
      | cons e es =>
        simp only [evs]
        split
        · exact Grows.refl _
        · exact Grows.trans (hev _ _ _ _) (hevs _ _ _ _)
    · intro ks c v es
      simp only [scope]
      exact Grows.trans (hevs ks c v es) (Grows.of_loops rfl)
    · intro ks c v as out
      cases as with
      | nil => simp only [choices]; exact Grows.refl _
      | cons a as => simp only [choices]; exact Grows.trans (hscope _ _ _ _) (hch _ _ _ _ _)
    · intro ks c v e
      simp only [ev]
      split
      · exact (Grows.of_loops (c' := { c with calls := [] :: c.calls }) rfl).trans
          ((hevs ks { c with calls := [] :: c.calls } v _).trans (Grows.of_loops (endCall_loops _ _ _ _)))
      · exact hscope _ _ _ _
      · exact Grows.trans (hscope _ _ _ _) (hscope _ _ _ _)
      · exact hch _ _ _ _ _
      · exact Grows.of_loops rfl
      · exact hloop _ _ _ _ _ _ _ _ _ _
      · exact evLeaf_grows _ _ _ _
    · intro ks c lab hc cond body post pos head k
      cases k with
      | zero => simp only [loopFix]; exact Grows.of_errOnly (ErrOnly.err _ _ _)
      | succ k =>
        simp only [loopFix]
        have h1 := hscope ks c head cond
        generalize scope n ks c head cond = r1 at h1 ⊢
        obtain ⟨c1, cs⟩ := r1
        dsimp only at h1 ⊢
        have h2 := hscope ks { c1 with loops := (lab, [], []) :: c1.loops } cs body
        generalize scope n ks { c1 with loops := (lab, [], []) :: c1.loops } cs body = r2 at h2 ⊢
        obtain ⟨c2, b⟩ := r2
        dsimp only at h2 ⊢
        have h12 : Grows c { c2 with loops := c2.loops.drop 1 } := h1.trans (grows_pop h2)
        generalize hfin : List.foldl merge b (c2.loops.headD ("", [], [])).2.2 = fin
        split
        · have h3 := hscope ks { c2 with loops := c2.loops.drop 1 } fin post
          generalize scope n ks { c2 with loops := c2.loops.drop 1 } fin post = r3 at h3 ⊢
          obtain ⟨c3, fin3⟩ := r3
          dsimp only at h3 ⊢
          split
          · exact h12.trans h3
          · exact (h12.trans h3).trans (hloop _ _ _ _ _ _ _ _ _ _)
        · split
          · exact h12
          · exact h12.trans (hloop _ { c2 with loops := c2.loops.drop 1 } _ _ _ _ _ _ _ _)

/-! ## The checker's loop: the final pass is a fixed point -/

/-- what the pass from head h computes: after the condition (c1, cs),
after the body (c2, b), after the post statement (c3, fin') -/
structure Pass (n : Nat) (ks : List Sym) (c0 : Ctx) (lab : String) (cond body post : List Ev) (h : VS)
    (c1 : Ctx) (cs : VS) (c2 : Ctx) (b : VS) (c3 : Ctx) (fin' : VS) : Prop where
  hcond : scope n ks c0 h cond = (c1, cs)
  hbody : scope n ks { c1 with loops := (lab, [], []) :: c1.loops } cs body = (c2, b)
  hpost : (if !post.isEmpty && !(List.foldl merge b (conts0 c2)).dead then
            scope n ks { c2 with loops := c2.loops.drop 1 } (List.foldl merge b (conts0 c2)) post
          else ({ c2 with loops := c2.loops.drop 1 }, List.foldl merge b (conts0 c2))) = (c3, fin')

theorem scope_sh (n : Nat) (ks : List Sym) (c : Ctx) (v : VS) (es : List Ev) : (scope n ks c v es).1.sh = c.sh := by
  cases n with
  | zero => simp only [scope]; exact (ErrOnly.err c _ _).sh
  | succ n => simp [scope, Ctx.sh]

/-- the pass's contexts keep the head's borrows -/
theorem pass_sh {n : Nat} {ks : List Sym} {c0 : Ctx} {lab : String} {cond body post : List Ev} {h : VS}
    {c1 : Ctx} {cs : VS} {c2 : Ctx} {b : VS} {c3 : Ctx} {fin' : VS}
    (pass : Pass n ks c0 lab cond body post h c1 cs c2 b c3 fin') :
    c1.sh = c0.sh ∧ c2.sh = c0.sh ∧ c3.sh = c0.sh := by
  have h1 : c1.sh = c0.sh := by
    have := scope_sh n ks c0 h cond; rw [pass.hcond] at this; exact this
  have h2 : c2.sh = c0.sh := by
    have := scope_sh n ks { c1 with loops := (lab, [], []) :: c1.loops } cs body
    rw [pass.hbody] at this; exact this.trans h1
  refine ⟨h1, h2, ?_⟩
  have hp := pass.hpost
  split at hp
  · have := scope_sh n ks { c2 with loops := c2.loops.drop 1 } (List.foldl merge b (conts0 c2)) post
    rw [hp] at this; exact this.trans h2
  · cases hp; exact h2


theorem loopFix_final (k : Nat) : ∀ (n : Nat) (ks : List Sym) (c : Ctx) (lab : String) (hc : Bool)
    (cond body post : List Ev) (pos : String) (head : VS),
    head.dead = false → (loopFix n ks c lab hc cond body post pos head k).1.errs = [] →
    ∃ n' c0 h c1 cs c2 b c3 fin', Pass n' ks c0 lab cond body post h c1 cs c2 b c3 fin' ∧
      (∀ x, h.get x = .owned → head.get x = .owned) ∧
      (∀ k st, (k, st) ∈ head.pm → ∃ st', (k, st') ∈ h.pm) ∧
      (∀ mv, HvApprox head.hv mv → HvApprox h.hv mv) ∧ h.dead = false ∧
      same (merge h fin') h = true ∧ Grows c c0 ∧ c0.sh = c.sh ∧
      loopFix n ks c lab hc cond body post pos head k =
        (c3, List.foldl merge (if hc then cs else { dead := true }) (brks0 c2)) := by
  induction k with
  | zero =>
    intro n ks c lab hc cond body post pos head _ hok
    cases n with
    | zero => simp only [loopFix] at hok; exact (errs_err_ne hok).elim
    | succ n => simp only [loopFix] at hok; exact (errs_err_ne hok).elim
  | succ k ih =>
    intro n ks c lab hc cond body post pos head hd hok
    cases n with
    | zero => simp only [loopFix] at hok; exact (errs_err_ne hok).elim
    | succ n =>
      simp only [loopFix] at hok ⊢
      have g1 := (grows_all n).2.1 ks c head cond
      generalize hr1 : scope n ks c head cond = r1 at hok g1 ⊢
      obtain ⟨c1, cs⟩ := r1
      dsimp only at hok g1 ⊢
      have g2 := (grows_all n).2.1 ks { c1 with loops := (lab, [], []) :: c1.loops } cs body
      generalize hr2 : scope n ks { c1 with loops := (lab, [], []) :: c1.loops } cs body = r2 at hok g2 ⊢
      obtain ⟨c2, b⟩ := r2
      dsimp only at hok g2 ⊢
      have gpop : Grows c { c2 with loops := c2.loops.drop 1 } := g1.trans (grows_pop g2)
      have hb0 : (c2.loops.headD ("", [], [])).2.1 = brks0 c2 := rfl
      have hc0 : (c2.loops.headD ("", [], [])).2.2 = conts0 c2 := rfl
      rw [hb0, hc0] at hok ⊢
      have g3 : Grows c (if !post.isEmpty && !(List.foldl merge b (conts0 c2)).dead then
            scope n ks { c2 with loops := c2.loops.drop 1 } (List.foldl merge b (conts0 c2)) post
          else ({ c2 with loops := c2.loops.drop 1 }, List.foldl merge b (conts0 c2))).1 := by
        split
        · exact gpop.trans ((grows_all n).2.1 _ _ _ _)
        · exact gpop
      generalize hr3 : (if !post.isEmpty && !(List.foldl merge b (conts0 c2)).dead then
            scope n ks { c2 with loops := c2.loops.drop 1 } (List.foldl merge b (conts0 c2)) post
          else ({ c2 with loops := c2.loops.drop 1 }, List.foldl merge b (conts0 c2))) = r3 at hok g3 ⊢
      obtain ⟨c3, fin'⟩ := r3
      dsimp only at hok g3 ⊢
      have pass : Pass n ks c lab cond body post head c1 cs c2 b c3 fin' := ⟨hr1, hr2, hr3⟩
      split
      · rename_i hsame
        exact ⟨n, c, head, c1, cs, c2, b, c3, fin', pass, fun _ h => h, fun _ st h => ⟨st, h⟩, fun _ h => h, hd, hsame,
          Grows.refl _, rfl, rfl⟩
      · rename_i hsame
        simp only [hsame, Bool.false_eq_true, ite_false] at hok
        have hd' : (merge head fin').dead = false := by rw [merge_dead, hd]; rfl
        obtain ⟨n', c0, h, c1', cs', c2', b', c3', fin'', pass', hle, hkeys, hhv, hdh, hs, hg, hl0, heq⟩ :=
          ih n ks c3 lab hc cond body post pos (merge head fin') hd' hok
        refine ⟨n', c0, h, c1', cs', c2', b', c3', fin'', pass', fun x hx => ?_, fun k st hk => ?_, fun mv hm => ?_, hdh, hs,
          g3.trans hg, hl0.trans (pass_sh pass).2.2, heq⟩
        · have hm := hle x hx
          cases hf : fin'.dead
          · exact (merge_owned head fin' x hd hf hm).1
          · rw [merge_dead_right head fin' hd hf] at hm; exact hm
        · cases hf : fin'.dead
          · obtain ⟨st1, h1⟩ := merge_pm_key hd hf (.inl (List.mem_map.mpr ⟨_, hk, rfl⟩))
            exact hkeys _ _ h1
          · rw [merge_dead_right head fin' hd hf] at hkeys; exact hkeys _ _ hk
        · apply hhv
          cases hf : fin'.dead
          · exact hv_approx_merge hd hf (.inl hm)
          · rw [merge_dead_right head fin' hd hf]; exact hm


/-! ## Frames by index (labeled jumps) -/

def frameAt : List Frame3 → Nat → Frame3
  | [], _ => ("", [], [])
  | f :: _, 0 => f
  | _ :: t, i + 1 => frameAt t i

theorem fwd_frameAt {l l' : List Frame3} (h : Fwd l l') (i : Nat) : FrameGrows (frameAt l i) (frameAt l' i) := by
  induction h generalizing i with
  | nil => exact FrameGrows.refl _
  | cons hf _ ih =>
    cases i with
    | zero => exact hf
    | succ i => exact ih i

theorem fwd_findIdx {l l' : List Frame3} (h : Fwd l l') (lab : String) :
    l.findIdx? (·.1 == lab) = l'.findIdx? (·.1 == lab) := by
  induction h with
  | nil => rfl
  | cons hf _ ih => rw [List.findIdx?_cons, List.findIdx?_cons, hf.1, ih]

theorem fwd_findLoop {l l' : List Frame3} (h : Fwd l l') (lab : String) : findLoop l lab = findLoop l' lab := by
  unfold findLoop
  have he : l.isEmpty = l'.isEmpty := by cases h <;> rfl
  rw [he, fwd_findIdx h]

theorem findLoop_lt {l : List Frame3} {lab : String} {i : Nat} (h : findLoop l lab = some i) : i < l.length := by
  unfold findLoop at h
  split at h
  · split at h
    · cases h
    · cases h; rename_i hne; cases l with
      | nil => simp at hne
      | cons => simp
  · exact List.findIdx?_eq_some_iff_getElem.mp h |>.1

theorem frameAt_modify (l : List Frame3) (i : Nat) (g : Frame3 → Frame3) (hi : i < l.length) :
    frameAt (l.modify i g) i = g (frameAt l i) := by
  induction l generalizing i with
  | nil => simp at hi
  | cons a t ih =>
    cases i with
    | zero => simp [List.modify, List.modifyTailIdx, List.modifyTailIdx.go, List.modifyHead, frameAt]
    | succ i =>
      have : (a :: t).modify (i + 1) g = a :: t.modify i g := by simp [List.modify, List.modifyTailIdx, List.modifyTailIdx.go]
      rw [this]; exact ih i (by simpa using hi)

theorem findLoop_caught {f : Frame3} {t : List Frame3} {l : String} (hc : l = "-" ∨ f.1 = l) :
    findLoop (f :: t) l = some 0 := by
  unfold findLoop
  rcases hc with e | e
  · subst e; simp
  · by_cases hl : l = "-"
    · subst hl; simp
    · have : (l == "-") = false := by simpa using hl
      rw [this]; simp [List.findIdx?_cons, e]

theorem findLoop_pass {f : Frame3} {t : List Frame3} {l : String} (h1 : l ≠ "-") (h2 : f.1 ≠ l) :
    findLoop (f :: t) l = (findLoop t l).map (· + 1) := by
  unfold findLoop
  have : (l == "-") = false := by simpa using h1
  rw [this]
  simp [List.findIdx?_cons, h2]

theorem brks0_frameAt (c : Ctx) : brks0 c = (frameAt c.loops 0).2.1 := by
  unfold brks0; cases c.loops <;> rfl

theorem conts0_frameAt (c : Ctx) : conts0 c = (frameAt c.loops 0).2.2 := by
  unfold conts0; cases c.loops <;> rfl

/-! ## Soundness -/

/-- what the checker's result says about the machine's outcome: no
fault; a normal end in a state its result approximates; a break or a
continue in a state one of the innermost loop's recorded states
approximates -/
def R (o : Out) (r : Ctx × VS) : Prop :=
  match o with
  | .fault => False
  | .normal m' => Approx r.2 m' ∧ m'.sh = r.1.sh
  | .brk l m' => ∃ i, findLoop r.1.loops l = some i ∧ ∃ b ∈ (frameAt r.1.loops i).2.1, Approx b m'
  | .cont l m' => ∃ i, findLoop r.1.loops l = some i ∧ ∃ b ∈ (frameAt r.1.loops i).2.2, Approx b m'
  | .ret => True

theorem R_grows {o : Out} {r r' : Ctx × VS} (h : R o r) (hg : Grows r.1 r'.1) (hn : ∀ m, o ≠ .normal m) : R o r' := by
  cases o with
  | normal m => exact absurd rfl (hn m)
  | brk l m =>
    obtain ⟨i, hi, b, hb, ha⟩ := h
    exact ⟨i, (fwd_findLoop hg l) ▸ hi, b, (fwd_frameAt hg i).2.1.subset hb, ha⟩
  | cont l m =>
    obtain ⟨i, hi, b, hb, ha⟩ := h
    exact ⟨i, (fwd_findLoop hg l) ▸ hi, b, (fwd_frameAt hg i).2.2.subset hb, ha⟩
  | ret => trivial
  | fault => exact h

theorem leafStep0_out (m : Own) (e : Ev) (hl : Leaf e) : (∃ m', leafStep0 m e = .normal m') ∨ leafStep0 m e = .fault := by
  cases hl <;> simp only [leafStep0] <;> (repeat' split) <;> simp

theorem leafStep_out (m : Own) (e : Ev) (hl : Leaf e) : (∃ m', leafStep m e = .normal m') ∨ leafStep m e = .fault := by
  unfold leafStep
  split
  · exact .inr rfl
  · exact leafStep0_out m e hl

mutual
  /-- a flat event ends normally or faults -/
  theorem flatE_out {m : Own} {e : Ev} {o : Out} (hf : FlatE e) (d : RunE m e o) :
      (∃ m', o = .normal m') ∨ o = .fault :=
    match d with
    | .leaf _ _ hl => by
      rcases leafStep_out m e hl with ⟨m', h⟩ | h
      · exact .inl ⟨m', h⟩
      · exact .inr h
    | .block _ body _ d' => by
      have hb : FlatL body := by cases hf with | leaf _ hl => cases hl | block _ hb => exact hb
      rcases flatL_out hb d' with ⟨m', e⟩ | e
      · subst e; exact .inl ⟨_, rfl⟩
      · subst e; exact .inr rfl
    | .iteL _ a b _ _ d' => by
      have ha : FlatL a := by cases hf with | leaf _ hl => cases hl | ite _ _ _ ha _ => exact ha
      rcases flatL_out ha d' with ⟨m', e⟩ | e
      · subst e; exact .inl ⟨_, rfl⟩
      · subst e; exact .inr rfl
    | .iteR _ a b _ _ d' => by
      have hb : FlatL b := by cases hf with | leaf _ hl => cases hl | ite _ _ _ _ hb => exact hb
      rcases flatL_out hb d' with ⟨m', e⟩ | e
      · subst e; exact .inl ⟨_, rfl⟩
      · subst e; exact .inr rfl
    | .brk _ _ _ => by cases hf with | leaf _ hl => cases hl
    | .cont _ _ _ => by cases hf with | leaf _ hl => cases hl
    | .ret _ _ => by cases hf with | leaf _ hl => cases hl
    | .loop _ _ _ _ _ _ _ _ _ => by cases hf with | leaf _ hl => cases hl
    | .call _ _ _ _ m1 _ => by
      unfold callEnd
      split
      · exact .inr rfl
      · exact .inl ⟨_, rfl⟩
    | .callStop _ _ body _ _ d' hn => by
      have hb : FlatL body := by cases hf with | leaf _ hl => cases hl | call _ _ _ hb => exact hb
      rcases flatL_out hb d' with ⟨m', e⟩ | e
      · exact absurd e (hn m')
      · exact .inr e
    | .fnlit _ _ _ _ => .inl ⟨_, rfl⟩
    | .fnlitBody _ _ _ _ _ => .inr rfl
    | .choice _ _ _ _ _ _ _ => by cases hf with | leaf _ hl => cases hl

  theorem flatL_out {m : Own} {es : List Ev} {o : Out} (hf : FlatL es) (d : RunL m es o) :
      (∃ m', o = .normal m') ∨ o = .fault :=
    match d with
    | .nil m => .inl ⟨m, rfl⟩
    | .next _ _ es' _ _ _ dl => by
      have hes : FlatL es' := by cases hf with | cons _ _ _ h => exact h
      exact flatL_out hes dl
    | .stop _ e' _ _ de hn => by
      have he : FlatE e' := by cases hf with | cons _ _ h _ => exact h
      rcases flatE_out he de with ⟨m', e'⟩ | e'
      · exact absurd e' (hn m')
      · exact .inr e'
end

mutual
  theorem FlatE.simple : ∀ {e : Ev}, FlatE e → SimpleE e
    | _, .leaf e hl => .leaf e hl
    | _, .block body hb => .block body (FlatL.simple hb)
    | _, .ite a b pos ha hb => .ite a b pos (FlatL.simple ha) (FlatL.simple hb)
    | _, .call callee body pos hb => .call callee body pos (FlatL.simple hb)
    | _, .fnlit caps muts body hb => .fnlit caps muts body hb
  theorem FlatL.simple : ∀ {es : List Ev}, FlatL es → SimpleL es
    | _, .nil => .nil
    | _, .cons e es he hes => .cons e es (FlatE.simple he) (FlatL.simple hes)
end

theorem scope_succ (k : Nat) (ks : List Sym) (c : Ctx) (v : VS) (es : List Ev) :
    scope (k + 1) ks c v es =
      ({ (evs k ks c v es).1 with locks := c.locks, temp := c.temp, calls := c.calls, writes := c.writes },
        (evs k ks c v es).2) := by
  simp [scope]

/-- a block's end on both sides: the borrows taken in it end -/
theorem R_scoped {o : Out} {r : Ctx × VS} (ls : Sh) (h : R o r) :
    R (o.scoped ls) ({ r.1 with locks := ls.1, temp := ls.2.1, calls := ls.2.2.1, writes := ls.2.2.2 }, r.2) := by
  cases o with
  | normal m' => exact ⟨h.1, rfl⟩
  | brk l m' => exact h
  | cont l m' => exact h
  | ret => trivial
  | fault => exact h

theorem ev_block (n : Nat) (ks : List Sym) (c : Ctx) (v : VS) (es : List Ev) :
    ev (n + 1) ks c v (.block es) = scope n ks c v es := by simp [ev]

theorem block_inv {m : Own} {es : List Ev} {o : Out} (d : RunE m (.block es) o) :
    ∃ o', RunL m es o' ∧ o = o'.scoped m.sh := by
  cases d with
  | leaf _ _ hl => cases hl
  | block _ _ o' d' => exact ⟨o', d', rfl⟩

theorem scoped_normal {o : Out} {ls : Sh} {m : Own} (h : o.scoped ls = .normal m) : m.sh = ls := by
  cases o <;> simp [Out.scoped] at h; subst h; rfl

theorem scoped_brk {o : Out} {ls : Sh} {l : String} {m : Own} (h : o.scoped ls = .brk l m) : m.sh = ls := by
  cases o <;> simp [Out.scoped] at h; rw [← h.2]; rfl

theorem scoped_cont {o : Out} {ls : Sh} {l : String} {m : Own} (h : o.scoped ls = .cont l m) : m.sh = ls := by
  cases o <;> simp [Out.scoped] at h; rw [← h.2]; rfl

/-- a flat block ends normally or faults -/
theorem blockFlat_out {m : Own} {es : List Ev} {o : Out} (hl : FlatL es) (d : RunE m (.block es) o) :
    (∃ m', o = .normal m') ∨ o = .fault := flatE_out (.block es hl) d

theorem ev_leaf (k : Nat) (ks : List Sym) (c : Ctx) (v : VS) (e : Ev) (hl : Leaf e) :
    ev (k + 1) ks c v e = evLeaf ks c v e := by
  cases hl <;> simp [ev]

theorem ev_zero_bad {ks : List Sym} {c : Ctx} {v : VS} {e : Ev} (hok : (ev 0 ks c v e).1.errs = []) : False := by
  simp only [ev] at hok; exact errs_err_ne hok

theorem evs_zero_bad {ks : List Sym} {c : Ctx} {v : VS} {es : List Ev} (hok : (evs 0 ks c v es).1.errs = []) : False := by
  simp only [evs] at hok; exact errs_err_ne hok

theorem scope_zero_bad {ks : List Sym} {c : Ctx} {v : VS} {es : List Ev} (hok : (scope 0 ks c v es).1.errs = []) : False := by
  simp only [scope] at hok; exact errs_err_ne hok

theorem scope_clean {k : Nat} {ks : List Sym} {c : Ctx} {v : VS} {es : List Ev}
    (hok : (scope (k + 1) ks c v es).1.errs = []) : (evs k ks c v es).1.errs = [] := by
  rw [scope_succ] at hok; exact hok


theorem pass_clean {n : Nat} {ks : List Sym} {c0 : Ctx} {lab : String} {cond body post : List Ev} {h : VS}
    {c1 : Ctx} {cs : VS} {c2 : Ctx} {b : VS} {c3 : Ctx} {fin' : VS}
    (pass : Pass n ks c0 lab cond body post h c1 cs c2 b c3 fin') (hok : c3.errs = []) :
    (scope n ks c0 h cond).1.errs = [] ∧ (scope n ks { c1 with loops := (lab, [], []) :: c1.loops } cs body).1.errs = [] := by
  have hc2 : c2.errs = [] := by
    have hp := pass.hpost
    split at hp
    · have k3 := (keeps_all n).2.1 ks { c2 with loops := c2.loops.drop 1 } (List.foldl merge b (conts0 c2)) post
      rw [hp] at k3
      exact clean_of_keeps k3 hok
    · cases hp; exact hok
  have k2 := (keeps_all n).2.1 ks { c1 with loops := (lab, [], []) :: c1.loops } cs body
  rw [pass.hbody] at k2 ⊢
  have hc1 : c1.errs = [] := clean_of_keeps k2 hc2
  rw [pass.hcond]
  exact ⟨hc1, hc2⟩

theorem post_cases {n : Nat} {ks : List Sym} {c2 : Ctx} {fin : VS} {post : List Ev} {c3 : Ctx} {fin' : VS}
    (hpost : (if !post.isEmpty && !fin.dead then scope n ks { c2 with loops := c2.loops.drop 1 } fin post
          else ({ c2 with loops := c2.loops.drop 1 }, fin)) = (c3, fin')) (hfd : fin.dead = false) :
    (post = [] ∧ fin' = fin) ∨ (post ≠ [] ∧ scope n ks { c2 with loops := c2.loops.drop 1 } fin post = (c3, fin')) := by
  split at hpost
  · rename_i hc
    right
    refine ⟨?_, hpost⟩
    intro e; subst e; simp at hc
  · rename_i hc
    left
    cases hpost
    refine ⟨?_, rfl⟩
    cases post with
    | nil => rfl
    | cons x t => simp [hfd] at hc


theorem no_fault_scope {n : Nat} {ks : List Sym} {c : Ctx} {v : VS} {es : List Ev}
    (f : ∀ j, (evs j ks c v es).1.errs = [] → R .fault (evs j ks c v es)) (hok : (scope n ks c v es).1.errs = []) :
    False := by
  cases n with
  | zero => exact scope_zero_bad hok
  | succ k =>
    rw [scope_succ] at hok
    exact f k hok

theorem R_scope_succ {o : Out} {j : Nat} {ks : List Sym} {c : Ctx} {v : VS} {es : List Ev}
    (h : R o (evs j ks c v es)) : R (o.scoped c.sh) (scope (j + 1) ks c v es) := by
  rw [scope_succ]; exact R_scoped _ h


theorem grows_push_shape {c1 c2 : Ctx} {f : Frame3} (h : Grows { c1 with loops := f :: c1.loops } c2) :
    ∃ f' rest, c2.loops = f' :: rest ∧ f'.1 = f.1 ∧ Fwd c1.loops rest := by
  unfold Grows at h
  dsimp only at h
  generalize c2.loops = l at h ⊢
  cases h with
  | cons hf ht => exact ⟨_, _, rfl, hf.1, ht⟩

/-- the loop's result context comes from the popped one: grown -/
theorem pass_post_grows {j : Nat} {ks : List Sym} {c0 : Ctx} {lab : String} {cond body post : List Ev} {h : VS}
    {c1 : Ctx} {cs : VS} {c2 : Ctx} {b : VS} {c3 : Ctx} {fin' : VS}
    (pass : Pass j ks c0 lab cond body post h c1 cs c2 b c3 fin') : Grows { c2 with loops := c2.loops.drop 1 } c3 := by
  have hp := pass.hpost
  split at hp
  · have g := (grows_all j).2.1 ks { c2 with loops := c2.loops.drop 1 } (List.foldl merge b (conts0 c2)) post
    rw [hp] at g; exact g
  · cases hp; exact Grows.refl _

/-- a jump the loop does not catch, seen from its result context -/
theorem pass_jump {j : Nat} {ks : List Sym} {c0 : Ctx} {lab : String} {cond body post : List Ev} {h : VS}
    {c1 : Ctx} {cs : VS} {c2 : Ctx} {b : VS} {c3 : Ctx} {fin' : VS}
    (pass : Pass j ks c0 lab cond body post h c1 cs c2 b c3 fin') {l : String} (h1 : l ≠ "-") (h2 : l ≠ lab)
    {i : Nat} (hi : findLoop c2.loops l = some i) (sel : Frame3 → List VS) (hsel : ∀ f f', FrameGrows f f' → sel f <+: sel f')
    {x : VS} (hx : x ∈ sel (frameAt c2.loops i)) :
    ∃ i', findLoop c3.loops l = some i' ∧ x ∈ sel (frameAt c3.loops i') := by
  have g2 := (grows_all j).2.1 ks { c1 with loops := (lab, [], []) :: c1.loops } cs body
  rw [pass.hbody] at g2
  obtain ⟨f', rest, hl, hf, _⟩ := grows_push_shape g2
  rw [hl] at hi hx
  rw [findLoop_pass h1 (by rw [hf]; exact Ne.symm h2)] at hi
  cases hj : findLoop rest l with
  | none => rw [hj] at hi; cases hi
  | some i0 =>
    rw [hj] at hi; cases hi
    simp only [frameAt] at hx
    have g3 := pass_post_grows pass
    have hpop : ({ c2 with loops := c2.loops.drop 1 } : Ctx).loops = rest := by
      show c2.loops.drop 1 = rest; rw [hl]; rfl
    unfold Grows at g3
    rw [hpop] at g3
    exact ⟨i0, (fwd_findLoop g3 l) ▸ hj, hsel _ _ (fwd_frameAt g3 i0) |>.subset hx⟩

/-- a jump the loop catches lands in its own frame -/
theorem pass_caught {j : Nat} {ks : List Sym} {c0 : Ctx} {lab : String} {cond body post : List Ev} {h : VS}
    {c1 : Ctx} {cs : VS} {c2 : Ctx} {b : VS} {c3 : Ctx} {fin' : VS}
    (pass : Pass j ks c0 lab cond body post h c1 cs c2 b c3 fin') {l : String} (hc : l = "-" ∨ l = lab)
    {i : Nat} (hi : findLoop c2.loops l = some i) : i = 0 ∧ frameAt c2.loops i = frameAt c2.loops 0 := by
  have g2 := (grows_all j).2.1 ks { c1 with loops := (lab, [], []) :: c1.loops } cs body
  rw [pass.hbody] at g2
  obtain ⟨f', rest, hl, hf, _⟩ := grows_push_shape g2
  rw [hl, findLoop_caught (by rcases hc with e | e; exact .inl e; exact .inr (by rw [hf, e]))] at hi
  cases hi; exact ⟨rfl, rfl⟩

/-! ## Select: the checker merges every arm, the machine runs one -/

theorem R_merge_left {o : Out} {c : Ctx} {x : VS} (y : VS) (h : R o (c, x)) : R o (c, merge x y) := by
  cases o with
  | normal m' => exact ⟨approx_merge_left h.1, h.2⟩
  | _ => exact h

theorem R_merge_right {o : Out} {c : Ctx} {y : VS} (x : VS) (h : R o (c, y)) : R o (c, merge x y) := by
  cases o with
  | normal m' => exact ⟨approx_merge_right h.1, h.2⟩
  | _ => exact h

theorem R_move {o : Out} {c c' : Ctx} {x : VS} (h : R o (c, x)) (hg : Grows c c') (hsh : c'.sh = c.sh) :
    R o (c', x) := by
  cases o with
  | normal m' => exact ⟨h.1, h.2.trans hsh.symm⟩
  | brk l m' => exact R_grows (r := (c, x)) (r' := (c', x)) h hg (fun _ h => by cases h)
  | cont l m' => exact R_grows (r := (c, x)) (r' := (c', x)) h hg (fun _ h => by cases h)
  | ret => trivial
  | fault => exact h

/-- the arms after the one the machine ran: merged in, they keep R -/
theorem choices_rest {o : Out} (ks : List Sym) (v : VS) : ∀ (as : List (List Ev)) (n : Nat) (c : Ctx) (x : VS),
    R o (c, x) → (choices n ks c v as (some x)).1.errs = [] → R o (choices n ks c v as (some x))
  | _, 0, _, _, _, hok => by simp only [choices] at hok; exact (errs_err_ne hok).elim
  | [], _ + 1, _, _, h, _ => by simp only [choices, Option.getD]; exact h
  | a :: as, n + 1, c, x, h, hok => by
    simp only [choices] at hok ⊢
    have h1 := scope_sh n ks c v a
    have g1 := (grows_all n).2.1 ks c v a
    generalize scope n ks c v a = r at h1 g1 hok ⊢
    obtain ⟨c1, va⟩ := r
    dsimp only at h1 g1 hok ⊢
    exact choices_rest ks v as n c1 (merge x va) (R_merge_left va (R_move h g1 h1)) hok

/-- the arm the machine ran is among the checker's: its R survives the
merge with the others -/
theorem choices_arm {o : Out} {m : Own} (ks : List Sym) (v : VS) (a : List Ev)
    (H : ∀ k c', c'.sh = m.sh → (scope k ks c' v a).1.errs = [] → R o (scope k ks c' v a)) :
    ∀ (as : List (List Ev)) (n : Nat) (c : Ctx) (out : Option VS), a ∈ as → c.sh = m.sh →
      (choices n ks c v as out).1.errs = [] → R o (choices n ks c v as out)
  | _, 0, _, _, _, _, hok => by simp only [choices] at hok; exact (errs_err_ne hok).elim
  | [], _ + 1, _, _, hm, _, _ => by cases hm
  | a0 :: as, n + 1, c, out, hm, hsh, hok => by
    simp only [choices] at hok ⊢
    have h1 := scope_sh n ks c v a0
    generalize hr : scope n ks c v a0 = r at h1 hok ⊢
    obtain ⟨c1, va⟩ := r
    dsimp only at h1 hok ⊢
    rcases List.mem_cons.mp hm with e | hm'
    · subst e
      have hc1 : c1.errs = [] := clean_of_keeps ((keeps_all n).2.2.1 ks c1 v as _) hok
      have ha := H n c hsh (by rw [hr]; exact hc1)
      rw [hr] at ha
      cases out with
      | none => exact choices_rest ks v as n c1 va ha hok
      | some x => exact choices_rest ks v as n c1 (merge x va) (R_merge_right x ha) hok
    · exact choices_arm ks v a H as n c1 _ hm' (h1.trans hsh) hok

mutual
  theorem soundE {m : Own} {e : Ev} {o : Out} (d : RunE m e o) (n : Nat) (ks : List Sym) (c : Ctx) (v : VS)
      (hs : SimpleE e) (hap : Approx v m) (hlk : m.sh = c.sh) (hok : (ev n ks c v e).1.errs = []) :
      R o (ev n ks c v e) :=
    match d with
    | .leaf _ _ hl => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        rw [ev_leaf k ks c v e hl] at hok ⊢
        obtain ⟨m', hst, hap', hl'⟩ := leaf_sound ks c v e m hl hap hlk hok
        rw [hst]; exact ⟨hap', hl'⟩
    | .block _ body _ db => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        have hb : SimpleL body := by cases hs with | leaf _ hl => cases hl | block _ hb => exact hb
        rw [ev_block] at hok ⊢
        cases k with
        | zero => exact (scope_zero_bad hok).elim
        | succ j =>
          rw [hlk]
          exact R_scope_succ (soundL db j ks c v hb hap hlk (scope_clean hok))
    | .iteL _ a b pos o' da => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        have ⟨ha, hb⟩ : SimpleL a ∧ SimpleL b := by
          cases hs with | leaf _ hl => cases hl | ite _ _ _ ha hb => exact ⟨ha, hb⟩
        simp only [ev] at hok ⊢
        cases k with
        | zero => exact (scope_zero_bad hok).elim
        | succ j =>
          have ga := (grows_all (j + 1)).2.1 ks (scope (j + 1) ks c v a).1 v b
          have kb := (keeps_all (j + 1)).2.1 ks (scope (j + 1) ks c v a).1 v b
          have hca := clean_of_keeps kb hok
          have ra := R_scope_succ (soundL da j ks c v ha hap hlk (scope_clean hca))
          have l1 := scope_sh (j + 1) ks c v a
          rw [hlk]
          generalize scope (j + 1) ks c v a = r1 at ra ga kb hok hca l1 ⊢
          obtain ⟨c1, va⟩ := r1
          dsimp only at ra ga hok l1 ⊢
          have l2 := scope_sh (j + 1) ks c1 v b
          generalize scope (j + 1) ks c1 v b = r2 at ga hok l2 ⊢
          obtain ⟨c2, vb⟩ := r2
          dsimp only at ga l2 ⊢
          generalize o'.scoped c.sh = o2 at ra ⊢
          cases o2 with
          | normal m' => exact ⟨approx_merge_left ra.1, ra.2.trans l2.symm⟩
          | brk l m' => exact R_grows (r' := (c2, merge va vb)) ra ga (fun _ h => by cases h)
          | cont l m' => exact R_grows (r' := (c2, merge va vb)) ra ga (fun _ h => by cases h)
          | ret => trivial
          | fault => exact ra
    | .iteR _ a b pos o' db => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        have ⟨ha, hb⟩ : SimpleL a ∧ SimpleL b := by
          cases hs with | leaf _ hl => cases hl | ite _ _ _ ha hb => exact ⟨ha, hb⟩
        simp only [ev] at hok ⊢
        cases k with
        | zero => exact (scope_zero_bad hok).elim
        | succ j =>
          have l1 := scope_sh (j + 1) ks c v a
          rw [hlk]
          generalize scope (j + 1) ks c v a = r1 at hok l1 ⊢
          obtain ⟨c1, va⟩ := r1
          dsimp only at hok l1 ⊢
          have rb := R_scope_succ (soundL db j ks c1 v hb hap (hlk.trans l1.symm) (scope_clean hok))
          rw [l1] at rb
          generalize scope (j + 1) ks c1 v b = r2 at rb hok ⊢
          obtain ⟨c2, vb⟩ := r2
          generalize o'.scoped c.sh = o2 at rb ⊢
          cases o2 with
          | normal m' => exact ⟨approx_merge_right rb.1, rb.2⟩
          | brk l m' => exact rb
          | cont l m' => exact rb
          | ret => trivial
          | fault => exact rb
    | .brk _ l pos => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        simp only [ev] at hok ⊢
        simp only [evLeaf, evLeaf0, wBad, selfBad, wPlaces, List.any_nil, Bool.false_eq_true, ite_false] at hok ⊢
        split at hok
        · rename_i i hi
          have hfw := fwd_modify c.loops i (fun x => (x.fst, x.2.fst ++ [v], x.2.snd)) (fun f => ⟨rfl, List.prefix_append _ _, List.prefix_refl _⟩)
          refine ⟨i, (fwd_findLoop hfw l) ▸ hi, v, ?_, hap⟩
          rw [frameAt_modify _ _ _ (findLoop_lt hi)]
          simp
        · exact (errs_err_ne hok).elim
    | .cont _ l pos => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        simp only [ev] at hok ⊢
        simp only [evLeaf, evLeaf0, wBad, selfBad, wPlaces, List.any_nil, Bool.false_eq_true, ite_false] at hok ⊢
        split at hok
        · rename_i i hi
          have hfw := fwd_modify c.loops i (fun x => (x.fst, x.2.fst, x.2.snd ++ [v])) (fun f => ⟨rfl, List.prefix_refl _, List.prefix_append _ _⟩)
          refine ⟨i, (fwd_findLoop hfw l) ▸ hi, v, ?_, hap⟩
          rw [frameAt_modify _ _ _ (findLoop_lt hi)]
          simp
        · exact (errs_err_ne hok).elim
    | .ret _ _ => trivial
    | .loop _ lab hc cond body post pos _ dl => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        have ⟨hcd, hb, hp⟩ : FlatL cond ∧ SimpleL body ∧ FlatL post := by
          cases hs with | leaf _ hl => cases hl | loop _ _ _ _ _ _ a b c => exact ⟨a, b, c⟩
        simp only [ev] at hok ⊢
        obtain ⟨n', c0, h, c1, cs, c2, b, c3, fin', pass, hle, hkeys, hhv, hdh, hsame, _, hl0, heq⟩ :=
          loopFix_final 64 k ks c lab hc cond body post pos v hap.1 hok
        rw [heq] at hok ⊢
        cases n' with
        | zero => exact (scope_zero_bad (pass_clean pass hok).1).elim
        | succ j =>
          exact soundLoop dl j ks c0 h c1 cs c2 b c3 fin' hcd hb hp pass hdh hsame hok
            ⟨hdh, fun x hx => hap.2.1 x (hle x hx), fun x q hq => by
              obtain ⟨st, hst⟩ := hap.2.2.1 x q hq
              exact hkeys _ _ hst, hhv _ hap.2.2.2⟩ (hlk.trans hl0.symm)

    | .call _ _ body pos m1 dl => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        have hb : SimpleL body := by cases hs with | leaf _ hl => cases hl | call _ _ _ hb => exact hb
        have hpush : m.push.sh = ({ c with calls := [] :: c.calls } : Ctx).sh := by
          simp only [Own.push, Own.sh, Ctx.sh, sh_locks hlk, sh_temp hlk, sh_calls hlk, sh_writes hlk]
        have r1f := soundL dl k ks { c with calls := [] :: c.calls } v hb hap hpush
        simp only [ev] at hok ⊢
        generalize evs k ks { c with calls := [] :: c.calls } v body = r at r1f hok ⊢
        obtain ⟨c1, v1⟩ := r
        dsimp only at hok r1f ⊢
        have r1 := r1f (clean_of_keeps (endCall_keeps ks c1 v1 pos) hok)
        obtain ⟨m2, he, hap2, hsh2⟩ := endCall_sound r1.1 r1.2 hok
        rw [he]; exact ⟨hap2, hsh2⟩
    | .callStop _ _ body pos _ dl hn => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        have hb : SimpleL body := by cases hs with | leaf _ hl => cases hl | call _ _ _ hb => exact hb
        have hpush : m.push.sh = ({ c with calls := [] :: c.calls } : Ctx).sh := by
          simp only [Own.push, Own.sh, Ctx.sh, sh_locks hlk, sh_temp hlk, sh_calls hlk, sh_writes hlk]
        have r1f := soundL dl k ks { c with calls := [] :: c.calls } v hb hap hpush
        simp only [ev] at hok ⊢
        generalize evs k ks { c with calls := [] :: c.calls } v body = r at r1f hok ⊢
        obtain ⟨c1, v1⟩ := r
        dsimp only at hok r1f ⊢
        have r1 := r1f (clean_of_keeps (endCall_keeps ks c1 v1 pos) hok)
        exact R_grows (r' := endCall ks c1 v1 pos) r1 (Grows.of_loops (endCall_loops ks c1 v1 pos)) hn
    | .fnlit _ caps muts body => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        simp only [ev] at hok ⊢
        have h1 := scope_sh k (ks ++ caps) { c with caps := caps.map (fun (s : Sym) => s.id) :: c.caps, loops := [] } {} body
        generalize scope k (ks ++ caps) { c with caps := caps.map (fun (s : Sym) => s.id) :: c.caps, loops := [] } {} body = r
          at h1 hok ⊢
        obtain ⟨c1, v1⟩ := r
        exact ⟨hap, hlk.trans h1.symm⟩
    | .choice _ arms pos a o' hm da => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        have ha : SimpleL a := by
          cases hs with | leaf _ hl => cases hl | choice _ _ h => exact h a hm
        simp only [ev] at hok ⊢
        refine choices_arm (o := o'.scoped m.sh) ks v a ?_ arms k c none hm hlk.symm hok
        intro k' c' hsh hok'
        cases k' with
        | zero => exact (scope_zero_bad hok').elim
        | succ j =>
          have r := R_scope_succ (soundL da j ks c' v ha hap hsh.symm (scope_clean hok'))
          rw [hsh] at r
          exact r
    | .fnlitBody _ caps muts body db => by
      cases n with
      | zero => exact (ev_zero_bad hok).elim
      | succ k =>
        have hb : SimpleL body := by cases hs with | leaf _ hl => cases hl | fnlit _ _ _ hb => exact hb
        have hf := fun j => soundL db j (ks ++ caps)
          { c with caps := caps.map (fun (s : Sym) => s.id) :: c.caps, loops := [] } {} hb
          (⟨rfl, fun _ _ => rfl, fun _ _ hq => (by cases hq), fun _ he => (by cases he)⟩ : Approx ({} : VS) m.fresh) hlk
        simp only [ev] at hok
        have hok' : (scope k (ks ++ caps) { c with caps := caps.map (fun (s : Sym) => s.id) :: c.caps, loops := [] }
            {} body).1.errs = [] := by
          generalize scope k (ks ++ caps) { c with caps := caps.map (fun (s : Sym) => s.id) :: c.caps, loops := [] }
            {} body = r at hok ⊢
          obtain ⟨c1, v1⟩ := r
          exact hok
        exact no_fault_scope hf hok'

  theorem soundL {m : Own} {es : List Ev} {o : Out} (d : RunL m es o) (n : Nat) (ks : List Sym) (c : Ctx) (v : VS)
      (hs : SimpleL es) (hap : Approx v m) (hlk : m.sh = c.sh) (hok : (evs n ks c v es).1.errs = []) :
      R o (evs n ks c v es) :=
    match d with
    | .nil _ => by
      cases n with
      | zero => exact (evs_zero_bad hok).elim
      | succ k => simp only [evs]; exact ⟨hap, hlk⟩
    | .next _ e es' m1 _ de dl => by
      cases n with
      | zero => exact (evs_zero_bad hok).elim
      | succ k =>
        have ⟨he, hes⟩ : SimpleE e ∧ SimpleL es' := by cases hs with | cons _ _ he hes => exact ⟨he, hes⟩
        simp only [evs, hap.1, Bool.false_eq_true, ite_false] at hok ⊢
        have k1 := (keeps_all k).1 ks (ev k ks c v e).1 (ev k ks c v e).2 es'
        have hc1 := clean_of_keeps k1 hok
        have r1 : R (.normal m1) (ev k ks c v e) := soundE de k ks c v he hap hlk hc1
        exact soundL dl k ks _ _ hes r1.1 r1.2 hok
    | .stop _ e es' _ de hn => by
      cases n with
      | zero => exact (evs_zero_bad hok).elim
      | succ k =>
        have ⟨he, hes⟩ : SimpleE e ∧ SimpleL es' := by cases hs with | cons _ _ he hes => exact ⟨he, hes⟩
        simp only [evs, hap.1, Bool.false_eq_true, ite_false] at hok ⊢
        have k1 := (keeps_all k).1 ks (ev k ks c v e).1 (ev k ks c v e).2 es'
        have hc1 := clean_of_keeps k1 hok
        have r1 := soundE de k ks c v he hap hlk hc1
        exact R_grows r1 ((grows_all k).1 _ _ _ _) hn

  theorem soundLoop {m : Own} {lab : String} {hc : Bool} {cond body post : List Ev} {o : Out}
      (d : RunLoop m lab hc cond body post o)
      (j : Nat) (ks : List Sym) (c0 : Ctx) (h : VS) (c1 : Ctx) (cs : VS) (c2 : Ctx) (b : VS)
      (c3 : Ctx) (fin' : VS) (hcd : FlatL cond) (hb : SimpleL body) (hp : FlatL post)
      (pass : Pass (j + 1) ks c0 lab cond body post h c1 cs c2 b c3 fin') (hdh : h.dead = false)
      (hsame : same (merge h fin') h = true) (hok : c3.errs = []) (hap : Approx h m) (hlk : m.sh = c0.sh) :
      R o (c3, List.foldl merge (if hc then cs else { dead := true }) (brks0 c2)) :=
    match d with
    | .condStop _ _ _ _ _ _ _ dc hn => by
      have ⟨hcl1, _⟩ := pass_clean pass hok
      have r := soundE dc (j + 2) ks c0 h (.block _ (FlatL.simple hcd)) hap hlk (by rw [ev_block]; exact hcl1)
      rcases blockFlat_out hcd dc with ⟨m', e⟩ | e
      · exact absurd e (hn m')
      · subst e; exact r.elim
    | .exit _ _ _ _ _ m1 dc => by
      have ⟨hcl1, _⟩ := pass_clean pass hok
      have r1 := soundE dc (j + 2) ks c0 h (.block _ (FlatL.simple hcd)) hap hlk (by rw [ev_block]; exact hcl1)
      rw [ev_block, pass.hcond] at r1
      exact ⟨approx_foldl_init r1.1, r1.2.trans ((pass_sh pass).1.trans (pass_sh pass).2.2.symm)⟩
    | .brk _ _ _ _ _ _ m1 l m2 dc db hcatch => by
      have ⟨hcl1, hcl2⟩ := pass_clean pass hok
      have r1 := soundE dc (j + 2) ks c0 h (.block _ (FlatL.simple hcd)) hap hlk (by rw [ev_block]; exact hcl1)
      rw [ev_block, pass.hcond] at r1
      have r2 := soundE db (j + 2) ks { c1 with loops := (lab, [], []) :: c1.loops } cs (.block _ hb) r1.1 r1.2
        (by rw [ev_block]; exact hcl2)
      rw [ev_block, pass.hbody] at r2
      obtain ⟨i, hi, x, hx, hax⟩ := r2
      obtain ⟨e, _⟩ := pass_caught pass hcatch hi
      subst e
      rw [← brks0_frameAt] at hx
      obtain ⟨_, _, eo⟩ := block_inv db
      exact ⟨approx_foldl_mem hx hax,
        (scoped_brk eo.symm).trans (r1.2.trans ((pass_sh pass).1.trans (pass_sh pass).2.2.symm))⟩
    | .out _ _ _ _ _ _ m1 _ dc db hor => by
      have ⟨hcl1, hcl2⟩ := pass_clean pass hok
      have r1 := soundE dc (j + 2) ks c0 h (.block _ (FlatL.simple hcd)) hap hlk (by rw [ev_block]; exact hcl1)
      rw [ev_block, pass.hcond] at r1
      have r2 := soundE db (j + 2) ks { c1 with loops := (lab, [], []) :: c1.loops } cs (.block _ hb) r1.1 r1.2
        (by rw [ev_block]; exact hcl2)
      rw [ev_block, pass.hbody] at r2
      rcases hor with e | e | ⟨l, m2, ej, h1, h2⟩
      · subst e; trivial
      · subst e; exact r2.elim
      · rcases ej with e | e
        · subst e
          obtain ⟨i, hi, x, hx, hax⟩ := r2
          obtain ⟨i', hi', hx'⟩ := pass_jump pass h1 h2 hi (·.2.1) (fun _ _ g => g.2.1) hx
          exact ⟨i', hi', x, hx', hax⟩
        · subst e
          obtain ⟨i, hi, x, hx, hax⟩ := r2
          obtain ⟨i', hi', hx'⟩ := pass_jump pass h1 h2 hi (·.2.2) (fun _ _ g => g.2.2) hx
          exact ⟨i', hi', x, hx', hax⟩
    | .postStop _ _ _ _ _ _ m1 m2 o2 _ dc db ho2 dp hn => by
      have ⟨hcl1, hcl2⟩ := pass_clean pass hok
      have r1 := soundE dc (j + 2) ks c0 h (.block _ (FlatL.simple hcd)) hap hlk (by rw [ev_block]; exact hcl1)
      rw [ev_block, pass.hcond] at r1
      have r2 := soundE db (j + 2) ks { c1 with loops := (lab, [], []) :: c1.loops } cs (.block _ hb) r1.1 r1.2
        (by rw [ev_block]; exact hcl2)
      rw [ev_block, pass.hbody] at r2
      have r3f := fun hfin hm2 hc3 => soundE dp (j + 2) ks { c2 with loops := c2.loops.drop 1 }
        (List.foldl merge b (conts0 c2)) (.block _ (FlatL.simple hp)) hfin hm2 hc3
      have hfin : Approx (List.foldl merge b (conts0 c2)) m2 := by
        rcases ho2 with e | ⟨l, e, hcatch⟩
        · subst e; exact approx_foldl_init r2.1
        · subst e
          obtain ⟨i, hi, x, hx, hax⟩ := r2
          obtain ⟨e, _⟩ := pass_caught pass hcatch hi
          subst e
          rw [← conts0_frameAt] at hx
          exact approx_foldl_mem hx hax
      have hm2 : m2.sh = c2.sh := by
        obtain ⟨_, _, eo⟩ := block_inv db
        have hl := r1.2.trans ((pass_sh pass).1.trans (pass_sh pass).2.1.symm)
        rcases ho2 with e | ⟨l, e, _⟩
        · subst e; exact (scoped_normal eo.symm).trans hl
        · subst e; exact (scoped_cont eo.symm).trans hl
      rcases post_cases pass.hpost hfin.1 with ⟨e, _⟩ | ⟨_, hs3⟩
      · subst e
        obtain ⟨_, d', eo⟩ := block_inv dp
        cases d' with
        | nil => subst eo; exact absurd rfl (hn _)
      · rcases blockFlat_out hp dp with ⟨m', e⟩ | e
        · exact absurd e (hn m')
        · subst e
          have r3 := r3f hfin hm2 (by rw [ev_block, hs3]; exact hok)
          rw [ev_block, hs3] at r3
          exact r3
    | .again _ _ _ _ _ _ m1 m2 o2 m3 _ dc db ho2 dp dl => by
      have ⟨hcl1, hcl2⟩ := pass_clean pass hok
      have r1 := soundE dc (j + 2) ks c0 h (.block _ (FlatL.simple hcd)) hap hlk (by rw [ev_block]; exact hcl1)
      rw [ev_block, pass.hcond] at r1
      have r2 := soundE db (j + 2) ks { c1 with loops := (lab, [], []) :: c1.loops } cs (.block _ hb) r1.1 r1.2
        (by rw [ev_block]; exact hcl2)
      rw [ev_block, pass.hbody] at r2
      have r3f := fun hfin hm2 hc3 => soundE dp (j + 2) ks { c2 with loops := c2.loops.drop 1 }
        (List.foldl merge b (conts0 c2)) (.block _ (FlatL.simple hp)) hfin hm2 hc3
      have rest := fun hap3 hl3 => soundLoop dl j ks c0 h c1 cs c2 b c3 fin' hcd hb hp pass hdh hsame hok hap3 hl3
      have hfin : Approx (List.foldl merge b (conts0 c2)) m2 := by
        rcases ho2 with e | ⟨l, e, hcatch⟩
        · subst e; exact approx_foldl_init r2.1
        · subst e
          obtain ⟨i, hi, x, hx, hax⟩ := r2
          obtain ⟨e, _⟩ := pass_caught pass hcatch hi
          subst e
          rw [← conts0_frameAt] at hx
          exact approx_foldl_mem hx hax
      have hm2 : m2.sh = c2.sh := by
        obtain ⟨_, _, eo⟩ := block_inv db
        have hl := r1.2.trans ((pass_sh pass).1.trans (pass_sh pass).2.1.symm)
        rcases ho2 with e | ⟨l, e, _⟩
        · subst e; exact (scoped_normal eo.symm).trans hl
        · subst e; exact (scoped_cont eo.symm).trans hl
      have ⟨hfin', hm3⟩ : Approx fin' m3 ∧ m3.sh = c0.sh := by
        rcases post_cases pass.hpost hfin.1 with ⟨e, ef⟩ | ⟨_, hs3⟩
        · subst e; subst ef
          obtain ⟨_, d', eo⟩ := block_inv dp
          cases d' with
          | nil =>
            simp only [Out.scoped] at eo
            injection eo with e3
            subst e3
            exact ⟨hfin, hm2.trans (pass_sh pass).2.1⟩
        · have r3 := r3f hfin hm2 (by rw [ev_block, hs3]; exact hok)
          rw [ev_block, hs3] at r3
          exact ⟨r3.1, r3.2.trans (pass_sh pass).2.2⟩
      have hap3 : Approx h m3 := by
        refine ⟨hdh, fun x hx => ?_, fun x q hq => ?_, ?_⟩
        · have hm : (merge h fin').get x = .owned := by rw [same_get _ _ hsame x]; exact hx
          exact hfin'.2.1 x (merge_owned h fin' x hdh hfin'.1 hm).2
        · obtain ⟨st, hst⟩ := hfin'.2.2.1 x q hq
          obtain ⟨st1, h1⟩ := merge_pm_key hdh hfin'.1 (.inr (List.mem_map.mpr ⟨_, hst, rfl⟩))
          exact same_pm hsame h1
        · have hmv := hv_approx_merge hdh hfin'.1 (.inr hfin'.2.2.2)
          intro e he
          obtain ⟨⟨s, hs⟩, hbad⟩ := hmv e he
          refine ⟨?_, fun hf => ?_⟩
          · obtain ⟨w, hw⟩ := hvGet_of_mem hs
            rw [same_hvGet hsame hs] at hw
            exact hvGet_some hw
          · obtain ⟨s1, hs1, hne⟩ := hbad hf
            obtain ⟨w, hw, hwo⟩ := hvGet_of_bad hs1 hne
            rw [same_hvGet hsame hs1] at hw
            exact hvGet_bad hw hwo
      exact rest hap3 hm3
end

/-- **Step 3.** A function made of uses, moves (of variables and of
fields), changes, assignments, declarations, borrows, blocks, branches,
selects (any one arm runs), loops (with labeled or unlabeled break and
continue, their conditions and post statements free of jumps), returns,
calls (their arguments borrowed, moved, or closures whose captures are
borrowed) and closures (literals, captures moved in or changed by a
call), which
`checkFn` (what `honkverify` runs on `honk check -verify`'s IR) accepts,
never uses a value after it was moved away, nor reads through a borrow
after the storage it points into was freed or replaced, nor lets a
callee free what another of its arguments borrows, on any run: whatever
the branches take and however many times the loops go round. -/
theorem checkFn_sound (f : Fn) (hs : SimpleL f.body) (hok : checkFn f = []) (o : Out)
    (d : RunL (Own.startW f.writes) f.body o) : o ≠ .fault := by
  intro e
  subst e
  unfold checkFn at hok
  have hap : Approx ({} : VS) (Own.startW f.writes) :=
    ⟨rfl, fun _ _ => rfl, fun _ _ hq => (by cases hq), fun _ he => (by cases he)⟩
  exact no_fault_scope (fun j hj => soundL d j _ { writes := f.writes } {} hs hap rfl hj) hok

/-! ### Borrows of a place left dangling by its move, assignment or a
mut argument: machine faults (A5; before, only borrows strictly below
were) -/

def Out.isFault : Out → Bool
  | .fault => true
  | _ => false

/-- `let r = y` (or `y.s`), then `e` on y, then `len(r)` -/
def danglesAfter (p : Path) (e : Ev) : Bool :=
  match leafStep0 Own.start (.borrow ⟨3, 'r'⟩ ⟨2, 'o'⟩ p "") with
  | .normal m1 =>
    match leafStep0 m1 e with
    | .normal m2 => (leafStep0 m2 (.use ⟨3, 'r'⟩ [] "")).isFault
    | _ => false
  | _ => false

example : danglesAfter [.fld "s"] (.move ⟨2, 'o'⟩ [.fld "s"] true "") = true := by decide
example : danglesAfter [] (.assign ⟨2, 'o'⟩ [] "") = true := by decide
example : danglesAfter [] (.argw ⟨2, 'o'⟩ [] "0" false [[]] "") = true := by decide

end Honk.Verify
