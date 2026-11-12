/-
Honk core, fragment 6: `rc T` shared between threads (invariant 7 for
the run-time guard).

An rc block holds a value and its access state: an updater (one thread)
or readers (several threads). A thread holds handles and is in at most
one lend at a time. `beginRead x` / `beginUpdate x` start a lend of the
rc x designates (`r.read(f)` / `r.update(f)` calling f), `endLend` ends
it, `readVal` / `writeVal` reach the value inside the lend. A conflicting
begin is a defined panic, as Honk's rc (it never waits). Each thread is
checked on its own: lends are well bracketed, writes only inside an
update lend, reads inside any lend.

`step_sound`: a step of a world whose threads all check is a panic or
keeps the invariant (never stuck: no access outside a lend). `write_excl`:
while a thread writes an rc's value, no other thread is in a lend of it.
`read_shared`: while a thread reads it, no other thread updates it. So
there is no data race on an rc's value. (Reference counting is left out:
blocks here live forever.)
-/
namespace Honk.Rc

abbrev Var := String
abbrev Tid := Nat
abbrev RcId := Nat

def upd {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) : α → β :=
  fun y => if y = a then b else f y

@[simp] theorem upd_same {α β : Type} [DecidableEq α] (f : α → β) (a : α) (b : β) :
    upd f a b a = b := by simp [upd]

@[simp] theorem upd_other {α β : Type} [DecidableEq α] (f : α → β) {a y : α} (b : β)
    (h : y ≠ a) : upd f a b y = f y := by simp [upd, h]

inductive Instr where
  | beginRead (x : Var)
  | beginUpdate (x : Var)
  | endLend
  | readVal
  | writeVal (n : Int)

/-- A lend in progress: the rc and whether it is an update. -/
structure Lend where
  rc : RcId
  update : Bool
  deriving DecidableEq

structure Thread where
  /-- handles: variable → rc -/
  env  : Var → Option RcId
  lend : Option Lend
  prog : List Instr

structure Block where
  value   : Int
  updater : Option Tid
  readers : List Tid

structure World where
  threads : Tid → Thread
  rcs     : RcId → Block

inductive Fault where
  | stuck
  /-- a defined panic: a conflicting access (rc never waits) -/
  | panic

def setThread (w : World) (t : Tid) (th : Thread) : World := { w with threads := upd w.threads t th }

