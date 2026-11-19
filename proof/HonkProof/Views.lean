/-
Honk core, fragment 10: views and the growth analysis.

A view `xs[a:b]` is a window on xs's buffer. `f(mut xs[a:b])` lends it to
f, which may write its elements in place; but if f grew its parameter
(append, assignment: a reallocation that frees the old buffer) it would
free xs's buffer behind xs's back. Honk allows the call only when f's
parameter never grows (`check/views.hk`): a summary over the call graph,
with passing the parameter on whole to a growing function counting as
growing.

The model: functions over one `mut []int` parameter (`Op`); the
parameter is the caller's variable (`Ref.whole`) or a view (`Ref.view l
off len`, a header local to the call). The machine treats a view like a
slice header: growing it reallocates and frees the buffer it points to,
the worst case. The checker takes a growth summary `G` and requires it
closed (`progOk`): a function with `G f = false` neither grows nor
assigns its parameter and passes it whole only to functions with `G g =
false`; every view argument goes to a function with `G g = false`.
views.hk computes the least such summary (a fixed point); `check_sound`
holds for any closed one.
-/
namespace Honk.Views

abbrev Loc := Nat
abbrev Name := Nat

def upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) : α → β :=
  fun y => if y = a then b else f y

@[simp] theorem upd_same {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) :
    upd f a b a = b := by simp [upd]

@[simp] theorem upd_other {α β : Type} [DecidableEq α] (f : α → β) {a y : α} (b : β)
    (h : y ≠ a) : upd f a b y = f y := by simp [upd, h]

/-- An operation on the parameter p. -/
inductive OpOf (N : Type) where
  /-- `p[i] = n` -/
  | set (i : Nat) (n : Int)
  /-- `use(p[i])` -/
  | read (i : Nat)
  /-- `append(mut p, n)` -/
  | grow (n : Int)
  /-- `p = []int{n}` (the old value dropped) -/
  | assign (n : Int)
  /-- `g(mut p)` -/
  | call (g : N)
  /-- `g(mut p[a:b])` -/
  | callSub (g : N) (a b : Nat)
  deriving DecidableEq

/-- a program: each function's body (names of any type) -/
structure ProgOf (N : Type) where
  body : N → List (OpOf N)

inductive Ref where
  | whole
  | view (l : Loc) (off len : Nat)

/-- The caller's slice `xs` (its buffer location), the heap of buffers. -/
structure St where
  xs : Loc
  heap : Loc → Option (List Int)
  next : Loc

inductive Fault where
  | uaf
  | dfree
  | panic
  | fuel

def bufOf (σ : St) : Ref → Loc
  | .whole => σ.xs
  | .view l _ _ => l

/-- What the parameter shows of its buffer. -/
def win : Ref → List Int → List Int
  | .whole, vs => vs
  | .view _ off len, vs => (vs.drop off).take len

def pos : Ref → Nat → Nat
  | .whole, i => i
  | .view _ off _, i => off + i

/-- A reallocation: a new buffer holding c, the old one freed. -/
def rebuild (σ : St) (r : Ref) (c : List Int) : Except Fault (St × Ref) :=
  match (upd σ.heap σ.next (some c)) (bufOf σ r) with
  | none => .error .dfree
  | some _ =>
    let h := upd (upd σ.heap σ.next (some c)) (bufOf σ r) none
    match r with
    | .whole => .ok (⟨σ.next, h, σ.next + 1⟩, .whole)
    | .view _ _ _ => .ok (⟨σ.xs, h, σ.next + 1⟩, .view σ.next 0 c.length)

/-- Runs a function body; each step spends fuel. -/
def execOpsOf {N : Type} (P : ProgOf N) : Nat → St → Ref → List (OpOf N) → Except Fault (St × Ref)
  | _, σ, r, [] => .ok (σ, r)
  | 0, _, _, _ :: _ => .error .fuel
  | k + 1, σ, r, op :: rest =>
    match op with
    | .read i =>
      match σ.heap (bufOf σ r) with
      | none => .error .uaf
      | some vs => if i < (win r vs).length then execOpsOf P k σ r rest else .error .panic
    | .set i n =>
      match σ.heap (bufOf σ r) with
      | none => .error .uaf
      | some vs =>
        if i < (win r vs).length then
          execOpsOf P k { σ with heap := upd σ.heap (bufOf σ r) (some (vs.set (pos r i) n)) } r rest
        else .error .panic
    | .grow n =>
      match σ.heap (bufOf σ r) with
      | none => .error .uaf
      | some vs =>
        match rebuild σ r (win r vs ++ [n]) with
        | .ok (σ', r') => execOpsOf P k σ' r' rest
        | .error f => .error f
    | .assign n =>
      match rebuild σ r [n] with
      | .ok (σ', r') => execOpsOf P k σ' r' rest
      | .error f => .error f
    | .call g =>
      match execOpsOf P k σ r (P.body g) with
      | .ok (σ', _) => execOpsOf P k σ' r rest
      | .error f => .error f
    | .callSub g a b =>
      match σ.heap (bufOf σ r) with
      | none => .error .uaf
      | some vs =>
        if a ≤ b ∧ b ≤ (win r vs).length then
          match execOpsOf P k σ (.view (bufOf σ r) (pos r a) (b - a)) (P.body g) with
          | .ok (σ', _) => execOpsOf P k σ' r rest
          | .error f => .error f
        else .error .panic

/-- The caller's program: its body runs on xs itself, then xs is dropped. -/
def runMainOf {N : Type} (P : ProgOf N) (k : Nat) (σ : St) (main : List (OpOf N)) : Except Fault St :=
  match execOpsOf P k σ .whole main with
  | .ok (σ', _) =>
    match σ'.heap σ'.xs with
    | some _ => .ok { σ' with heap := upd σ'.heap σ'.xs none }
    | none => .error .dfree
  | .error f => .error f

/-! ## The checker -/

/-- An operation in a body that may grow its parameter (`mg`) or not. -/
def opOkOf {N : Type} (G : N → Bool) (mg : Bool) : OpOf N → Bool
  | .set _ _ | .read _ => true
  | .grow _ | .assign _ => mg
  | .call g => mg || !G g
  | .callSub g _ _ => !G g

/-- G is a closed growth summary and the program respects it. -/
def progOkOf {N : Type} (P : ProgOf N) (G : N → Bool) : Prop :=
  ∀ g, ∀ op ∈ P.body g, opOkOf G (G g) op = true

/-- The caller's body may grow xs (it owns it). -/
def mainOkOf {N : Type} (G : N → Bool) (main : List (OpOf N)) : Prop := ∀ op ∈ main, opOkOf G true op = true

/-! ## Soundness -/

def Good (σ : St) : Prop := σ.heap σ.xs ≠ none
def Wf (σ : St) : Prop := ∀ l, σ.heap l ≠ none → l < σ.next
def RefOk (σ : St) (r : Ref) : Prop := σ.heap (bufOf σ r) ≠ none
/-- Nothing freed, xs where it was. -/
def Mono (σ σ' : St) : Prop := σ'.xs = σ.xs ∧ ∀ l, σ.heap l ≠ none → σ'.heap l ≠ none

theorem mono_refl (σ : St) : Mono σ σ := ⟨rfl, fun _ h => h⟩

theorem mono_trans {σ1 σ2 σ3 : St} (a : Mono σ1 σ2) (b : Mono σ2 σ3) : Mono σ1 σ3 :=
  ⟨by rw [b.1, a.1], fun l h => b.2 l (a.2 l h)⟩

theorem refOk_mono {σ σ' : St} {r : Ref} (m : Mono σ σ') (h : RefOk σ r) : RefOk σ' r := by
  cases r with
  | whole => unfold RefOk bufOf at *; rw [m.1]; exact m.2 _ h
  | view l _ _ => exact m.2 l h

/-- The result of running a body: a panic, out of fuel, or a state where
xs and the parameter are live; a body that may not grow frees nothing. -/
def Post (σ : St) (r : Ref) (mg : Bool) : Except Fault (St × Ref) → Prop
  | .error f => f = .panic ∨ f = .fuel
  | .ok (σ', r') => Good σ' ∧ Wf σ' ∧ RefOk σ' r' ∧ (mg = false → r' = r ∧ Mono σ σ')

theorem rebuild_ok {σ : St} {c : List Int} (hg : Good σ) (hw : Wf σ) :
    ∃ σ', rebuild σ .whole c = .ok (σ', .whole) ∧ Good σ' ∧ Wf σ' := by
  have hlt := hw σ.xs hg
  have hne : σ.xs ≠ σ.next := Nat.ne_of_lt hlt
  obtain ⟨v, hv⟩ := Option.ne_none_iff_exists'.mp hg
  refine ⟨_, by simp [rebuild, bufOf, hne, hv]; rfl, ?_, ?_⟩
  · simp [Good, hne.symm]
  · intro l hl
    by_cases h1 : l = σ.xs
    · subst h1; simp at hl
    · by_cases h2 : l = σ.next
      · subst h2; exact Nat.lt_succ_self _
      · simp [h1, h2] at hl; exact Nat.lt_succ_of_lt (hw l hl)

theorem set_mono {σ : St} {l : Loc} {vs : List Int} (hl : σ.heap l = some vs) (w : List Int) :
    Mono σ { σ with heap := upd σ.heap l (some w) } := by
  refine ⟨rfl, fun l' h => ?_⟩
  by_cases e : l' = l
  · subst e; simp
  · simp [e]; exact h

theorem set_wf {σ : St} {l : Loc} {vs : List Int} (hl : σ.heap l = some vs) (hw : Wf σ) (w : List Int) :
    Wf { σ with heap := upd σ.heap l (some w) } := by
  intro l' h
  by_cases e : l' = l
  · subst e; exact hw l' (by simp [hl])
  · simp [e] at h; exact hw l' h

/-- **Soundness of fragment 10**: a body that respects a closed growth
summary never uses freed memory and never frees twice; one that may not
grow frees nothing at all. -/
theorem ops_sound_of {N : Type} {P : ProgOf N} {G : N → Bool} (hP : progOkOf P G) : ∀ (k : Nat) (σ : St) (r : Ref)
    (ops : List (OpOf N)) (mg : Bool), (∀ op ∈ ops, opOkOf G mg op = true) → (mg = true → r = .whole) →
    Good σ → Wf σ → RefOk σ r → Post σ r mg (execOpsOf P k σ r ops) := by
  intro k
  induction k with
  | zero =>
    intro σ r ops mg _ _ hg hw hr
    cases ops with
    | nil => exact ⟨hg, hw, hr, fun _ => ⟨rfl, mono_refl σ⟩⟩
    | cons _ _ => exact .inr rfl
  | succ k ih =>
    intro σ r ops mg hops hmg hg hw hr
    cases ops with
    | nil => exact ⟨hg, hw, hr, fun _ => ⟨rfl, mono_refl σ⟩⟩
    | cons op rest =>
      have hrest : ∀ op ∈ rest, opOkOf G mg op = true := fun o m => hops o (by simp [m])
      have hop := hops op (by simp)
      -- continuing after a step that frees nothing
      have cont : ∀ σ1, Mono σ σ1 → Wf σ1 → Post σ r mg (execOpsOf P k σ1 r rest) := by
        intro σ1 m1 w1
        have g1 : Good σ1 := by unfold Good; rw [m1.1]; exact m1.2 _ hg
        have p := ih σ1 r rest mg hrest hmg g1 w1 (refOk_mono m1 hr)
        revert p
        cases execOpsOf P k σ1 r rest with
        | error f => exact id
        | ok res =>
          obtain ⟨σ2, r2⟩ := res
          intro ⟨a, b, c, d⟩
          exact ⟨a, b, c, fun h => ⟨(d h).1, mono_trans m1 (d h).2⟩⟩
      obtain ⟨vs, hvs⟩ := Option.ne_none_iff_exists'.mp hr
      cases op with
      | read i =>
        simp only [execOpsOf, hvs]
        split
        · exact cont σ (mono_refl σ) hw
        · exact .inl rfl
      | set i n =>
        simp only [execOpsOf, hvs]
        split
        · exact cont _ (set_mono hvs _) (set_wf hvs hw _)
        · exact .inl rfl
      | grow n =>
        simp [opOkOf] at hop
        subst hop
        have hrw := hmg rfl; subst hrw
        obtain ⟨σ1, h1, g1, w1⟩ := rebuild_ok (c := win .whole vs ++ [n]) hg hw
        simp only [execOpsOf, hvs, h1]
        have p := ih σ1 .whole rest true hrest (fun _ => rfl) g1 w1 g1
        revert p
        cases execOpsOf P k σ1 .whole rest with
        | error f => exact id
        | ok res => obtain ⟨σ2, r2⟩ := res; intro ⟨a, b, c, _⟩; exact ⟨a, b, c, fun h => by simp at h⟩
      | assign n =>
        simp [opOkOf] at hop
        subst hop
        have hrw := hmg rfl; subst hrw
        obtain ⟨σ1, h1, g1, w1⟩ := rebuild_ok (c := [n]) hg hw
        simp only [execOpsOf, h1]
        have p := ih σ1 .whole rest true hrest (fun _ => rfl) g1 w1 g1
        revert p
        cases execOpsOf P k σ1 .whole rest with
        | error f => exact id
        | ok res => obtain ⟨σ2, r2⟩ := res; intro ⟨a, b, c, _⟩; exact ⟨a, b, c, fun h => by simp at h⟩
      | call g =>
        simp only [execOpsOf]
        have pg := ih σ r (P.body g) (G g) (hP g)
          (fun h => by
            simp [opOkOf] at hop
            rcases hop with h' | h'
            · exact hmg h'
            · rw [h] at h'; simp at h')
          hg hw hr
        revert pg
        cases execOpsOf P k σ r (P.body g) with
        | error f => intro h; exact h
        | ok res =>
          obtain ⟨σ1, r1⟩ := res
          intro ⟨g1, w1, _, d1⟩
          cases hG : G g with
          | false =>
            obtain ⟨_, m1⟩ := d1 hG
            exact cont σ1 m1 w1
          | true =>
            -- a growing callee: only from a body that may grow, on xs itself
            simp [opOkOf, hG] at hop
            subst hop
            have hrw := hmg rfl; subst hrw
            show Post σ .whole true (execOpsOf P k σ1 .whole rest)
            have p := ih σ1 .whole rest true hrest (fun _ => rfl) g1 w1 g1
            revert p
            cases execOpsOf P k σ1 .whole rest with
            | error f => intro h; exact h
            | ok res =>
              obtain ⟨σ2, r2⟩ := res; intro ⟨a, b, c, _⟩
              exact ⟨a, b, c, fun h => by simp at h⟩
      | callSub g a b =>
        simp [opOkOf] at hop
        simp only [execOpsOf, hvs]
        split
        · have pg := ih σ (.view (bufOf σ r) (pos r a) (b - a)) (P.body g) (G g) (hP g)
            (fun h => by rw [hop] at h; simp at h) hg hw hr
          revert pg
          cases execOpsOf P k σ (.view (bufOf σ r) (pos r a) (b - a)) (P.body g) with
          | error f => intro h; exact h
          | ok res =>
            obtain ⟨σ1, r1⟩ := res
            intro ⟨_, w1, _, d1⟩
            exact cont σ1 (d1 hop).2 w1
        · exact .inl rfl

/-- A whole program: the caller's body, then the drop of xs, never faults
but by a panic or running out of fuel. -/
theorem main_sound_of {N : Type} {P : ProgOf N} {G : N → Bool} {main : List (OpOf N)} {k : Nat} {σ : St}
    (hP : progOkOf P G) (hm : mainOkOf G main) (hg : Good σ) (hw : Wf σ) :
    ∀ f, runMainOf P k σ main = .error f → f = .panic ∨ f = .fuel := by
  intro f hf
  have p := ops_sound_of hP k σ .whole main true hm (fun _ => rfl) hg hw hg
  unfold runMainOf at hf
  cases h : execOpsOf P k σ .whole main with
  | error f' =>
    rw [h] at p hf
    change Except.error f' = Except.error f at hf
    cases hf; exact p
  | ok res =>
    obtain ⟨σ', r'⟩ := res
    rw [h] at p hf
    obtain ⟨g', _, _, _⟩ := p
    obtain ⟨v, hv⟩ := Option.ne_none_iff_exists'.mp g'
    simp [hv] at hf

/-! ## Functions named by numbers (the examples, the differential generator) -/

abbrev Op := OpOf Nat

structure Prog where
  fns : List (List Op)

def Prog.body (P : Prog) (g : Name) : List Op := P.fns.getD g []
def Prog.of (P : Prog) : ProgOf Nat := ⟨P.body⟩

def execOps (P : Prog) : Nat → St → Ref → List Op → Except Fault (St × Ref) := execOpsOf P.of
def runMain (P : Prog) (k : Nat) (σ : St) (main : List Op) : Except Fault St := runMainOf P.of k σ main
def opOk (G : Name → Bool) (mg : Bool) (op : Op) : Bool := opOkOf G mg op
def progOk (P : Prog) (G : Name → Bool) : Prop := ∀ g, ∀ op ∈ P.body g, opOk G (G g) op = true
def mainOk (G : Name → Bool) (main : List Op) : Prop := ∀ op ∈ main, opOk G true op = true

theorem main_sound {P : Prog} {G : Name → Bool} {main : List Op} {k : Nat} {σ : St}
    (hP : progOk P G) (hm : mainOk G main) (hg : Good σ) (hw : Wf σ) :
    ∀ f, runMain P k σ main = .error f → f = .panic ∨ f = .fuel :=
  main_sound_of (P := P.of) hP hm hg hw

/-! ## Examples -/

def σ0 : St := ⟨0, fun l => if l = 0 then some [1, 2, 3] else none, 1⟩

def faultOf : Except Fault St → Option Fault
  | .error f => some f
  | .ok _ => none

def isUaf : Option Fault → Bool
  | some .uaf => true
  | _ => false

theorem good0 : Good σ0 := by simp [Good, σ0]
theorem wf0 : Wf σ0 := by
  intro l h; simp [σ0] at h; simp [σ0, h]

open OpOf in
/-- `func f(p mut []int) { append(mut p, 5) }` and `f(mut xs[0:1]); use(xs[0])`. -/
def growing : Prog := ⟨[[grow 5]]⟩
def growMain : List Op := [.callSub 0 0 1, .read 0]

/-- No growth summary accepts it. -/
theorem growing_rejected : ¬ ∃ G, progOk growing G ∧ mainOk G growMain := by
  intro ⟨G, hP, hm⟩
  have h1 := hP 0 (.grow 5) (by simp [Prog.body, growing])
  have h2 := hm (.callSub 0 0 1) (by simp [growMain])
  simp [opOk, opOkOf] at h1 h2
  rw [h1] at h2; simp at h2

/-- Without the check, the callee frees xs's buffer. -/
example : isUaf (faultOf (runMain growing 10 σ0 growMain)) = true := by decide

open OpOf in
/-- Growth through a call: `func g(p mut []int) { f(mut p) }`, then
`g(mut xs[0:2])`. -/
def transitive : Prog := ⟨[[grow 5], [call 0]]⟩
def transMain : List Op := [.callSub 1 0 2, .read 0]

theorem transitive_rejected : ¬ ∃ G, progOk transitive G ∧ mainOk G transMain := by
  intro ⟨G, hP, hm⟩
  have h1 := hP 0 (.grow 5) (by simp [Prog.body, transitive])
  have h2 := hP 1 (.call 0) (by simp [Prog.body, transitive])
  have h3 := hm (.callSub 1 0 2) (by simp [transMain])
  simp [opOk, opOkOf] at h1 h2 h3
  rw [h3, h1] at h2; simp at h2

example : isUaf (faultOf (runMain transitive 10 σ0 transMain)) = true := by decide

open OpOf in
/-- Writing in place through a view, growing xs itself: accepted. -/
def inPlace : Prog := ⟨[[set 0 9, read 1], [grow 1, call 0]]⟩
def inPlaceMain : List Op := [.callSub 0 1 3, .call 1, .read 3]
def inPlaceG : Name → Bool := fun g => g == 1

theorem inPlace_accepted : progOk inPlace inPlaceG ∧ mainOk inPlaceG inPlaceMain := by
  refine ⟨fun g => ?_, fun op m => ?_⟩
  · rcases g with _ | _ | g <;> simp [Prog.body, inPlace, opOk, opOkOf, inPlaceG, List.getD]
  · simp [inPlaceMain] at m; rcases m with m | m | m <;> subst m <;> simp [opOk, opOkOf, inPlaceG]

example : faultOf (runMain inPlace 10 σ0 inPlaceMain) = none := by decide

end Honk.Views
