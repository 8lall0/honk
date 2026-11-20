import HonkProof.Verify
import HonkProof.Views

/-!
# Step 3, milestone 5: views

`checkViews` (what `honkverify` runs over a whole program) reads each
function's events into a growth summary (`growthAll`: which slice
parameters grow directly, which pass their slice whole as `mut` to which
parameter, which views go where) and closes it by a fixed point. Here:
when it accepts, that summary, read as a program of fragment 10 (one
function per pair of a function and a slice parameter), is closed, and
every view goes to a parameter that does not grow; so fragment 10's
`main_sound_of` applies: lending views to those parameters never frees
the caller's buffer.

The reading of events into the summary (`growthOf`, `callGrowth`) is the
model's link to the program, as in fragment 10 itself: a parameter
assigned whole, borrowed whole as `mut`, changed by a closure, passed
whole as `mut` to a growing built-in or a function value grows; passed
whole as `mut` to another function's parameter, it calls it; an
interface method's parameter calls the implementing methods' one; a std
native's slice parameters grow; a C function's (named by no event) does
not, by trust.
-/
namespace Honk.Verify

open Honk.Views (OpOf ProgOf opOkOf progOkOf mainOkOf runMainOf Good Wf)

abbrev Pair := String × String

/-- the summary as a program of fragment 10 -/
def viewProg (g : Growth) (facts : Facts) : ProgOf Pair :=
  ⟨fun p => (if (startGrows g facts).contains p then [.grow 0] else []) ++
    g.edges.filterMap (fun e => if e.1 == p then some (.call e.2) else none) ++
    facts.impls.filterMap (fun im => if im.1 == p.1 then some (.call (im.2, p.2)) else none)⟩

/-- where the views go: (callee, argument index) -/
def viewTargets (g : Growth) : List Pair := g.views.map fun v => (v.1, v.2.1)

/-! ## Folds that only add -/

/-- a step that keeps what it has and, unless it changes nothing, adds -/
def Grower {α} (s : List Pair → α → List Pair) : Prop :=
  ∀ acc a, acc.length ≤ (s acc a).length ∧ ((s acc a).length = acc.length → s acc a = acc) ∧
    ∀ x ∈ acc, x ∈ s acc a

theorem fold_grower {α} {s : List Pair → α → List Pair} (hs : Grower s) : ∀ (l : List α) (acc : List Pair),
    acc.length ≤ (l.foldl s acc).length ∧
    ((l.foldl s acc).length = acc.length → l.foldl s acc = acc ∧ ∀ a ∈ l, s acc a = acc) ∧
    ∀ x ∈ acc, x ∈ l.foldl s acc
  | [], acc => ⟨Nat.le_refl _, fun _ => ⟨rfl, fun _ h => by cases h⟩, fun _ h => h⟩
  | a :: t, acc => by
    simp only [List.foldl]
    obtain ⟨h1, h2, h3⟩ := hs acc a
    obtain ⟨i1, i2, i3⟩ := fold_grower hs t (s acc a)
    refine ⟨Nat.le_trans h1 i1, fun he => ?_, fun x hx => i3 x (h3 x hx)⟩
    have he1 : (s acc a).length = acc.length := Nat.le_antisymm (he ▸ i1) h1
    have hsa := h2 he1
    rw [hsa] at i2 he ⊢
    obtain ⟨j1, j2⟩ := i2 he
    refine ⟨j1, fun b hb => ?_⟩
    rcases List.mem_cons.mp hb with e | hb
    · subst e; exact hsa
    · exact j2 b hb

theorem grower_cons {α} {c : List Pair → α → Bool} {x : List Pair → α → Pair} :
    Grower (fun acc a => if c acc a then x acc a :: acc else acc) := by
  intro acc a
  dsimp only
  split
  · refine ⟨Nat.le_succ _, fun h => ?_, fun y hy => List.mem_cons_of_mem _ hy⟩
    simp at h
  · exact ⟨Nat.le_refl _, fun _ => rfl, fun _ h => h⟩

theorem grower_edges : Grower (fun (gs : List Pair) ((x, y) : Pair × Pair) =>
    if gs.contains y && !gs.contains x then x :: gs else gs) := by
  intro acc a; obtain ⟨x, y⟩ := a
  exact grower_cons (c := fun gs (e : Pair × Pair) => gs.contains e.2 && !gs.contains e.1)
    (x := fun _ e => e.1) acc (x, y)

