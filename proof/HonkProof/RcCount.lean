/-
Honk core, fragment 7: rc's reference counting.

Threads share rc blocks through handles. A thread creates a block (one
handle), clones a handle, drops one, uses one (reaches the block), or
sends one on a channel (moving it). A block counts its handles; the last
drop frees it. To make the count provable each handle carries a token,
and a block keeps the list of its live tokens: the runtime's count is the
list's length (`@honk_rc_retain` / `release`).

Each thread is checked on its own with the move rules (a sent or dropped
handle is unusable). `step_sound`: no step of a world whose threads all
check reaches a freed block or frees one twice; `run_safe`: no schedule
does. `freed_unheld`: a freed block has no handle anywhere, so the free
happened at the last drop.
-/
namespace Honk.RcCount

abbrev Var := String
abbrev Tid := Nat
abbrev RcId := Nat
abbrev Tok := Nat
abbrev Chan := Nat

def upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) : α → β :=
  fun y => if y = a then b else f y

@[simp] theorem upd_same {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) :
    upd f a b a = b := by simp [upd]

@[simp] theorem upd_other {α β : Type} [DecidableEq α] (f : α → β) {a y : α} (b : β)
    (h : y ≠ a) : upd f a b y = f y := by simp [upd, h]

/-- A handle: the block and its token. -/
abbrev Handle := RcId × Tok

inductive Instr where
  | newRc (x : Var)
  | clone (y : Var) (x : Var)
  | drop (x : Var)
  | use (x : Var)
  | send (c : Chan) (x : Var)
  | recv (c : Chan) (x : Var)

structure Thread where
  env  : Var → Option Handle
  prog : List Instr

structure World where
  threads : Tid → Thread
  /-- a block's live tokens; `none`: freed (or never made) -/
  rcs     : RcId → Option (List Tok)
  nextRc  : RcId
  nextTok : Tok
  queues  : Chan → List Handle

inductive Fault where
  | uaf
  | dfree
  | stuck

def step (w : World) (t : Tid) : Option (Except Fault World) :=
  let th := w.threads t
  match th.prog with
  | [] => none
  | i :: rest =>
    let setT (e : Var → Option Handle) := upd w.threads t ⟨e, rest⟩
    match i with
    | .newRc x =>
      some (.ok { w with threads := setT (upd th.env x (some (w.nextRc, w.nextTok))),
                         rcs := upd w.rcs w.nextRc (some [w.nextTok]),
                         nextRc := w.nextRc + 1, nextTok := w.nextTok + 1 })
    | .clone y x =>
      match th.env x with
      | some (r, _) =>
        match w.rcs r with
        | some ks =>
          some (.ok { w with threads := setT (upd th.env y (some (r, w.nextTok))),
                             rcs := upd w.rcs r (some (w.nextTok :: ks)), nextTok := w.nextTok + 1 })
        | none => some (.error .uaf)
      | none => some (.error .stuck)
    | .drop x =>
      match th.env x with
      | some (r, k) =>
        match w.rcs r with
        | some ks =>
          let ks' := ks.erase k
          -- the last handle frees the block
          some (.ok { w with threads := setT (upd th.env x none),
                             rcs := upd w.rcs r (if ks' = [] then none else some ks') })
        | none => some (.error .dfree)
      | none => some (.error .stuck)
    | .use x =>
      match th.env x with
      | some (r, _) =>
        match w.rcs r with
        | some _ => some (.ok { w with threads := setT th.env })
        | none => some (.error .uaf)
      | none => some (.error .stuck)
    | .send c x =>
      match th.env x with
      | some h => some (.ok { w with threads := setT (upd th.env x none),
                                       queues := upd w.queues c (w.queues c ++ [h]) })
      | none => some (.error .stuck)
    | .recv c x =>
      match w.queues c with
      | [] => none
      | h :: q => some (.ok { w with threads := setT (upd th.env x (some h)), queues := upd w.queues c q })

/-! ## The checker: one thread at a time -/

/-- The handles a thread holds (declared and live). -/
abbrev Cx := Var → Bool

def check (Γ : Cx) : List Instr → Bool
  | [] => true
  | .newRc x :: rest => !Γ x && check (upd Γ x true) rest
  | .clone y x :: rest => Γ x && !Γ y && check (upd Γ y true) rest
  | .drop x :: rest => Γ x && check (upd Γ x false) rest
  | .use x :: rest => Γ x && check Γ rest
  | .send _ x :: rest => Γ x && check (upd Γ x false) rest
  | .recv _ x :: rest => !Γ x && check (upd Γ x true) rest

/-! ## The invariant -/

/-- Who holds a handle (by its token): a thread's variable, or a channel. -/
inductive Holder where
  | var (t : Tid) (x : Var)
  | chan (c : Chan)
  deriving DecidableEq