def step (w : World) (t : Tid) : Option (Except Fault World) :=
  let th := w.threads t
  match th.prog with
  | [] => none
  | i :: rest =>
    match i with
    | .beginRead x =>
      match th.lend, th.env x with
      | none, some r =>
        let b := w.rcs r
        match b.updater with
        | some _ => some (.error .panic)
        | none =>
          some (.ok { threads := upd w.threads t ⟨th.env, some ⟨r, false⟩, rest⟩,
                      rcs := upd w.rcs r { b with readers := t :: b.readers } })
      | _, _ => some (.error .stuck)
    | .beginUpdate x =>
      match th.lend, th.env x with
      | none, some r =>
        let b := w.rcs r
        match b.updater, b.readers with
        | none, [] =>
          some (.ok { threads := upd w.threads t ⟨th.env, some ⟨r, true⟩, rest⟩,
                      rcs := upd w.rcs r { b with updater := some t } })
        | _, _ => some (.error .panic)
      | _, _ => some (.error .stuck)
    | .endLend =>
      match th.lend with
      | some ⟨r, u⟩ =>
        let b := w.rcs r
        let b' := if u then { b with updater := none } else { b with readers := b.readers.erase t }
        some (.ok { threads := upd w.threads t ⟨th.env, none, rest⟩, rcs := upd w.rcs r b' })
      | none => some (.error .stuck)
    | .readVal =>
      match th.lend with
      | some _ => some (.ok (setThread w t ⟨th.env, th.lend, rest⟩))
      | none => some (.error .stuck)
    | .writeVal n =>
      match th.lend with
      | some ⟨r, true⟩ =>
        let b := w.rcs r
        some (.ok { threads := upd w.threads t ⟨th.env, th.lend, rest⟩,
                    rcs := upd w.rcs r { b with value := n } })
      | _ => some (.error .stuck)

/-! ## The checker: one thread at a time -/

/-- `none`: no lend; `some u`: in a lend, an update if u. -/
def check (env : Var → Option RcId) : Option Bool → List Instr → Bool
  | none, [] => true
  | some _, [] => false
  | none, .beginRead x :: rest => (env x).isSome && check env (some false) rest
  | none, .beginUpdate x :: rest => (env x).isSome && check env (some true) rest
  | some _, .endLend :: rest => check env none rest
  | some u, .readVal :: rest => check env (some u) rest
  | some true, .writeVal _ :: rest => check env (some true) rest
  | _, _ => false

/-! ## The invariant -/

structure Inv (w : World) : Prop where
  checks : ∀ t, check (w.threads t).env ((w.threads t).lend.map Lend.update) (w.threads t).prog = true
  /-- an updating thread is the rc's updater -/
  upd_is : ∀ t r, (w.threads t).lend = some ⟨r, true⟩ → (w.rcs r).updater = some t
  /-- a reading thread is among the rc's readers -/
  read_is : ∀ t r, (w.threads t).lend = some ⟨r, false⟩ → t ∈ (w.rcs r).readers
  /-- the updater is updating that rc, and then there are no readers -/
  updater_is : ∀ r t, (w.rcs r).updater = some t → (w.threads t).lend = some ⟨r, true⟩ ∧ (w.rcs r).readers = []
  /-- a reader is reading that rc -/
  reader_is : ∀ r t, t ∈ (w.rcs r).readers → (w.threads t).lend = some ⟨r, false⟩
  nodup : ∀ r, ((w.rcs r).readers).Nodup

/-- **No write races**: a thread updating rc r is alone in a lend of r. -/
theorem write_excl {w : World} (hi : Inv w) {t r : Nat} (ht : (w.threads t).lend = some ⟨r, true⟩)
    (t' : Tid) (u : Bool) (h' : (w.threads t').lend = some ⟨r, u⟩) : t' = t := by
  have hu := hi.upd_is t r ht
  cases u
  · have := hi.read_is t' r h'
    rw [(hi.updater_is r t hu).2] at this; simp at this
  · have := hi.upd_is t' r h'; rw [hu] at this; simp at this; exact this.symm

/-- **Reads are shared only with reads**: no other thread updates an rc a
thread is reading. -/
theorem read_shared {w : World} (hi : Inv w) {t r : Nat} (u : Bool) (ht : (w.threads t).lend = some ⟨r, u⟩)
    (t' : Tid) (ht' : t' ≠ t) : (w.threads t').lend ≠ some ⟨r, true⟩ := by
  intro h'
  exact ht' (write_excl hi h' t u ht).symm

theorem check_none_lend {env : Var → Option RcId} {L : Option Bool} {i : Instr} {rest : List Instr}
    (h : check env L (i :: rest) = true) :
    (∀ x, i = .beginRead x → L = none ∧ ∃ r, env x = some r ∧ check env (some false) rest = true) ∧
    (∀ x, i = .beginUpdate x → L = none ∧ ∃ r, env x = some r ∧ check env (some true) rest = true) ∧
    (i = .endLend → L.isSome ∧ check env none rest = true) ∧
    (i = .readVal → L.isSome ∧ check env L rest = true) ∧
    (∀ n, i = .writeVal n → L = some true ∧ check env (some true) rest = true) := by
  rcases L with _ | (_ | _) <;> cases i <;> simp [check] at h ⊢ <;>
    (try (obtain ⟨⟨r, hr⟩, h2⟩ := h; exact ⟨⟨r, hr⟩, h2⟩)) <;> (try exact h)
  all_goals (obtain ⟨hx, hc⟩ := h; simp [Option.isSome_iff_exists] at hx; exact ⟨hx, hc⟩)

/-- The invariant holds for a world whose lends, updaters and readers are
those of one that satisfies it (only values or programs changed). -/
theorem inv_same {w w' : World} (hi : Inv w)
    (hl : ∀ t, (w'.threads t).lend = (w.threads t).lend)
    (hu : ∀ r, (w'.rcs r).updater = (w.rcs r).updater) (hr : ∀ r, (w'.rcs r).readers = (w.rcs r).readers)
    (hc : ∀ t, check (w'.threads t).env ((w'.threads t).lend.map Lend.update) (w'.threads t).prog = true) :
    Inv w' :=
  ⟨hc, fun t r h => by rw [hu]; exact hi.upd_is t r (hl t ▸ h),
   fun t r h => by rw [hr]; exact hi.read_is t r (hl t ▸ h),
   fun r t h => by rw [hu] at h; rw [hl, hr]; exact hi.updater_is r t h,
   fun r t h => by rw [hr] at h; rw [hl]; exact hi.reader_is r t h,
   fun r => by rw [hr]; exact hi.nodup r⟩

/-- **Soundness**: a step of a world whose threads all check never gets
stuck (no access outside a lend); it is a defined panic, or keeps the
invariant. -/
theorem step_sound {w : World} {t : Tid} (hi : Inv w) {res : Except Fault World}
    (hs : step w t = some res) : res = .error .panic ∨ ∃ w', res = .ok w' ∧ Inv w' := by
  have oth : ∀ (th : Thread) t', t' ≠ t → upd w.threads t th t' = w.threads t' :=
    fun th t' h => by simp [upd_other _ _ h]
  generalize hth : w.threads t = th at hs
  have hc := hi.checks t
  rw [hth] at hc
  rcases th with ⟨env, lend, prog⟩
  cases prog with
  | nil => simp [step, hth] at hs
  | cons i rest =>
    obtain ⟨hR, hU, hE, hRV, hW⟩ := check_none_lend hc
    cases i with
    | beginRead x =>
      obtain ⟨hl, r, hr, hrest⟩ := hR x rfl
      simp at hl; subst hl
      match hb : (w.rcs r).updater with
      | some _ => left; simp [step, hth, hr, hb] at hs; exact hs.symm
      | none =>
        right
        simp [step, hth, hr, hb] at hs
        refine ⟨_, hs.symm, ⟨?_, ?_, ?_, ?_, ?_, ?_⟩⟩
        · intro t'; by_cases e : t' = t
          · subst e; simpa using hrest
          · simp only [upd_other _ _ e]; exact hi.checks t'
        · intro t' r' h'
          by_cases e : t' = t
          · subst e; simp at h'
          · simp only [upd_other _ _ e] at h'
            have := hi.upd_is t' r' h'
            by_cases er : r' = r
            · subst er; rw [hb] at this; simp at this
            · simp [upd_other _ _ er, this]
        · intro t' r' h'
          by_cases e : t' = t
          · subst e; simp at h'; subst h'; simp
          · simp only [upd_other _ _ e] at h'
            have := hi.read_is t' r' h'
            by_cases er : r' = r
            · subst er; simp [this]
            · simp [upd_other _ _ er, this]
        · intro r' t' h'
          by_cases er : r' = r
          · subst er; simp [hb] at h'
          · simp only [upd_other _ _ er] at h'
            obtain ⟨h1, h2⟩ := hi.updater_is r' t' h'
            have e : t' ≠ t := by intro e; subst e; rw [hth] at h1; simp at h1
            simp [upd_other _ _ e, upd_other _ _ er, h1, h2]
        · intro r' t' h'
          by_cases er : r' = r
          · subst er
            simp at h'
            rcases h' with h' | h'
            · subst h'; simp
            · have h1 := hi.reader_is r' t' h'
              have e : t' ≠ t := by intro e; subst e; rw [hth] at h1; simp at h1
              simp [upd_other _ _ e, h1]
          · simp only [upd_other _ _ er] at h'
            have h1 := hi.reader_is r' t' h'
            have e : t' ≠ t := by intro e; subst e; rw [hth] at h1; simp at h1
            simp [upd_other _ _ e, h1]
        · intro r'
          by_cases er : r' = r
          · subst er
            simp only [upd_same]
            refine List.nodup_cons.mpr ⟨fun h => ?_, hi.nodup r'⟩
            have := hi.reader_is r' t h; rw [hth] at this; simp at this
          · simp only [upd_other _ _ er]; exact hi.nodup r'
    | beginUpdate x =>
      obtain ⟨hl, r, hr, hrest⟩ := hU x rfl
      simp at hl; subst hl
      match hb : (w.rcs r).updater, hrd : (w.rcs r).readers with
      | some _, _ => left; simp [step, hth, hr, hb] at hs; exact hs.symm
      | none, _ :: _ => left; simp [step, hth, hr, hb, hrd] at hs; exact hs.symm
      | none, [] =>
        right
        simp [step, hth, hr, hb, hrd] at hs
        refine ⟨_, hs.symm, ⟨?_, ?_, ?_, ?_, ?_, ?_⟩⟩
        · intro t'; by_cases e : t' = t
          · subst e; simpa using hrest
          · simp only [upd_other _ _ e]; exact hi.checks t'
        · intro t' r' h'
          by_cases e : t' = t
          · subst e; simp at h'; subst h'; simp
          · simp only [upd_other _ _ e] at h'
            have := hi.upd_is t' r' h'
            by_cases er : r' = r
            · subst er; rw [hb] at this; simp at this
            · simp [upd_other _ _ er, this]
        · intro t' r' h'
          by_cases e : t' = t
          · subst e; simp at h'
          · simp only [upd_other _ _ e] at h'
            have := hi.read_is t' r' h'
            by_cases er : r' = r
            · subst er; rw [hrd] at this; simp at this
            · simp [upd_other _ _ er, this]
        · intro r' t' h'
          by_cases er : r' = r
          · subst er; simp at h'; subst h'; simp [hrd]
          · simp only [upd_other _ _ er] at h'
            obtain ⟨h1, h2⟩ := hi.updater_is r' t' h'
            have e : t' ≠ t := by intro e; subst e; rw [hth] at h1; simp at h1
            simp [upd_other _ _ e, upd_other _ _ er, h1, h2]
        · intro r' t' h'
          by_cases er : r' = r
          · subst er; simp [hrd] at h'
          · simp only [upd_other _ _ er] at h'
            have h1 := hi.reader_is r' t' h'
            have e : t' ≠ t := by intro e; subst e; rw [hth] at h1; simp at h1
            simp [upd_other _ _ e, h1]
        · intro r'
          by_cases er : r' = r
          · subst er; simp [hrd]
          · simp only [upd_other _ _ er]; exact hi.nodup r'
    | endLend =>
      obtain ⟨hl, hrest⟩ := hE rfl
      rcases lend with _ | ⟨r, u⟩
      · simp at hl
      · right
        have hlt : (w.threads t).lend = some ⟨r, u⟩ := by rw [hth]
        -- other threads, and other rcs, keep their state
        have ne_t : ∀ t' r' u', (w.threads t').lend = some ⟨r', u'⟩ → (r' ≠ r ∨ u' ≠ u) → t' ≠ t := by
          intro t' r' u' h hd e; subst e; rw [hlt] at h; simp at h
          rcases hd with hd | hd <;> simp_all
        cases u
        · -- the end of a read: t leaves the readers
          have hmem := hi.read_is t r hlt
          simp [step, hth] at hs
          refine ⟨_, hs.symm, ?_⟩
          refine ⟨?_, ?_, ?_, ?_, ?_, ?_⟩
          · intro t'; by_cases e : t' = t
            · subst e; simpa using hrest
            · simp only [upd_other _ _ e]; exact hi.checks t'
          · intro t' r' h'
            by_cases e : t' = t
            · subst e; simp at h'
            · simp only [upd_other _ _ e] at h'
              have := hi.upd_is t' r' h'
              by_cases er : r' = r
              · subst er; simp [this]
              · simp [upd_other _ _ er, this]
          · intro t' r' h'
            by_cases e : t' = t
            · subst e; simp at h'
            · simp only [upd_other _ _ e] at h'
              have := hi.read_is t' r' h'
              by_cases er : r' = r
              · subst er; simp [List.mem_erase_of_ne e, this]
              · simp [upd_other _ _ er, this]
          · intro r' t' h'
            by_cases er : r' = r
            · subst er
              simp at h'
              obtain ⟨_, h2⟩ := hi.updater_is r' t' h'
              rw [h2] at hmem; simp at hmem
            · simp only [upd_other _ _ er] at h'
              obtain ⟨h1, h2⟩ := hi.updater_is r' t' h'
              have e := ne_t t' r' true h1 (Or.inl er)
              simp [upd_other _ _ e, upd_other _ _ er, h1, h2]
          · intro r' t' h'
            by_cases er : r' = r
            · subst er
              simp at h'
              have hm := (List.Nodup.mem_erase_iff (hi.nodup r')).mp h'
              have h1 := hi.reader_is r' t' hm.2
              simp [upd_other _ _ hm.1, h1]
            · simp only [upd_other _ _ er] at h'
              have h1 := hi.reader_is r' t' h'
              have e := ne_t t' r' false h1 (Or.inl er)
              simp [upd_other _ _ e, h1]
          · intro r'
            by_cases er : r' = r
            · subst er; simp; exact (hi.nodup r').erase t
            · simp only [upd_other _ _ er]; exact hi.nodup r'
        · -- the end of an update: the rc has no updater
          have hup := hi.upd_is t r hlt
          have hnr := (hi.updater_is r t hup).2
          simp [step, hth] at hs
          refine ⟨_, hs.symm, ?_⟩
          refine ⟨?_, ?_, ?_, ?_, ?_, ?_⟩
          · intro t'; by_cases e : t' = t
            · subst e; simpa using hrest
            · simp only [upd_other _ _ e]; exact hi.checks t'
          · intro t' r' h'
            by_cases e : t' = t
            · subst e; simp at h'
            · simp only [upd_other _ _ e] at h'
              have := hi.upd_is t' r' h'
              by_cases er : r' = r
              · subst er; rw [hup] at this; simp at this; exact absurd this.symm e
              · simp [upd_other _ _ er, this]
          · intro t' r' h'
            by_cases e : t' = t
            · subst e; simp at h'
            · simp only [upd_other _ _ e] at h'
              have := hi.read_is t' r' h'
              by_cases er : r' = r
              · subst er; rw [hnr] at this; simp at this
              · simp [upd_other _ _ er, this]
          · intro r' t' h'
            by_cases er : r' = r
            · subst er; simp at h'
            · simp only [upd_other _ _ er] at h'
              obtain ⟨h1, h2⟩ := hi.updater_is r' t' h'
              have e := ne_t t' r' true h1 (Or.inl er)
              simp [upd_other _ _ e, upd_other _ _ er, h1, h2]
          · intro r' t' h'
            by_cases er : r' = r
            · subst er; simp [hnr] at h'
            · simp only [upd_other _ _ er] at h'
              have h1 := hi.reader_is r' t' h'
              have e := ne_t t' r' false h1 (Or.inl er)
              simp [upd_other _ _ e, h1]
          · intro r'
            by_cases er : r' = r
            · subst er; simp [hnr]
            · simp only [upd_other _ _ er]; exact hi.nodup r'
    | readVal =>
      obtain ⟨hl, hrest⟩ := hRV rfl
      rcases lend with _ | ⟨r, u⟩
      · simp at hl
      · right
        simp [step, hth, setThread] at hs
        refine ⟨_, hs.symm, inv_same hi (fun t' => ?_) (fun _ => rfl) (fun _ => rfl) (fun t' => ?_)⟩
        · by_cases e : t' = t
          · subst e; simp [hth]
          · simp [upd_other _ _ e]
        · by_cases e : t' = t
          · subst e; simpa using hrest
          · simp only [upd_other _ _ e]; exact hi.checks t'
    | writeVal n =>
      obtain ⟨hl, hrest⟩ := hW n rfl
      rcases lend with _ | ⟨r, u⟩
      · simp at hl
      · simp at hl; subst hl
        right
        simp [step, hth] at hs
        refine ⟨_, hs.symm, inv_same hi (fun t' => ?_) (fun r' => ?_) (fun r' => ?_) (fun t' => ?_)⟩
        · by_cases e : t' = t
          · subst e; simp [hth]
          · simp [upd_other _ _ e]
        · by_cases er : r' = r <;> simp [er, upd_other]
        · by_cases er : r' = r <;> simp [er, upd_other]
        · by_cases e : t' = t
          · subst e; simpa using hrest
          · simp only [upd_other _ _ e]; exact hi.checks t'

/-- A schedule: which thread steps, in order (a panic ends the run). -/
def run : World → List Tid → Except Fault World
  | w, [] => .ok w
  | w, t :: ts =>
    match step w t with
    | none => run w ts
    | some (.ok w') => run w' ts
    | some (.error f) => .error f

/-- **No schedule gets stuck**: from a world whose threads all check, every
interleaving ends, or stops on a defined panic (a conflicting access);
no thread ever reaches an rc's value outside a lend. -/
theorem run_safe : ∀ (ts : List Tid) (w : World), Inv w → run w ts ≠ .error .stuck
  | [], w, _ => by simp [run]
  | t :: ts, w, hi => by
    match hs : step w t with
    | none => simpa [run, hs] using run_safe ts w hi
    | some res =>
      rcases step_sound hi hs with h | ⟨w', h, hi'⟩
      · subst h; simp [run, hs]
      · subst h; simpa [run, hs] using run_safe ts w' hi'

end Honk.Rc