theorem grower_inner (ik fid : String) : Grower (fun (gs : List Pair) ((f, i) : Pair) =>
    if f == fid && !gs.contains (ik, i) then (ik, i) :: gs else gs) := by
  intro acc a; obtain ⟨f, i⟩ := a
  exact grower_cons (c := fun gs (q : Pair) => q.1 == fid && !gs.contains (ik, q.2))
    (x := fun _ q => (ik, q.2)) acc (f, i)

theorem grower_impls : Grower (fun (gs : List Pair) ((ik, fid) : String × String) =>
    gs.foldl (fun gs (f, i) => if f == fid && !gs.contains (ik, i) then (ik, i) :: gs else gs) gs) := by
  intro acc a; obtain ⟨ik, fid⟩ := a
  obtain ⟨h1, h2, h3⟩ := fold_grower (grower_inner ik fid) acc acc
  exact ⟨h1, fun h => (h2 h).1, h3⟩

theorem growStep_grows (g : Growth) (impls : List (String × String)) (gs : List Pair) :
    gs.length ≤ (growStep g impls gs).length ∧ ∀ x ∈ gs, x ∈ growStep g impls gs := by
  unfold growStep
  obtain ⟨a1, _, a3⟩ := fold_grower grower_edges g.edges gs
  obtain ⟨b1, _, b3⟩ := fold_grower grower_impls impls (g.edges.foldl _ gs)
  exact ⟨Nat.le_trans a1 b1, fun x hx => b3 x (a3 x hx)⟩

/-- a step that adds nothing: the summary is closed under calls and
implementations -/
theorem growStep_closed {g : Growth} {impls : List (String × String)} {gs : List Pair}
    (h : (growStep g impls gs).length = gs.length) :
    (∀ e ∈ g.edges, e.2 ∈ gs → e.1 ∈ gs) ∧ (∀ im ∈ impls, ∀ q ∈ gs, q.1 = im.2 → (im.1, q.2) ∈ gs) := by
  unfold growStep at h
  obtain ⟨a1, a2, _⟩ := fold_grower grower_edges g.edges gs
  obtain ⟨b1, b2, _⟩ := fold_grower grower_impls impls (g.edges.foldl _ gs)
  have ha : (g.edges.foldl _ gs).length = gs.length := Nat.le_antisymm (h ▸ b1) a1
  obtain ⟨hA, hE⟩ := a2 ha
  rw [hA] at h b2
  obtain ⟨_, hI⟩ := b2 h
  refine ⟨fun e he hy => ?_, fun im him q hq hf => ?_⟩
  · have := hE e he
    obtain ⟨x, y⟩ := e
    dsimp only at this hy ⊢
    split at this
    · simp at this
    · rename_i hc
      cases hx : gs.contains x
      · exfalso; apply hc; rw [List.contains_iff_mem.mpr hy, hx]; rfl
      · exact List.contains_iff_mem.mp hx
  · have := hI im him
    obtain ⟨ik, fid⟩ := im
    dsimp only at this hf ⊢
    obtain ⟨_, c2, _⟩ := fold_grower (grower_inner ik fid) gs gs
    have := (c2 (by rw [this])).2 q hq
    obtain ⟨f, i⟩ := q
    dsimp only at this hf ⊢
    split at this
    · simp at this
    · rename_i hc
      cases hx : gs.contains (ik, i)
      · exfalso; apply hc; rw [hf, hx]; simp
      · exact List.contains_iff_mem.mp hx

theorem growFix_mem (g : Growth) (impls : List (String × String)) :
    ∀ (n : Nat) (gs : List Pair), ∀ x ∈ gs, x ∈ growFix g impls n gs
  | 0, _, _, h => h
  | n + 1, gs, x, h => by
    simp only [growFix]
    split
    · exact h
    · exact growFix_mem g impls n _ x ((growStep_grows g impls gs).2 x h)

/-! ## The verdict -/

/-- what an accepted program's views go to does not grow -/
theorem views_clean {g : Growth} {grows : List Pair}
    (h : (g.views.filterMap fun (callee, idx, pos, hdr) =>
      if callee == "v" then some (hdr, s!"{pos}: a view is passed as mut to a function value")
      else if callee.startsWith "b:" && callee != "b:copy" && callee != "b:swap" then
        some (hdr, s!"{pos}: a view is passed as mut to {callee.drop 2}, which grows it")
      else if grows.contains (callee, idx) then
        some (hdr, s!"{pos}: a view is passed as mut argument {idx} of {callee}, which may grow it")
      else none) = []) :
    ∀ q ∈ viewTargets g, q ∉ grows := by
  intro q hq
  obtain ⟨⟨callee, idx, pos, hdr⟩, hv, e⟩ := List.mem_map.mp hq
  subst e
  have := List.filterMap_eq_nil_iff.mp h _ hv
  dsimp only at this ⊢
  split at this
  · cases this
  · split at this
    · cases this
    · split at this
      · cases this
      · rename_i hc
        simpa [List.contains_iff_mem] using hc

