/-
Honk core, fragment 9: nested ownership and mutable borrows.

A slice's buffer holds its elements' locations, and each element is an
owned heap value of its own (a string, say). So:
- `push xs n` reallocates the buffer (the old one freed, the elements
  move to the new one, not freed);
- `setElem xs i n` replaces element i: the old element is freed;
- `let r = xs[i]` (`borrowSlot`) borrows the element through its slot in
  the buffer; `let r = xs[i].bytes` (`borrowInner`) borrows into the
  element itself (its contents);
- `let r = mut xs[i]` (`borrowMut`) borrows the slot mutably; `writeVia r
  n` replaces the element through it (the old one freed).

At run time a slot borrow is (buffer, index) and an inner borrow is the
element's location: a push leaves slot borrows dangling, an element
replaced leaves inner borrows dangling. The checker applies the lock rule
as own.hk does: a push, a removal, a move or an assignment of xs
invalidates xs's borrows; an element write `xs[i] = v` those of index i
(constant indices: own.hk tells `xs[0]` from `xs[1]`); a write through a
mut borrow of index i those of index i but itself.

`check_sound`: an accepted program never reads freed memory, never frees
twice, and never reads past a buffer (an index out of range when
borrowing is a defined panic).
-/
namespace Honk.Nested

abbrev Var := String
abbrev Loc := Nat

def upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) : α → β :=
  fun y => if y = a then b else f y

@[simp] theorem upd_same {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) :
    upd f a b a = b := by simp [upd]

@[simp] theorem upd_other {α β : Type} [DecidableEq α] (f : α → β) {a y : α} (b : β)
    (h : y ≠ a) : upd f a b y = f y := by simp [upd, h]