structure Inv (Γs : Tid → Cx) (own : Tok → Option Holder) (w : World) : Prop where
  /-- a live handle variable holds a handle; a dead one holds none -/
  agree : ∀ t x, (Γs t x = true ↔ ((w.threads t).env x).isSome)
  checks : ∀ t, check (Γs t) (w.threads t).prog = true
  /-- a held handle's token is live in its block (so the block is not freed) -/
  held_var : ∀ t x r k, (w.threads t).env x = some (r, k) → own k = some (.var t x) ∧
    ∃ ks, w.rcs r = some ks ∧ k ∈ ks
  held_chan : ∀ c r k, (r, k) ∈ w.queues c → own k = some (.chan c) ∧ ∃ ks, w.rcs r = some ks ∧ k ∈ ks
  /-- a live token is held by someone, and fresh tokens are past nextTok -/
  tok_held : ∀ r ks k, w.rcs r = some ks → k ∈ ks →
    (∃ t x, (w.threads t).env x = some (r, k)) ∨ (∃ c, (r, k) ∈ w.queues c)
  tok_lt : ∀ r ks k, w.rcs r = some ks → k ∈ ks → k < w.nextTok
  tok_nodup : ∀ r ks, w.rcs r = some ks → ks.Nodup
  rc_lt : ∀ r ks, w.rcs r = some ks → r < w.nextRc
  /-- a block is never left with no tokens (it is freed then) -/
  nonempty : ∀ r, w.rcs r ≠ some []
  nodup : ∀ c, (w.queues c).Nodup
  /-- a token belongs to one block -/
  tok_block : ∀ r r' ks ks' k, w.rcs r = some ks → w.rcs r' = some ks' → k ∈ ks → k ∈ ks' → r = r'

/-- **A freed block has no handle anywhere**: the free happened at the
last drop, and no thread or channel can reach the block after. -/
theorem freed_unheld {Γs : Tid → Cx} {own : Tok → Option Holder} {w : World} (hi : Inv Γs own w)
    {r : RcId} (hr : w.rcs r = none) :
    (∀ t x k, (w.threads t).env x ≠ some (r, k)) ∧ (∀ c k, (r, k) ∉ w.queues c) := by
  refine ⟨fun t x k h => ?_, fun c k h => ?_⟩
  · obtain ⟨_, ks, hks, _⟩ := hi.held_var t x r k h; rw [hr] at hks; simp at hks
  · obtain ⟨_, ks, hks, _⟩ := hi.held_chan c r k h; rw [hr] at hks; simp at hks

theorem check_head {Γ : Cx} {i : Instr} {rest : List Instr} (h : check Γ (i :: rest) = true) :
    match i with
    | .newRc x => Γ x = false ∧ check (upd Γ x true) rest = true
    | .clone y x => Γ x = true ∧ Γ y = false ∧ check (upd Γ y true) rest = true
    | .drop x => Γ x = true ∧ check (upd Γ x false) rest = true
    | .use x => Γ x = true ∧ check Γ rest = true
    | .send _ x => Γ x = true ∧ check (upd Γ x false) rest = true
    | .recv _ x => Γ x = false ∧ check (upd Γ x true) rest = true := by
  cases i <;> simp [check] at h ⊢ <;> simp_all

theorem env_of_live {Γs : Tid → Cx} {own : Tok → Option Holder} {w : World} (hi : Inv Γs own w)
    {t : Tid} {x : Var} (h : Γs t x = true) : ∃ r k, (w.threads t).env x = some (r, k) := by
  have := (hi.agree t x).mp h
  match he : (w.threads t).env x with
  | some (r, k) => exact ⟨r, k, rfl⟩
  | none => rw [he] at this; simp at this

theorem env_of_dead {Γs : Tid → Cx} {own : Tok → Option Holder} {w : World} (hi : Inv Γs own w)
    {t : Tid} {x : Var} (h : Γs t x = false) : (w.threads t).env x = none := by
  have := hi.agree t x
  rw [h] at this
  match he : (w.threads t).env x with
  | some _ => rw [he] at this; simp at this
  | none => rfl

/-- Two holders of one token are the same holder. -/
theorem tok_one {Γs : Tid → Cx} {own : Tok → Option Holder} {w : World} (hi : Inv Γs own w)
    {t t' : Tid} {x x' : Var} {r r' : RcId} {k : Tok}
    (h : (w.threads t).env x = some (r, k)) (h' : (w.threads t').env x' = some (r', k)) : t = t' ∧ x = x' := by
  have e := (hi.held_var t x r k h).1.symm.trans (hi.held_var t' x' r' k h').1
  simp at e; exact e