/-- **Milestone 5.** When `checkViews` accepts, its growth summary, read
as a program of fragment 10, is closed (`progOkOf`), and a caller that
lends views only where the program's views go respects it (`mainOkOf`),
whatever else it does to its own slice. -/
theorem checkViews_closed (fns : List Fn) (facts : Facts) (hok : checkViews fns facts = []) :
    progOkOf (viewProg (growthAll fns) facts)
      (fun p => (growFix (growthAll fns) facts.impls bigFuel (startGrows (growthAll fns) facts)).contains p) ∧
    ∀ main : List (OpOf Pair), (∀ q a b, .callSub q a b ∈ main → q ∈ viewTargets (growthAll fns)) →
      mainOkOf (fun p => (growFix (growthAll fns) facts.impls bigFuel (startGrows (growthAll fns) facts)).contains p) main := by
  unfold checkViews at hok
  dsimp only at hok
  generalize growthAll fns = g at hok ⊢
  generalize hgs : growFix g facts.impls bigFuel (startGrows g facts) = gs at hok ⊢
  have hst : ∀ x ∈ startGrows g facts, x ∈ gs := fun x hx => hgs ▸ growFix_mem g facts.impls bigFuel _ x hx
  rw [List.append_eq_nil_iff, List.append_eq_nil_iff] at hok
  obtain ⟨⟨hfix, hviews⟩, _⟩ := hok
  have hclosed : (growStep g facts.impls gs).length = gs.length := by
    split at hfix
    · rename_i hc; simpa using hc
    · cases hfix
  obtain ⟨hedge, himpl⟩ := growStep_closed hclosed
  have hv := views_clean hviews
  refine ⟨fun p op hop => ?_, fun main hm op hop => ?_⟩
  · simp only [viewProg, List.mem_append] at hop
    rcases hop with (hop | hop) | hop
    · split at hop
      · rename_i hc
        simp only [List.mem_singleton] at hop
        subst hop
        simp only [opOkOf]
        exact List.contains_iff_mem.mpr (hst p (List.contains_iff_mem.mp hc))
      · cases hop
    · obtain ⟨e, he, hs⟩ := List.mem_filterMap.mp hop
      split at hs
      · rename_i hc
        cases hs
        simp only [opOkOf, Bool.or_eq_true, Bool.not_eq_true']
        cases hy : gs.contains e.2
        · exact .inr rfl
        · left
          have := hedge e he (List.contains_iff_mem.mp hy)
          rw [beq_iff_eq] at hc
          rw [← hc]
          exact List.contains_iff_mem.mpr this
      · cases hs
    · obtain ⟨im, him, hs⟩ := List.mem_filterMap.mp hop
      split at hs
      · rename_i hc
        cases hs
        simp only [opOkOf, Bool.or_eq_true, Bool.not_eq_true']
        cases hy : gs.contains (im.2, p.2)
        · exact .inr rfl
        · left
          have := himpl im him (im.2, p.2) (List.contains_iff_mem.mp hy) rfl
          rw [beq_iff_eq] at hc
          rw [hc] at this
          exact List.contains_iff_mem.mpr this
      · cases hs
  · cases op with
    | callSub q a b =>
      simp only [opOkOf, Bool.not_eq_true']
      cases hc : gs.contains q
      · rfl
      · exact absurd (List.contains_iff_mem.mp hc) (hv q (hm q a b hop))
    | _ => simp [opOkOf]

/-- So: a caller lending views of its slice only where the accepted
program's views go, and doing anything else to it, never touches freed
memory nor frees twice; it can only panic (bounds) or run out of fuel. -/
theorem checkViews_sound (fns : List Fn) (facts : Facts) (hok : checkViews fns facts = [])
    (main : List (OpOf Pair)) (hm : ∀ q a b, .callSub q a b ∈ main → q ∈ viewTargets (growthAll fns))
    (k : Nat) (σ : Honk.Views.St) (hg : Good σ) (hw : Wf σ) :
    ∀ f, runMainOf (viewProg (growthAll fns) facts) k σ main = .error f → f = .panic ∨ f = .fuel :=
  let h := checkViews_closed fns facts hok
  Honk.Views.main_sound_of h.1 (h.2 main hm) hg hw

end Honk.Verify
