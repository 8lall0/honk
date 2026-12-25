/-
A6: the drop rule of the translation validator (check/gvalidate.hk:
drops, dropStep), proven. A slot the function drops is in one of four
states, its drop flag set or not and its value held or gone; the
validator keeps, per block, the set of states a path may bring (bits 1:
unset, gone; 2: unset, held; 4: set, gone; 8: set, held) and steps it
over the block's events. `run_ok`: when the sets are closed over the
edges and no step is refused, no path drops a value it does not hold (a
double free, a drop of a moved value) or loads one that is gone.

Not here, and so still trusted: which instructions are which events
(vDropped, shellFree, stillIn: Gen's shapes), that a move clears the flag
(the checker's), and that the Honk code is these tables.
-/
namespace Honk.GenDrops

/-- a slot: its flag, whether its value is held -/
structure Slot where
  flag : Bool
  held : Bool
  deriving DecidableEq

/-- what an instruction does to the slot (act: 1 to 5) -/
inductive Act where
  | drop | setT | setF | store | load
  deriving DecidableEq

/-- the program's step; none: a double free, a use after free. Clearing
the flag is a move: the value is another's from there on -/
def Act.run : Act → Slot → Option Slot
  | .drop, s => if s.held then some { s with held := false } else none
  | .setT, s => some { s with flag := true }
  | .setF, _ => some ⟨false, false⟩
  | .store, s => some { s with held := true }
  | .load, s => if s.held then some s else none

/-- the state's bit -/
def Slot.bit : Slot → Nat
  | ⟨false, false⟩ => 1
  | ⟨false, true⟩ => 2
  | ⟨true, false⟩ => 4
  | ⟨true, true⟩ => 8

/-- a set of states, of 16 -/
abbrev Set4 := Fin 16

def Slot.isIn (s : Slot) (S : Set4) : Prop := S.val &&& s.bit ≠ 0
instance (s : Slot) (S : Set4) : Decidable (s.isIn S) := inferInstanceAs (Decidable (_ ≠ _))

/-- dropStep's table: the set after, and whether the step is refused -/
def Act.abs (a : Act) (S : Nat) : Nat × Bool :=
  match a with
  | .drop => ((S &&& 10) >>> 1, S &&& 5 != 0)
  | .setT => ((if S &&& 10 != 0 then 8 else 0) ||| (if S &&& 5 != 0 then 4 else 0), S &&& 5 != 0)
  | .setF => (1, false)
  | .store => ((if S &&& 12 != 0 then 8 else 0) ||| (if S &&& 3 != 0 then 2 else 0), false)
  | .load => (S, S &&& 5 != 0)

theorem abs_lt (a : Act) (S : Set4) : (a.abs S.val).1 < 16 := by
  cases a <;> revert S <;> decide

def Act.next (a : Act) (S : Set4) : Set4 := ⟨(a.abs S.val).1, abs_lt a S⟩

/-- one step: accepted, it does not fault, and the state is in the set after -/
theorem step_ok (a : Act) (S : Set4) (s : Slot) (h : s.isIn S) (hr : (a.abs S.val).2 = false) :
    ∃ s', a.run s = some s' ∧ s'.isIn (a.next S) := by
  obtain ⟨f, d⟩ := s
  cases a <;> cases f <;> cases d <;> revert S <;> decide

/-- a block's steps -/
def runs : List Act → Slot → Option Slot
  | [], s => some s
  | a :: as, s => (a.run s).bind (runs as)

def nexts : List Act → Set4 → Set4
  | [], S => S
  | a :: as, S => nexts as (a.next S)

/-- a step of the block is refused -/
def refused : List Act → Set4 → Bool
  | [], _ => false
  | a :: as, S => (a.abs S.val).2 || refused as (a.next S)

theorem block_ok : ∀ (as : List Act) (S : Set4) (s : Slot), s.isIn S → refused as S = false →
    ∃ s', runs as s = some s' ∧ s'.isIn (nexts as S)
  | [], _, s, h, _ => ⟨s, rfl, h⟩
  | a :: as, S, s, h, hr => by
    simp only [refused, Bool.or_eq_false_iff] at hr
    obtain ⟨s1, e, h1⟩ := step_ok a S s h hr.1
    obtain ⟨s2, e2, h2⟩ := block_ok as _ s1 h1 hr.2
    exact ⟨s2, by simp [runs, e, e2], h2⟩

/-- a branch on the flag, read at the block's end (current): the side
taken says what the flag is -/
inductive Test where
  | no | on | off
  deriving DecidableEq

def Test.holds : Test → Slot → Prop
  | .no, _ => True
  | .on, s => s.flag = true
  | .off, s => s.flag = false

def Test.cut : Test → Set4 → Set4
  | .no, S => S
  | .on, S => ⟨S.val &&& 12, Nat.lt_of_le_of_lt Nat.and_le_right (by decide)⟩
  | .off, S => ⟨S.val &&& 3, Nat.lt_of_le_of_lt Nat.and_le_right (by decide)⟩

theorem cut_ok (t : Test) (S : Set4) (s : Slot) (h : s.isIn S) (ht : t.holds s) : s.isIn (t.cut S) := by
  obtain ⟨f, d⟩ := s
  cases t <;> cases f <;> simp only [Test.holds] at ht <;> (try cases ht) <;> cases d <;> revert S <;> decide

/-- the function: each block's events, its edges and what they test -/
structure Cfg where
  acts : Nat → List Act
  edge : Nat → Test → Nat → Prop

/-- the validator's result: a set per block, closed over the edges, the
entry's holding the state before anything is stored, no step refused -/
structure Accepted (g : Cfg) (inS : Nat → Set4) : Prop where
  entry : (⟨false, false⟩ : Slot).isIn (inS 0)
  step : ∀ b, refused (g.acts b) (inS b) = false
  edges : ∀ b t c, g.edge b t c → ∀ s : Slot, s.isIn (t.cut (nexts (g.acts b) (inS b))) → s.isIn (inS c)

/-- block b is reached with the slot in state s -/
inductive Reach (g : Cfg) : Nat → Slot → Prop where
  | entry : Reach g 0 ⟨false, false⟩
  | step {b t c s s'} : Reach g b s → runs (g.acts b) s = some s' → g.edge b t c → t.holds s' → Reach g c s'

/-- on every path: no block faults -/
theorem run_ok {g : Cfg} {inS : Nat → Set4} (h : Accepted g inS) {b : Nat} {s : Slot} (hr : Reach g b s) :
    s.isIn (inS b) ∧ ∃ s', runs (g.acts b) s = some s' := by
  have key : s.isIn (inS b) := by
    induction hr with
    | entry => exact h.entry
    | step _ e he ht ih =>
      obtain ⟨s1, e1, h1⟩ := block_ok _ _ _ ih (h.step _)
      rw [e] at e1; cases e1
      exact h.edges _ _ _ he _ (cut_ok _ _ _ h1 ht)
  obtain ⟨s', e, _⟩ := block_ok _ _ _ key (h.step b)
  exact ⟨key, s', e⟩

/-- joining sets (a block with several ways in) keeps every state -/
theorem join_ok (S T : Set4) (s : Slot) (h : s.isIn S ∨ s.isIn T) :
    (S.val ||| T.val) &&& s.bit ≠ 0 := by
  obtain ⟨f, d⟩ := s
  cases f <;> cases d <;> revert S T <;> decide

/-- the rule accepts something: a value stored and flagged, dropped under
its flag, in a loop -/
example : ∃ inS, Accepted ⟨fun b => if b = 0 then [.store, .setT] else if b = 1 then [.drop, .setF] else [],
    fun b t c => (b = 0 ∧ t = .on ∧ c = 1) ∨ (b = 0 ∧ t = .off ∧ c = 2) ∨ (b = 1 ∧ t = .no ∧ c = 0)⟩ inS :=
  ⟨fun b => if b = 2 then 0 else if b = 1 then 8 else 1, by decide, fun b => by
    by_cases h0 : b = 0
    · subst h0; decide
    · by_cases h1 : b = 1
      · subst h1; decide
      · simp [h0, h1, refused], by
    rintro b t c (⟨rfl, rfl, rfl⟩ | ⟨rfl, rfl, rfl⟩ | ⟨rfl, rfl, rfl⟩) ⟨f, d⟩ <;> cases f <;> cases d <;> decide⟩

-- a drop, then a drop: refused; a move, then the drop under the flag read
-- after it: its side of the branch is never taken (the empty set)
#guard refused [.store, .drop, .drop] 1
#guard (Test.on.cut (nexts [.store, .setT, .load, .setF] 1)).val == 0
-- the hole of 2026-12-25: under a flag read before the move the path is
-- taken, and the drop faults
#guard (runs [.store, .setT, .load, .setF, .drop] ⟨false, false⟩).isNone

end Honk.GenDrops
