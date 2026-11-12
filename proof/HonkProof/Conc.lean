/-
Honk core, fragment 5: threads and channels (invariant 7, no data race).

Threads share one heap; each has its own variables and a straight-line
program. Channels hold owned buffers. The world steps one thread at a
time, in any order (every interleaving). A thread allocates a buffer,
sends a variable's buffer on a channel (moving it out), receives one into
a variable (blocking on an empty channel), writes or reads through a
variable in place, or frees.

Each thread is checked on its own with the move rules: a sent variable is
unusable until it receives again; only a live variable is written, read
or freed. `step_sound`: a step of a world whose threads all check never
faults (no use after free, no double free), and the invariant holds
after. `exclusive`: a location a thread touches is held by that thread's
variable and by nothing else (no other thread's variable, no channel
slot): no other thread can touch it at the same time, so there is no data
race. `run_safe`: any schedule of steps never faults.
-/
namespace Honk.Conc

abbrev Var := String
abbrev Loc := Nat
abbrev Tid := Nat
abbrev Chan := Nat

def upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) : α → β :=
  fun y => if y = a then b else f y

@[simp] theorem upd_same {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) :
    upd f a b a = b := by simp [upd]

@[simp] theorem upd_other {α β : Type} [DecidableEq α] (f : α → β) {a y : α} (b : β)
    (h : y ≠ a) : upd f a b y = f y := by simp [upd, h]

inductive Instr where
  | new (x : Var) (n : Int)
  | send (c : Chan) (x : Var)
  | recv (c : Chan) (x : Var)
  | write (x : Var) (n : Int)
  | read (x : Var)
  | free (x : Var)
  /-- `let r = x[0]`: a borrow into x's buffer -/
  | borrow (r : Var) (x : Var)
  /-- reads through borrow r -/
  | useRef (r : Var)

inductive Val where
  | slice (l : Loc)
  | gone
  deriving DecidableEq

structure Thread where
  env  : Var → Option Val
  prog : List Instr
  /-- borrows: a pointer into a buffer -/
  refs : Var → Option Loc := fun _ => none

structure World where
  threads : Tid → Thread
  heap    : Loc → Option Int
  next    : Loc
  queues  : Chan → List Loc

inductive Fault where
  | uaf
  | dfree

/-- Thread t's next step: `none` if it has finished or blocks (a receive on
an empty channel). -/
def step (w : World) (t : Tid) : Option (Except Fault World) :=
  match (w.threads t).prog with
  | [] => none
  | i :: rest =>
    let env := (w.threads t).env
    match i with
    | .borrow r x =>
      match env x with
      | some (.slice l) =>
        some (.ok { w with threads := upd w.threads t ⟨env, rest, upd (w.threads t).refs r (some l)⟩ })
      | _ => some (.error .uaf)
    | .useRef r =>
      match (w.threads t).refs r with
      | some l =>
        match w.heap l with
        | some _ => some (.ok { w with threads := upd w.threads t ⟨env, rest, (w.threads t).refs⟩ })
        | none => some (.error .uaf)
      | none => some (.error .uaf)
    | .new x n =>
      some (.ok { w with threads := upd w.threads t ⟨upd env x (some (.slice w.next)), rest, (w.threads t).refs⟩,
                         heap := upd w.heap w.next (some n), next := w.next + 1 })
    | .send c x =>
      match env x with
      | some (.slice l) =>
        some (.ok { w with threads := upd w.threads t ⟨upd env x (some .gone), rest, (w.threads t).refs⟩,
                           queues := upd w.queues c (w.queues c ++ [l]) })
      | _ => some (.error .uaf)
    | .recv c x =>
      match w.queues c with
      | [] => none
      | l :: q =>
        some (.ok { w with threads := upd w.threads t ⟨upd env x (some (.slice l)), rest, (w.threads t).refs⟩,
                           queues := upd w.queues c q })
    | .write x n =>
      match env x with
      | some (.slice l) =>
        match w.heap l with
        | some _ => some (.ok { w with threads := upd w.threads t ⟨env, rest, (w.threads t).refs⟩, heap := upd w.heap l (some n) })
        | none => some (.error .uaf)
      | _ => some (.error .uaf)
    | .read x =>
      match env x with
      | some (.slice l) =>
        match w.heap l with
        | some _ => some (.ok { w with threads := upd w.threads t ⟨env, rest, (w.threads t).refs⟩ })
        | none => some (.error .uaf)
      | _ => some (.error .uaf)
    | .free x =>
      match env x with
      | some (.slice l) =>
        match w.heap l with
        | some _ => some (.ok { w with threads := upd w.threads t ⟨upd env x none, rest, (w.threads t).refs⟩,
                                        heap := upd w.heap l none })
        | none => some (.error .dfree)
      | _ => some (.error .uaf)

