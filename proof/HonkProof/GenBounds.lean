/-
A6: the arithmetic of the translation validator's bounds rules
(check/gvalidate.hk: nonneg, le, lt), proven. A program point is given by
what holds there (`World`): each branch condition known, each view check
passed, each header length no negative number; values are i64s, compared
signed or unsigned and subtracted with wrap-around as LLVM does. The
rules are an inductive system (`NN`, `LE`, `LT`), one constructor per case
of the Honk code, and `sound` says that what they derive is so: an index
is inside its buffer.

Not here, and so still trusted: that facts() finds conditions that hold
(dominators), that fieldKey and snap name one length (no store between),
the parsing of LLVM's text, and that the Honk code is these rules.
-/
namespace Honk.GenBounds

/-- an i64, as its signed value -/
def I64 (n : Int) : Prop := -9223372036854775808 ≤ n ∧ n < 9223372036854775808

/-- its unsigned value -/
def u (n : Int) : Int := if n < 0 then n + 18446744073709551616 else n

/-- the i64 a sum or a difference wraps to -/
def wrap (n : Int) : Int :=
  if n < -9223372036854775808 then n + 18446744073709551616
  else if n ≥ 9223372036854775808 then n - 18446744073709551616 else n

inductive Op where
  | slt | sle | sgt | sge | ult | ule | ugt | uge
  deriving DecidableEq

def Op.holds : Op → Int → Int → Prop
  | .slt, a, b => a < b
  | .sle, a, b => a ≤ b
  | .sgt, a, b => a > b
  | .sge, a, b => a ≥ b
  | .ult, a, b => u a < u b
  | .ule, a, b => u a ≤ u b
  | .ugt, a, b => u a > u b
  | .uge, a, b => u a ≥ u b

/-- an operand: a constant or a value of the function -/
inductive V where
  | c (n : Int)
  | v (x : Nat)
  deriving DecidableEq

/-- what the validator reads at a point -/
structure Pt where
  /-- a branch's comparison, and how it went -/
  cmp : List (Op × V × V × Bool)
  /-- `or i1 (x < 0), (x > r)`, false -/
  out : List (V × V)
  /-- x with `x < 0` in an `or i1` that is false -/
  neg : List V
  /-- view checks passed: lo, hi, len -/
  view : List (V × V × V)
  /-- x = a - b -/
  sub : List (Nat × V × V)
  /-- x = llvm.umin(a, b) -/
  min : List (Nat × V × V)
  /-- x is the length of header k -/
  len : List (Nat × Nat)
  /-- a factor of a product allocated (allocated) -/
  alloc : List V
  /-- a phi counting up from 0, or down from n0: covered by `up_ok`, `down_ok` -/
  up : List Nat
  /-- (i, n0): i = p - 1, p counting down from n0, guarded -/
  down : List (Nat × V)

/-- a count: a header's length, or a value -/
inductive B where
  | hdr (k : Nat)
  | val (x : V)

def ev (ρ : Nat → Int) : V → Int
  | .c n => n
  | .v x => ρ x

/-- the point's facts hold of the values ρ, headers of lengths L -/
structure World (P : Pt) (ρ : Nat → Int) (L : Nat → Int) : Prop where
  i64 : ∀ x, I64 (ρ x)
  cmp : ∀ o a b t, (o, a, b, t) ∈ P.cmp → (o.holds (ev ρ a) (ev ρ b) ↔ t = true)
  out : ∀ x r, (x, r) ∈ P.out → ¬ ev ρ x < 0 ∧ ¬ ev ρ x > ev ρ r
  neg : ∀ x, x ∈ P.neg → ¬ ev ρ x < 0
  view : ∀ lo hi n, (lo, hi, n) ∈ P.view → 0 ≤ ev ρ lo ∧ ev ρ lo ≤ ev ρ hi ∧ ev ρ hi ≤ ev ρ n
  sub : ∀ x a b, (x, a, b) ∈ P.sub → ρ x = wrap (ev ρ a - ev ρ b)
  min : ∀ x a b, (x, a, b) ∈ P.min → ρ x = if u (ev ρ a) ≤ u (ev ρ b) then ev ρ a else ev ρ b
  len : ∀ x k, (x, k) ∈ P.len → ρ x = L k
  hdr : ∀ k, 0 ≤ L k ∧ I64 (L k)
  alloc : ∀ x, x ∈ P.alloc → 0 ≤ ev ρ x
  up : ∀ x, x ∈ P.up → 0 ≤ ρ x
  down : ∀ i n0, (i, n0) ∈ P.down → 0 ≤ ρ i ∧ ρ i < ev ρ n0
  /-- constants are written as i64s -/
  const : ∀ o a b t n, (o, a, b, t) ∈ P.cmp → (a = .c n ∨ b = .c n) → I64 n
  constSub : ∀ x a b n, (x, a, b) ∈ P.sub → (a = .c n ∨ b = .c n) → I64 n

