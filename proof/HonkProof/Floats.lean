/-
Floats for the reference interpreter, exactly: a binary64 or binary32
value's bits decoded to a rational, a rational rounded to the nearest
value (ties to even, subnormals, overflow to infinity: what strtod,
strtof and int-to-float conversions do), and honk's formatting
(check/irtext.hk honk_float_str / honk_f32_str): the first precision p
(0..16, f32 0..8) whose `%.pe` reads back as the same value, printed in
that exponent form when its exponent is < -4 or >= 6, else as
`%.(p-x)f`; then ".0" if neither '.' nor 'e' appears. `%e` and `%f` are
glibc's: the exact value rounded half to even.

Arithmetic itself is the hardware's (Lean's Float and Float32 are
binary64 and binary32 with round to nearest even), on the same bits.
-/
namespace Honk.Floats

/-- a binary format: explicit mantissa bits and exponent bits -/
structure Fmt where
  mbits : Nat
  ebits : Nat

def f64 : Fmt := ⟨52, 11⟩
def f32 : Fmt := ⟨23, 8⟩

def Fmt.bias (f : Fmt) : Int := 2 ^ (f.ebits - 1) - 1
def Fmt.emax (f : Fmt) : Nat := 2 ^ f.ebits - 1
def Fmt.signBit (f : Fmt) : Nat := 2 ^ (f.mbits + f.ebits)

inductive Val where
  | nan
  | inf (neg : Bool)
  /-- (-1)^neg · m · 2^e -/
  | fin (neg : Bool) (m : Nat) (e : Int)

def decode (f : Fmt) (bits : Nat) : Val :=
  let neg := bits / f.signBit % 2 == 1
  let ex := bits / 2 ^ f.mbits % 2 ^ f.ebits
  let frac := bits % 2 ^ f.mbits
  if ex == f.emax then (if frac == 0 then .inf neg else .nan)
  else if ex == 0 then .fin neg frac (1 - f.bias - f.mbits)
  else .fin neg (frac + 2 ^ f.mbits) (ex - f.bias - f.mbits)

/-- num/den rounded to an integer, half to even -/
def rhe (num den : Nat) : Nat :=
  let q := num / den
  let r := num % den
  if 2 * r > den then q + 1 else if 2 * r < den then q else q + q % 2

/-- n/d as a fraction scaled by b^k (k may be negative) -/
def scaled (n d b : Nat) (k : Int) : Nat × Nat :=
  if k ≥ 0 then (n * b ^ k.toNat, d) else (n, d * b ^ (-k).toNat)

/-- ⌊log_b(n/d)⌋ for n, d > 0 -/
def floorLog (b n d : Nat) : Int := Id.run do
  -- a first guess from the lengths, then corrected
  let mut k : Int := (Nat.log2 n : Int) - Nat.log2 d
  if b == 10 then k := k * 3 / 10
  -- n/d ≥ b^k ?
  let ge (k : Int) : Bool := let (p, q) := scaled d 1 b k; n * q ≥ p
  for _ in [0:4000] do
    if !ge k then k := k - 1
    else if ge (k + 1) then k := k + 1
    else break
  return k

/-- the nearest value to (-1)^neg · n/d, as bits -/
def encode (f : Fmt) (neg : Bool) (n d : Nat) : Nat :=
  let sign := if neg then f.signBit else 0
  if n == 0 then sign else
  let emin : Int := 1 - f.bias - f.mbits
  let e0 := max (floorLog 2 n d - f.mbits) emin
  let (a, b) := scaled n d 2 (-e0)
  let m0 := rhe a b
  let (m, e) := if m0 == 2 ^ (f.mbits + 1) then (2 ^ f.mbits, e0 + 1) else (m0, e0)
  if m < 2 ^ f.mbits then sign + m   -- subnormal (or zero)
  else
    let ex := e + f.bias + f.mbits
    if ex ≥ f.emax then sign + f.emax * 2 ^ f.mbits
    else sign + ex.toNat * 2 ^ f.mbits + (m - 2 ^ f.mbits)

/-- an integer's nearest value -/
def ofInt (f : Fmt) (n : Int) : Nat := encode f (n < 0) n.natAbs 1

/-- the value truncated toward zero, if finite -/
def trunc (f : Fmt) (bits : Nat) : Option Int :=
  match decode f bits with
  | .fin neg m e =>
    let a : Nat := if e ≥ 0 then m * 2 ^ e.toNat else m / 2 ^ (-e).toNat
    some (if neg then -(a : Int) else a)
  | _ => none

def takeS (s : String) (n : Nat) : String := String.ofList (s.toList.take n)
def dropS (s : String) (n : Nat) : String := String.ofList (s.toList.drop n)

def pad (s : String) (n : Nat) : String := String.ofList (List.replicate (n - s.length) '0') ++ s

/-- the magnitude as n/d -/
def ratio (m : Nat) (e : Int) : Nat × Nat := scaled m 1 2 e