/-- The location thread t's next step reads, writes or frees. -/
def touches (w : World) (t : Tid) : Option (Var × Loc) :=
  match (w.threads t).prog with
  | .write x _ :: _ | .read x :: _ | .free x :: _ =>
    match (w.threads t).env x with
    | some (.slice l) => some (x, l)
    | _ => none
  | _ => none

/-! ## The checker: one thread at a time -/

/-- A variable: declared, and live (true) or moved (false). -/
abbrev Cx := Var → Option Bool

/-- Borrows: the variable a borrow points into, and whether it is usable. -/
abbrev Bx := Var → Option (Var × Bool)

/-- The lock rule: borrows of x become unusable. -/
def inval (B : Bx) (x : Var) : Bx := fun r =>
  match B r with
  | some (y, true) => if y = x then some (y, false) else B r
  | o => o

def check (Γ : Cx) (B : Bx) : List Instr → Bool
  | [] => true
  | .new x _ :: rest =>
    match Γ x with
    | none => check (upd Γ x (some true)) B rest
    | _ => false
  | .send _ x :: rest =>
    match Γ x with
    | some true => check (upd Γ x (some false)) (inval B x) rest
    | _ => false
  | .recv _ x :: rest =>
    -- into any variable: a value it still held is no longer held (Honk's
    -- assignment drops it; here it leaks, which is safe)
    check (upd Γ x (some true)) (inval B x) rest
  | .write x _ :: rest =>
    -- an element replaced: its old value (in Honk, an owned string) is
    -- dropped, so x's borrows become unusable
    match Γ x with
    | some true => check Γ (inval B x) rest
    | _ => false
  | .read x :: rest =>
    match Γ x with
    | some true => check Γ B rest
    | _ => false
  | .free x :: rest =>
    match Γ x with
    | some true => check (upd Γ x none) (inval B x) rest
    | _ => false
  | .borrow r x :: rest =>
    match Γ x, B r with
    | some true, none => check Γ (upd B r (some (x, true))) rest
    | _, _ => false
  | .useRef r :: rest =>
    match B r with
    | some (_, true) => check Γ B rest
    | _ => false

/-! ## The invariant -/

/-- Who holds a buffer: a thread's variable, or a channel. -/
inductive Holder where
  | var (t : Tid) (x : Var)
  | chan (c : Chan)
  deriving DecidableEq

def Agree (w : World) : Option Bool → Option Val → Prop
  | none, none => True
  | some true, some (.slice l) => w.heap l ≠ none ∧ l < w.next
  | some false, some .gone => True
  | _, _ => False

/-- The world's invariant, given each thread's context and a ghost owner map:
every held buffer is allocated and its holder is the one the owner map
names, so no buffer has two holders. -/
structure Inv (Γs : Tid → Cx) (Bs : Tid → Bx) (own : Loc → Option Holder) (w : World) : Prop where
  agree : ∀ t x, Agree w (Γs t x) ((w.threads t).env x)
  checks : ∀ t, check (Γs t) (Bs t) (w.threads t).prog = true
  /-- a usable borrow points into the buffer its thread's variable holds -/
  refsOk : ∀ t r x, Bs t r = some (x, true) →
    ∃ l, (w.threads t).refs r = some l ∧ (w.threads t).env x = some (.slice l)
  owned : ∀ t x l, (w.threads t).env x = some (.slice l) → own l = some (.var t x)
  queued : ∀ c l, l ∈ w.queues c → own l = some (.chan c) ∧ w.heap l ≠ none ∧ l < w.next
  nodup : ∀ c, (w.queues c).Nodup

theorem var_alloc {Γs : Tid → Cx} {Bs : Tid → Bx} {own : Loc → Option Holder} {w : World} {t : Tid} {x : Var} {l : Loc}
    (hi : Inv Γs Bs own w) (h : (w.threads t).env x = some (.slice l)) : w.heap l ≠ none ∧ l < w.next := by
  have a := hi.agree t x
  rw [h] at a
  generalize Γs t x = g at a
  rcases g with _ | (_ | _) <;> simp [Agree] at a ⊢ <;> exact a