def bv (ρ : Nat → Int) (L : Nat → Int) : B → Int
  | .hdr k => L k
  | .val x => ev ρ x

/-- bound(x) = b -/
inductive Bound (P : Pt) : V → B → Prop where
  | len {x k} : (x, k) ∈ P.len → Bound P (.v x) (.hdr k)
  | val (x) : Bound P x (.val x)

mutual
/-- nonneg -/
inductive NN (P : Pt) : V → Prop where
  | const {n} : 0 ≤ n → NN P (.c n)
  | len {x k} : (x, k) ∈ P.len → NN P (.v x)
  | up {x} : x ∈ P.up → NN P (.v x)
  | subView {x hi lo n} : (x, hi, lo) ∈ P.sub → (lo, hi, n) ∈ P.view → NN P (.v x)
  | sub {x hi lo b} : (x, hi, lo) ∈ P.sub → NN P hi → Bound P hi b → LE P lo b → NN P (.v x)
  | alloc {x} : x ∈ P.alloc → NN P x
  | slt0 {x} : (.slt, x, .c 0, false) ∈ P.cmp → NN P x
  | sge0 {x} : (.sge, x, .c 0, true) ∈ P.cmp → NN P x
  | sgtm {x} : (.sgt, x, .c (-1), true) ∈ P.cmp → NN P x
  | ult {x r} : (.ult, x, r, true) ∈ P.cmp → NN P r → NN P x
  | uge {x r} : (.uge, x, r, false) ∈ P.cmp → NN P r → NN P x
  | neg {x} : x ∈ P.neg → NN P x

/-- le: 0 ≤ x ≤ b, for a count b (`Cnt`) -/
inductive LE (P : Pt) : V → B → Prop where
  | hdr {x k} : (x, k) ∈ P.len → LE P (.v x) (.hdr k)
  | same {x} : NN P x → LE P x (.val x)
  | const {n m} : 0 ≤ n → n ≤ m → LE P (.c n) (.val (.c m))
  | lo {lo hi n b} : (lo, hi, n) ∈ P.view → Bound P n b → LE P lo b
  | hi {lo hi n b} : (lo, hi, n) ∈ P.view → Bound P n b → LE P hi b
  | out {x r b} : (x, r) ∈ P.out → Bound P r b → LE P x b
  | ugt {x r b} : (.ugt, x, r, false) ∈ P.cmp → Bound P r b → LE P x b
  | ule {x r b} : (.ule, x, r, true) ∈ P.cmp → Bound P r b → LE P x b
  | sgt {x r b} : (.sgt, x, r, false) ∈ P.cmp → Bound P r b → NN P x → LE P x b
  | sle {x r b} : (.sle, x, r, true) ∈ P.cmp → Bound P r b → NN P x → LE P x b
  | minl {x p q b} : (x, p, q) ∈ P.min → LE P p b → NN P q → LE P (.v x) b
  | minr {x p q b} : (x, p, q) ∈ P.min → LE P q b → NN P p → LE P (.v x) b
  | lt {x b} : LT P x b → LE P x b

/-- lt: 0 ≤ i < b, for a count b -/
inductive LT (P : Pt) : V → B → Prop where
  | const {n m} : 0 ≤ n → n < m → LT P (.c n) (.val (.c m))
  | uge {i r b} : (.uge, i, r, false) ∈ P.cmp → Bound P r b → LT P i b
  | ult {i r b} : (.ult, i, r, true) ∈ P.cmp → Bound P r b → LT P i b
  | ule {i l b} : (.ule, l, i, false) ∈ P.cmp → Bound P l b → LT P i b
  | ugt {i l b} : (.ugt, l, i, true) ∈ P.cmp → Bound P l b → LT P i b
  | slt {i r b} : (.slt, i, r, true) ∈ P.cmp → Bound P r b → NN P i → LT P i b
  | sgt {i l b} : (.sgt, l, i, true) ∈ P.cmp → Bound P l b → NN P i → LT P i b
  /-- r the smaller of two counts (vMin) -/
  | sltMin {i r b} : (.slt, i, r, true) ∈ P.cmp → LE P r b → NN P i → LT P i b
  | rev {i c x m} : (i, .c c, x) ∈ P.sub → 0 ≤ c → c < m → LT P x (.val (.c (c + 1))) → LT P (.v i) (.val (.c m))
  | down {i n0 b} : (i, n0) ∈ P.down → LE P n0 b → LT P (.v i) b