/-- `%.pe` of a finite value: its text, its digits D (p+1 of them) and
exponent x (value ≈ D · 10^(x-p)) -/
def pctE (neg : Bool) (m : Nat) (e : Int) (p : Nat) : String × Nat × Int :=
  let (n, d) := ratio m e
  let (dig, x) :=
    if n == 0 then (0, (0 : Int)) else
    let x0 := floorLog 10 n d
    let (a, b) := scaled n d 10 (p - x0)
    let dd := rhe a b
    if dd == 10 ^ (p + 1) then (10 ^ p, x0 + 1) else (dd, x0)
  let ds := pad (toString dig) (p + 1)
  let mant := takeS ds 1 ++ (if p > 0 then "." ++ dropS ds 1 else "")
  let ex := (if x < 0 then "-" else "+") ++ pad (toString x.natAbs) 2
  ((if neg then "-" else "") ++ mant ++ "e" ++ ex, dig, x)

/-- `%.df` of a finite value -/
def pctF (neg : Bool) (m : Nat) (e : Int) (d0 : Nat) : String :=
  let (n, d) := ratio m e
  let (a, b) := scaled n d 10 d0
  let ds := pad (toString (rhe a b)) (d0 + 1)
  let body := if d0 > 0 then takeS ds (ds.length - d0) ++ "." ++ dropS ds (ds.length - d0) else ds
  (if neg then "-" else "") ++ body

/-- the same value under fcmp oeq (so -0 equals 0) -/
def sameVal (f : Fmt) (a b : Nat) : Bool :=
  a == b || (a % f.signBit == 0 && b % f.signBit == 0)

/-- honk's formatting of a value of format f -/
def fmtVal (f : Fmt) (bits : Nat) : String :=
  match decode f bits with
  | .nan => "NaN"
  | .inf neg => if neg then "-Inf" else "+Inf"
  | .fin neg m e =>
    let maxp := if f.mbits == 52 then 16 else 8
    -- the first p whose %.pe reads back (strtod / strtof) as the value
    let p := ((List.range (maxp + 1)).find? fun p =>
      let (_, dig, x) := pctE neg m e p
      let (a, b) := scaled dig 1 10 (x - p)
      sameVal f (encode f neg a b) bits).getD maxp
    let (txt, _, x) := pctE neg m e p
    let s := if x < -4 || x ≥ 6 then txt else pctF neg m e (p - x).toNat
    if s.contains '.' || s.contains 'e' then s else s ++ ".0"

/-- a decimal literal (digits, an optional fraction and exponent) as n/d -/
def parseDec (s : String) : Nat × Nat := Id.run do
  let (mant, ex) := match s.splitOn "e" with
    | [a, b] => (a, b)
    | _ => (s, "0")
  let (ip, fp) := match mant.splitOn "." with
    | [a, b] => (a, b)
    | _ => (mant, "")
  let digits := (ip ++ fp).foldl (fun acc c => acc * 10 + (c.toNat - '0'.toNat)) 0
  let exNeg := ex.startsWith "-"
  let exDigits := if exNeg || ex.startsWith "+" then dropS ex 1 else ex
  let exv : Int := exDigits.foldl (fun acc c => acc * 10 + (c.toNat - '0'.toNat)) 0
  let k : Int := (if exNeg then -exv else exv) - fp.length
  return scaled digits 1 10 k

/-- a literal's value in format f (literals here are positive) -/
def ofLit (f : Fmt) (s : String) : Nat :=
  let (n, d) := parseDec s
  encode f false n d

-- honk's output, observed (2026-11-17)
def s64 (x : Float) : String := fmtVal f64 x.toBits.toNat
def s32 (x : Float32) : String := fmtVal f32 x.toBits.toNat
example : s64 (0.1 + 0.2) = "0.30000000000000004" := by native_decide
example : s64 1.0 = "1.0" := by native_decide
example : s64 100.0 = "100.0" := by native_decide
example : s64 1e20 = "1e+20" := by native_decide
example : s64 123456789012345678901.0 = "1.2345678901234568e+20" := by native_decide
example : s64 0.0001 = "0.0001" := by native_decide
example : s64 0.00001 = "1e-05" := by native_decide
example : fmtVal f64 1 = "5e-324" := by native_decide
example : s64 1.7976931348623157e308 = "1.7976931348623157e+308" := by native_decide
example : fmtVal f64 (2 ^ 63) = "-0.0" := by native_decide
example : s64 (3.0 / 7.0) = "0.42857142857142855" := by native_decide
example : s64 2.5e-5 = "2.5e-05" := by native_decide
example : s64 (0.0 / 0.0) = "NaN" := by native_decide
example : s64 (-1.0 / 0.0) = "-Inf" := by native_decide
example : fmtVal f32 (ofLit f32 "0.1") = "0.1" := by native_decide
example : fmtVal f64 (Float32.ofBits (ofLit f32 "0.1").toUInt32).toFloat.toBits.toNat = "0.10000000149011612" := by native_decide
example : fmtVal f64 (ofLit f64 "16777217.0") = "1.6777217e+07" := by native_decide
example : fmtVal f32 (ofLit f32 "16777217.0") = "1.6777216e+07" := by native_decide
example : fmtVal f32 (ofInt f32 3) = "3.0" := by native_decide
example : ofLit f64 "0.1" = (0.1 : Float).toBits.toNat := by native_decide
example : ofLit f64 "5e-324" = 1 := by native_decide
example : ofLit f64 "1e400" = 0x7FF0000000000000 := by native_decide
example : ofInt f64 9007199254740993 = (9007199254740992.0 : Float).toBits.toNat := by native_decide
example : trunc f64 (0.0 - 2.9 : Float).toBits.toNat = some (-2) := by native_decide

end Honk.Floats