/-- **No data race**: what a thread touches is held by its variable alone. -/
theorem exclusive {Γs : Tid → Cx} {Bs : Tid → Bx} {own : Loc → Option Holder} {w : World} {t : Tid} {x : Var} {l : Loc}
    (hi : Inv Γs Bs own w) (h : touches w t = some (x, l)) :
    (w.threads t).env x = some (.slice l) ∧
    (∀ t' x', (w.threads t').env x' = some (.slice l) → t' = t ∧ x' = x) ∧
    (∀ c, l ∉ w.queues c) := by
  have hx : (w.threads t).env x = some (.slice l) := by
    unfold touches at h
    split at h <;> (try simp at h) <;> (split at h <;> simp_all)
  refine ⟨hx, fun t' x' h' => ?_, fun c hc => ?_⟩
  · have e := (hi.owned t' x' l h').symm.trans (hi.owned t x l hx)
    simp at e; exact e
  · have e := (hi.queued c l hc).1.symm.trans (hi.owned t x l hx)
    simp at e

theorem agree_heap {w w' : World} {g : Option Bool} {v : Option Val} (a : Agree w g v)
    (hh : ∀ l, v = some (.slice l) → w'.heap l ≠ none) (hn : w.next ≤ w'.next) : Agree w' g v := by
  rcases g with _ | (_ | _) <;> rcases v with _ | (l | _) <;> simp [Agree] at a ⊢
  exact ⟨hh l rfl, Nat.lt_of_lt_of_le a.2 hn⟩

/-- The thread's contexts after its instruction (what `check` continues with). -/
def ctxAfter (Γ : Cx) (B : Bx) : Instr → Cx × Bx
  | .new x _ => (upd Γ x (some true), B)
  | .send _ x => (upd Γ x (some false), inval B x)
  | .recv _ x => (upd Γ x (some true), inval B x)
  | .write x _ => (Γ, inval B x)
  | .read _ => (Γ, B)
  | .free x => (upd Γ x none, inval B x)
  | .borrow r x => (Γ, upd B r (some (x, true)))
  | .useRef _ => (Γ, B)

theorem check_cons {Γ : Cx} {B : Bx} {i : Instr} {rest : List Instr} (h : check Γ B (i :: rest) = true) :
    check (ctxAfter Γ B i).1 (ctxAfter Γ B i).2 rest = true := by
  cases i <;> simp only [check, ctxAfter] at h ⊢ <;> (try split at h) <;> simp_all

theorem inval_valid {B : Bx} {x r y : Var} (h : inval B x r = some (y, true)) :
    y ≠ x ∧ B r = some (y, true) := by
  unfold inval at h
  split at h
  · rename_i y' hb
    by_cases e : y' = x
    · simp [e] at h
    · simp [e] at h; rw [hb] at h; simp at h; subst h; exact ⟨e, hb⟩
  · rename_i hne; exact (hne y h).elim

/-- Stepping thread t never faults, and the invariant holds after. -/
theorem step_sound {Γs : Tid → Cx} {Bs : Tid → Bx} {own : Loc → Option Holder} {w : World} {t : Tid}
    (hi : Inv Γs Bs own w) (hs : step w t ≠ none) :
    ∃ w' Γs' Bs' own', step w t = some (.ok w') ∧ Inv Γs' Bs' own' w' := by
  cases hp : (w.threads t).prog with
  | nil => simp [step, hp] at hs
  | cons i rest =>
    have hc : check (Γs t) (Bs t) (i :: rest) = true := hp ▸ hi.checks t
    have hrest := check_cons hc
    -- threads other than t keep their state
    let env := (w.threads t).env
    have oth : ∀ (e : Var → Option Val) t', t' ≠ t →
        (upd w.threads t ⟨e, rest, (w.threads t).refs⟩ t') = w.threads t' := fun e t' h => by simp [upd_other _ _ h]
    cases i with
    | borrow r x =>
      have hb : Γs t x = some true ∧ Bs t r = none := by
        simp only [check] at hc; split at hc
        · rename_i h1 h2; exact ⟨h1, h2⟩
        · simp at hc
      obtain ⟨hgx, hbr⟩ := hb
      have a := hi.agree t x
      rw [hgx] at a
      generalize hex : (w.threads t).env x = v at a
      rcases v with _ | (l | _) <;> simp only [Agree] at a
      refine ⟨⟨upd w.threads t ⟨(w.threads t).env, rest, upd (w.threads t).refs r (some l)⟩, w.heap, w.next, w.queues⟩,
        Γs, upd Bs t (upd (Bs t) r (some (x, true))), own, by simp [step, hp, env, hex], ⟨?_, ?_, ?_, ?_, ?_, ?_⟩⟩
      · intro t' y; by_cases ht : t' = t
        · rw [ht]; simp only [upd_same]; exact hi.agree t y
        · simp only [upd_other _ _ ht]; exact hi.agree t' y
      · intro t'; by_cases ht : t' = t
        · subst ht; simpa [ctxAfter] using hrest
        · simp only [upd_other _ _ ht]; exact hi.checks t'
      · intro t' r' y' h'
        by_cases ht : t' = t
        · rw [ht] at h' ⊢; simp only [upd_same] at h' ⊢
          by_cases er : r' = r
          · subst er; simp at h'; subst h'; exact ⟨l, by simp, hex⟩
          · simp only [upd_other _ _ er] at h' ⊢; exact hi.refsOk t r' y' h'
        · have h'' : Bs t' r' = some (y', true) := by simpa [upd_other _ _ ht] using h'
          simp only [upd_other _ _ ht]; exact hi.refsOk t' r' y' h''
      · intro t' y l' hl'; by_cases ht : t' = t
        · rw [ht] at hl' ⊢; simp only [upd_same] at hl'; exact hi.owned t y l' hl'
        · simp only [upd_other _ _ ht] at hl'; exact hi.owned t' y l' hl'
      · exact hi.queued
      · exact hi.nodup
    | useRef r =>
      have hb : ∃ y, Bs t r = some (y, true) := by
        simp only [check] at hc; split at hc
        · rename_i y hb; exact ⟨y, hb⟩
        · simp at hc
      obtain ⟨y, hby⟩ := hb
      obtain ⟨l, hr, hey⟩ := hi.refsOk t r y hby
      have hal := var_alloc hi hey
      match hh : w.heap l with
      | none => exact absurd hh hal.1
      | some k =>
        refine ⟨⟨upd w.threads t ⟨(w.threads t).env, rest, (w.threads t).refs⟩, w.heap, w.next, w.queues⟩,
          Γs, Bs, own, by simp [step, hp, hr, hh], ⟨?_, ?_, ?_, ?_, ?_, ?_⟩⟩
        · intro t' y'; by_cases ht : t' = t
          · rw [ht]; simp only [upd_same]; exact hi.agree t y'
          · simp only [upd_other _ _ ht]; exact hi.agree t' y'
        · intro t'; by_cases ht : t' = t
          · subst ht; simpa [ctxAfter] using hrest
          · simp only [upd_other _ _ ht]; exact hi.checks t'
        · intro t' r' y' h'; by_cases ht : t' = t
          · rw [ht] at h' ⊢; simp only [upd_same]; exact hi.refsOk t r' y' h'
          · simp only [upd_other _ _ ht]; exact hi.refsOk t' r' y' h'
        · intro t' y' l' hl'; by_cases ht : t' = t
          · rw [ht] at hl' ⊢; simp only [upd_same] at hl'; exact hi.owned t y' l' hl'
          · simp only [upd_other _ _ ht] at hl'; exact hi.owned t' y' l' hl'
        · exact hi.queued
        · exact hi.nodup
    | new x n =>
      have hgx : Γs t x = none := by
        simp only [check] at hc; split at hc <;> simp_all
      have hex : (w.threads t).env x = none := by
        have a := hi.agree t x; rw [hgx] at a
        generalize (w.threads t).env x = v at a; cases v <;> simp_all [Agree]
      refine ⟨⟨upd w.threads t ⟨upd (w.threads t).env x (some (.slice w.next)), rest, (w.threads t).refs⟩, upd w.heap w.next (some n), w.next + 1, w.queues⟩, upd Γs t (upd (Γs t) x (some true)), Bs, upd own w.next (some (.var t x)),
        by simp [step, hp], ⟨?_, ?_, ?_, ?_, ?_, ?_⟩⟩
      · intro t' y
        by_cases ht : t' = t
        · subst ht; simp only [upd_same]
          by_cases hy : y = x
          · subst hy; simp [Agree]
          · simp only [upd_other _ _ hy]
            refine agree_heap (hi.agree t' y) (fun l hl => ?_) (by simp)
            have := (var_alloc hi hl).2
            simp [upd_other _ _ (Nat.ne_of_lt this), (var_alloc hi hl).1]
        · simp only [upd_other _ _ ht]
          refine agree_heap (hi.agree t' y) (fun l hl => ?_) (by simp)
          have := (var_alloc hi hl).2
          simp [upd_other _ _ (Nat.ne_of_lt this), (var_alloc hi hl).1]
      · intro t'
        by_cases ht : t' = t
        · subst ht; simpa [ctxAfter] using hrest
        · simp only [upd_other _ _ ht]; exact hi.checks t'
      · intro t' r' y' h'
        by_cases ht : t' = t
        · rw [ht] at h' ⊢
          simp only [upd_same]
          obtain ⟨l, h1, h2⟩ := hi.refsOk t r' y' h'
          have hy : y' ≠ x := by intro e; subst e; rw [hex] at h2; simp at h2
          exact ⟨l, h1, by simp [upd_other _ _ hy, h2]⟩
        · have h'' : Bs t' r' = some (y', true) := by simpa [upd_other _ _ ht] using h'
          simp only [upd_other _ _ ht]; exact hi.refsOk t' r' y' h''
      · intro t' y l hl
        by_cases ht : t' = t
        · subst ht
          simp only [upd_same] at hl
          by_cases hy : y = x
          · subst hy; simp at hl; subst hl; simp
          · simp only [upd_other _ _ hy] at hl
            have := (var_alloc hi hl).2
            simp [upd_other _ _ (Nat.ne_of_lt this), hi.owned t' y l hl]
        · simp only [upd_other _ _ ht] at hl
          have := (var_alloc hi hl).2
          simp [upd_other _ _ (Nat.ne_of_lt this), hi.owned t' y l hl]
      · intro c l hl
        obtain ⟨h1, h2, h3⟩ := hi.queued c l hl
        have hne := Nat.ne_of_lt h3
        exact ⟨by simp [upd_other _ _ hne, h1], by simp [upd_other _ _ hne, h2], Nat.lt_succ_of_lt h3⟩
      · exact hi.nodup
    | send c x =>
      have hgx : Γs t x = some true := by
        simp only [check] at hc; split at hc <;> simp_all
      have a := hi.agree t x
      rw [hgx] at a
      generalize hex : (w.threads t).env x = v at a
      rcases v with _ | (l | _) <;> simp only [Agree] at a
      have hol := hi.owned t x l hex
      have notq : ∀ c', l ∉ w.queues c' := fun c' h => by
        have := (hi.queued c' l h).1; rw [hol] at this; simp at this
      refine ⟨⟨upd w.threads t ⟨upd (w.threads t).env x (some .gone), rest, (w.threads t).refs⟩, w.heap, w.next, upd w.queues c (w.queues c ++ [l])⟩, upd Γs t (upd (Γs t) x (some false)), upd Bs t (inval (Bs t) x), upd own l (some (.chan c)),
        by simp [step, hp, env, hex], ⟨?_, ?_, ?_, ?_, ?_, ?_⟩⟩
      · intro t' y
        by_cases ht : t' = t
        · subst ht; simp only [upd_same]
          by_cases hy : y = x
          · subst hy; simp [Agree]
          · simp only [upd_other _ _ hy]; exact hi.agree t' y
        · simp only [upd_other _ _ ht]; exact hi.agree t' y
      · intro t'
        by_cases ht : t' = t
        · subst ht; simpa [ctxAfter] using hrest
        · simp only [upd_other _ _ ht]; exact hi.checks t'
      · intro t' r' y' h'
        by_cases ht : t' = t
        · rw [ht] at h' ⊢
          simp only [upd_same] at h' ⊢
          obtain ⟨hy, h''⟩ := inval_valid h'
          obtain ⟨l, h1, h2⟩ := hi.refsOk t r' y' h''
          exact ⟨l, h1, by simp [upd_other _ _ hy, h2]⟩
        · have h'' : Bs t' r' = some (y', true) := by simpa [upd_other _ _ ht] using h'
          simp only [upd_other _ _ ht]; exact hi.refsOk t' r' y' h''
      · intro t' y l' hl'
        have hne : ∀ (h : (w.threads t').env y = some (.slice l')), (t' ≠ t ∨ y ≠ x) → l' ≠ l := by
          intro h hd e; subst e
          have := (hi.owned t' y l' h).symm.trans hol
          simp at this; rcases hd with hd | hd <;> simp_all
        by_cases ht : t' = t
        · subst ht
          simp only [upd_same] at hl'
          by_cases hy : y = x
          · subst hy; simp at hl'
          · simp only [upd_other _ _ hy] at hl'
            simp [upd_other _ _ (hne hl' (Or.inr hy)), hi.owned t' y l' hl']
        · simp only [upd_other _ _ ht] at hl'
          simp [upd_other _ _ (hne hl' (Or.inl ht)), hi.owned t' y l' hl']
      · intro c' l' hl'
        by_cases hc' : c' = c
        · subst hc'
          simp only [upd_same, List.mem_append, List.mem_singleton] at hl'
          rcases hl' with hl' | hl'
          · have hne : l' ≠ l := fun e => notq c' (e ▸ hl')
            obtain ⟨h1, h2, h3⟩ := hi.queued c' l' hl'
            exact ⟨by simp [upd_other _ _ hne, h1], h2, h3⟩
          · subst hl'; exact ⟨by simp, a.1, a.2⟩
        · simp only [upd_other _ _ hc'] at hl'
          have hne : l' ≠ l := fun e => notq c' (e ▸ hl')
          obtain ⟨h1, h2, h3⟩ := hi.queued c' l' hl'
          exact ⟨by simp [upd_other _ _ hne, h1], h2, h3⟩
      · intro c'
        by_cases hc' : c' = c
        · subst hc'
          simp only [upd_same]
          refine List.nodup_append.mpr ⟨hi.nodup c', by simp, ?_⟩
          intro a ha b hb e
          simp at hb; subst hb; subst e; exact notq c' ha
        · simp only [upd_other _ _ hc']; exact hi.nodup c'
    | recv c x =>
      match hq : w.queues c with
      | [] => simp [step, hp, hq] at hs
      | l :: q =>
        have hlq : l ∈ w.queues c := by rw [hq]; simp
        obtain ⟨hol, hal, hln⟩ := hi.queued c l hlq
        have hnd : (l :: q).Nodup := hq ▸ hi.nodup c
        refine ⟨⟨upd w.threads t ⟨upd (w.threads t).env x (some (.slice l)), rest, (w.threads t).refs⟩, w.heap, w.next, upd w.queues c q⟩, upd Γs t (upd (Γs t) x (some true)), upd Bs t (inval (Bs t) x), upd own l (some (.var t x)),
          by simp [step, hp, hq], ⟨?_, ?_, ?_, ?_, ?_, ?_⟩⟩
        · intro t' y
          by_cases ht : t' = t
          · subst ht; simp only [upd_same]
            by_cases hy : y = x
            · subst hy; simp [Agree]; exact ⟨hal, hln⟩
            · simp only [upd_other _ _ hy]; exact hi.agree t' y
          · simp only [upd_other _ _ ht]; exact hi.agree t' y
        · intro t'
          by_cases ht : t' = t
          · subst ht; simpa [ctxAfter] using hrest
          · simp only [upd_other _ _ ht]; exact hi.checks t'
        · intro t' r' y' h'
          by_cases ht : t' = t
          · rw [ht] at h' ⊢
            simp only [upd_same] at h' ⊢
            obtain ⟨hy, h''⟩ := inval_valid h'
            obtain ⟨l, h1, h2⟩ := hi.refsOk t r' y' h''
            exact ⟨l, h1, by simp [upd_other _ _ hy, h2]⟩
          · have h'' : Bs t' r' = some (y', true) := by simpa [upd_other _ _ ht] using h'
            simp only [upd_other _ _ ht]; exact hi.refsOk t' r' y' h''
        · intro t' y l' hl'
          have hne : ∀ (h : (w.threads t').env y = some (.slice l')), l' ≠ l := by
            intro h e; subst e
            have := (hi.owned t' y l' h).symm.trans hol
            simp at this
          by_cases ht : t' = t
          · subst ht
            simp only [upd_same] at hl'
            by_cases hy : y = x
            · subst hy; simp at hl'; subst hl'; simp
            · simp only [upd_other _ _ hy] at hl'
              simp [upd_other _ _ (hne hl'), hi.owned t' y l' hl']
          · simp only [upd_other _ _ ht] at hl'
            simp [upd_other _ _ (hne hl'), hi.owned t' y l' hl']
        · intro c' l' hl'
          by_cases hc' : c' = c
          · subst hc'
            simp only [upd_same] at hl'
            have hne : l' ≠ l := fun e => by subst e; exact (List.nodup_cons.mp hnd).1 hl'
            obtain ⟨h1, h2, h3⟩ := hi.queued c' l' (by rw [hq]; exact List.mem_cons_of_mem _ hl')
            exact ⟨by simp [upd_other _ _ hne, h1], h2, h3⟩
          · simp only [upd_other _ _ hc'] at hl'
            obtain ⟨h1, h2, h3⟩ := hi.queued c' l' hl'
            have hne : l' ≠ l := fun e => by subst e; rw [hol] at h1; simp at h1; exact hc' h1.symm
            exact ⟨by simp [upd_other _ _ hne, h1], h2, h3⟩
        · intro c'
          by_cases hc' : c' = c
          · subst hc'; simp only [upd_same]; exact (List.nodup_cons.mp hnd).2
          · simp only [upd_other _ _ hc']; exact hi.nodup c'
    | write x n =>
      have hgx : Γs t x = some true := by
        simp only [check] at hc; split at hc <;> simp_all
      have a := hi.agree t x
      rw [hgx] at a
      generalize hex : (w.threads t).env x = v at a
      rcases v with _ | (l | _) <;> simp only [Agree] at a
      match hh : w.heap l with
      | none => exact absurd hh a.1
      | some k =>
        refine ⟨⟨upd w.threads t ⟨(w.threads t).env, rest, (w.threads t).refs⟩, upd w.heap l (some n), w.next, w.queues⟩, Γs, upd Bs t (inval (Bs t) x), own, by simp [step, hp, env, hex, hh], ⟨?_, ?_, ?_, ?_, ?_, ?_⟩⟩
        · intro t' y
          have hy : Agree w (Γs t' y) ((w.threads t').env y) := hi.agree t' y
          by_cases ht : t' = t
          · subst ht; simp only [upd_same]
            refine agree_heap hy (fun l' hl' => ?_) (Nat.le_refl _)
            by_cases e : l' = l
            · subst e; simp
            · simp [upd_other _ _ e]; exact (var_alloc hi hl').1
          · simp only [upd_other _ _ ht]
            refine agree_heap hy (fun l' hl' => ?_) (Nat.le_refl _)
            by_cases e : l' = l
            · subst e; simp
            · simp [upd_other _ _ e]; exact (var_alloc hi hl').1
        · intro t'
          by_cases ht : t' = t
          · subst ht; simpa [ctxAfter] using hrest
          · simp only [upd_other _ _ ht]; exact hi.checks t'
        · intro t' r' y' h'
          by_cases ht : t' = t
          · rw [ht] at h' ⊢
            simp only [upd_same] at h' ⊢
            obtain ⟨_, h''⟩ := inval_valid h'
            exact hi.refsOk t r' y' h''
          · have h'' : Bs t' r' = some (y', true) := by simpa [upd_other _ _ ht] using h'
            simp only [upd_other _ _ ht]; exact hi.refsOk t' r' y' h''
        · intro t' y l' hl'
          by_cases ht : t' = t
          · subst ht; simp only [upd_same] at hl'; exact hi.owned t' y l' hl'
          · simp only [upd_other _ _ ht] at hl'; exact hi.owned t' y l' hl'
        · intro c l' hl'
          obtain ⟨h1, h2, h3⟩ := hi.queued c l' hl'
          refine ⟨h1, ?_, h3⟩
          by_cases e : l' = l
          · subst e; simp
          · simp [upd_other _ _ e]; exact h2
        · exact hi.nodup
    | read x =>
      have hgx : Γs t x = some true := by
        simp only [check] at hc; split at hc <;> simp_all
      have a := hi.agree t x
      rw [hgx] at a
      generalize hex : (w.threads t).env x = v at a
      rcases v with _ | (l | _) <;> simp only [Agree] at a
      match hh : w.heap l with
      | none => exact absurd hh a.1
      | some k =>
        refine ⟨⟨upd w.threads t ⟨(w.threads t).env, rest, (w.threads t).refs⟩, w.heap, w.next, w.queues⟩, Γs, Bs, own, by simp [step, hp, env, hex, hh], ⟨?_, ?_, ?_, ?_, ?_, ?_⟩⟩
        · intro t' y
          by_cases ht : t' = t
          · subst ht; simp only [upd_same]; exact hi.agree t' y
          · simp only [upd_other _ _ ht]; exact hi.agree t' y
        · intro t'
          by_cases ht : t' = t
          · subst ht; simpa [ctxAfter] using hrest
          · simp only [upd_other _ _ ht]; exact hi.checks t'
        · intro t' r' y' h'
          by_cases ht : t' = t
          · rw [ht] at h' ⊢
            simp only [upd_same]
            exact hi.refsOk t r' y' h'
          · have h'' : Bs t' r' = some (y', true) := by simpa [upd_other _ _ ht] using h'
            simp only [upd_other _ _ ht]; exact hi.refsOk t' r' y' h''
        · intro t' y l' hl'
          by_cases ht : t' = t
          · subst ht; simp only [upd_same] at hl'; exact hi.owned t' y l' hl'
          · simp only [upd_other _ _ ht] at hl'; exact hi.owned t' y l' hl'
        · exact hi.queued
        · exact hi.nodup
    | free x =>
      have hgx : Γs t x = some true := by
        simp only [check] at hc; split at hc <;> simp_all
      have a := hi.agree t x
      rw [hgx] at a
      generalize hex : (w.threads t).env x = v at a
      rcases v with _ | (l | _) <;> simp only [Agree] at a
      have hol := hi.owned t x l hex
      match hh : w.heap l with
      | none => exact absurd hh a.1
      | some k =>
        refine ⟨⟨upd w.threads t ⟨upd (w.threads t).env x none, rest, (w.threads t).refs⟩, upd w.heap l none, w.next, w.queues⟩, upd Γs t (upd (Γs t) x none), upd Bs t (inval (Bs t) x), own, by simp [step, hp, env, hex, hh], ⟨?_, ?_, ?_, ?_, ?_, ?_⟩⟩
        · intro t' y
          have frame : ∀ l', (t' ≠ t ∨ y ≠ x) → (w.threads t').env y = some (.slice l') →
              (upd w.heap l none) l' ≠ none := by
            intro l' hd hl'
            have hne : l' ≠ l := by
              intro e; subst e
              have := (hi.owned t' y l' hl').symm.trans hol
              simp at this; rcases hd with hd | hd <;> simp_all
            simp [upd_other _ _ hne]; exact (var_alloc hi hl').1
          by_cases ht : t' = t
          · subst ht; simp only [upd_same]
            by_cases hy : y = x
            · subst hy; simp [Agree]
            · simp only [upd_other _ _ hy]
              exact agree_heap (hi.agree t' y) (fun l' hl' => frame l' (Or.inr hy) hl') (Nat.le_refl _)
          · simp only [upd_other _ _ ht]
            exact agree_heap (hi.agree t' y) (fun l' hl' => frame l' (Or.inl ht) hl') (Nat.le_refl _)
        · intro t'
          by_cases ht : t' = t
          · subst ht; simpa [ctxAfter] using hrest
          · simp only [upd_other _ _ ht]; exact hi.checks t'
        · intro t' r' y' h'
          by_cases ht : t' = t
          · rw [ht] at h' ⊢
            simp only [upd_same] at h' ⊢
            obtain ⟨hy, h''⟩ := inval_valid h'
            obtain ⟨l, h1, h2⟩ := hi.refsOk t r' y' h''
            exact ⟨l, h1, by simp [upd_other _ _ hy, h2]⟩
          · have h'' : Bs t' r' = some (y', true) := by simpa [upd_other _ _ ht] using h'
            simp only [upd_other _ _ ht]; exact hi.refsOk t' r' y' h''
        · intro t' y l' hl'
          by_cases ht : t' = t
          · subst ht
            simp only [upd_same] at hl'
            by_cases hy : y = x
            · subst hy; simp at hl'
            · simp only [upd_other _ _ hy] at hl'; exact hi.owned t' y l' hl'
          · simp only [upd_other _ _ ht] at hl'; exact hi.owned t' y l' hl'
        · intro c l' hl'
          obtain ⟨h1, h2, h3⟩ := hi.queued c l' hl'
          have hne : l' ≠ l := fun e => by subst e; rw [hol] at h1; simp at h1
          exact ⟨h1, by simp [upd_other _ _ hne]; exact h2, h3⟩
        · exact hi.nodup

/-- A schedule: which thread steps, in order. -/
def run : World → List Tid → Except Fault World
  | w, [] => .ok w
  | w, t :: ts =>
    match step w t with
    | none => run w ts
    | some (.ok w') => run w' ts
    | some (.error f) => .error f

/-- **No schedule faults**: from a world whose threads all check, every
interleaving runs without a use after free or a double free (and, by
`exclusive`, every access is to a location the stepping thread alone
holds). -/
theorem run_safe : ∀ (ts : List Tid) (Γs : Tid → Cx) (Bs : Tid → Bx) (own : Loc → Option Holder) (w : World),
    Inv Γs Bs own w → ∃ w', run w ts = .ok w'
  | [], _, _, _, w, _ => ⟨w, rfl⟩
  | t :: ts, Γs, Bs, own, w, hi => by
    match hs : step w t with
    | none => simpa [run, hs] using run_safe ts Γs Bs own w hi
    | some r =>
      obtain ⟨w', Γs', Bs', own', he, hi'⟩ := step_sound (t := t) hi (by rw [hs]; simp)
      rw [hs] at he; simp at he; subst he
      simpa [run, hs] using run_safe ts Γs' Bs' own' w' hi'

/-- The start: threads with checked programs and empty environments, an
empty heap and empty channels. -/
theorem inv_start (progs : Tid → List Instr) (h : ∀ t, check (fun _ => none) (fun _ => none) (progs t) = true) :
    Inv (fun _ _ => none) (fun _ _ => none) (fun _ => none)
      ⟨fun t => ⟨fun _ => none, progs t, fun _ => none⟩, fun _ => none, 0, fun _ => []⟩ :=
  ⟨fun _ _ => trivial, h, fun _ _ _ h => by simp at h, fun _ _ _ h => by simp at h, fun _ _ h => by simp at h,
    fun _ => List.nodup_nil⟩

/-- The location thread t's next step reads through a borrow. -/
def touchesRef (w : World) (t : Tid) : Option Var :=
  match (w.threads t).prog with
  | .useRef r :: _ => some r
  | _ => none

/-- **Borrows stay in their thread**: a read through a borrow reaches a
location that the reading thread's own variable holds, and nothing else
(no other thread, no channel). -/
theorem exclusive_ref {Γs : Tid → Cx} {Bs : Tid → Bx} {own : Loc → Option Holder} {w : World}
    {t : Tid} {r : Var} (hi : Inv Γs Bs own w) (h : touchesRef w t = some r) :
    ∃ x l, (w.threads t).refs r = some l ∧ (w.threads t).env x = some (.slice l) ∧
      (∀ t' x', (w.threads t').env x' = some (.slice l) → t' = t ∧ x' = x) ∧
      (∀ c, l ∉ w.queues c) := by
  have hp : ∃ rest, (w.threads t).prog = .useRef r :: rest := by
    unfold touchesRef at h; split at h <;> simp_all
  obtain ⟨rest, hp⟩ := hp
  have hc := hi.checks t
  rw [hp] at hc
  simp only [check] at hc
  split at hc
  · rename_i x hb
    obtain ⟨l, h1, h2⟩ := hi.refsOk t r x hb
    refine ⟨x, l, h1, h2, fun t' x' h' => ?_, fun c hc' => ?_⟩
    · have e := (hi.owned t' x' l h').symm.trans (hi.owned t x l h2)
      simp at e; exact e
    · have e := (hi.queued c l hc').1.symm.trans (hi.owned t x l h2)
      simp at e
  · simp at hc

end Honk.Conc