end

theorem bound_ev {P ρ L} (w : World P ρ L) {x b} (h : Bound P x b) : ev ρ x = bv ρ L b := by
  cases h with
  | len h => exact w.len _ _ h
  | val => rfl

theorem i64_cmp {P ρ L} (w : World P ρ L) {o a b t} (h : (o, a, b, t) ∈ P.cmp) : I64 (ev ρ a) ∧ I64 (ev ρ b) := by
  constructor
  · cases a with
    | c n => exact w.const _ _ _ _ n h (Or.inl rfl)
    | v x => exact w.i64 x
  · cases b with
    | c n => exact w.const _ _ _ _ n h (Or.inr rfl)
    | v x => exact w.i64 x

theorem i64_sub {P ρ L} (w : World P ρ L) {x a b} (h : (x, a, b) ∈ P.sub) : I64 (ev ρ a) ∧ I64 (ev ρ b) := by
  constructor
  · cases a with
    | c n => exact w.constSub _ _ _ n h (Or.inl rfl)
    | v x => exact w.i64 x
  · cases b with
    | c n => exact w.constSub _ _ _ n h (Or.inr rfl)
    | v x => exact w.i64 x

/-- the count of a derivation is no negative number: the callers' counts
are lengths, array sizes and the counts of buffers allocated -/
def Cnt (ρ : Nat → Int) (L : Nat → Int) (b : B) : Prop := 0 ≤ bv ρ L b

theorem fact {P ρ L} (w : World P ρ L) {o a b} (h : (o, a, b, true) ∈ P.cmp) : o.holds (ev ρ a) (ev ρ b) :=
  (w.cmp _ _ _ _ h).mpr rfl

theorem nfact {P ρ L} (w : World P ρ L) {o a b} (h : (o, a, b, false) ∈ P.cmp) : ¬ o.holds (ev ρ a) (ev ρ b) :=
  fun g => by have := (w.cmp _ _ _ _ h).mp g; cases this