/-- A heap cell: a buffer (its elements' locations) or an element. -/
inductive Cell where
  | buf (es : List Loc)
  | elem (n : Int)

inductive Val where
  | slice (l : Loc)
  /-- a borrow of slot i of the buffer at l -/
  | slot (l : Loc) (i : Nat)
  /-- a borrow into the element at e -/
  | inner (e : Loc)
  | gone

inductive Stmt where
  | skip
  | seq (a b : Stmt)
  /-- `let mut xs = []T{n}` scoped over body -/
  | letSlice (xs : Var) (n : Int) (body : Stmt)
  | push (xs : Var) (n : Int)
  /-- removes element i, dropping it, into a new buffer (a map's `del`) -/
  | remove (xs : Var) (i : Nat)
  | setElem (xs : Var) (i : Nat) (n : Int)
  | borrowSlot (r : Var) (xs : Var) (i : Nat) (body : Stmt)
  | borrowInner (r : Var) (xs : Var) (i : Nat) (body : Stmt)
  | borrowMut (r : Var) (xs : Var) (i : Nat) (body : Stmt)
  | writeVia (r : Var) (n : Int)
  | useRef (r : Var)

structure St where
  env  : Var → Option Val
  heap : Loc → Option Cell
  next : Loc

inductive Fault where
  | uaf
  | dfree
  | stuck
  | panic

def alloc (σ : St) (c : Cell) : Loc × St :=
  (σ.next, { σ with heap := upd σ.heap σ.next (some c), next := σ.next + 1 })

def freeLoc (σ : St) (l : Loc) : Except Fault St :=
  match σ.heap l with
  | some _ => .ok { σ with heap := upd σ.heap l none }
  | none => .error .dfree

/-- Frees a list of elements. -/
def freeAll (σ : St) : List Loc → Except Fault St
  | [] => .ok σ
  | e :: es =>
    match freeLoc σ e with
    | .ok σ' => freeAll σ' es
    | .error f => .error f

/-- The buffer at l. -/
def bufAt (σ : St) (l : Loc) : Option (List Loc) :=
  match σ.heap l with
  | some (.buf es) => some es
  | _ => none

/-- Replaces element i of the buffer at l by a new element n: the old one
is freed. -/
def replaceElem (σ : St) (l : Loc) (i : Nat) (n : Int) : Except Fault St :=
  match bufAt σ l with
  | some es =>
    match es[i]? with
    | some e =>
      let (e', σ1) := alloc σ (.elem n)
      match freeLoc σ1 e with
      | .ok σ2 => .ok { σ2 with heap := upd σ2.heap l (some (.buf (es.set i e'))) }
      | .error f => .error f
    | none => .error .panic
  | none => .error .uaf

/-- Reads through a borrow. -/
def readRef (σ : St) : Val → Except Fault Unit
  | .slot l i =>
    match bufAt σ l with
    | some es =>
      match es[i]? with
      | some e =>
        match σ.heap e with
        | some (.elem _) => .ok ()
        | _ => .error .uaf
      | none => .error .uaf
    | none => .error .uaf
  | .inner e =>
    match σ.heap e with
    | some (.elem _) => .ok ()
    | _ => .error .uaf
  | _ => .error .stuck

def exec (σ : St) : Stmt → Except Fault St
  | .skip => .ok σ
  | .seq a b =>
    match exec σ a with
    | .ok σ' => exec σ' b
    | .error f => .error f
  | .letSlice xs n body =>
    let (e, σ1) := alloc σ (.elem n)
    let (l, σ2) := alloc σ1 (.buf [e])
    match exec { σ2 with env := upd σ2.env xs (some (.slice l)) } body with
    | .ok σ3 =>
      -- drop: the elements, then the buffer
      match σ3.env xs with
      | some (.slice l') =>
        match bufAt σ3 l' with
        | some es =>
          match freeAll σ3 es with
          | .ok σ4 =>
            match freeLoc σ4 l' with
            | .ok σ5 => .ok { σ5 with env := upd σ5.env xs none }
            | .error f => .error f
          | .error f => .error f
        | none => .error .dfree
      | _ => .ok { σ3 with env := upd σ3.env xs none }
    | .error f => .error f
  | .push xs n =>
    match σ.env xs with
    | some (.slice l) =>
      match bufAt σ l with
      | some es =>
        let (e, σ1) := alloc σ (.elem n)
        let (l', σ2) := alloc σ1 (.buf (es ++ [e]))
        match freeLoc σ2 l with
        | .ok σ3 => .ok { σ3 with env := upd σ3.env xs (some (.slice l')) }
        | .error f => .error f
      | none => .error .uaf
    | _ => .error .stuck
  | .remove xs i =>
    match σ.env xs with
    | some (.slice l) =>
      match bufAt σ l with
      | some es =>
        match es[i]? with
        | some e =>
          let (l', σ1) := alloc σ (.buf (es.eraseIdx i))
          match freeLoc σ1 e with
          | .ok σ2 =>
            match freeLoc σ2 l with
            | .ok σ3 => .ok { σ3 with env := upd σ3.env xs (some (.slice l')) }
            | .error f => .error f
          | .error f => .error f
        | none => .error .panic
      | none => .error .uaf
    | _ => .error .stuck
  | .setElem xs i n =>
    match σ.env xs with
    | some (.slice l) => replaceElem σ l i n
    | _ => .error .stuck
  | .borrowSlot r xs i body =>
    match σ.env xs with
    | some (.slice l) =>
      match bufAt σ l with
      | some es =>
        if i < es.length then
          match exec { σ with env := upd σ.env r (some (.slot l i)) } body with
          | .ok σ2 => .ok { σ2 with env := upd σ2.env r none }
          | .error f => .error f
        else .error .panic
      | none => .error .uaf
    | _ => .error .stuck
  | .borrowMut r xs i body =>
    match σ.env xs with
    | some (.slice l) =>
      match bufAt σ l with
      | some es =>
        if i < es.length then
          match exec { σ with env := upd σ.env r (some (.slot l i)) } body with
          | .ok σ2 => .ok { σ2 with env := upd σ2.env r none }
          | .error f => .error f
        else .error .panic
      | none => .error .uaf
    | _ => .error .stuck
  | .borrowInner r xs i body =>
    match σ.env xs with
    | some (.slice l) =>
      match bufAt σ l with
      | some es =>
        match es[i]? with
        | some e =>
          match exec { σ with env := upd σ.env r (some (.inner e)) } body with
          | .ok σ2 => .ok { σ2 with env := upd σ2.env r none }
          | .error f => .error f
        | none => .error .panic
      | none => .error .uaf
    | _ => .error .stuck
  | .writeVia r n =>
    match σ.env r with
    | some (.slot l i) => replaceElem σ l i n
    | _ => .error .stuck
  | .useRef r =>
    match σ.env r with
    | some v =>
      match readRef σ v with
      | .ok () => .ok σ
      | .error f => .error f
    | none => .error .stuck

/-! ## The checker -/

/-- A variable: a usable slice, or a borrow of slice `t` (slot, inner or
mut) and whether it is usable. -/
inductive Ty where
  | slice
  | slot (t : Var) (i : Nat)
  | inner (t : Var) (i : Nat)
  | mutSlot (t : Var) (i : Nat)
  deriving DecidableEq

def target : Ty → Option Var
  | .slice => none
  | .slot t _ | .inner t _ | .mutSlot t _ => some t

def idx : Ty → Option Nat
  | .slice => none
  | .slot _ i | .inner _ i | .mutSlot _ i => some i

abbrev Cx := Var → Option (Ty × Bool)

/-- The lock rule: borrows of xs become unusable, but those `keep` spares. -/
def inval (Γ : Cx) (xs : Var) (keep : Var → Ty → Bool := fun _ _ => false) : Cx := fun r =>
  match Γ r with
  | some (τ, true) =>
    if target τ = some xs ∧ keep r τ = false then some (τ, false) else Γ r
  | o => o

def check (Γ : Cx) : Stmt → Option Cx
  | .skip => some Γ
  | .seq a b =>
    match check Γ a with
    | some Γ' => check Γ' b
    | none => none
  | .letSlice xs _ body =>
    match Γ xs with
    | some _ => none
    | none =>
      match check (upd Γ xs (some (.slice, true))) body with
      | some Γ2 => some (upd (inval Γ2 xs) xs none)
      | none => none
  | .push xs _ =>
    match Γ xs with
    | some (.slice, true) => some (inval Γ xs)
    | _ => none
  | .remove xs _ =>
    match Γ xs with
    | some (.slice, true) => some (inval Γ xs)
    | _ => none
  | .setElem xs i _ =>
    match Γ xs with
    | some (.slice, true) => some (inval Γ xs (fun _ τ => idx τ != some i))
    | _ => none
  | .borrowSlot r xs i body =>
    match Γ xs, Γ r with
    | some (.slice, true), none =>
      match check (upd Γ r (some (.slot xs i, true))) body with
      | some Γ2 => some (upd Γ2 r none)
      | none => none
    | _, _ => none
  | .borrowInner r xs i body =>
    match Γ xs, Γ r with
    | some (.slice, true), none =>
      match check (upd Γ r (some (.inner xs i, true))) body with
      | some Γ2 => some (upd Γ2 r none)
      | none => none
    | _, _ => none
  | .borrowMut r xs i body =>
    match Γ xs, Γ r with
    | some (.slice, true), none =>
      match check (upd Γ r (some (.mutSlot xs i, true))) body with
      | some Γ2 => some (upd Γ2 r none)
      | none => none
    | _, _ => none
  | .writeVia r _ =>
    match Γ r with
    | some (.mutSlot t i, true) => some (inval Γ t (fun r' τ => r' == r || idx τ != some i))
    | _ => none
  | .useRef r =>
    match Γ r with
    | some (.slice, _) => none
    | some (_, true) => some Γ
    | _ => none

/-! ## The invariant -/

/-- Who owns a location: x's buffer, or an element of x's slice. -/
inductive Owner where
  | buf (x : Var)
  | elem (x : Var)
  deriving DecidableEq

def isElem (σ : St) (e : Loc) : Prop := ∃ n, σ.heap e = some (.elem n)

/-- What a slice variable owns, all allocated: its buffer, and its
elements (distinct). -/
def SliceOk (σ : St) (own : Loc → Option Owner) (x : Var) : Prop :=
  ∃ l es, σ.env x = some (.slice l) ∧ bufAt σ l = some es ∧ own l = some (.buf x) ∧ l < σ.next ∧
    es.Nodup ∧ ∀ e ∈ es, own e = some (.elem x) ∧ isElem σ e ∧ e < σ.next

/-- A usable borrow of t points into what t owns now. -/
def RefOk (σ : St) (r : Var) : Ty → Prop
  | .slot t i | .mutSlot t i => ∃ l es, σ.env r = some (.slot l i) ∧ σ.env t = some (.slice l) ∧
      bufAt σ l = some es ∧ i < es.length
  | .inner t i => ∃ e l es, σ.env r = some (.inner e) ∧ σ.env t = some (.slice l) ∧
      bufAt σ l = some es ∧ es[i]? = some e
  | .slice => True

structure Inv (Γ : Cx) (own : Loc → Option Owner) (σ : St) : Prop where
  undecl : ∀ x, Γ x = none → σ.env x = none
  kinds : ∀ x l, σ.env x = some (.slice l) → ∃ b, Γ x = some (.slice, b)
  slices : ∀ x b, Γ x = some (.slice, b) → SliceOk σ own x
  refs : ∀ r τ, Γ r = some (τ, true) → RefOk σ r τ

/-- **The frame**: a change confined to x (its env entry, the locations x
owns, fresh locations) keeps every other slice's ownership, and every
usable borrow not targeting x. -/
theorem frame {Γ : Cx} {own own' : Loc → Option Owner} {σ σ' : St} {x : Var} (hi : Inv Γ own σ)
    (he : ∀ y, y ≠ x → σ'.env y = σ.env y) (hn : σ.next ≤ σ'.next)
    (hh : ∀ l, l < σ.next → own l ≠ some (.buf x) → own l ≠ some (.elem x) → σ'.heap l = σ.heap l)
    (ho : ∀ l, l < σ.next → own l ≠ some (.buf x) → own l ≠ some (.elem x) → own' l = own l) :
    (∀ y b, y ≠ x → Γ y = some (.slice, b) → SliceOk σ' own' y) ∧
    (∀ r τ, r ≠ x → Γ r = some (τ, true) → target τ ≠ some x → RefOk σ' r τ) := by
  have bufEq : ∀ y l, y ≠ x → own l = some (.buf y) → l < σ.next → bufAt σ' l = bufAt σ l := by
    intro y l hy ho' hl
    unfold bufAt; rw [hh l hl (by rw [ho']; simp [hy]) (by rw [ho']; simp)]
  constructor
  · intro y b hy hg
    obtain ⟨l, es, h1, h2, h3, h4, h5, h6⟩ := hi.slices y b hg
    refine ⟨l, es, by rw [he y hy]; exact h1, by rw [bufEq y l hy h3 h4]; exact h2,
      by rw [ho l h4 (by rw [h3]; simp [hy]) (by rw [h3]; simp)]; exact h3,
      Nat.lt_of_lt_of_le h4 hn, h5, fun e m => ?_⟩
    obtain ⟨o1, ⟨k, o2⟩, o3⟩ := h6 e m
    have n1 : own e ≠ some (.buf x) := by rw [o1]; simp
    have n2 : own e ≠ some (.elem x) := by rw [o1]; simp [hy]
    exact ⟨by rw [ho e o3 n1 n2]; exact o1, ⟨k, by rw [hh e o3 n1 n2]; exact o2⟩, Nat.lt_of_lt_of_le o3 hn⟩
  · intro r τ hr hg htx
    have hR := hi.refs r τ hg
    -- the buffer a borrow points into is its target's
    have tbuf : ∀ t l, t ≠ x → σ.env t = some (.slice l) → bufAt σ' l = bufAt σ l := by
      intro t l ht hl
      obtain ⟨b, hgt⟩ := hi.kinds t l hl
      obtain ⟨l', _, h1, _, h3, h4, _⟩ := hi.slices t b hgt
      rw [hl] at h1; simp at h1; subst h1
      exact bufEq t l ht h3 h4
    match τ, hR with
    | .slot t _, ⟨l, es, h1, h2, h3, h4⟩ =>
      have ht : t ≠ x := fun e => htx (by simp [target, e])
      exact ⟨l, es, by rw [he r hr]; exact h1, by rw [he t ht]; exact h2,
        by rw [tbuf t l ht h2]; exact h3, h4⟩
    | .mutSlot t _, ⟨l, es, h1, h2, h3, h4⟩ =>
      have ht : t ≠ x := fun e => htx (by simp [target, e])
      exact ⟨l, es, by rw [he r hr]; exact h1, by rw [he t ht]; exact h2,
        by rw [tbuf t l ht h2]; exact h3, h4⟩
    | .inner t _, ⟨e, l, es, h1, h2, h3, h4⟩ =>
      have ht : t ≠ x := fun e => htx (by simp [target, e])
      exact ⟨e, l, es, by rw [he r hr]; exact h1, by rw [he t ht]; exact h2,
        by rw [tbuf t l ht h2]; exact h3, h4⟩
    | .slice, _ => trivial

/-! ## Helpers -/

theorem inval_none {Γ : Cx} {x y : Var} {k : Var → Ty → Bool} : inval Γ x k y = none ↔ Γ y = none := by
  unfold inval
  rcases h : Γ y with _ | ⟨τ, _ | _⟩ <;> simp
  split <;> simp

theorem inval_ty {Γ : Cx} {x y : Var} {k : Var → Ty → Bool} {τ : Ty} {b : Bool} (h : Γ y = some (τ, b)) :
    ∃ b', inval Γ x k y = some (τ, b') := by
  unfold inval; rw [h]
  cases b
  · exact ⟨false, rfl⟩
  · simp only
    split
    · exact ⟨false, rfl⟩
    · exact ⟨true, rfl⟩

theorem inval_back {Γ : Cx} {x y : Var} {k : Var → Ty → Bool} {τ : Ty} {b : Bool}
    (h : inval Γ x k y = some (τ, b)) : ∃ b', Γ y = some (τ, b') := by
  unfold inval at h
  rcases hg : Γ y with _ | ⟨τ', _ | _⟩ <;> rw [hg] at h <;> simp at h
  · exact ⟨false, by rw [h.1]⟩
  · split at h <;> simp at h <;> exact ⟨true, by rw [h.1]⟩

theorem inval_true {Γ : Cx} {x y : Var} {k : Var → Ty → Bool} {τ : Ty}
    (h : inval Γ x k y = some (τ, true)) : Γ y = some (τ, true) ∧ (target τ = some x → k y τ = true) := by
  unfold inval at h
  rcases hg : Γ y with _ | ⟨τ', _ | _⟩ <;> rw [hg] at h <;> simp at h
  split at h
  · simp at h
  · rename_i hn
    simp at h; subst h
    refine ⟨rfl, fun ht => ?_⟩
    cases hk : k y τ'
    · exact absurd ⟨ht, hk⟩ hn
    · rfl

theorem nodup_set {es : List Loc} {e' : Loc} (hn : es.Nodup) (hf : e' ∉ es) :
    ∀ i, (es.set i e').Nodup := by
  induction es with
  | nil => intro i; simp
  | cons a t ih =>
    intro i
    rw [List.nodup_cons] at hn
    have ha : e' ≠ a := fun h => hf (by simp [h])
    have ht : e' ∉ t := fun h => hf (by simp [h])
    cases i with
    | zero => simp [List.nodup_cons, ht, hn.2]
    | succ k =>
      simp only [List.set_cons_succ, List.nodup_cons]
      refine ⟨fun m => ?_, ih hn.2 ht k⟩
      rcases List.mem_or_eq_of_mem_set m with m | m
      · exact hn.1 m
      · exact ha m.symm

theorem nodup_set_gone {es : List Loc} {e e' : Loc} (hn : es.Nodup) (hne : e ≠ e') :
    ∀ i, es[i]? = some e → e ∉ es.set i e' := by
  induction es with
  | nil => intro i h; simp at h
  | cons a t ih =>
    intro i h
    rw [List.nodup_cons] at hn
    cases i with
    | zero =>
      simp at h; subst h
      simp [hne, hn.1]
    | succ k =>
      simp at h
      have hm : e ∈ t := List.mem_of_getElem? h
      simp only [List.set_cons_succ, List.mem_cons, not_or]
      exact ⟨fun h' => hn.1 (h' ▸ hm), ih hn.2 k h⟩

theorem freeAll_ok : ∀ (es : List Loc) (σ : St), es.Nodup → (∀ e ∈ es, σ.heap e ≠ none) →
    ∃ σ', freeAll σ es = .ok σ' ∧ σ'.env = σ.env ∧ σ'.next = σ.next ∧
      ∀ l, l ∉ es → σ'.heap l = σ.heap l := by
  intro es
  induction es with
  | nil => intro σ _ _; exact ⟨σ, rfl, rfl, rfl, fun _ _ => rfl⟩
  | cons a t ih =>
    intro σ hn ha
    rw [List.nodup_cons] at hn
    obtain ⟨c, hc⟩ := Option.ne_none_iff_exists'.mp (ha a (by simp))
    let σ1 : St := { σ with heap := upd σ.heap a none }
    have h1 : freeLoc σ a = .ok σ1 := by simp [freeLoc, hc, σ1]
    obtain ⟨σ', h2, h3, h4, h5⟩ := ih σ1 hn.2 (fun e m => by
      have : e ≠ a := fun h => hn.1 (h ▸ m)
      simp [σ1, this]; exact ha e (by simp [m]))
    refine ⟨σ', by simp [freeAll, h1, h2], h3, h4, fun l hl => ?_⟩
    have : l ≠ a := fun h => hl (by simp [h])
    have : l ∉ t := fun h => hl (by simp [h])
    rw [h5 l this]; simp [σ1, *]

/-- A change confined to slice x, after which x is well formed again,
satisfies the invariant with x's borrows invalidated (but `k`'s, which
must hold). -/
theorem stepInv {Γ : Cx} {own own' : Loc → Option Owner} {σ σ' : St} {x : Var} {k : Var → Ty → Bool}
    {b : Bool} (hi : Inv Γ own σ) (hx : Γ x = some (.slice, b))
    (he : ∀ y, y ≠ x → σ'.env y = σ.env y) (hn : σ.next ≤ σ'.next)
    (hh : ∀ l, l < σ.next → own l ≠ some (.buf x) → own l ≠ some (.elem x) → σ'.heap l = σ.heap l)
    (ho : ∀ l, l < σ.next → own l ≠ some (.buf x) → own l ≠ some (.elem x) → own' l = own l)
    (hok : SliceOk σ' own' x)
    (hkeep : ∀ r τ, Γ r = some (τ, true) → target τ = some x → k r τ = true → RefOk σ' r τ) :
    Inv (inval Γ x k) own' σ' := by
  have fr := frame hi he hn hh ho
  constructor
  · intro y hy
    have hy' := inval_none.mp hy
    have : y ≠ x := fun e => by rw [e, hx] at hy'; simp at hy'
    rw [he y this]; exact hi.undecl y hy'
  · intro y l hl
    by_cases hyx : y = x
    · subst hyx; obtain ⟨b', h⟩ := inval_ty (x := y) (k := k) hx; exact ⟨b', h⟩
    · rw [he y hyx] at hl
      obtain ⟨b1, h1⟩ := hi.kinds y l hl
      exact inval_ty h1
  · intro y b1 hy
    obtain ⟨b2, h2⟩ := inval_back hy
    by_cases hyx : y = x
    · subst hyx; exact hok
    · exact fr.1 y b2 hyx h2
  · intro r τ hr
    obtain ⟨h1, h2⟩ := inval_true hr
    by_cases ht : target τ = some x
    · exact hkeep r τ h1 ht (h2 ht)
    · by_cases hrx : r = x
      · subst hrx; rw [hx] at h1; cases h1; trivial
      · exact fr.2 r τ hrx h1 ht

/-- SliceOk depends on x's entry, the heap and the allocation bound only. -/
theorem sliceOk_env {σ σ' : St} {own : Loc → Option Owner} {x : Var} (h : SliceOk σ own x)
    (he : σ'.env x = σ.env x) (hh : σ'.heap = σ.heap) (hn : σ'.next = σ.next) : SliceOk σ' own x := by
  obtain ⟨l, es, h1, h2, h3, h4, h5, h6⟩ := h
  refine ⟨l, es, by rw [he]; exact h1, by unfold bufAt at *; rw [hh]; exact h2, h3, by rw [hn]; exact h4,
    h5, fun e m => ?_⟩
  obtain ⟨o1, o2, o3⟩ := h6 e m
  exact ⟨o1, by unfold isElem at *; rw [hh]; exact o2, by rw [hn]; exact o3⟩

/-- A borrow variable r, just declared (r was undeclared), satisfies the
invariant when its value is right. -/
theorem bindInv {Γ : Cx} {own : Loc → Option Owner} {σ : St} {r : Var} {τ : Ty} {v : Val}
    (hi : Inv Γ own σ) (hr : Γ r = none) (hτ : τ ≠ .slice)
    (hok : RefOk { σ with env := upd σ.env r (some v) } r τ) (hv : ∀ l, v ≠ .slice l) :
    Inv (upd Γ r (some (τ, true))) own { σ with env := upd σ.env r (some v) } := by
  have fr := frame (x := r) (own' := own) (σ' := { σ with env := upd σ.env r (some v) }) hi
    (fun y hy => by simp [hy]) (Nat.le_refl _) (fun _ _ _ _ => rfl) (fun _ _ _ _ => rfl)
  have er := hi.undecl r hr
  constructor
  · intro y hy
    by_cases hyr : y = r
    · subst hyr; simp at hy
    · simp [hyr] at hy ⊢; exact hi.undecl y hy
  · intro y l hl
    by_cases hyr : y = r
    · subst hyr; simp at hl; exact absurd hl (hv l)
    · have := hi.kinds y l (by simpa [hyr] using hl); simpa [hyr] using this
  · intro y b hy
    by_cases hyr : y = r
    · subst hyr; simp at hy; exact absurd hy.1 hτ
    · simp [hyr] at hy; exact fr.1 y b hyr hy
  · intro r' τ' hr'
    by_cases hyr : r' = r
    · subst hyr; simp at hr'; rw [← hr']; exact hok
    · simp [hyr] at hr'
      by_cases ht : target τ' = some r
      · -- a usable borrow of the undeclared r cannot exist
        exfalso
        have hR := hi.refs r' τ' hr'
        cases τ' with
        | slice => simp [target] at ht
        | slot t _ => simp only [target, Option.some.injEq] at ht; subst ht; obtain ⟨_, _, _, h2, _⟩ := hR; simp [er] at h2
        | mutSlot t _ => simp only [target, Option.some.injEq] at ht; subst ht; obtain ⟨_, _, _, h2, _⟩ := hR; simp [er] at h2
        | inner t _ => simp only [target, Option.some.injEq] at ht; subst ht; obtain ⟨_, _, _, _, h2, _⟩ := hR; simp [er] at h2
      · exact fr.2 r' τ' hyr hr' ht

/-- Ending a borrow's scope: r is removed. -/
theorem unbindInv {Γ : Cx} {own : Loc → Option Owner} {σ : St} {r : Var} {τ : Ty} {b : Bool}
    (hi : Inv Γ own σ) (hr : Γ r = some (τ, b)) (hτ : τ ≠ .slice) :
    Inv (upd Γ r none) own { σ with env := upd σ.env r none } := by
  have fr := frame (x := r) (own' := own) (σ' := { σ with env := upd σ.env r none }) hi
    (fun y hy => by simp [hy]) (Nat.le_refl _) (fun _ _ _ _ => rfl) (fun _ _ _ _ => rfl)
  constructor
  · intro y hy
    by_cases hyr : y = r
    · subst hyr; simp
    · simp [hyr] at hy ⊢; exact hi.undecl y hy
  · intro y l hl
    by_cases hyr : y = r
    · subst hyr; simp at hl
    · have := hi.kinds y l (by simpa [hyr] using hl); simpa [hyr] using this
  · intro y b' hy
    by_cases hyr : y = r
    · subst hyr; simp at hy
    · simp [hyr] at hy; exact fr.1 y b' hyr hy
  · intro r' τ' hr'
    by_cases hyr : r' = r
    · subst hyr; simp at hr'
    · simp [hyr] at hr'
      by_cases ht : target τ' = some r
      · exfalso
        have hR := hi.refs r' τ' hr'
        have hk : ∀ l, σ.env r = some (.slice l) → False := fun l hl => by
          obtain ⟨b1, h1⟩ := hi.kinds r l hl
          rw [hr] at h1; simp at h1; exact hτ h1.1
        cases τ' with
        | slice => simp [target] at ht
        | slot t _ => simp only [target, Option.some.injEq] at ht; subst ht; obtain ⟨_, _, _, h2, _⟩ := hR; exact hk _ h2
        | mutSlot t _ => simp only [target, Option.some.injEq] at ht; subst ht; obtain ⟨_, _, _, h2, _⟩ := hR; exact hk _ h2
        | inner t _ => simp only [target, Option.some.injEq] at ht; subst ht; obtain ⟨_, _, _, _, h2, _⟩ := hR; exact hk _ h2
      · exact fr.2 r' τ' hyr hr' ht

/-- The checker never changes a variable's declaration or kind (only
whether a borrow is still usable). -/
theorem check_mono : ∀ (s : Stmt) (Γ Γ' : Cx), check Γ s = some Γ' → ∀ x,
    (Γ x = none → Γ' x = none) ∧ ∀ τ b, Γ x = some (τ, b) → ∃ b', Γ' x = some (τ, b') := by
  intro s
  induction s with
  | skip => intro Γ Γ' h x; simp [check] at h; subst h; exact ⟨id, fun τ b h => ⟨b, h⟩⟩
  | seq a b iha ihb =>
    intro Γ Γ' h x
    simp only [check] at h
    split at h
    · rename_i Γ1 h1
      have m1 := iha Γ Γ1 h1 x; have m2 := ihb Γ1 Γ' h x
      refine ⟨fun hx => m2.1 (m1.1 hx), fun τ b hx => ?_⟩
      obtain ⟨b1, h1⟩ := m1.2 τ b hx; exact m2.2 τ b1 h1
    · simp at h
  | letSlice xs n body ih =>
    intro Γ Γ' h x
    simp only [check] at h
    split at h
    · simp at h
    · rename_i hxs
      split at h
      · rename_i Γ2 h2
        simp at h; subst h
        by_cases hx : x = xs
        · subst hx; refine ⟨fun _ => by simp, fun τ b h => ?_⟩; rw [hxs] at h; simp at h
        · have m := ih _ Γ2 h2 x
          simp only [upd_other _ _ hx] at m ⊢
          refine ⟨fun h0 => inval_none.mpr (m.1 h0), fun τ b h0 => ?_⟩
          obtain ⟨b1, h1⟩ := m.2 τ b h0; exact inval_ty h1
      · simp at h
  | push xs n =>
    intro Γ Γ' h x
    simp only [check] at h; split at h
    · simp at h; subst h; exact ⟨fun h0 => inval_none.mpr h0, fun τ b h0 => inval_ty h0⟩
    · simp at h
  | remove xs i =>
    intro Γ Γ' h x
    simp only [check] at h; split at h
    · simp at h; subst h; exact ⟨fun h0 => inval_none.mpr h0, fun τ b h0 => inval_ty h0⟩
    · simp at h
  | setElem xs i n =>
    intro Γ Γ' h x
    simp only [check] at h; split at h
    · simp at h; subst h; exact ⟨fun h0 => inval_none.mpr h0, fun τ b h0 => inval_ty h0⟩
    · simp at h
  | writeVia r n =>
    intro Γ Γ' h x
    simp only [check] at h; split at h
    · simp at h; subst h; exact ⟨fun h0 => inval_none.mpr h0, fun τ b h0 => inval_ty h0⟩
    · simp at h
  | useRef r =>
    intro Γ Γ' h x
    simp only [check] at h; split at h
    · simp at h
    · simp at h; subst h; exact ⟨id, fun τ b h => ⟨b, h⟩⟩
    · simp at h
  | borrowSlot r xs i body ih | borrowInner r xs i body ih | borrowMut r xs i body ih =>
    intro Γ Γ' h x
    simp only [check] at h; split at h
    · rename_i hr
      split at h
      · rename_i Γ2 h2
        simp at h; subst h
        by_cases hx : x = r
        · subst hx; refine ⟨fun _ => by simp, fun τ b h => ?_⟩; rw [hr] at h; simp at h
        · have m := ih _ Γ2 h2 x
          simp only [upd_other _ _ hx] at m ⊢
          exact m
      · simp at h
    · simp at h

/-- An element of a slice's buffer is a live element. -/
theorem elemOf {Γ : Cx} {own : Loc → Option Owner} {σ : St} {t : Var} {l : Loc} {es : List Loc} {e : Loc}
    (hi : Inv Γ own σ) (ht : σ.env t = some (.slice l)) (hb : bufAt σ l = some es) (he : e ∈ es) :
    isElem σ e := by
  obtain ⟨b, hg⟩ := hi.kinds t l ht
  obtain ⟨l0, es0, h1, h2, _, _, _, h6⟩ := hi.slices t b hg
  rw [ht] at h1; cases h1
  rw [hb] at h2; cases h2
  exact (h6 e he).2.1

/-- Reading through a usable borrow succeeds. -/
theorem read_ok {Γ : Cx} {own : Loc → Option Owner} {σ : St} {r : Var} {τ : Ty}
    (hi : Inv Γ own σ) (hr : Γ r = some (τ, true)) (hτ : τ ≠ .slice) :
    ∃ v, σ.env r = some v ∧ readRef σ v = .ok () := by
  have hR := hi.refs r τ hr
  cases τ with
  | slice => exact absurd rfl hτ
  | slot t i | mutSlot t i =>
    obtain ⟨l, es, h1, h2, h3, h4⟩ := hR
    obtain ⟨k, hk⟩ := elemOf hi h2 h3 (List.getElem_mem h4)
    exact ⟨_, h1, by simp [readRef, h3, List.getElem?_eq_getElem h4, hk]⟩
  | inner t i =>
    obtain ⟨e, l, es, h1, h2, h3, h4⟩ := hR
    obtain ⟨k, hk⟩ := elemOf hi h2 h3 (List.mem_of_getElem? h4)
    exact ⟨_, h1, by simp [readRef, hk]⟩

/-- Replacing an element of x's buffer: a panic, or x is well formed again
with a fresh element, its buffer in place (same length), everything else
unchanged. -/
theorem replace_ok {σ : St} {own : Loc → Option Owner} {x : Var} {l : Loc} {i : Nat} {n : Int}
    (hs : SliceOk σ own x) (hl : σ.env x = some (.slice l)) :
    replaceElem σ l i n = .error .panic ∨ ∃ σ', replaceElem σ l i n = .ok σ' ∧
      σ'.env = σ.env ∧ σ.next ≤ σ'.next ∧
      (∀ l', l' < σ.next → own l' ≠ some (.buf x) → own l' ≠ some (.elem x) → σ'.heap l' = σ.heap l') ∧
      SliceOk σ' (upd own σ.next (some (.elem x))) x ∧
      (∀ es, bufAt σ l = some es → ∃ e', bufAt σ' l = some (es.set i e')) := by
  obtain ⟨l0, es, h1, h2, h3, h4, h5, h6⟩ := hs
  rw [hl] at h1; cases h1
  cases hi : es[i]? with
  | none => left; simp [replaceElem, h2, hi]
  | some e =>
    right
    have hm : e ∈ es := List.mem_of_getElem? hi
    obtain ⟨o1, ⟨k, hk⟩, o3⟩ := h6 e hm
    have hne : e ≠ σ.next := Nat.ne_of_lt o3
    have hln : l ≠ σ.next := Nat.ne_of_lt h4
    have hle : l ≠ e := fun h => by rw [h, o1] at h3; simp at h3
    let σ' : St := ⟨σ.env,
      upd (upd (upd σ.heap σ.next (some (.elem n))) e none) l (some (.buf (es.set i σ.next))),
      σ.next + 1⟩
    refine ⟨σ', ?_, rfl, Nat.le_succ _, fun l' hl' n1 n2 => ?_, ?_, fun es0 hb => ?_⟩
    · simp [replaceElem, h2, hi, alloc, freeLoc, hne, hk, σ']
    · have a1 : l' ≠ l := fun h => n1 (by rw [h, h3])
      have a2 : l' ≠ e := fun h => n2 (by rw [h, o1])
      have a3 : l' ≠ σ.next := Nat.ne_of_lt hl'
      simp [σ', a1, a2, a3]
    · refine ⟨l, es.set i σ.next, hl, by simp [bufAt, σ'], by simp [hln, h3], Nat.lt_succ_of_lt h4,
        nodup_set h5 (fun m => Nat.lt_irrefl _ (h6 _ m).2.2) i, fun e'' m => ?_⟩
      rcases List.mem_or_eq_of_mem_set m with m' | m'
      · obtain ⟨p1, ⟨k', p2⟩, p3⟩ := h6 e'' m'
        have b1 : e'' ≠ σ.next := Nat.ne_of_lt p3
        have b2 : e'' ≠ e := fun h => nodup_set_gone h5 hne i hi (h ▸ m)
        have b3 : e'' ≠ l := fun h => by rw [h, h3] at p1; simp at p1
        exact ⟨by simp [b1, p1], ⟨k', by simp [σ', b1, b2, b3, p2]⟩, Nat.lt_succ_of_lt p3⟩
      · subst m'
        exact ⟨by simp, ⟨n, by simp [σ', hln.symm, hne.symm]⟩, Nat.lt_succ_self _⟩
    · rw [h2] at hb; cases hb
      exact ⟨σ.next, by simp [bufAt, σ']⟩

/-- A push: a new element and a new buffer, the old buffer freed. -/
theorem push_ok {Γ : Cx} {own : Loc → Option Owner} {σ : St} {xs : Var} {n : Int}
    (hi : Inv Γ own σ) (hx : Γ xs = some (.slice, true)) :
    ∃ σ' own', exec σ (.push xs n) = .ok σ' ∧ Inv (inval Γ xs) own' σ' := by
  obtain ⟨l, es, h1, h2, h3, h4, h5, h6⟩ := hi.slices xs true hx
  have hb : σ.heap l = some (.buf es) := by
    unfold bufAt at h2; split at h2 <;> simp_all
  have hln : l ≠ σ.next := Nat.ne_of_lt h4
  have hln1 : l ≠ σ.next + 1 := Nat.ne_of_lt (Nat.lt_succ_of_lt h4)
  let own' := upd (upd own σ.next (some (.elem xs))) (σ.next + 1) (some (.buf xs))
  let σ' : St := ⟨upd σ.env xs (some (.slice (σ.next + 1))),
    upd (upd (upd σ.heap σ.next (some (.elem n))) (σ.next + 1) (some (.buf (es ++ [σ.next])))) l none,
    σ.next + 1 + 1⟩
  have hex : exec σ (.push xs n) = .ok σ' := by
    simp [exec, h1, h2, alloc, freeLoc, hln, hln1, hb, σ']
  refine ⟨σ', own', hex, stepInv hi hx (fun y hy => by simp [σ', hy]) (Nat.le_add_right _ 2)
    (fun l' hl' n1 _ => ?_) (fun l' hl' _ _ => ?_) ?_ (fun r τ _ _ hk => by simp at hk)⟩
  · have a1 : l' ≠ l := fun h => n1 (by rw [h, h3])
    have a2 : l' ≠ σ.next := Nat.ne_of_lt hl'
    have a3 : l' ≠ σ.next + 1 := Nat.ne_of_lt (Nat.lt_succ_of_lt hl')
    simp [σ', a1, a2, a3]
  · have a2 : l' ≠ σ.next := Nat.ne_of_lt hl'
    have a3 : l' ≠ σ.next + 1 := Nat.ne_of_lt (Nat.lt_succ_of_lt hl')
    simp [own', a2, a3]
  · have hnd : (es ++ [σ.next]).Nodup := by
      rw [List.nodup_append]
      exact ⟨h5, by simp, fun a ha b hb' => by
        simp at hb'; subst hb'; exact Nat.ne_of_lt (h6 a ha).2.2⟩
    refine ⟨σ.next + 1, es ++ [σ.next], by simp [σ'], by simp [bufAt, σ', hln1.symm], by simp [own'],
      by simp [σ'], hnd, fun e m => ?_⟩
    rw [List.mem_append] at m
    rcases m with m | m
    · obtain ⟨p1, ⟨k, p2⟩, p3⟩ := h6 e m
      have b1 : e ≠ σ.next := Nat.ne_of_lt p3
      have b2 : e ≠ σ.next + 1 := Nat.ne_of_lt (Nat.lt_succ_of_lt p3)
      have b3 : e ≠ l := fun h => by rw [h, h3] at p1; simp at p1
      exact ⟨by simp [own', b1, b2, p1], ⟨k, by simp [σ', b1, b2, b3, p2]⟩, Nat.lt_succ_of_lt (Nat.lt_succ_of_lt p3)⟩
    · simp at m; subst m
      have c1 : σ.next ≠ σ.next + 1 := Nat.ne_of_lt (Nat.lt_succ_self _)
      exact ⟨by simp [own', c1], ⟨n, by simp [σ', c1, hln.symm]⟩, Nat.lt_succ_of_lt (Nat.lt_succ_self _)⟩

theorem erase_gone {es : List Loc} {e : Loc} (hn : es.Nodup) :
    ∀ i, es[i]? = some e → e ∉ es.eraseIdx i := by
  induction es with
  | nil => intro i h; simp at h
  | cons a t ih =>
    intro i h
    rw [List.nodup_cons] at hn
    cases i with
    | zero => simp at h; subst h; simpa using hn.1
    | succ k =>
      simp at h
      have hm : e ∈ t := List.mem_of_getElem? h
      simp only [List.eraseIdx_cons_succ, List.mem_cons, not_or]
      exact ⟨fun h' => hn.1 (h' ▸ hm), ih hn.2 k h⟩

/-- A removal (a map's `del`): the element dropped, the rest moved to a
new buffer, the old one freed. -/
theorem remove_ok {Γ : Cx} {own : Loc → Option Owner} {σ : St} {xs : Var} {i : Nat}
    (hi : Inv Γ own σ) (hx : Γ xs = some (.slice, true)) :
    exec σ (.remove xs i) = .error .panic ∨
      ∃ σ' own', exec σ (.remove xs i) = .ok σ' ∧ Inv (inval Γ xs) own' σ' := by
  obtain ⟨l, es, h1, h2, h3, h4, h5, h6⟩ := hi.slices xs true hx
  have hb : σ.heap l = some (.buf es) := by
    unfold bufAt at h2; split at h2 <;> simp_all
  cases hei : es[i]? with
  | none => left; simp [exec, h1, h2, hei]
  | some e =>
    right
    have hm : e ∈ es := List.mem_of_getElem? hei
    obtain ⟨o1, ⟨k, hk⟩, o3⟩ := h6 e hm
    have hne : e ≠ σ.next := Nat.ne_of_lt o3
    have hln : l ≠ σ.next := Nat.ne_of_lt h4
    have hle : l ≠ e := fun h => by rw [h, o1] at h3; simp at h3
    let own' := upd own σ.next (some (.buf xs))
    let σ' : St := ⟨upd σ.env xs (some (.slice σ.next)),
      upd (upd (upd σ.heap σ.next (some (.buf (es.eraseIdx i)))) e none) l none, σ.next + 1⟩
    have hex : exec σ (.remove xs i) = .ok σ' := by
      simp [exec, h1, h2, hei, alloc, freeLoc, hne, hk, hle, hln, hb, σ']
    refine ⟨σ', own', hex, stepInv hi hx (fun y hy => by simp [σ', hy]) (Nat.le_succ _)
      (fun l' hl' n1 n2 => ?_) (fun l' hl' _ _ => ?_) ?_ (fun r τ _ _ hk => by simp at hk)⟩
    · have a1 : l' ≠ l := fun h => n1 (by rw [h, h3])
      have a2 : l' ≠ e := fun h => n2 (by rw [h, o1])
      have a3 : l' ≠ σ.next := Nat.ne_of_lt hl'
      simp [σ', a1, a2, a3]
    · simp [own', Nat.ne_of_lt hl']
    · refine ⟨σ.next, es.eraseIdx i, by simp [σ'], by simp [bufAt, σ', hln.symm, hne.symm],
        by simp [own'], Nat.lt_succ_self _, (List.eraseIdx_sublist es i).nodup h5, fun e'' m => ?_⟩
      have m' : e'' ∈ es := List.mem_of_mem_eraseIdx m
      obtain ⟨p1, ⟨k', p2⟩, p3⟩ := h6 e'' m'
      have b1 : e'' ≠ σ.next := Nat.ne_of_lt p3
      have b2 : e'' ≠ e := fun h => erase_gone h5 i hei (h ▸ m)
      have b3 : e'' ≠ l := fun h => by rw [h, h3] at p1; simp at p1
      exact ⟨by simp [own', b1, p1], ⟨k', by simp [σ', b1, b2, b3, p2]⟩, Nat.lt_succ_of_lt p3⟩

/-- Opening a slice's scope. -/
theorem open_ok {Γ : Cx} {own : Loc → Option Owner} {σ : St} {xs : Var} {n : Int}
    (hi : Inv Γ own σ) (hx : Γ xs = none) :
    Inv (upd Γ xs (some (.slice, true)))
      (upd (upd own σ.next (some (.elem xs))) (σ.next + 1) (some (.buf xs)))
      ⟨upd σ.env xs (some (.slice (σ.next + 1))),
        upd (upd σ.heap σ.next (some (.elem n))) (σ.next + 1) (some (.buf [σ.next])), σ.next + 1 + 1⟩ := by
  have c1 : σ.next ≠ σ.next + 1 := Nat.ne_of_lt (Nat.lt_succ_self _)
  have fr := frame (x := xs) hi
    (σ' := ⟨upd σ.env xs (some (.slice (σ.next + 1))),
        upd (upd σ.heap σ.next (some (.elem n))) (σ.next + 1) (some (.buf [σ.next])), σ.next + 1 + 1⟩)
    (own' := upd (upd own σ.next (some (.elem xs))) (σ.next + 1) (some (.buf xs)))
    (fun y hy => by simp [hy]) (Nat.le_add_right _ 2)
    (fun l hl _ _ => by
      have a2 : l ≠ σ.next := Nat.ne_of_lt hl
      have a3 : l ≠ σ.next + 1 := Nat.ne_of_lt (Nat.lt_succ_of_lt hl)
      simp [a2, a3])
    (fun l hl _ _ => by
      have a2 : l ≠ σ.next := Nat.ne_of_lt hl
      have a3 : l ≠ σ.next + 1 := Nat.ne_of_lt (Nat.lt_succ_of_lt hl)
      simp [a2, a3])
  have ex := hi.undecl xs hx
  constructor
  · intro y hy
    by_cases h : y = xs
    · subst h; simp at hy
    · simp [h] at hy ⊢; exact hi.undecl y hy
  · intro y l hl
    by_cases h : y = xs
    · subst h; exact ⟨true, by simp⟩
    · have := hi.kinds y l (by simpa [h] using hl); simpa [h] using this
  · intro y b hy
    by_cases h : y = xs
    · subst h
      exact ⟨σ.next + 1, [σ.next], by simp, by simp [bufAt], by simp, by simp, by simp,
        fun e m => by simp at m; subst m; exact ⟨by simp [c1], ⟨n, by simp [c1]⟩, Nat.lt_succ_of_lt (Nat.lt_succ_self _)⟩⟩
    · simp [h] at hy; exact fr.1 y b h hy
  · intro r τ hr
    by_cases h : r = xs
    · subst h; simp at hr; subst hr; trivial
    · simp [h] at hr
      by_cases ht : target τ = some xs
      · exfalso
        have hR := hi.refs r τ hr
        cases τ with
        | slice => simp [target] at ht
        | slot t _ => simp only [target, Option.some.injEq] at ht; subst ht; obtain ⟨_, _, _, h2, _⟩ := hR; simp [ex] at h2
        | mutSlot t _ => simp only [target, Option.some.injEq] at ht; subst ht; obtain ⟨_, _, _, h2, _⟩ := hR; simp [ex] at h2
        | inner t _ => simp only [target, Option.some.injEq] at ht; subst ht; obtain ⟨_, _, _, _, h2, _⟩ := hR; simp [ex] at h2
      · exact fr.2 r τ h hr ht

/-- Closing a slice's scope: its elements, then its buffer, are freed. -/
theorem close_ok {Γ : Cx} {own : Loc → Option Owner} {σ : St} {xs : Var} {b : Bool}
    (hi : Inv Γ own σ) (hx : Γ xs = some (.slice, b)) :
    ∃ l es σ4, σ.env xs = some (.slice l) ∧ bufAt σ l = some es ∧ freeAll σ es = .ok σ4 ∧
      σ4.heap l ≠ none ∧
      Inv (upd (inval Γ xs) xs none) own
        { σ4 with heap := upd σ4.heap l none, env := upd σ4.env xs none } := by
  obtain ⟨l, es, h1, h2, h3, h4, h5, h6⟩ := hi.slices xs b hx
  have hb : σ.heap l = some (.buf es) := by
    unfold bufAt at h2; split at h2 <;> simp_all
  obtain ⟨σ4, f1, f2, f3, f4⟩ := freeAll_ok es σ h5 (fun e m => by
    obtain ⟨k, hk⟩ := (h6 e m).2.1; simp [hk])
  have hl : l ∉ es := fun m => by rw [(h6 l m).1] at h3; simp at h3
  let σ' : St := { σ4 with heap := upd σ4.heap l none, env := upd σ4.env xs none }
  have fr := frame (x := xs) (own' := own) (σ' := σ') hi
    (fun y hy => by simp [σ', hy, f2]) (by simp [σ', f3])
    (fun l' _ n1 n2 => by
      have a1 : l' ≠ l := fun h => n1 (by rw [h, h3])
      have a2 : l' ∉ es := fun m => n2 (h6 l' m).1
      simp [σ', a1, f4 l' a2])
    (fun _ _ _ _ => rfl)
  refine ⟨l, es, σ4, h1, h2, f1, by rw [f4 l hl, hb]; simp, ?_⟩
  constructor
  · intro y hy
    by_cases h : y = xs
    · subst h; simp [σ']
    · simp [h] at hy
      have := hi.undecl y (inval_none.mp hy)
      simp [σ', h, f2, this]
  · intro y l' hl'
    by_cases h : y = xs
    · subst h; simp [σ'] at hl'
    · simp [σ', h, f2] at hl'
      obtain ⟨b1, h1'⟩ := hi.kinds y l' hl'
      obtain ⟨b2, h2'⟩ := inval_ty (x := xs) (k := fun _ _ => false) h1'
      exact ⟨b2, by simp [h, h2']⟩
  · intro y b1 hy
    by_cases h : y = xs
    · subst h; simp at hy
    · simp [h] at hy
      obtain ⟨b2, h2'⟩ := inval_back hy
      exact fr.1 y b2 h h2'
  · intro r τ hr
    by_cases h : r = xs
    · subst h; simp at hr
    · simp [h] at hr
      obtain ⟨t1, t2⟩ := inval_true hr
      exact fr.2 r τ h t1 (fun ht => by have := t2 ht; simp at this)

/-- After element i of t's buffer is replaced in place, t's borrows of
other indices, and its slot borrows, still hold. -/
theorem keepRef {σ σ' : St} {r t : Var} {τ : Ty} {l : Loc} {i : Nat}
    (he : σ'.env = σ.env) (ht : σ.env t = some (.slice l))
    (hb : ∀ es, bufAt σ l = some es → ∃ e', bufAt σ' l = some (es.set i e'))
    (hR : RefOk σ r τ) (htg : target τ = some t) (hj : ∀ j, τ = .inner t j → j ≠ i) : RefOk σ' r τ := by
  cases τ with
  | slice => simp [target] at htg
  | slot t' j | mutSlot t' j =>
    simp only [target, Option.some.injEq] at htg; subst htg
    obtain ⟨l', es, q1, q2, q3, q4⟩ := hR
    rw [ht] at q2; cases q2
    obtain ⟨e', h'⟩ := hb es q3
    exact ⟨l, es.set i e', by rw [he]; exact q1, by rw [he]; exact ht, h', by simp; exact q4⟩
  | inner t' j =>
    simp only [target, Option.some.injEq] at htg; subst htg
    obtain ⟨e, l', es, q1, q2, q3, q4⟩ := hR
    rw [ht] at q2; cases q2
    obtain ⟨e', h'⟩ := hb es q3
    have hji : i ≠ j := fun h => hj j rfl h.symm
    exact ⟨e, l, es.set i e', by rw [he]; exact q1, by rw [he]; exact ht, h',
      by rw [List.getElem?_set_ne hji]; exact q4⟩

/-- A borrow's scope: bind, run the body, unbind. -/
theorem borrow_ok {Γ : Cx} {own : Loc → Option Owner} {σ : St} {r : Var} {τ : Ty} {v : Val} {body : Stmt}
    {Γ2 : Cx} (hi : Inv Γ own σ) (hr : Γ r = none) (hτ : τ ≠ .slice) (hv : ∀ l, v ≠ .slice l)
    (hok : RefOk { σ with env := upd σ.env r (some v) } r τ)
    (hb : check (upd Γ r (some (τ, true))) body = some Γ2)
    (ih : ∀ own σ, Inv (upd Γ r (some (τ, true))) own σ →
      exec σ body = .error .panic ∨ ∃ σ' own', exec σ body = .ok σ' ∧ Inv Γ2 own' σ') :
    exec { σ with env := upd σ.env r (some v) } body = .error .panic ∨
      ∃ σ2 own', exec { σ with env := upd σ.env r (some v) } body = .ok σ2 ∧
        Inv (upd Γ2 r none) own' { σ2 with env := upd σ2.env r none } := by
  rcases ih own _ (bindInv hi hr hτ hok hv) with hp | ⟨σ2, own2, he2, hi2⟩
  · exact .inl hp
  · obtain ⟨b', hb'⟩ := (check_mono _ _ _ hb r).2 τ true (by simp)
    exact .inr ⟨σ2, own2, he2, unbindInv hi2 hb' hτ⟩

/-- **Soundness of fragment 9**: an accepted program, run from a state
satisfying the invariant, ends in a state satisfying the invariant for
the checker's output, or panics (an index out of range). Never a use
after free, a double free, or a stuck state. -/
theorem check_sound : ∀ (s : Stmt) (Γ Γ' : Cx) (own : Loc → Option Owner) (σ : St),
    check Γ s = some Γ' → Inv Γ own σ →
    exec σ s = .error .panic ∨ ∃ σ' own', exec σ s = .ok σ' ∧ Inv Γ' own' σ' := by
  intro s
  induction s with
  | skip => intro Γ Γ' own σ h hi; simp [check] at h; subst h; exact .inr ⟨σ, own, rfl, hi⟩
  | seq a b iha ihb =>
    intro Γ Γ' own σ h hi
    cases h1 : check Γ a with
    | none => simp [check, h1] at h
    | some Γ1 =>
      simp [check, h1] at h
      rcases iha Γ Γ1 own σ h1 hi with hp | ⟨σ1, own1, he1, hi1⟩
      · left; simp [exec, hp]
      · rcases ihb Γ1 Γ' own1 σ1 h hi1 with hp | ⟨σ2, own2, he2, hi2⟩
        · left; simp [exec, he1, hp]
        · right; exact ⟨σ2, own2, by simp [exec, he1, he2], hi2⟩
  | letSlice xs n body ih =>
    intro Γ Γ' own σ h hi
    cases hx : Γ xs with
    | some _ => simp [check, hx] at h
    | none =>
      cases hb : check (upd Γ xs (some (.slice, true))) body with
      | none => simp [check, hx, hb] at h
      | some Γ2 =>
        simp [check, hx, hb] at h; subst h
        rcases ih _ Γ2 _ _ hb (open_ok (n := n) hi hx) with hp | ⟨σ3, own3, he3, hi3⟩
        · left; simp [exec, alloc] at hp ⊢; simp [hp]
        · obtain ⟨b, hgb⟩ := (check_mono _ _ _ hb xs).2 .slice true (by simp)
          obtain ⟨l, es, σ4, c1, c2, c3, c4, c5⟩ := close_ok hi3 hgb
          obtain ⟨c, hc⟩ := Option.ne_none_iff_exists'.mp c4
          right
          refine ⟨_, own3, ?_, c5⟩
          simp [exec, alloc] at he3 ⊢
          simp [he3, c1, c2, c3, freeLoc, hc]
  | push xs n =>
    intro Γ Γ' own σ h hi
    rcases hx : Γ xs with _ | ⟨_ | _ | _ | _, _ | _⟩ <;> simp [check, hx] at h
    subst h
    obtain ⟨σ', own', h1, h2⟩ := push_ok (n := n) hi hx
    exact .inr ⟨σ', own', h1, h2⟩
  | remove xs i =>
    intro Γ Γ' own σ h hi
    rcases hx : Γ xs with _ | ⟨_ | _ | _ | _, _ | _⟩ <;> simp [check, hx] at h
    subst h
    exact remove_ok hi hx
  | setElem xs i n =>
    intro Γ Γ' own σ h hi
    rcases hx : Γ xs with _ | ⟨_ | _ | _ | _, _ | _⟩ <;> simp [check, hx] at h
    subst h
    have hs := hi.slices xs true hx
    obtain ⟨l, _, h1, _⟩ := id hs
    rcases replace_ok (i := i) (n := n) hs h1 with hp | ⟨σ', r1, r2, r3, r4, r5, r6⟩
    · left; simp [exec, h1, hp]
    · right
      refine ⟨σ', _, by simp [exec, h1, r1], stepInv hi hx (fun y _ => by rw [r2]) r3 r4
        (fun l' hl' _ _ => by simp [Nat.ne_of_lt hl']) r5 (fun r' τ' hr' ht hk => ?_)⟩
      exact keepRef r2 h1 r6 (hi.refs r' τ' hr') ht (fun j hj => by subst hj; simpa [idx] using hk)
  | writeVia r n =>
    intro Γ Γ' own σ h hi
    rcases hx : Γ r with _ | ⟨_ | ⟨t, i⟩ | ⟨t, i⟩ | ⟨t, i⟩, _ | _⟩ <;> simp [check, hx] at h
    subst h
    obtain ⟨l, es, h1, h2, h3, h4⟩ := hi.refs r (.mutSlot t i) hx
    obtain ⟨b, hgt⟩ := hi.kinds t l h2
    have hs := hi.slices t b hgt
    rcases replace_ok (i := i) (n := n) hs h2 with hp | ⟨σ', r1, r2, r3, r4, r5, r6⟩
    · left; simp [exec, h1, hp]
    · right
      refine ⟨σ', _, by simp [exec, h1, r1], stepInv hi hgt (fun y _ => by rw [r2]) r3 r4
        (fun l' hl' _ _ => by simp [Nat.ne_of_lt hl']) r5 (fun r' τ' hr' ht hk => ?_)⟩
      refine keepRef r2 h2 r6 (hi.refs r' τ' hr') ht (fun j hj => ?_)
      subst hj
      by_cases hrr : r' = r
      · subst hrr; rw [hx] at hr'; cases hr'
      · simpa [idx, hrr] using hk
  | useRef r =>
    intro Γ Γ' own σ h hi
    rcases hx : Γ r with _ | ⟨_ | t | t | t, _ | _⟩ <;> simp [check, hx] at h
    all_goals
      subst h
      obtain ⟨v, h1, h2⟩ := read_ok hi hx (by simp)
      exact .inr ⟨σ, own, by simp [exec, h1, h2], hi⟩
  | borrowSlot r xs i body ih =>
    intro Γ Γ' own σ h hi
    rcases hx : Γ xs with _ | ⟨_ | _ | _ | _, _ | _⟩ <;> rcases hr : Γ r with _ | _ <;>
      simp [check, hx, hr] at h
    cases hb : check (upd Γ r (some (.slot xs i, true))) body with
    | none => simp [hb] at h
    | some Γ2 =>
      simp [hb] at h; subst h
      have hxr : xs ≠ r := fun e => by rw [e, hr] at hx; simp at hx
      obtain ⟨l, es, h1, h2, _⟩ := hi.slices xs true hx
      by_cases hil : i < es.length
      · rcases borrow_ok (τ := .slot xs i) (v := .slot l i) hi hr (by simp) (by simp)
          ⟨l, es, by simp, by simp [hxr, h1], h2, hil⟩ hb (fun o s0 => ih _ Γ2 o s0 hb) with hp | ⟨σ2, own2, he2, hi2⟩
        · left; simp [exec, h1, h2, hil, hp]
        · right; exact ⟨_, own2, by simp [exec, h1, h2, hil, he2], hi2⟩
      · left; simp [exec, h1, h2, hil]
  | borrowMut r xs i body ih =>
    intro Γ Γ' own σ h hi
    rcases hx : Γ xs with _ | ⟨_ | _ | _ | _, _ | _⟩ <;> rcases hr : Γ r with _ | _ <;>
      simp [check, hx, hr] at h
    cases hb : check (upd Γ r (some (.mutSlot xs i, true))) body with
    | none => simp [hb] at h
    | some Γ2 =>
      simp [hb] at h; subst h
      have hxr : xs ≠ r := fun e => by rw [e, hr] at hx; simp at hx
      obtain ⟨l, es, h1, h2, _⟩ := hi.slices xs true hx
      by_cases hil : i < es.length
      · rcases borrow_ok (τ := .mutSlot xs i) (v := .slot l i) hi hr (by simp) (by simp)
          ⟨l, es, by simp, by simp [hxr, h1], h2, hil⟩ hb (fun o s0 => ih _ Γ2 o s0 hb) with hp | ⟨σ2, own2, he2, hi2⟩
        · left; simp [exec, h1, h2, hil, hp]
        · right; exact ⟨_, own2, by simp [exec, h1, h2, hil, he2], hi2⟩
      · left; simp [exec, h1, h2, hil]
  | borrowInner r xs i body ih =>
    intro Γ Γ' own σ h hi
    rcases hx : Γ xs with _ | ⟨_ | _ | _ | _, _ | _⟩ <;> rcases hr : Γ r with _ | _ <;>
      simp [check, hx, hr] at h
    cases hb : check (upd Γ r (some (.inner xs i, true))) body with
    | none => simp [hb] at h
    | some Γ2 =>
      simp [hb] at h; subst h
      have hxr : xs ≠ r := fun e => by rw [e, hr] at hx; simp at hx
      obtain ⟨l, es, h1, h2, _⟩ := hi.slices xs true hx
      cases hei : es[i]? with
      | some e =>
        rcases borrow_ok (τ := .inner xs i) (v := .inner e) hi hr (by simp) (by simp)
          ⟨e, l, es, by simp, by simp [hxr, h1], h2, hei⟩ hb (fun o s0 => ih _ Γ2 o s0 hb)
          with hp | ⟨σ2, own2, he2, hi2⟩
        · left; simp [exec, h1, h2, hei, hp]
        · right; exact ⟨_, own2, by simp [exec, h1, h2, hei, he2], hi2⟩
      | none => left; simp [exec, h1, h2, hei]

/-- The faults a checked program can never reach. -/
theorem no_fault {s : Stmt} {Γ Γ' : Cx} {own : Loc → Option Owner} {σ : St} {f : Fault}
    (h : check Γ s = some Γ') (hi : Inv Γ own σ) (hf : exec σ s = .error f) : f = .panic := by
  rcases check_sound s Γ Γ' own σ h hi with hp | ⟨_, _, ho, _⟩
  · rw [hp] at hf; cases hf; rfl
  · rw [ho] at hf; cases hf

/-! ## Examples: each rejected program does fault without the checker -/

def σ0 : St := ⟨fun _ => none, fun _ => none, 0⟩

def faults (r : Except Fault St) (f : Fault) : Bool :=
  match r with
  | .error g => match f, g with
    | .uaf, .uaf | .dfree, .dfree => true
    | _, _ => false
  | .ok _ => false

open Stmt in
/-- `let r = xs[0].bytes; xs[0] = "b"; use(r)`: the old element is freed. -/
def innerThenSet := letSlice "xs" 1 (borrowInner "r" "xs" 0 (seq (setElem "xs" 0 2) (useRef "r")))
example : (check (fun _ => none) innerThenSet).isNone = true := by decide
example : faults (exec σ0 innerThenSet) .uaf = true := by decide

open Stmt in
/-- `let r = xs[0]; append(mut xs, ...); use(r)`: the old buffer is freed. -/
def slotThenPush := letSlice "xs" 1 (borrowSlot "r" "xs" 0 (seq (push "xs" 2) (useRef "r")))
example : (check (fun _ => none) slotThenPush).isNone = true := by decide
example : faults (exec σ0 slotThenPush) .uaf = true := by decide

open Stmt in
/-- `let q = xs[0].bytes; let r = mut xs[0]; r = "b"; use(q)`: a write
through a mut borrow frees what another borrow reads. -/
def writeViaOther :=
  letSlice "xs" 1 (borrowInner "q" "xs" 0 (borrowMut "r" "xs" 0 (seq (writeVia "r" 5) (useRef "q"))))
example : (check (fun _ => none) writeViaOther).isNone = true := by decide
example : faults (exec σ0 writeViaOther) .uaf = true := by decide

open Stmt in
/-- `let r = mut xs[0]; r = "b"; use(r)`: the mut borrow itself stays
usable. -/
def writeViaSelf := letSlice "xs" 1 (borrowMut "r" "xs" 0 (seq (writeVia "r" 5) (useRef "r")))
example : (check (fun _ => none) writeViaSelf).isSome = true := by decide
example : (exec σ0 writeViaSelf).toOption.isSome = true := by decide

open Stmt in
/-- Borrows of one slice are untouched by another's push. -/
def otherPush :=
  letSlice "xs" 1 (letSlice "ys" 2 (borrowInner "r" "xs" 0 (seq (push "ys" 3) (useRef "r"))))
example : (check (fun _ => none) otherPush).isSome = true := by decide
example : (exec σ0 otherPush).toOption.isSome = true := by decide

open Stmt in
/-- A map: `let v, ok = m.get(1); m.del(1); use(v)` (the entry's value
dropped by del). -/
def getThenDel := letSlice "m" 1 (borrowSlot "v" "m" 0 (seq (remove "m" 0) (useRef "v")))
example : (check (fun _ => none) getThenDel).isNone = true := by decide
example : faults (exec σ0 getThenDel) .uaf = true := by decide

open Stmt in
/-- `let r = xs[0].bytes; xs[1] = "b"; use(r)`: another element replaced,
r's untouched: accepted (own.hk tells constant indices apart). -/
def otherIndex :=
  letSlice "xs" 1 (seq (push "xs" 2) (borrowInner "r" "xs" 0 (seq (setElem "xs" 1 3) (useRef "r"))))
example : (check (fun _ => none) otherIndex).isSome = true := by decide
example : (exec σ0 otherIndex).toOption.isSome = true := by decide

open Stmt in
/-- `let q = xs[0].bytes; let w = mut xs[1]; w = "b"; use(q)`: accepted. -/
def writeViaOtherIndex :=
  letSlice "xs" 1 (seq (push "xs" 2) (borrowInner "q" "xs" 0
    (borrowMut "w" "xs" 1 (seq (writeVia "w" 5) (useRef "q")))))
example : (check (fun _ => none) writeViaOtherIndex).isSome = true := by decide
example : (exec σ0 writeViaOtherIndex).toOption.isSome = true := by decide

end Honk.Nested