/-- **Soundness**: no step of a world whose threads all check reaches a
freed block or frees one twice, and the invariant holds after. -/
theorem step_sound {Γs : Tid → Cx} {own : Tok → Option Holder} {w : World} {t : Tid}
    (hi : Inv Γs own w) (hs : step w t ≠ none) :
    ∃ w' Γs' own', step w t = some (.ok w') ∧ Inv Γs' own' w' := by
  cases hp : (w.threads t).prog with
  | nil => simp [step, hp] at hs
  | cons i rest =>
    have hc : check (Γs t) (i :: rest) = true := hp ▸ hi.checks t
    have hh := check_head hc
    cases i with
    | use x =>
      obtain ⟨hx, hrest⟩ := hh
      obtain ⟨r, k, he⟩ := env_of_live hi hx
      obtain ⟨_, ks, hks, _⟩ := hi.held_var t x r k he
      refine ⟨⟨upd w.threads t ⟨(w.threads t).env, rest⟩, w.rcs, w.nextRc, w.nextTok, w.queues⟩, Γs, own,
        by simp [step, hp, he, hks], ⟨?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_⟩⟩
      all_goals first
        | (intro t'; by_cases ht : t' = t
           · subst ht; simpa using hrest
           · simp only [upd_other _ _ ht]; exact hi.checks t')
        | (intro t' y; by_cases ht : t' = t
           · rw [ht]; simp only [upd_same]; exact hi.agree t y
           · simp only [upd_other _ _ ht]; exact hi.agree t' y)
        | (intro t' y r' k' h'; by_cases ht : t' = t
           · rw [ht] at h' ⊢; simp only [upd_same] at h'; exact hi.held_var t y r' k' h'
           · simp only [upd_other _ _ ht] at h'; exact hi.held_var t' y r' k' h')
        | (intro r' ks' k' h1 h2
           rcases hi.tok_held r' ks' k' h1 h2 with ⟨t', y, h'⟩ | hq
           · left; refine ⟨t', y, ?_⟩; by_cases ht : t' = t
             · rw [ht] at h' ⊢; simp only [upd_same]; exact h'
             · simp only [upd_other _ _ ht]; exact h'
           · right; exact hq)
        | exact hi.held_chan | exact hi.tok_lt | exact hi.tok_nodup | exact hi.rc_lt
        | exact hi.nonempty | exact hi.nodup | exact hi.tok_block
    | newRc x =>
      obtain ⟨hx, hrest⟩ := hh
      have hex := env_of_dead hi hx
      -- fresh block, fresh token: nothing holds them
      have fr : ∀ r ks, w.rcs r = some ks → r ≠ w.nextRc := fun r ks h => Nat.ne_of_lt (hi.rc_lt r ks h)
      have fk : ∀ r ks k, w.rcs r = some ks → k ∈ ks → k ≠ w.nextTok :=
        fun r ks k h1 h2 => Nat.ne_of_lt (hi.tok_lt r ks k h1 h2)
      refine ⟨⟨upd w.threads t ⟨upd (w.threads t).env x (some (w.nextRc, w.nextTok)), rest⟩,
          upd w.rcs w.nextRc (some [w.nextTok]), w.nextRc + 1, w.nextTok + 1, w.queues⟩,
        upd Γs t (upd (Γs t) x true), upd own w.nextTok (some (.var t x)),
        by simp [step, hp], ⟨?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_⟩⟩
      · intro t' y; by_cases ht : t' = t
        · rw [ht]; simp only [upd_same]
          by_cases hy : y = x
          · subst hy; simp
          · simp only [upd_other _ _ hy]; exact hi.agree t y
        · simp only [upd_other _ _ ht]; exact hi.agree t' y
      · intro t'; by_cases ht : t' = t
        · subst ht; simpa using hrest
        · simp only [upd_other _ _ ht]; exact hi.checks t'
      · intro t' y r' k' h'
        have old : (t' = t ∧ y = x) ∨ (w.threads t').env y = some (r', k') := by
          by_cases ht : t' = t
          · rw [ht] at h' ⊢; simp only [upd_same] at h'
            by_cases hy : y = x
            · left; exact ⟨rfl, hy⟩
            · right; simpa [upd_other _ _ hy] using h'
          · right; simpa [upd_other _ _ ht] using h'
        rcases old with ⟨rfl, rfl⟩ | h'
        · simp at h'; obtain ⟨rfl, rfl⟩ := h'; simp
        · obtain ⟨ho, ks, hks, hk⟩ := hi.held_var t' y r' k' h'
          simp [upd_other _ _ (fk r' ks k' hks hk), upd_other _ _ (fr r' ks hks), ho, hks, hk]
      · intro c r' k' hq
        obtain ⟨ho, ks, hks, hk⟩ := hi.held_chan c r' k' hq
        simp [upd_other _ _ (fk r' ks k' hks hk), upd_other _ _ (fr r' ks hks), ho, hks, hk]
      · intro r' ks' k' h1 h2
        by_cases er : r' = w.nextRc
        · subst er; simp at h1; subst h1; simp at h2; subst h2
          left; exact ⟨t, x, by simp⟩
        · simp only [upd_other _ _ er] at h1
          rcases hi.tok_held r' ks' k' h1 h2 with ⟨t', y, h'⟩ | hq
          · left; refine ⟨t', y, ?_⟩
            by_cases ht : t' = t
            · rw [ht] at h' ⊢; simp only [upd_same]
              have hy : y ≠ x := by intro e; subst e; rw [hex] at h'; simp at h'
              simp [upd_other _ _ hy, h']
            · simp [upd_other _ _ ht, h']
          · right; exact hq
      · intro r' ks' k' h1 h2
        by_cases er : r' = w.nextRc
        · subst er; simp at h1; subst h1; simp at h2; subst h2; simp
        · simp only [upd_other _ _ er] at h1
          exact Nat.lt_succ_of_lt (hi.tok_lt r' ks' k' h1 h2)
      · intro r' ks' h1
        by_cases er : r' = w.nextRc
        · subst er; simp at h1; subst h1; simp
        · simp only [upd_other _ _ er] at h1; exact hi.tok_nodup r' ks' h1
      · intro r' ks' h1
        by_cases er : r' = w.nextRc
        · subst er; simp
        · simp only [upd_other _ _ er] at h1
          exact Nat.lt_succ_of_lt (hi.rc_lt r' ks' h1)
      · intro r'
        by_cases er : r' = w.nextRc
        · subst er; simp
        · simp only [upd_other _ _ er]; exact hi.nonempty r'
      · exact hi.nodup
      · intro r1 r2 ks1 ks2 k h1 h2 m1 m2
        by_cases e1 : r1 = w.nextRc <;> by_cases e2 : r2 = w.nextRc
        · rw [e1, e2]
        · subst e1; simp at h1; subst h1; simp at m1; subst m1
          simp only [upd_other _ _ e2] at h2; exact absurd rfl (fk r2 ks2 _ h2 m2)
        · subst e2; simp at h2; subst h2; simp at m2; subst m2
          simp only [upd_other _ _ e1] at h1; exact absurd rfl (fk r1 ks1 _ h1 m1)
        · simp only [upd_other _ _ e1] at h1; simp only [upd_other _ _ e2] at h2
          exact hi.tok_block r1 r2 ks1 ks2 k h1 h2 m1 m2
    | clone y x =>
      obtain ⟨hx, hy, hrest⟩ := hh
      obtain ⟨r, k, he⟩ := env_of_live hi hx
      have hey := env_of_dead hi hy
      obtain ⟨_, ks, hks, hk⟩ := hi.held_var t x r k he
      have fk : ∀ r ks k, w.rcs r = some ks → k ∈ ks → k ≠ w.nextTok :=
        fun r ks k h1 h2 => Nat.ne_of_lt (hi.tok_lt r ks k h1 h2)
      refine ⟨⟨upd w.threads t ⟨upd (w.threads t).env y (some (r, w.nextTok)), rest⟩,
          upd w.rcs r (some (w.nextTok :: ks)), w.nextRc, w.nextTok + 1, w.queues⟩,
        upd Γs t (upd (Γs t) y true), upd own w.nextTok (some (.var t y)),
        by simp [step, hp, he, hks], ⟨?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_⟩⟩
      · intro t' z; by_cases ht : t' = t
        · rw [ht]; simp only [upd_same]
          by_cases hz : z = y
          · subst hz; simp
          · simp only [upd_other _ _ hz]; exact hi.agree t z
        · simp only [upd_other _ _ ht]; exact hi.agree t' z
      · intro t'; by_cases ht : t' = t
        · subst ht; simpa using hrest
        · simp only [upd_other _ _ ht]; exact hi.checks t'
      · intro t' z r' k' h'
        have old : (t' = t ∧ z = y) ∨ (w.threads t').env z = some (r', k') := by
          by_cases ht : t' = t
          · rw [ht] at h' ⊢; simp only [upd_same] at h'
            by_cases hz : z = y
            · left; exact ⟨rfl, hz⟩
            · right; simpa [upd_other _ _ hz] using h'
          · right; simpa [upd_other _ _ ht] using h'
        rcases old with ⟨rfl, rfl⟩ | h'
        · simp at h'; obtain ⟨rfl, rfl⟩ := h'; simp
        · obtain ⟨ho, ks', hks', hk'⟩ := hi.held_var t' z r' k' h'
          refine ⟨by simp [upd_other _ _ (fk r' ks' k' hks' hk'), ho], ?_⟩
          by_cases er : r' = r
          · subst er; rw [hks] at hks'; simp at hks'; subst hks'; simp [hk']
          · simp [upd_other _ _ er, hks', hk']
      · intro c r' k' hq
        obtain ⟨ho, ks', hks', hk'⟩ := hi.held_chan c r' k' hq
        refine ⟨by simp [upd_other _ _ (fk r' ks' k' hks' hk'), ho], ?_⟩
        by_cases er : r' = r
        · subst er; rw [hks] at hks'; simp at hks'; subst hks'; simp [hk']
        · simp [upd_other _ _ er, hks', hk']
      · intro r' ks' k' h1 h2
        have hold : ∀ k'', (∃ t' z, (w.threads t').env z = some (r', k'')) ∨ (∃ c, (r', k'') ∈ w.queues c) →
            (∃ t' z, (upd w.threads t ⟨upd (w.threads t).env y (some (r, w.nextTok)), rest⟩ t').env z = some (r', k'')) ∨
            (∃ c, (r', k'') ∈ w.queues c) := by
          intro k'' h
          rcases h with ⟨t', z, h'⟩ | hq
          · left; refine ⟨t', z, ?_⟩
            by_cases ht : t' = t
            · rw [ht] at h' ⊢; simp only [upd_same]
              have hz : z ≠ y := by intro e; subst e; rw [hey] at h'; simp at h'
              simp [upd_other _ _ hz, h']
            · simp [upd_other _ _ ht, h']
          · right; exact hq
        by_cases er : r' = r
        · subst er; simp at h1; subst h1
          simp at h2
          rcases h2 with h2 | h2
          · subst h2; left; exact ⟨t, y, by simp⟩
          · exact hold k' (hi.tok_held r' ks k' hks h2)
        · simp only [upd_other _ _ er] at h1; exact hold k' (hi.tok_held r' ks' k' h1 h2)
      · intro r' ks' k' h1 h2
        by_cases er : r' = r
        · subst er; simp at h1; subst h1; simp at h2
          rcases h2 with h2 | h2
          · subst h2; simp
          · exact Nat.lt_succ_of_lt (hi.tok_lt r' ks k' hks h2)
        · simp only [upd_other _ _ er] at h1
          exact Nat.lt_succ_of_lt (hi.tok_lt r' ks' k' h1 h2)
      · intro r' ks' h1
        by_cases er : r' = r
        · subst er; simp at h1; subst h1
          exact List.nodup_cons.mpr ⟨fun h => fk r' ks _ hks h rfl, hi.tok_nodup r' ks hks⟩
        · simp only [upd_other _ _ er] at h1; exact hi.tok_nodup r' ks' h1
      · intro r' ks' h1
        by_cases er : r' = r
        · subst er; exact hi.rc_lt r' ks hks
        · simp only [upd_other _ _ er] at h1; exact hi.rc_lt r' ks' h1
      · intro r'
        by_cases er : r' = r
        · subst er; simp
        · simp only [upd_other _ _ er]; exact hi.nonempty r'
      · exact hi.nodup
      · intro r1 r2 ks1 ks2 k' h1 h2 m1 m2
        -- the new token is in r alone; the others as before
        have back : ∀ r'' ks'', upd w.rcs r (some (w.nextTok :: ks)) r'' = some ks'' → k' ∈ ks'' →
            (k' = w.nextTok ∧ r'' = r) ∨ ∃ ks0, w.rcs r'' = some ks0 ∧ k' ∈ ks0 := by
          intro r'' ks'' h m
          by_cases er : r'' = r
          · subst er; simp at h; subst h; simp at m
            rcases m with m | m
            · left; exact ⟨m, rfl⟩
            · right; exact ⟨ks, hks, m⟩
          · simp only [upd_other _ _ er] at h; right; exact ⟨ks'', h, m⟩
        rcases back r1 ks1 h1 m1 with ⟨hk1, e1⟩ | ⟨ks1', h1', m1'⟩ <;>
          rcases back r2 ks2 h2 m2 with ⟨hk2, e2⟩ | ⟨ks2', h2', m2'⟩
        · rw [e1, e2]
        · subst hk1; exact absurd rfl (fk r2 ks2' _ h2' m2')
        · subst hk2; exact absurd rfl (fk r1 ks1' _ h1' m1')
        · exact hi.tok_block r1 r2 ks1' ks2' k' h1' h2' m1' m2'
    | drop x =>
      obtain ⟨hx, hrest⟩ := hh
      obtain ⟨r, k, he⟩ := env_of_live hi hx
      obtain ⟨hok, ks, hks, hk⟩ := hi.held_var t x r k he
      -- other handles on r carry other tokens
      have other : ∀ t' z k', (w.threads t').env z = some (r, k') → (t' ≠ t ∨ z ≠ x) → k' ≠ k := by
        intro t' z k' h' hd e; subst e
        obtain ⟨e1, e2⟩ := tok_one hi h' he
        rcases hd with hd | hd <;> simp_all
      have otherq : ∀ c k', (r, k') ∈ w.queues c → k' ≠ k := by
        intro c k' hq e; subst e
        have := (hi.held_chan c r k' hq).1; rw [hok] at this; simp at this
      let ks' := ks.erase k
      let rcs' := upd w.rcs r (if ks' = [] then none else some ks')
      have mem' : ∀ k', k' ∈ ks → k' ≠ k → rcs' r = some ks' ∧ k' ∈ ks' := by
        intro k' m ne
        have m' : k' ∈ ks' := (List.Nodup.mem_erase_iff (hi.tok_nodup r ks hks)).mpr ⟨ne, m⟩
        have hne : ks' ≠ [] := by intro h; rw [h] at m'; simp at m'
        exact ⟨by simp [rcs', hne], m'⟩
      refine ⟨⟨upd w.threads t ⟨upd (w.threads t).env x none, rest⟩, rcs', w.nextRc, w.nextTok, w.queues⟩,
        upd Γs t (upd (Γs t) x false), own,
        by simp [step, hp, he, hks, rcs', ks'], ⟨?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_⟩⟩
      · intro t' z; by_cases ht : t' = t
        · rw [ht]; simp only [upd_same]
          by_cases hz : z = x
          · subst hz; simp
          · simp only [upd_other _ _ hz]; exact hi.agree t z
        · simp only [upd_other _ _ ht]; exact hi.agree t' z
      · intro t'; by_cases ht : t' = t
        · subst ht; simpa using hrest
        · simp only [upd_other _ _ ht]; exact hi.checks t'
      · intro t' z r' k' h'
        have hd : (t' ≠ t ∨ z ≠ x) ∧ (w.threads t').env z = some (r', k') := by
          by_cases ht : t' = t
          · rw [ht] at h' ⊢; simp only [upd_same] at h'
            by_cases hz : z = x
            · subst hz; simp at h'
            · exact ⟨Or.inr hz, by simpa [upd_other _ _ hz] using h'⟩
          · exact ⟨Or.inl ht, by simpa [upd_other _ _ ht] using h'⟩
        obtain ⟨hdd, hold'⟩ := hd
        obtain ⟨ho, ks0, hks0, hk0⟩ := hi.held_var t' z r' k' hold'
        refine ⟨ho, ?_⟩
        by_cases er : r' = r
        · subst er; rw [hks] at hks0; simp at hks0; subst hks0
          obtain ⟨a, b⟩ := mem' k' hk0 (other t' z k' hold' hdd)
          exact ⟨ks', a, b⟩
        · exact ⟨ks0, by simp [rcs', upd_other _ _ er, hks0], hk0⟩
      · intro c r' k' hq
        obtain ⟨ho, ks0, hks0, hk0⟩ := hi.held_chan c r' k' hq
        refine ⟨ho, ?_⟩
        by_cases er : r' = r
        · subst er; rw [hks] at hks0; simp at hks0; subst hks0
          obtain ⟨a, b⟩ := mem' k' hk0 (otherq c k' hq)
          exact ⟨ks', a, b⟩
        · exact ⟨ks0, by simp [rcs', upd_other _ _ er, hks0], hk0⟩
      · intro r' ks0 k' h1 h2
        have fwd : ∀ k'', k'' ≠ k ∨ r' ≠ r → ((∃ t' z, (w.threads t').env z = some (r', k'')) ∨ (∃ c, (r', k'') ∈ w.queues c)) →
            (∃ t' z, (upd w.threads t ⟨upd (w.threads t).env x none, rest⟩ t').env z = some (r', k'')) ∨
            (∃ c, (r', k'') ∈ w.queues c) := by
          intro k'' hn h
          rcases h with ⟨t', z, h'⟩ | hq
          · left; refine ⟨t', z, ?_⟩
            by_cases ht : t' = t
            · rw [ht] at h' ⊢; simp only [upd_same]
              have hz : z ≠ x := by
                intro e; subst e; rw [he] at h'; simp at h'; rcases hn with hn | hn <;> simp_all
              simp [upd_other _ _ hz, h']
            · simp [upd_other _ _ ht, h']
          · right; exact hq
        by_cases er : r' = r
        · subst er
          simp only [rcs', upd_same] at h1
          split at h1
          · simp at h1
          · simp at h1; subst h1
            have m := (List.Nodup.mem_erase_iff (hi.tok_nodup r' ks hks)).mp h2
            exact fwd k' (Or.inl m.1) (hi.tok_held r' ks k' hks m.2)
        · simp only [rcs', upd_other _ _ er] at h1
          exact fwd k' (Or.inr er) (hi.tok_held r' ks0 k' h1 h2)
      · intro r' ks0 k' h1 h2
        by_cases er : r' = r
        · subst er; simp only [rcs', upd_same] at h1; split at h1
          · simp at h1
          · simp at h1; subst h1; exact hi.tok_lt r' ks k' hks (List.mem_of_mem_erase h2)
        · simp only [rcs', upd_other _ _ er] at h1; exact hi.tok_lt r' ks0 k' h1 h2
      · intro r' ks0 h1
        by_cases er : r' = r
        · subst er; simp only [rcs', upd_same] at h1; split at h1
          · simp at h1
          · simp at h1; subst h1; exact (hi.tok_nodup r' ks hks).erase k
        · simp only [rcs', upd_other _ _ er] at h1; exact hi.tok_nodup r' ks0 h1
      · intro r' ks0 h1
        by_cases er : r' = r
        · subst er; exact hi.rc_lt r' ks hks
        · simp only [rcs', upd_other _ _ er] at h1; exact hi.rc_lt r' ks0 h1
      · intro r'
        by_cases er : r' = r
        · subst er; simp only [rcs', upd_same]; split <;> simp_all
        · simp only [rcs', upd_other _ _ er]; exact hi.nonempty r'
      · exact hi.nodup
      · intro r1 r2 ks1 ks2 k' h1 h2 m1 m2
        have back : ∀ r'' ks'', rcs' r'' = some ks'' → k' ∈ ks'' → ∃ ks0, w.rcs r'' = some ks0 ∧ k' ∈ ks0 := by
          intro r'' ks'' h m
          by_cases er : r'' = r
          · subst er; simp only [rcs', upd_same] at h; split at h
            · simp at h
            · simp at h; subst h; exact ⟨ks, hks, List.mem_of_mem_erase m⟩
          · simp only [rcs', upd_other _ _ er] at h; exact ⟨ks'', h, m⟩
        obtain ⟨a1, b1, c1⟩ := back r1 ks1 h1 m1
        obtain ⟨a2, b2, c2⟩ := back r2 ks2 h2 m2
        exact hi.tok_block r1 r2 a1 a2 k' b1 b2 c1 c2
    | send c x =>
      obtain ⟨hx, hrest⟩ := hh
      obtain ⟨r, k, he⟩ := env_of_live hi hx
      obtain ⟨hok, ks, hks, hk⟩ := hi.held_var t x r k he
      have notq : ∀ c' r', (r', k) ∉ w.queues c' := by
        intro c' r' hq; have := (hi.held_chan c' r' k hq).1; rw [hok] at this; simp at this
      refine ⟨⟨upd w.threads t ⟨upd (w.threads t).env x none, rest⟩, w.rcs, w.nextRc, w.nextTok,
          upd w.queues c (w.queues c ++ [(r, k)])⟩,
        upd Γs t (upd (Γs t) x false), upd own k (some (.chan c)),
        by simp [step, hp, he], ⟨?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_⟩⟩
      · intro t' z; by_cases ht : t' = t
        · rw [ht]; simp only [upd_same]
          by_cases hz : z = x
          · subst hz; simp
          · simp only [upd_other _ _ hz]; exact hi.agree t z
        · simp only [upd_other _ _ ht]; exact hi.agree t' z
      · intro t'; by_cases ht : t' = t
        · subst ht; simpa using hrest
        · simp only [upd_other _ _ ht]; exact hi.checks t'
      · intro t' z r' k' h'
        have hd : (t' ≠ t ∨ z ≠ x) ∧ (w.threads t').env z = some (r', k') := by
          by_cases ht : t' = t
          · rw [ht] at h' ⊢; simp only [upd_same] at h'
            by_cases hz : z = x
            · subst hz; simp at h'
            · exact ⟨Or.inr hz, by simpa [upd_other _ _ hz] using h'⟩
          · exact ⟨Or.inl ht, by simpa [upd_other _ _ ht] using h'⟩
        obtain ⟨hdd, hold'⟩ := hd
        have hne : k' ≠ k := by
          intro e; subst e
          obtain ⟨e1, e2⟩ := tok_one hi hold' he
          rcases hdd with hd | hd <;> simp_all
        obtain ⟨ho, rest'⟩ := hi.held_var t' z r' k' hold'
        exact ⟨by simp [upd_other _ _ hne, ho], rest'⟩
      · intro c' r' k' hq
        have hq' : (c' = c ∧ (r', k') = (r, k)) ∨ (r', k') ∈ w.queues c' := by
          by_cases ec : c' = c
          · subst ec; simp at hq
            rcases hq with hq | hq
            · right; exact hq
            · left; exact ⟨rfl, by simp [hq]⟩
          · simp only [upd_other _ _ ec] at hq; right; exact hq
        rcases hq' with ⟨rfl, e⟩ | hq'
        · simp at e; obtain ⟨rfl, rfl⟩ := e; exact ⟨by simp, ks, hks, hk⟩
        · have hne : k' ≠ k := fun e => by subst e; exact notq c' r' hq'
          obtain ⟨ho, rest'⟩ := hi.held_chan c' r' k' hq'
          exact ⟨by simp [upd_other _ _ hne, ho], rest'⟩
      · intro r' ks' k' h1 h2
        rcases hi.tok_held r' ks' k' h1 h2 with ⟨t', z, h'⟩ | ⟨c', hq⟩
        · by_cases hd : t' = t ∧ z = x
          · obtain ⟨rfl, rfl⟩ := hd
            rw [he] at h'; simp at h'; obtain ⟨rfl, rfl⟩ := h'
            right; exact ⟨c, by simp⟩
          · left; refine ⟨t', z, ?_⟩
            by_cases ht : t' = t
            · rw [ht] at h' ⊢; simp only [upd_same]
              have hz : z ≠ x := fun e => hd ⟨ht, e⟩
              simp [upd_other _ _ hz, h']
            · simp [upd_other _ _ ht, h']
        · right; refine ⟨c', ?_⟩
          by_cases ec : c' = c
          · subst ec; simp [hq]
          · simp [upd_other _ _ ec, hq]
      · exact hi.tok_lt
      · exact hi.tok_nodup
      · exact hi.rc_lt
      · exact hi.nonempty
      · intro c'
        by_cases ec : c' = c
        · subst ec; simp only [upd_same]
          refine List.nodup_append.mpr ⟨hi.nodup c', by simp, ?_⟩
          intro a ha b hb e
          simp at hb; subst hb; subst e; exact notq c' r ha
        · simp only [upd_other _ _ ec]; exact hi.nodup c'
      · exact hi.tok_block
    | recv c x =>
      obtain ⟨hx, hrest⟩ := hh
      have hex := env_of_dead hi hx
      match hq : w.queues c with
      | [] => simp [step, hp, hq] at hs
      | (r, k) :: q =>
        have hmem : (r, k) ∈ w.queues c := by rw [hq]; simp
        obtain ⟨hok, ks, hks, hk⟩ := hi.held_chan c r k hmem
        have hnd : ((r, k) :: q).Nodup := hq ▸ hi.nodup c
        -- the token is in the queue once and nowhere else
        have notv : ∀ t' z r', (w.threads t').env z ≠ some (r', k) := by
          intro t' z r' h; have := (hi.held_var t' z r' k h).1; rw [hok] at this; simp at this
        have notq : ∀ c' r', (r', k) ∈ w.queues c' → c' = c ∧ (r', k) = (r, k) ∧ (r', k) ∉ q := by
          intro c' r' m
          obtain ⟨ho', ks', hks', hk'⟩ := hi.held_chan c' r' k m
          rw [hok] at ho'; simp at ho'; subst ho'
          have hr : r' = r := hi.tok_block r' r ks' ks k hks' hks hk' hk
          subst hr
          exact ⟨rfl, rfl, (List.nodup_cons.mp hnd).1⟩
        refine ⟨⟨upd w.threads t ⟨upd (w.threads t).env x (some (r, k)), rest⟩, w.rcs, w.nextRc, w.nextTok,
            upd w.queues c q⟩,
          upd Γs t (upd (Γs t) x true), upd own k (some (.var t x)),
          by simp [step, hp, hq], ⟨?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_, ?_⟩⟩
        · intro t' z; by_cases ht : t' = t
          · rw [ht]; simp only [upd_same]
            by_cases hz : z = x
            · subst hz; simp
            · simp only [upd_other _ _ hz]; exact hi.agree t z
          · simp only [upd_other _ _ ht]; exact hi.agree t' z
        · intro t'; by_cases ht : t' = t
          · subst ht; simpa using hrest
          · simp only [upd_other _ _ ht]; exact hi.checks t'
        · intro t' z r' k' h'
          by_cases hd : t' = t ∧ z = x
          · obtain ⟨rfl, rfl⟩ := hd
            simp at h'; obtain ⟨rfl, rfl⟩ := h'
            exact ⟨by simp, ks, hks, hk⟩
          · have hold' : (w.threads t').env z = some (r', k') := by
              by_cases ht : t' = t
              · rw [ht] at h' ⊢; simp only [upd_same] at h'
                have hz : z ≠ x := fun e => hd ⟨ht, e⟩
                simpa [upd_other _ _ hz] using h'
              · simpa [upd_other _ _ ht] using h'
            have hne : k' ≠ k := fun e => by subst e; exact notv t' z r' hold'
            obtain ⟨ho, rest'⟩ := hi.held_var t' z r' k' hold'
            exact ⟨by simp [upd_other _ _ hne, ho], rest'⟩
        · intro c' r' k' m
          have m' : (r', k') ∈ w.queues c' := by
            by_cases ec : c' = c
            · subst ec; simp only [upd_same] at m; rw [hq]; exact List.mem_cons_of_mem _ m
            · simpa [upd_other _ _ ec] using m
          have hne : k' ≠ k := by
            intro e; subst e
            obtain ⟨ec, _, nq⟩ := notq c' r' m'
            subst ec; simp only [upd_same] at m
            have : (r', k') = (r, k') := by
              have := hi.tok_block r' r _ ks k' (hi.held_chan c' r' k' m').2.choose_spec.1 hks
                (hi.held_chan c' r' k' m').2.choose_spec.2 hk
              rw [this]
            rw [this] at m; exact nq (this ▸ m)
          obtain ⟨ho, rest'⟩ := hi.held_chan c' r' k' m'
          exact ⟨by simp [upd_other _ _ hne, ho], rest'⟩
        · intro r' ks' k' h1 h2
          rcases hi.tok_held r' ks' k' h1 h2 with ⟨t', z, h'⟩ | ⟨c', m⟩
          · left; refine ⟨t', z, ?_⟩
            by_cases ht : t' = t
            · rw [ht] at h' ⊢; simp only [upd_same]
              have hz : z ≠ x := by intro e; subst e; rw [hex] at h'; simp at h'
              simp [upd_other _ _ hz, h']
            · simp [upd_other _ _ ht, h']
          · by_cases ec : c' = c
            · subst ec
              rw [hq] at m; simp at m
              rcases m with ⟨rfl, rfl⟩ | m
              · left; exact ⟨t, x, by simp⟩
              · right; exact ⟨c', by simp [m]⟩
            · right; exact ⟨c', by simp [upd_other _ _ ec, m]⟩
        · exact hi.tok_lt
        · exact hi.tok_nodup
        · exact hi.rc_lt
        · exact hi.nonempty
        · intro c'
          by_cases ec : c' = c
          · subst ec; simp only [upd_same]; exact (List.nodup_cons.mp hnd).2
          · simp only [upd_other _ _ ec]; exact hi.nodup c'
        · exact hi.tok_block

/-- A schedule: which thread steps, in order. -/
def run : World → List Tid → Except Fault World
  | w, [] => .ok w
  | w, t :: ts =>
    match step w t with
    | none => run w ts
    | some (.ok w') => run w' ts
    | some (.error f) => .error f

/-- **No schedule reaches a freed block or frees one twice.** -/
theorem run_safe : ∀ (ts : List Tid) (Γs : Tid → Cx) (own : Tok → Option Holder) (w : World),
    Inv Γs own w → ∃ w', run w ts = .ok w'
  | [], _, _, w, _ => ⟨w, rfl⟩
  | t :: ts, Γs, own, w, hi => by
    match hs : step w t with
    | none => simpa [run, hs] using run_safe ts Γs own w hi
    | some r =>
      obtain ⟨w', Γs', own', he, hi'⟩ := step_sound (t := t) hi (by rw [hs]; simp)
      rw [hs] at he; simp at he; subst he
      simpa [run, hs] using run_safe ts Γs' own' w' hi'

/-- The start: threads with checked programs, no handles, no blocks. -/
theorem inv_start (progs : Tid → List Instr) (h : ∀ t, check (fun _ => false) (progs t) = true) :
    Inv (fun _ _ => false) (fun _ => none) ⟨fun t => ⟨fun _ => none, progs t⟩, fun _ => none, 0, 0, fun _ => []⟩ :=
  ⟨fun _ _ => by simp, h, fun _ _ _ _ h => by simp at h, fun _ _ _ h => by simp at h,
    fun _ _ _ h => by simp at h, fun _ _ _ h => by simp at h, fun _ _ h => by simp at h,
    fun _ _ h => by simp at h, fun _ => by simp, fun _ => List.nodup_nil, fun _ _ _ _ _ h => by simp at h⟩

end Honk.RcCount