/-- below an unsigned bound that is no negative number: no negative number -/
theorem ult_ok {a b : Int} (ha : I64 a) (hb : 0 ≤ b) (h : u a < u b) (hb' : I64 b) : 0 ≤ a ∧ a < b := by
  unfold I64 at *; unfold u at h; split at h <;> split at h <;> omega

theorem ule_ok {a b : Int} (ha : I64 a) (hb : 0 ≤ b) (h : u a ≤ u b) (hb' : I64 b) : 0 ≤ a ∧ a ≤ b := by
  unfold I64 at *; unfold u at h; split at h <;> split at h <;> omega

/-- the smaller, unsigned, of two numbers that are not negative -/
theorem umin_ok {a b : Int} (ha : 0 ≤ a) (hb : 0 ≤ b) :
    0 ≤ (if u a ≤ u b then a else b) ∧ (if u a ≤ u b then a else b) ≤ a ∧ (if u a ≤ u b then a else b) ≤ b := by
  have ea : u a = a := by unfold u; split <;> omega
  have eb : u b = b := by unfold u; split <;> omega
  rw [ea, eb]; split <;> omega

theorem ev_c (ρ : Nat → Int) (n : Int) : ev ρ (.c n) = n := rfl
theorem bv_c (ρ L : Nat → Int) (n : Int) : bv ρ L (.val (.c n)) = n := rfl

theorem wrap_id {n : Int} (h : I64 n) : wrap n = n := by
  unfold I64 at h; unfold wrap; split <;> (try split) <;> omega

/-- a difference of i64s, the larger no negative number, does not wrap -/
theorem sub_ok {a b : Int} (ha : I64 a) (hb : 0 ≤ b) (h : b ≤ a) : wrap (a - b) = a - b :=
  wrap_id (by unfold I64 at *; omega)

mutual
theorem nn_ok {P ρ L} (w : World P ρ L) {x : V} : NN P x → 0 ≤ ev ρ x
  | .const h => h
  | .len h => by have e := w.len _ _ h; show 0 ≤ ρ _; rw [e]; exact (w.hdr _).1
  | .up h => w.up _ h
  | .subView hs hv => by
    have ⟨a, b, _⟩ := w.view _ _ _ hv
    show 0 ≤ ρ _
    rw [w.sub _ _ _ hs, sub_ok (i64_sub w hs).1 (by omega) (by omega)]; omega
  | .sub hs hn hb hl => by
    have hi := nn_ok w hn
    have e1 := bound_ev w hb
    have ⟨a, b⟩ := le_ok w hl (by unfold Cnt; omega)
    show 0 ≤ ρ _
    rw [w.sub _ _ _ hs, sub_ok (i64_sub w hs).1 (by omega) (by omega)]; omega
  | .alloc h => w.alloc _ h
  | .slt0 h => by have := nfact w h; simp only [Op.holds, ev_c] at this; omega
  | .sge0 h => by have := fact w h; simp only [Op.holds, ev_c] at this; omega
  | .sgtm h => by have := fact w h; simp only [Op.holds, ev_c] at this; omega
  | .ult h hr => (ult_ok (i64_cmp w h).1 (nn_ok w hr) (fact w h) (i64_cmp w h).2).1
  | .uge h hr => (ult_ok (i64_cmp w h).1 (nn_ok w hr) (by have := nfact w h; simp only [Op.holds] at this; omega) (i64_cmp w h).2).1
  | .neg h => by have := w.neg _ h; omega

theorem le_ok {P ρ L} (w : World P ρ L) {x : V} {b : B} : LE P x b → Cnt ρ L b → 0 ≤ ev ρ x ∧ ev ρ x ≤ bv ρ L b
  | .hdr h, hc => by have e := w.len _ _ h; show 0 ≤ ρ _ ∧ ρ _ ≤ L _; rw [e]; exact ⟨hc, Int.le_refl _⟩
  | .same h, _ => ⟨nn_ok w h, Int.le_refl _⟩
  | .const h1 h2, _ => ⟨h1, h2⟩
  | .lo h hb, _ => by have ⟨a, b, c⟩ := w.view _ _ _ h; have := bound_ev w hb; omega
  | .hi h hb, _ => by have ⟨a, b, c⟩ := w.view _ _ _ h; have := bound_ev w hb; omega
  | .out h hb, _ => by have ⟨a, b⟩ := w.out _ _ h; have := bound_ev w hb; omega
  | .ugt h hb, hc => by
    have e := bound_ev w hb; unfold Cnt at hc; rw [← e] at hc ⊢
    exact ule_ok (i64_cmp w h).1 hc (by have := nfact w h; simp only [Op.holds] at this; omega) (i64_cmp w h).2
  | .ule h hb, hc => by
    have e := bound_ev w hb; unfold Cnt at hc; rw [← e] at hc ⊢
    exact ule_ok (i64_cmp w h).1 hc (fact w h) (i64_cmp w h).2
  | .sgt h hb hn, _ => by
    have := nn_ok w hn; have := nfact w h; have := bound_ev w hb; simp only [Op.holds] at *; omega
  | .sle h hb hn, _ => by
    have := nn_ok w hn; have := fact w h; have := bound_ev w hb; simp only [Op.holds] at *; omega
  | .minl h hp hq, hc => by
    have a := le_ok w hp hc; have c := nn_ok w hq
    show 0 ≤ ρ _ ∧ ρ _ ≤ _; rw [w.min _ _ _ h]; have := umin_ok a.1 c; omega
  | .minr h hq hp, hc => by
    have a := le_ok w hq hc; have c := nn_ok w hp
    show 0 ≤ ρ _ ∧ ρ _ ≤ _; rw [w.min _ _ _ h]; have := umin_ok c a.1; omega
  | .lt h, hc => by have := lt_ok w h hc; omega

theorem lt_ok {P ρ L} (w : World P ρ L) {x : V} {b : B} : LT P x b → Cnt ρ L b → 0 ≤ ev ρ x ∧ ev ρ x < bv ρ L b
  | .const h1 h2, _ => ⟨h1, h2⟩
  | .uge h hb, hc => by
    have e := bound_ev w hb; unfold Cnt at hc; rw [← e] at hc ⊢
    exact ult_ok (i64_cmp w h).1 hc (by have := nfact w h; simp only [Op.holds] at this; omega) (i64_cmp w h).2
  | .ult h hb, hc => by
    have e := bound_ev w hb; unfold Cnt at hc; rw [← e] at hc ⊢
    exact ult_ok (i64_cmp w h).1 hc (fact w h) (i64_cmp w h).2
  | .ule h hb, hc => by
    have e := bound_ev w hb; unfold Cnt at hc; rw [← e] at hc ⊢
    exact ult_ok (i64_cmp w h).2 hc (by have := nfact w h; simp only [Op.holds] at this; omega) (i64_cmp w h).1
  | .ugt h hb, hc => by
    have e := bound_ev w hb; unfold Cnt at hc; rw [← e] at hc ⊢
    exact ult_ok (i64_cmp w h).2 hc (fact w h) (i64_cmp w h).1
  | .slt h hb hn, _ => by
    have := nn_ok w hn; have := fact w h; have := bound_ev w hb; simp only [Op.holds] at *; omega
  | .sgt h hb hn, _ => by
    have := nn_ok w hn; have := fact w h; have := bound_ev w hb; simp only [Op.holds] at *; omega
  | .sltMin h hr hn, hc => by
    have := nn_ok w hn; have := fact w h; have := le_ok w hr hc; simp only [Op.holds] at *; omega
  | .rev (c := c) hs h0 hm hx, _ => by
    have ⟨a, b⟩ := lt_ok w hx (by unfold Cnt; rw [bv_c]; omega)
    rw [bv_c] at b ⊢
    show 0 ≤ ρ _ ∧ ρ _ < _
    rw [w.sub _ _ _ hs, sub_ok (i64_sub w hs).1 a (by rw [ev_c]; omega), ev_c]; omega
  | .down h hl, hc => by have := le_ok w hl hc; have := w.down _ _ h; simp only [ev] at *; omega
end

/-! ## Loops: what `World.up` and `World.down` ask, for every turn k -/

/-- counting up from 0, each step under x < n (signed, or unsigned with n
no negative number): never below 0 -/
theorem up_ok {x n : Nat → Int} (h0 : x 0 = 0) (hi : ∀ k, I64 (n k)) {last : Nat}
    (hs : ∀ k, k < last → x (k + 1) = wrap (x k + 1) ∧ (x k < n k ∨ (u (x k) < u (n k) ∧ 0 ≤ n k))) :
    ∀ k, k ≤ last → 0 ≤ x k ∧ I64 (x k)
  | 0, _ => by rw [h0]; unfold I64; omega
  | k + 1, hk => by
    have ⟨a, b⟩ := up_ok h0 hi hs k (by omega)
    have ⟨e, g⟩ := hs k (by omega)
    have hn := hi k
    have : x k < n k := by
      rcases g with g | ⟨g, h⟩
      · exact g
      · exact (ult_ok b h g hn).2
    rw [e]; unfold wrap; unfold I64 at *; split <;> (try split) <;> omega

/-- counting down from n0, each step where p > t >= 0: the stepped value
is at least 0 and below n0, in every turn -/
theorem down_ok {p t : Nat → Int} {last : Nat} (hi : I64 (p 0))
    (hs : ∀ k, k < last → p (k + 1) = wrap (p k - 1) ∧ p k > t k ∧ 0 ≤ t k) :
    ∀ k, k < last → 0 ≤ p (k + 1) ∧ p (k + 1) < p 0 := by
  have top : ∀ k, k ≤ last → p k ≤ p 0 ∧ I64 (p k) := by
    intro k
    induction k with
    | zero => exact fun _ => ⟨Int.le_refl _, hi⟩
    | succ k ih =>
      intro hk
      have ⟨a, b⟩ := ih (by omega)
      have ⟨e, g, h⟩ := hs k (by omega)
      rw [e]; unfold wrap; unfold I64 at *; split <;> (try split) <;> omega
  intro k hk
  have ⟨a, b⟩ := top k (by omega)
  have ⟨e, g, h⟩ := hs k hk
  rw [e]; unfold wrap; unfold I64 at *; split <;> (try split) <;> omega

/-! ## The three steps found wrong on 2026-12-25 are wrong here too -/

/-- hi - lo under an unsigned lo <= hi alone -/
example : u 0 ≤ u (-1) ∧ wrap (-1 - 0) < 0 := by decide
/-- a count up under an unsigned bound that is negative: from 2^63 - 1 -/
example : u 9223372036854775807 < u (-1) ∧ wrap (9223372036854775807 + 1) < 0 := by decide
/-- a factor of a product (by 1) that does not wrap -/
example : 1 * u (-1) < 18446744073709551616 ∧ (-1 : Int) < 0 := by decide

end Honk.GenBounds
