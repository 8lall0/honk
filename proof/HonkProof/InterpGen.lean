/-
Random programs for the reference interpreter (Interp.lean), printed as
Honk with the output the interpreter gives: scripts/interpdiff.py builds
and runs each with honk and compares.

The generator keeps programs valid Honk: every local is used (what a block
did not read is printed at its end; an unused loop variable is `_`),
parameters and loop variables are never assigned, a read-only slice
parameter is only read, a slice is not lent to a call inside an
`append(mut xs, ...)` or `xs[i] = ...` of the same slice, functions call
only earlier ones and end with a return, and literals stand alone.

D values (a drop method that prints) follow the checker's move rules: a
variable is read only while surely live (`ds`), moved only if declared
at the current loop level (`dlvl`: moving an outer one in a loop is
refused), and after an if or match it counts as moved if any branch
moved it; any D variable in scope can be assigned. break and continue end
a branch inside a loop. Typed integers (i8..u64) mostly stay in range
(conversions masked, divisors made odd, counts masked) so programs run on.
Floats (f64, f32) take literals only standing alone (two constants would
be folded by the compiler's constant arithmetic, not run). Closures work
on ints; once a borrowing closure exists, the variables it captures are
not assigned directly (that would invalidate it), and those it changes
are not captured by a later borrowing closure. Sh variables (named o<n>)
share the D variables' move tracking (ds, dall, dlvl; D's are d<n>); an
`is` test's body does not touch its subject.
-/
import HonkProof.Interp
import HonkProof.Diff

namespace Honk.InterpGen
open Honk.Interp
open Honk.Diff (Gen rand fresh pickFrom)

/-- literals: small numbers, signs, and values near the edges of i64 -/
def literals : List Int :=
  [0, 1, 2, 3, 5, 7, 10, 63, 64, -1, -2, -3, -7, 100, -100, 65536, 4294967296, 3037000499, -3037000500,
   9223372036854775807, -9223372036854775808, 9223372036854775806, -9223372036854775807, 4611686018427387904]

def lit : Gen Int := do
  let i ← rand literals.length
  pure (literals.getD i 0)

/-- what is in scope -/
structure Scope where
  mv : List String      -- mutable ints
  rv : List String      -- read-only ints (parameters, loop variables)
  rw : List String      -- slices that can be appended to and stored into
  ro : List String      -- read-only slices (a function's parameter)
  fns : List (Nat × Fn)  -- callable functions (index, signature)
  ts : List String := []  -- strings
  ps : List String := []  -- struct P values
  ms : List String := []  -- map[int]int values
  ns : List String := []  -- enum E values
  ds : List String := []    -- D values surely live
  dall : List String := []  -- D variables (assignable)
  dlvl : List String := []  -- D variables declared at this loop level (movable while live)
  inLoop : Bool := false
  ks : List (String × IntTy) := []  -- typed integer variables
  fs : List (String × FTy) := []    -- float variables
  cs : List (String × Bool) := []   -- closures (name, own); a function's g is not own
  locked : List String := []        -- ints a live borrowing closure changes
  iss : List String := []           -- []Sh variables
  ngen : Nat := 0                   -- generic functions g0..
  labels : List String := []        -- enclosing labeled loops
  dms : List String := []           -- Meters variables
  rs : List String := []            -- runes (string range loops)
  arrs : List String := []          -- [4]int variables
  js : List (String × Nat) := []    -- is bindings and the kind tested
  mps : List String := []           -- map[P]int variables
  mds : List String := []           -- map[int]D variables
  rcs : List String := []           -- rc D variables (never zero)
  wks : List String := []           -- weak D variables

def Scope.ints (s : Scope) : List String := s.mv ++ s.rv
def Scope.slices (s : Scope) : List String := s.rw ++ s.ro
def Scope.movable (s : Scope) : List String := s.ds.filter s.dlvl.contains
def isD (x : String) : Bool := x.startsWith "d"
def isO (x : String) : Bool := x.startsWith "o"

/-- string literals: ASCII, no escapes -/
def strings : List String := ["", "a", "hello", "Honk", "x y", "0", "-1", "zz", "abc", "héllo", "日本", "a€b", "😀x", "ß"]

def ops : List Op := [.add, .add, .sub, .sub, .mul, .div, .mod, .shl, .shr, .band, .bor, .bxor, .bxor]

def intTys : List IntTy := [.i8, .i16, .i32, .u8, .u16, .u32, .u64]

def pickTy : Gen IntTy := do pure (intTys.getD (← rand intTys.length) .u8)

/-- literals of type t: its edges and small numbers -/
def klits (t : IntTy) : List Int :=
  ([0, 1, 2, 3, 7, 8, 15, 16, 31, 32, 63, 64, 100, 127, 128, 200, 255, 256, 32767, 32768, 65535, 2147483647,
    2147483648, 4294967295, 9223372036854775807, 18446744073709551615, -1, -2, -7, -100, -128, -129,
    -32768, -2147483648].filter t.fits) ++ [t.lo, t.hi, t.hi - 1]

def pickFTy : Gen FTy := do pure (if (← rand 3) == 0 then .f32 else .f64)

def flits : FTy → List String
  | .f64 => ["0.0", "0.1", "0.2", "0.5", "1.5", "2.0", "3.0", "10.0", "1e10", "1e-10", "1e300", "1e-300",
      "5e-324", "1.7976931348623157e308", "2.5", "0.3", "123.456", "1e21", "1e15", "9007199254740993.0",
      "1e6", "123456.0", "1e-5", "0.0001", "4.9e-324", "2.2250738585072014e-308", "9.2e18"]
  | .f32 => ["0.0", "0.1", "0.5", "1.5", "2.0", "3.0", "10.0", "1e10", "1e-10", "2.5", "0.3", "123.456",
      "16777217.0", "3.4e38", "1e6", "1e-5", "0.0001", "1e-38"]

def flit (t : FTy) : Gen String := do
  let ls := flits t
  pure (ls.getD (← rand ls.length) "0.0")

def fops : List FOp := [.add, .add, .sub, .sub, .mul, .mul, .div]

/-- a generic body's expression over a, b and locals -/
partial def genGE (locals : List String) : Nat → Gen GExpr
  | 0 => do
    if !locals.isEmpty && (← rand 3) == 0 then pure (.gl (← pickFrom locals)) else pure (.gp (← rand 2))
  | d + 1 => do
    if (← rand 4) == 0 then genGE locals 0 else
    pure (.gbin (fops.getD (← rand fops.length) .add) (← genGE locals d) (← genGE locals d))

partial def readsGE : GExpr → List String
  | .gp _ => []
  | .gl x => [x]
  | .gbin _ a b => readsGE a ++ readsGE b

partial def readsGS : GStmt → List String
  | .glet _ e | .gset _ e | .gret e => readsGE e
  | .gif _ a b th el => readsGE a ++ readsGE b ++ th.flatMap readsGS ++ el.flatMap readsGS

/-- a generic function: a few locals, maybe an if, a return reading every
local not read before (Honk refuses unused locals) -/
def genGFn : Gen GFn := do
  let mut locals : List String := []
  let mut body : List GStmt := []
  for _ in [0:(← rand 3)] do
    let x ← fresh "gl"
    body := body ++ [.glet x (← genGE locals 2)]
    locals := locals ++ [x]
  if (← rand 2) == 0 then
    let c := [Cmp.lt, .le, .eq, .ne].getD (← rand 4) .lt
    let set (_ : Unit) : Gen (List GStmt) := do
      if locals.isEmpty || (← rand 3) == 0 then pure [] else pure [.gset (← pickFrom locals) (← genGE locals 2)]
    body := body ++ [.gif c (← genGE locals 1) (← genGE locals 1) (← set ()) (← set ())]
  let read := body.flatMap readsGS
  let unread := locals.filter (!read.contains ·)
  let r := unread.foldl (fun e x => GExpr.gbin .add e (.gl x)) (← genGE locals 2)
  pure ⟨body ++ [.gret r]⟩

def klit (t : IntTy) : Gen Int := do
  let ls := klits t
  pure (ls.getD (← rand ls.length) 0)

/-- a handle copied, then its source read: a copy at a handle's last use is
a move in Honk (the count shows it), which the interpreter does not model -/
def counted (copy : String → Stmt) (src : String) : List Stmt := [copy src, .printCnt src]

mutual
/-- an int expression; `avoid` is a slice no call may borrow (being changed
around it) -/
partial def genE (sc : Scope) (avoid : Option String) : Nat → Gen Expr
  | 0 => leaf sc
  | d + 1 => do
    let k ← rand 14
    match k with
    | 0 | 1 | 2 | 3 | 4 => do
      let o := ops.getD (← rand ops.length) .add
      let a ← genE sc avoid d
      let b ← genE sc avoid d
      -- mostly kept from panicking, so that programs run on (each kind
      -- still panics now and then): divisors made odd, shift counts masked
      let tame := (← rand 4) != 0
      match o with
      | .div | .mod => pure (.bin o a (if tame then .bin .bor b (.lit 1) else b))
      | .shl | .shr => pure (.bin o a (if tame then .bin .band b (.lit 63) else b))
      | _ => pure (.bin o a b)
    | 5 => do pure (.neg (← genE sc avoid d))
    | 6 =>
      if sc.slices.isEmpty then leaf sc else do
        let i ← genE sc avoid d
        pure (.idx (← pickFrom sc.slices) (if (← rand 4) != 0 then .bin .band i (.lit 1) else i))
    | 7 | 8 =>
      if sc.fns.isEmpty then leaf sc else do
        let i ← rand sc.fns.length
        let (idx, fn) := sc.fns.getD i (0, default)
        let lend := sc.slices.filter (some · != avoid)
        if (fn.slice.isSome && lend.isEmpty) || (fn.clo.isSome && sc.cs.isEmpty) then leaf sc else do
          let args ← fn.params.mapM fun _ => genE sc avoid d
          let xs ← if fn.slice.isSome then do pure (some (← pickFrom lend)) else pure none
          if fn.clo.isSome then do pure (.callG idx args xs (← pickFrom (sc.cs.map (·.1))))
          else pure (.call idx args xs)
    | 9 => do pure (.tmp (← genE sc avoid d) ((← rand 2) == 0))
    | 10 => do
      let t ← pickTy
      pure (.ofK t (← genK sc t avoid d))
    | 11 => if (← rand 2) == 0 then leaf sc else do
      let t ← pickFTy
      pure (.ofF t (← genF sc t avoid d))
    | 12 => if sc.cs.isEmpty then leaf sc else do
      let c ← pickFrom (sc.cs.map (·.1))
      pure (.callC c (← genE sc avoid d))
    | 13 =>
      if sc.ngen == 0 || (← rand 3) == 0 then do pure (.ibox (← genE sc avoid d) (← genE sc avoid d))
      else do pure (.igen (← rand sc.ngen) ((← rand 3) == 0) (← genE sc avoid d) (← genE sc avoid d))
    | _ => leaf sc

partial def leaf (sc : Scope) : Gen Expr := do
    let k ← rand 10
    if k == 0 && !sc.slices.isEmpty then pure (.len (← pickFrom sc.slices))
    else if k == 1 && !sc.ts.isEmpty then pure (.slen (.svar (← pickFrom sc.ts)))
    else if k == 2 && !sc.ts.isEmpty then do
      let t ← pickFrom sc.ts
      let i ← pure (Expr.var (← pickFrom sc.ints))
      pure (.byte t (if (← rand 3) != 0 then .bin .band i (.lit 1) else i))
    else if k == 3 && !sc.ps.isEmpty then pure (.field (← pickFrom sc.ps) (← rand 2))
    else if k == 4 && !sc.ms.isEmpty then pure (.mlen (← pickFrom sc.ms))
    else if k == 9 && !sc.dms.isEmpty then pure (.ofDm (← pickFrom sc.dms))
    else if k == 9 && !sc.rs.isEmpty then pure (.runeI (← pickFrom sc.rs))
    else if k == 8 && !sc.arrs.isEmpty then do
      pure (.aidx (← pickFrom sc.arrs) (.bin .band (.var (← pickFrom sc.ints)) (.lit 3)))
    else if k == 5 && sc.ds.any isD then pure (.did (← pickFrom (sc.ds.filter isD)))
    else if k == 6 && sc.ds.any isO then do
      let x ← pickFrom (sc.ds.filter isO)
      pure (if (← rand 3) == 0 then .twiceI x else .areaI x)
    else if k == 8 && !sc.iss.isEmpty then do
      pure (.areaS (← pickFrom sc.iss) (.bin .band (.var (← pickFrom sc.ints)) (.lit 1)))
    else if k == 7 && !sc.js.isEmpty then do
      let (j, kind) := sc.js.getD (← rand sc.js.length) ("", 0)
      let r ← rand 2
      pure (.qf j (match kind with | 0 => 0 | 1 => 1 + r | _ => 3))
    else pure (.var (← pickFrom sc.ints))

/-- an expression of type t -/
partial def genK (sc : Scope) (t : IntTy) (avoid : Option String) : Nat → Gen KExpr
  | 0 => kleaf sc t
  | d + 1 => do
    let tame := (← rand 4) != 0
    let mask : Int := 2 * t.bits - 1
    match ← rand 11 with
    | 0 | 1 | 2 => do
      let o := ops.getD (← rand ops.length) .add
      let a ← genK sc t avoid d
      let b ← genK sc t avoid d
      match o with
      | .div | .mod => pure (.kbin o a (if tame then .kbin .bor b (.klit 1) else b))
      | .shl | .shr => pure (.kbin o a (if tame then .kbin .band b (.klit mask) else b))
      | _ => pure (.kbin o a b)
    | 3 => do
      let o := if (← rand 2) == 0 then Op.shl else .shr
      let n ← genE sc avoid d
      pure (.kshift o (← genK sc t avoid d) (if tame then .bin .band n (.lit mask) else n))
    | 4 => if t.signed then do pure (.kneg (← genK sc t avoid d)) else do
        pure (.kwrap .sub (← genK sc t avoid d) (← genK sc t avoid d))
    | 5 => do
      -- into range: the low bits (minus half for a signed type)
      let e ← genE sc avoid d
      let m : Int := 2 ^ t.bits - 1
      if !tame || t == .u64 then pure (.kconv (if t == .u64 && tame then .bin .band e (.lit 9223372036854775807) else e))
      else if t.signed then pure (.kconv (.bin .sub (.bin .band e (.lit m)) (.lit (2 ^ (t.bits - 1)))))
      else pure (.kconv (.bin .band e (.lit m)))
    | 6 => do
      let fits := intTys.filter fun u => t.fits u.lo && t.fits u.hi
      let pool := if tame && !fits.isEmpty then fits else intTys
      let u := pool.getD (← rand pool.length) .u8
      pure (.kconvK u (← genK sc u avoid d))
    | 7 => do
      let o := [WOp.add, .sub, .mul].getD (← rand 3) .add
      pure (.kwrap o (← genK sc t avoid d) (← genK sc t avoid d))
    | 8 => if (← rand 2) == 0 then kleaf sc t else do
      let ft ← pickFTy
      pure (.kofF ft (← genF sc ft avoid d))
    | 9 =>
      if sc.ngen == 0 || (← rand 3) == 0 then do pure (.kbox (← genK sc t avoid d) (← genK sc t avoid d))
      else do pure (.kgen (← rand sc.ngen) ((← rand 3) == 0) (← genK sc t avoid d) (← genK sc t avoid d))
    | _ => kleaf sc t

partial def kleaf (sc : Scope) (t : IntTy) : Gen KExpr := do
  let vs := (sc.ks.filter (·.2 == t)).map (·.1)
  if !vs.isEmpty && (← rand 4) != 0 then pure (.kvar (← pickFrom vs))
  else do
    let e ← leaf sc
    let m : Int := if t == .u64 then 9223372036854775807 else 2 ^ t.bits - 1
    if t.signed then pure (.kconv (.bin .sub (.bin .band e (.lit m)) (.lit (2 ^ (t.bits - 1)))))
    else pure (.kconv (.bin .band e (.lit m)))

/-- a float expression of type t -/
partial def genF (sc : Scope) (t : FTy) (avoid : Option String) : Nat → Gen FExpr
  | 0 => fleaf sc t
  | d + 1 => do
    match ← rand 9 with
    | 0 | 1 | 2 => do
      let o := [FOp.add, .sub, .mul, .div].getD (← rand 4) .add
      pure (.fbin o (← genF sc t avoid d) (← genF sc t avoid d))
    | 3 => do pure (.fneg (← genF sc t avoid d))
    | 4 => do pure (.fofInt (← genE sc avoid d))
    | 5 => do
      let u := if t == .f64 then FTy.f32 else .f64
      pure (.fconv u (← genF sc u avoid d))
    | 6 =>
      if sc.ngen == 0 || (← rand 3) == 0 then do pure (.fbox (← genF sc t avoid d) (← genF sc t avoid d))
      else do pure (.fgen (← rand sc.ngen) ((← rand 3) == 0) (← genF sc t avoid d) (← genF sc t avoid d))
    | _ => fleaf sc t

partial def fleaf (sc : Scope) (t : FTy) : Gen FExpr := do
  let vs := (sc.fs.filter (·.2 == t)).map (·.1)
  if !vs.isEmpty && (← rand 4) != 0 then pure (.fvar (← pickFrom vs))
  else do pure (.fofInt (← leaf sc))
end

/-- a string expression (bare variables only where they are read) -/
partial def genS (sc : Scope) : Nat → Gen SExpr
  | 0 => sleaf sc
  | d + 1 => do
    match ← rand 6 with
    | 0 | 1 => do pure (.cat (← genS sc d) (← genS sc d))
    | 2 => do pure (.ofInt (← genE sc none d))
    | 3 =>
      if sc.ts.isEmpty then sleaf sc else do
        let t ← pickFrom sc.ts
        let i ← genE sc none 0
        let tame := (← rand 3) != 0
        let i' := if tame then Expr.bin .band i (.lit 1) else i
        let other ← genE sc none 0
        let j := if tame then Expr.slen (.svar t) else other
        pure (.sub t i' j)
    | _ => sleaf sc
where
  sleaf (sc : Scope) : Gen SExpr := do
    if !sc.rs.isEmpty && (← rand 3) == 0 then pure (.runeS (← pickFrom sc.rs))
    else if !sc.dms.isEmpty && (← rand 5) == 0 then pure (.strDm (← pickFrom sc.dms))
    else if !sc.ts.isEmpty && (← rand 2) == 0 then pure (.svar (← pickFrom sc.ts))
    else do
      let i ← rand strings.length
      pure (.slit (strings.getD i ""))

/-- as a value to keep: a bare variable is copied (it would move) -/
def owned : SExpr → SExpr
  | .svar t => .copy t
  | e => e

def genN (sc : Scope) (d : Nat) : Gen NExpr := do
  if !sc.ns.isEmpty && (← rand 3) == 0 then pure (.nvar (← pickFrom sc.ns))
  else match ← rand 3 with
    | 0 => pure (.ctor 0 [])
    | 1 => do pure (.ctor 1 [← genE sc none d])
    | _ => do pure (.ctor 2 [← genE sc none d, ← genE sc none d])

def genP (sc : Scope) (d : Nat) : Gen PExpr := do
  if !sc.ps.isEmpty && (← rand 2) == 0 then pure (.pvar (← pickFrom sc.ps))
  else pure (.plit (← genE sc none d) (← genE sc none d))

def cmps : List Cmp := [.lt, .le, .eq, .ne]

/-- a P key from few values, so that keys meet: a variable or a literal of
small fields -/
def smallP (sc : Scope) : Gen PExpr := do
  if !sc.ps.isEmpty && (← rand 4) == 0 then pure (.pvar (← pickFrom sc.ps)) else do
  let x ← genE sc none 1
  let y ← genE sc none 1
  pure (.plit (.bin .band x (.lit 1)) (.bin .band y (.lit 1)))

def genC (sc : Scope) (d : Nat) : Gen Cond := do
  let which ← rand 6
  if which == 0 then do
    pure (.scmp (cmps.getD (← rand cmps.length) .lt) (← genS sc d) (← genS sc d))
  else if which == 1 && !sc.ps.isEmpty then do
    pure (.peq ((← rand 2) == 0) (.pvar (← pickFrom sc.ps)) (← genP sc d))
  else if which == 2 && !sc.ms.isEmpty then do
    pure (.mhas (← pickFrom sc.ms) (← genE sc none d))
  else if which == 3 && !sc.ns.isEmpty then do
    pure (.neq ((← rand 2) == 0) (.nvar (← pickFrom sc.ns)) (← genN sc d))
  else if which == 4 && !sc.arrs.isEmpty && (← rand 3) == 0 then do
    pure (.aeq ((← rand 2) == 0) (← pickFrom sc.arrs) (← pickFrom sc.arrs))
  else if which == 4 then do
    let t ← pickTy
    pure (.kcmp (cmps.getD (← rand cmps.length) .lt) t (← genK sc t none d) (← genK sc t none d))
  else if which == 5 && !sc.mps.isEmpty && (← rand 2) == 0 then do
    pure (.mhasP (← pickFrom sc.mps) (← smallP sc))
  else if which == 5 && !sc.rcs.isEmpty && (← rand 2) == 0 then do
    pure (.req ((← rand 2) == 0) (← pickFrom sc.rcs) (← pickFrom sc.rcs))
  else if which == 5 && (← rand 2) == 0 then do
    let t ← pickFTy
    pure (.fcmp (cmps.getD (← rand cmps.length) .lt) t (← genF sc t none d) (← genF sc t none d))
  else
  let c ← rand cmps.length
  let base := Cond.cmp (cmps.getD c .lt) (← genE sc none d) (← genE sc none d)
  if (← rand 4) == 0 then do
    let c2 ← rand cmps.length
    pure (.and base (.cmp (cmps.getD c2 .ne) (← genE sc none d) (← genE sc none d)))
  else pure base

mutual
  /-- the names an expression reads -/
  partial def readsE : Expr → List String
    | .var x => [x]
    | .lit _ => []
    | .bin _ a b => readsE a ++ readsE b
    | .neg a => readsE a
    | .len xs => [xs]
    | .idx xs i => xs :: readsE i
    | .call _ args xs => args.flatMap readsE ++ xs.toList
    | .slen e => readsS' e
    | .byte t i => t :: readsE i
    | .field p _ => [p]
    | .mlen m => [m]
    | .did d => [d]
    | .tmp e _ => readsE e
    | .ofK _ k => readsK k
    | .ofF _ f => readsF f
    | .callC c a => c :: readsE a
    | .callG _ args xs g => args.flatMap readsE ++ xs.toList ++ [g]
    | .areaI x | .twiceI x => [x]
    | .igen _ _ a b | .ibox a b => readsE a ++ readsE b
    | .areaS xs i => xs :: readsE i
    | .qf j _ => [j]
    | .ofDm x => [x]
    | .runeI r => [r]
    | .aidx x i => x :: readsE i
  partial def readsK : KExpr → List String
    | .kvar x => [x]
    | .klit _ => []
    | .kbin _ a b | .kwrap _ a b => readsK a ++ readsK b
    | .kshift _ a n => readsK a ++ readsE n
    | .kneg a | .kconvK _ a => readsK a
    | .kconv e => readsE e
    | .kofF _ f => readsF f
    | .kgen _ _ a b | .kbox a b => readsK a ++ readsK b
  partial def readsF : FExpr → List String
    | .fvar x => [x]
    | .flit _ => []
    | .fbin _ a b => readsF a ++ readsF b
    | .fneg a | .fconv _ a => readsF a
    | .fofInt e => readsE e
    | .fgen _ _ a b | .fbox a b => readsF a ++ readsF b
  partial def readsS' : SExpr → List String
    | .svar t | .copy t | .strDm t | .runeS t => [t]
    | .slit _ => []
    | .cat a b => readsS' a ++ readsS' b
    | .ofInt e => readsE e
    | .sub t i j => t :: readsE i ++ readsE j
end

def readsD : DSrc → List String
  | .mk e | .lit e => readsE e
  | .mv y | .pass y => [y]

def readsI : ISrc → List String
  | .sq e | .d e => readsE e
  | .rc w h => readsE w ++ readsE h
  | .mv y => [y]

def readsP : PExpr → List String
  | .pvar p => [p]
  | .plit x y => readsE x ++ readsE y

def readsN : NExpr → List String
  | .nvar x => [x]
  | .ctor _ args => args.flatMap readsE

def readsC : Cond → List String
  | .cmp _ a b => readsE a ++ readsE b
  | .and a b => readsC a ++ readsC b
  | .scmp _ a b => readsS' a ++ readsS' b
  | .peq _ a b => readsP a ++ readsP b
  | .mhas m k => m :: readsE k
  | .neq _ a b => readsN a ++ readsN b
  | .aeq _ x y => [x, y]
  | .kcmp _ _ a b => readsK a ++ readsK b
  | .fcmp _ _ a b => readsF a ++ readsF b
  | .mhasP m k => m :: readsP k
  | .req _ x y => [x, y]

partial def readsS : Stmt → List String
  | .letE _ e | .set _ e | .print e | .ret e => readsE e
  | .push xs e => xs :: readsE e
  | .store xs i e => xs :: readsE i ++ readsE e
  | .ite c a b => readsC c ++ a.flatMap readsS ++ b.flatMap readsS
  | .loop _ _ body => body.flatMap readsS
  | .letT _ e | .setT _ e | .printS e => readsS' e
  | .letP _ e | .setP _ e => readsP e
  | .setF p _ e => p :: readsE e
  | .printP p => [p]
  | .printL xs => [xs]
  | .mset m k v => m :: readsE k ++ readsE v
  | .mdel m k | .mget _ m k => m :: readsE k
  | .printM m => [m]
  | .mloop _ _ m body => m :: body.flatMap readsS
  | .letN _ e | .setN _ e => readsN e
  | .printN x => [x]
  | .matchN x c _ ab _ _ bb => x :: c.flatMap readsS ++ ab.flatMap readsS ++ bb.flatMap readsS
  | .letD _ e | .setD _ e => readsD e
  | .sinkD x => [x]
  | .letK _ _ k | .setK _ _ k | .printK _ k => readsK k
  | .letFl _ _ f | .setFl _ _ f | .printF _ f => readsF f
  | .letC _ _ _ body | .setC _ _ body => body.flatMap readsS
  | .cloneC _ src => [src]
  | .letIf _ e => (e.map readsI).getD []
  | .setIf _ e => readsI e
  | .growI x e => x :: readsE e
  | .printI x => [x]
  | .isI x _ _ body els => x :: body.flatMap readsS ++ els.flatMap readsS
  | .pushI xs e => xs :: readsI e
  | .storeI xs i e => xs :: readsE i ++ readsI e
  | .growS xs i e => xs :: readsE i ++ readsE e
  | .printIs xs => [xs]
  | .printBoxI e => readsE e
  | .printBoxK _ e => readsK e
  | .printBoxF _ e => readsF e
  | .loopL _ _ _ body => body.flatMap readsS
  | .matchI e arms els => readsE e ++ arms.flatMap (·.2.flatMap readsS) ++ els.flatMap readsS
  | .matchS e arms els => readsS' e ++ arms.flatMap (·.2.flatMap readsS) ++ els.flatMap readsS
  | .letDm _ e => readsE e
  | .srange _ _ e body => readsS' e ++ body.flatMap readsS
  | .letA _ vs => vs.flatMap readsE
  | .storeA x i e => x :: readsE i ++ readsE e
  | .copyA _ x | .printA x => [x]
  | .setA _ y => [y]
  | .setDm x _ e => x :: readsE e
  | .printDm x => [x]
  | .msetP m k v => m :: readsP k ++ readsE v
  | .mdelP m k | .mgetP _ m k => m :: readsP k
  | .printMP m | .printMD m => [m]
  | .msetD m k v => m :: readsE k ++ readsD v
  | .mdelD m k => m :: readsE k
  | .letR _ e | .setR _ e => readsD e
  | .copyR _ x | .printCnt x | .readR x | .setW _ x | .upW x => [x]
  | .assignR x y => [x, y]
  | .letW _ x => x.toList
  | _ => []

/-- the variables a statement assigns (in nested blocks too) -/
partial def assignsS : Stmt → List String
  | .set x _ | .setI x _ => [x]
  | .ite _ a b => a.flatMap assignsS ++ b.flatMap assignsS
  | .loop _ _ body | .mloop _ _ _ body | .loopL _ _ _ body | .srange _ _ _ body => body.flatMap assignsS
  | .matchI _ arms els => arms.flatMap (·.2.flatMap assignsS) ++ els.flatMap assignsS
  | .matchS _ arms els => arms.flatMap (·.2.flatMap assignsS) ++ els.flatMap assignsS
  | .matchN _ c _ ab _ _ bb => c.flatMap assignsS ++ ab.flatMap assignsS ++ bb.flatMap assignsS
  | _ => []

/-- the D variables a statement may move -/
partial def movedS : Stmt → List String
  | .letD _ (.mv y) | .letD _ (.pass y) | .setD _ (.mv y) | .setD _ (.pass y) | .sinkD y => [y]
  | .letIf _ (some (.mv y)) | .setIf _ (.mv y) | .pushI _ (.mv y) | .storeI _ _ (.mv y) => [y]
  | .msetD _ _ (.mv y) | .msetD _ _ (.pass y) | .letR _ (.mv y) | .letR _ (.pass y) | .setR _ (.mv y)
  | .setR _ (.pass y) => [y]
  | .isI _ _ _ body els => body.flatMap movedS ++ els.flatMap movedS
  | .loopL _ _ _ body | .srange _ _ _ body => body.flatMap movedS
  | .matchI _ arms els => arms.flatMap (·.2.flatMap movedS) ++ els.flatMap movedS
  | .matchS _ arms els => arms.flatMap (·.2.flatMap movedS) ++ els.flatMap movedS
  | .ite _ a b => a.flatMap movedS ++ b.flatMap movedS
  | .loop _ _ body | .mloop _ _ _ body => body.flatMap movedS
  | .matchN _ c _ ab _ _ bb => c.flatMap movedS ++ ab.flatMap movedS ++ bb.flatMap movedS
  | _ => []

/-- after statements that may have moved some D variables -/
def Scope.after (sc : Scope) (ss : List Stmt) : Scope :=
  let m := ss.flatMap movedS
  { sc with ds := sc.ds.filter (!m.contains ·) }

/-- an Sh value: a literal, a D, or moved from a movable Sh other than x -/
def genISrc (sc : Scope) (x : String) : Gen ISrc := do
  let mv := sc.movable.filter (fun y => y != x && isO y)
  match ← rand 5 with
  | 0 => do pure (.sq (← genE sc none 2))
  | 1 => do pure (.rc (← genE sc none 1) (← genE sc none 1))
  | 2 => do pure (.d (← genE sc none 2))
  | 3 => if mv.isEmpty then do pure (.sq (← genE sc none 1)) else do pure (.mv (← pickFrom mv))
  | _ => do pure (.sq (← genE sc none 1))

/-- a D value: made, or moved from a movable variable other than x -/
def genDSrc (sc : Scope) (x : String) : Gen DSrc := do
  let mv := sc.movable.filter (fun y => y != x && isD y)
  match ← rand 4 with
  | 0 => do pure (.lit (← genE sc none 2))
  | 1 => if mv.isEmpty then do pure (.mk (← genE sc none 2)) else do pure (.mv (← pickFrom mv))
  | 2 => if mv.isEmpty then do pure (.mk (← genE sc none 2)) else do pure (.pass (← pickFrom mv))
  | _ => do pure (.mk (← genE sc none 2))

/-- a block; in a function (`inFn`), it may return -/
partial def genBlock (sc : Scope) (inFn : Bool) (depth : Nat) : Nat → Gen (List Stmt)
  | 0 => pure []
  | n + 1 => do
    let k0 ← rand 103
    -- the batch 3 statements on maps, rc and weak, weighted up
    let k := if k0 ≥ 95 then [84, 87, 88, 91, 92, 94, 94, 89].getD (k0 - 95) 0 else k0
    let rest (sc' : Scope) := genBlock sc' inFn depth n
    let d := 2
    match k with
    | 0 | 1 => do
      let x ← fresh "v"
      let s ← if (← rand 2) == 0 then pure (Stmt.letI x (← lit)) else do pure (Stmt.letE x (← genE sc none d))
      let more ← rest { sc with mv := x :: sc.mv }
      pure (s :: more ++ useAll [x] more)
    | 2 => do
      let xs ← fresh "s"
      let more ← rest { sc with rw := xs :: sc.rw }
      pure (.letS xs :: more ++ useAll [xs] more)
    | 3 | 4 =>
      if sc.mv.isEmpty then rest sc else do
        let x ← pickFrom sc.mv
        let s ← if (← rand 3) == 0 then pure (Stmt.setI x (← lit)) else do pure (Stmt.set x (← genE sc none d))
        pure (s :: (← rest sc))
    | 5 | 6 =>
      if sc.rw.isEmpty then rest sc else do
        let xs ← pickFrom sc.rw
        pure (.push xs (← genE sc (some xs) d) :: (← rest sc))
    | 7 =>
      if sc.rw.isEmpty then rest sc else do
        let xs ← pickFrom sc.rw
        pure (.store xs (← genE sc (some xs) 1) (← genE sc (some xs) d) :: (← rest sc))
    | 8 | 9 => do
      pure (.print (← genE sc none d) :: (← rest sc))
    | 10 | 11 =>
      if depth = 0 then rest sc else do
        let c ← genC sc 1
        let a ← genBlock sc inFn (depth - 1) (n / 2)
        let b ← genBlock sc inFn (depth - 1) (n / 2)
        pure (.ite c a b :: (← rest (sc.after (a ++ b))))
    | 12 | 13 =>
      if depth = 0 then rest sc else do
        let i ← fresh "l"
        let cnt ← rand 4
        if (← rand 3) == 0 then do
          let lb ← fresh "lb"
          let inner := { sc with rv := i :: sc.rv, dlvl := [], inLoop := true, labels := lb :: sc.labels }
          let body ← genBlock inner inFn (depth - 1) (n / 2)
          -- half end in a conditional jump to this loop or an enclosing one
          let jump ← if (← rand 2) == 0 then pure [] else do
            let l ← pickFrom inner.labels
            let j := if (← rand 2) == 0 then Stmt.brkL l else .contL l
            pure [Stmt.ite (← genC inner 1) [j] []]
          pure (.loopL lb i (cnt + 1) (body ++ jump) :: (← rest sc))
        else do
          let body ← genBlock { sc with rv := i :: sc.rv, dlvl := [], inLoop := true } inFn (depth - 1) (n / 2)
          pure (.loop i (cnt + 1) body :: (← rest sc))
    | 14 =>
      if !inFn || depth = 0 then rest sc else do
        -- an early return, in a branch
        let c ← genC sc 1
        pure (.ite c [.ret (← genE sc none d)] [] :: (← rest sc))
    | 16 => do
      let t ← fresh "t"
      let e := owned (← genS sc d)
      let more ← rest { sc with ts := t :: sc.ts }
      pure (.letT t e :: more ++ useAll [t] more)
    | 17 | 18 =>
      if sc.ts.isEmpty then rest sc else do
        pure (.setT (← pickFrom sc.ts) (owned (← genS sc d)) :: (← rest sc))
    | 19 => do
      let r ← fresh "r"
      let e ← genP sc d
      let more ← rest { sc with ps := r :: sc.ps }
      pure (.letP r e :: more ++ useAll [r] more)
    | 20 =>
      if sc.ps.isEmpty then rest sc else do
        if (← rand 2) == 0 then pure (.setP (← pickFrom sc.ps) (← genP sc d) :: (← rest sc))
        else pure (.setF (← pickFrom sc.ps) (← rand 2) (← genE sc none d) :: (← rest sc))
    | 21 => do
      pure (.printS (← genS sc d) :: (← rest sc))
    | 22 =>
      if sc.ps.isEmpty then rest sc else do
        pure (.printP (← pickFrom sc.ps) :: (← rest sc))
    | 23 =>
      if sc.slices.isEmpty then rest sc else do
        pure (.printL (← pickFrom sc.slices) :: (← rest sc))
    | 24 => do
      let m ← fresh "m"
      let more ← rest { sc with ms := m :: sc.ms }
      pure (.letM m :: more ++ useAll [m] more)
    | 25 | 26 =>
      if sc.ms.isEmpty then rest sc else do
        let m ← pickFrom sc.ms
        -- small keys, so that sets meet existing entries
        let key ← genE sc none 1
        pure (.mset m (.bin .band key (.lit 3)) (← genE sc none d) :: (← rest sc))
    | 27 =>
      if sc.ms.isEmpty then rest sc else do
        let key ← genE sc none 1
        pure (.mdel (← pickFrom sc.ms) (.bin .band key (.lit 3)) :: (← rest sc))
    | 28 =>
      if sc.ms.isEmpty then rest sc else do
        let g ← fresh "g"
        let key ← genE sc none 1
        let m ← pickFrom sc.ms
        let more ← rest { sc with rv := g :: sc.rv }
        pure (.mget g m (.bin .band key (.lit 3)) :: more ++ useAll [g] more)
    | 29 =>
      if sc.ms.isEmpty then rest sc else do
        pure (.printM (← pickFrom sc.ms) :: (← rest sc))
    | 30 =>
      if sc.ms.isEmpty || depth = 0 then rest sc else do
        let m ← pickFrom sc.ms
        let kv ← fresh "k"
        let vv ← fresh "w"
        -- the body cannot change (or name) the map it ranges over
        let body ← genBlock { sc with rv := kv :: vv :: sc.rv, ms := sc.ms.filter (· != m), dlvl := [], inLoop := true } inFn (depth - 1) (n / 2)
        pure (.mloop kv vv m body :: (← rest sc))
    | 31 | 32 => do
      let x ← fresh "n"
      let e ← genN sc d
      let more ← rest { sc with ns := x :: sc.ns }
      pure (.letN x e :: more ++ useAll [x] more)
    | 33 =>
      if sc.ns.isEmpty then rest sc else do
        pure (.setN (← pickFrom sc.ns) (← genN sc d) :: (← rest sc))
    | 34 =>
      if sc.ns.isEmpty then rest sc else do
        pure (.printN (← pickFrom sc.ns) :: (← rest sc))
    | 35 =>
      if sc.ns.isEmpty || depth = 0 then rest sc else do
        let x ← pickFrom sc.ns
        -- an arm cannot change the subject (its bindings borrow it)
        let inner := { sc with ns := sc.ns.filter (· != x) }
        let a ← fresh "a"
        let b1 ← fresh "b"
        let b2 ← fresh "c"
        let c ← genBlock inner inFn (depth - 1) (n / 3)
        let ab ← genBlock { inner with rv := a :: inner.rv } inFn (depth - 1) (n / 3)
        let bb ← genBlock { inner with rv := b1 :: b2 :: inner.rv } inFn (depth - 1) (n / 3)
        pure (.matchN x c a ab b1 b2 bb :: (← rest (sc.after (c ++ ab ++ bb))))
    | 36 | 37 => do
      let x ← fresh "d"
      let e ← genDSrc sc x
      let sc' := sc.after [.letD x e]
      let more ← rest { sc' with ds := x :: sc'.ds, dall := x :: sc'.dall, dlvl := x :: sc'.dlvl }
      pure (.letD x e :: more ++ useAll [x] more)
    | 38 | 39 =>
      if !sc.dall.any isD then rest sc else do
        let x ← pickFrom (sc.dall.filter isD)
        let e ← genDSrc sc x
        let sc' := sc.after [.setD x e]
        pure (.setD x e :: (← rest { sc' with ds := x :: sc'.ds.filter (· != x) }))
    | 40 =>
      if !sc.movable.any isD then rest sc else do
        let x ← pickFrom (sc.movable.filter isD)
        pure (.sinkD x :: (← rest (sc.after [.sinkD x])))
    | 15 | 41 =>
      if !sc.inLoop then rest sc else do
        let c ← genC sc 1
        let body ← if depth = 0 then pure [] else genBlock sc inFn (depth - 1) (n / 3)
        let lab := !sc.labels.isEmpty && (← rand 3) != 0
        let l ← if lab then pickFrom sc.labels else pure ""
        let j := if (← rand 2) == 0 then (if lab then Stmt.brkL l else .brk) else (if lab then .contL l else .cont)
        let a := body ++ [j]
        pure (.ite c a [] :: (← rest (sc.after a)))
    | 42 =>
      if !sc.ds.any isD then rest sc else do
        pure (.print (.did (← pickFrom (sc.ds.filter isD))) :: (← rest sc))
    | 43 | 44 => do
      let t ← pickTy
      let x ← fresh "h"
      let e ← if (← rand 3) == 0 then do pure (KExpr.klit (← klit t)) else genK sc t none d
      let more ← rest { sc with ks := (x, t) :: sc.ks }
      let use := if (more.flatMap readsS).contains x then [] else [Stmt.printK t (.kvar x)]
      pure (.letK t x e :: more ++ use)
    | 45 | 46 =>
      if sc.ks.isEmpty then rest sc else do
        let i ← rand sc.ks.length
        let (x, t) := sc.ks.getD i ("", .u8)
        let e ← if (← rand 4) == 0 then do pure (KExpr.klit (← klit t)) else genK sc t none d
        pure (.setK t x e :: (← rest sc))
    | 47 => do
      let t ← pickTy
      pure (.printK t (← genK sc t none d) :: (← rest sc))
    | 48 | 49 => do
      let t ← pickFTy
      let x ← fresh "x"
      let e ← if (← rand 2) == 0 then do pure (FExpr.flit (← flit t)) else genF sc t none d
      let more ← rest { sc with fs := (x, t) :: sc.fs }
      let use := if (more.flatMap readsS).contains x then [] else [Stmt.printF t (.fvar x)]
      pure (.letFl t x e :: more ++ use)
    | 50 | 51 =>
      if sc.fs.isEmpty then rest sc else do
        let i ← rand sc.fs.length
        let (x, t) := sc.fs.getD i ("", .f64)
        let e ← if (← rand 3) == 0 then do pure (FExpr.flit (← flit t)) else genF sc t none d
        pure (.setFl t x e :: (← rest sc))
    | 52 => do
      let t ← pickFTy
      pure (.printF t (← genF sc t none d) :: (← rest sc))
    | 53 | 54 => do
      let own := (← rand 2) == 0
      let c ← fresh "z"
      let (p, body) ← clo sc own n
      let outer := sc.ints
      let caps := (body.flatMap readsS).filter outer.contains
      let ch := (body.flatMap assignsS).filter outer.contains
      -- an own closure changes its own copies: Honk refuses reading such a
      -- variable outside afterwards (the closure's copy diverged)
      let sc' := if own then { sc with mv := sc.mv.filter (!ch.contains ·), rv := sc.rv.filter (!ch.contains ·) } else
        let gone := sc.mv.filter fun x => caps.contains x || ch.contains x
        -- still readable, no longer assignable
        { sc with mv := sc.mv.filter (!gone.contains ·), rv := gone ++ sc.rv, locked := ch ++ sc.locked }
      let more ← rest { sc' with cs := (c, own) :: sc'.cs }
      let use := if (more.flatMap readsS).contains c then [] else [Stmt.print (.callC c (.lit 0))]
      pure (.letC c own p body :: more ++ use)
    | 55 =>
      let owns := (sc.cs.filter (·.2)).map (·.1)
      if owns.isEmpty then rest sc else do
        let c ← pickFrom owns
        let (p, body) ← clo sc true n
        let ch := (body.flatMap assignsS).filter sc.ints.contains
        pure (.setC c p body :: (← rest { sc with mv := sc.mv.filter (!ch.contains ·), rv := sc.rv.filter (!ch.contains ·) }))
    | 56 | 58 =>
      let owns := (sc.cs.filter (·.2)).map (·.1)
      if owns.isEmpty then rest sc else do
        let src ← pickFrom owns
        let c ← fresh "z"
        let more ← rest { sc with cs := (c, true) :: sc.cs }
        let use := if (more.flatMap readsS).contains c then [] else [Stmt.print (.callC c (.lit 0))]
        pure (.cloneC c src :: more ++ use)
    | 59 | 60 => do
      let x ← fresh "o"
      let e ← if (← rand 5) == 0 then pure none else do pure (some (← genISrc sc x))
      let st := Stmt.letIf x e
      let sc' := sc.after [st]
      let more ← rest { sc' with ds := x :: sc'.ds, dall := x :: sc'.dall, dlvl := x :: sc'.dlvl }
      pure (st :: more ++ useAll [x] more)
    | 61 =>
      if !sc.dall.any isO then rest sc else do
        let x ← pickFrom (sc.dall.filter isO)
        let st := Stmt.setIf x (← genISrc sc x)
        let sc' := sc.after [st]
        pure (st :: (← rest { sc' with ds := x :: sc'.ds.filter (· != x) }))
    | 62 =>
      if !sc.ds.any isO then rest sc else do
        let x ← pickFrom (sc.ds.filter isO)
        if (← rand 2) == 0 then pure (.growI x (← genE sc none d) :: (← rest sc))
        else pure (.printI x :: (← rest sc))
    | 63 =>
      if !sc.ds.any isO || depth = 0 then rest sc else do
        let x ← pickFrom (sc.ds.filter isO)
        let j ← fresh "j"
        -- the body leaves its subject alone (j borrows it)
        let inner := { sc with ds := sc.ds.filter (· != x), dall := sc.dall.filter (· != x), dlvl := sc.dlvl.filter (· != x) }
        let kind ← rand 3
        let body ← genBlock { inner with js := (j, kind) :: inner.js } inFn (depth - 1) (n / 2)
        let els ← if (← rand 2) == 0 then pure [] else genBlock inner inFn (depth - 1) (n / 2)
        let st := Stmt.isI x kind j body els
        pure (st :: (← rest (sc.after [st])))
    | 64 => do
      let xs ← fresh "e"
      let more ← rest { sc with iss := xs :: sc.iss }
      pure (.letIfs xs :: more ++ useAll [xs] more)
    | 65 | 66 =>
      if sc.iss.isEmpty then rest sc else do
        let xs ← pickFrom sc.iss
        let e ← genISrc sc ""
        let st := Stmt.pushI xs e
        pure (st :: (← rest (sc.after [st])))
    | 67 =>
      if sc.iss.isEmpty then rest sc else do
        let xs ← pickFrom sc.iss
        let i := Expr.bin .band (← genE sc none 1) (.lit 3)
        match ← rand 3 with
        | 0 => do
          let st := Stmt.storeI xs i (← genISrc sc "")
          pure (st :: (← rest (sc.after [st])))
        | 1 => pure (.growS xs i (← genE sc none d) :: (← rest sc))
        | _ => pure (.printIs xs :: (← rest sc))
    | 70 =>
      if depth = 0 then rest sc else do
        let pool : List Int := [-3, -1, 0, 1, 2, 3, 5, 7, 10, 100]
        let e ← genE sc none d
        let subj := if (← rand 2) == 0 then Expr.bin .band e (.lit 7) else e
        let (arms, els) ← matchArms sc (pool.map toString) (n / 4)
        let arms' := arms.map fun (vs, b) => (vs.map String.toInt!, b)
        let st := Stmt.matchI subj arms' els
        pure (st :: (← rest (sc.after [st])))
    | 71 =>
      if depth = 0 then rest sc else do
        let (arms, els) ← matchArms sc strings (n / 4)
        let st := Stmt.matchS (← genS sc d) arms els
        pure (st :: (← rest (sc.after [st])))
    | 76 | 82 =>
      if depth = 0 then rest sc else do
        let e ← genS sc d
        let i ← fresh "l"
        let r ← fresh "ru"
        -- the body leaves a string variable it ranges over alone
        let ts := match e with | .svar t => sc.ts.filter (· != t) | _ => sc.ts
        let body ← genBlock { sc with rv := i :: sc.rv, rs := r :: sc.rs, ts := ts, dlvl := [], inLoop := true } inFn
          (depth - 1) (n / 2)
        pure (.srange i r e body :: (← rest sc))
    | 77 | 78 => do
      let x ← fresh "ar"
      let vs ← if (← rand 2) == 0 then pure [] else do
        let k ← rand 5
        (List.range k).mapM fun _ => genE sc none 1
      let more ← rest { sc with arrs := x :: sc.arrs }
      let use := if (more.flatMap readsS).contains x then [] else [Stmt.printA x]
      pure (.letA x vs :: more ++ use)
    | 79 =>
      if sc.arrs.isEmpty then rest sc else do
        let x ← pickFrom sc.arrs
        let i ← genE sc none 1
        pure (.storeA x (.bin .band i (.lit (if (← rand 4) == 0 then 7 else 3))) (← genE sc none d) :: (← rest sc))
    | 80 =>
      if sc.arrs.isEmpty then rest sc else do
        let x ← pickFrom sc.arrs
        if (← rand 2) == 0 then do
          let y ← fresh "ar"
          let more ← rest { sc with arrs := y :: sc.arrs }
          let use := if (more.flatMap readsS).contains y then [] else [Stmt.printA y]
          pure (.copyA y x :: more ++ use)
        else pure (.setA x (← pickFrom sc.arrs) :: (← rest sc))
    | 81 =>
      if sc.arrs.isEmpty then rest sc else do
        pure (.printA (← pickFrom sc.arrs) :: (← rest sc))
    | 72 | 73 => do
      let x ← fresh "mt"
      let e ← genE sc none d
      let more ← rest { sc with dms := x :: sc.dms }
      let use := if (more.flatMap readsS).contains x then [] else [Stmt.printDm x]
      pure (.letDm x e :: more ++ use)
    | 74 =>
      if sc.dms.isEmpty then rest sc else do
        let o := [Op.add, .sub, .mul].getD (← rand 3) .add
        pure (.setDm (← pickFrom sc.dms) o (← genE sc none d) :: (← rest sc))
    | 75 =>
      if sc.dms.isEmpty then rest sc else do
        pure (.printDm (← pickFrom sc.dms) :: (← rest sc))
    | 68 | 69 => do
      match ← rand 3 with
      | 0 => pure (.printBoxI (← genE sc none d) :: (← rest sc))
      | 1 => do
        let t ← pickTy
        pure (.printBoxK t (← genK sc t none d) :: (← rest sc))
      | _ => do
        let t ← pickFTy
        pure (.printBoxF t (← genF sc t none d) :: (← rest sc))
    | 57 =>
      if sc.cs.isEmpty then rest sc else do
        let c ← pickFrom (sc.cs.map (·.1))
        pure (.print (.callC c (← genE sc none d)) :: (← rest sc))
    | 83 => do
      let m ← fresh "qp"
      let sc' := { sc with mps := m :: sc.mps }
      let mut ops : List Stmt := []
      for _ in [0:(← rand 4)] do
        ops := ops ++ [← match ← rand 4 with
          | 0 => do pure (Stmt.mdelP m (← smallP sc'))
          | 1 => do pure (Stmt.printMP m)
          | _ => do pure (Stmt.msetP m (← smallP sc') (← genE sc' none d))]
      let more ← rest sc'
      pure (.letMP m :: ops ++ more ++ useAll [m] (ops ++ more))
    | 84 =>
      if sc.mps.isEmpty then rest sc else do
        let m ← pickFrom sc.mps
        match ← rand 4 with
        | 0 | 1 => pure (.msetP m (← smallP sc) (← genE sc none d) :: (← rest sc))
        | 2 => pure (.mdelP m (← smallP sc) :: (← rest sc))
        | _ => pure (.printMP m :: (← rest sc))
    | 85 =>
      if sc.mps.isEmpty then rest sc else do
        let g ← fresh "g"
        let m ← pickFrom sc.mps
        let k ← smallP sc
        let more ← rest { sc with rv := g :: sc.rv }
        pure (.mgetP g m k :: more ++ useAll [g] more)
    | 86 => do
      let m ← fresh "qd"
      let mut sc' := { sc with mds := m :: sc.mds }
      let mut ops : List Stmt := []
      for _ in [0:(← rand 4)] do
        let key := Expr.bin .band (← genE sc' none 1) (.lit 3)
        let st ← match ← rand 5 with
          | 0 => pure (Stmt.mdelD m key)
          | 1 => pure (Stmt.printMD m)
          | _ => do pure (Stmt.msetD m key (← genDSrc sc' ""))
        ops := ops ++ [st]
        sc' := sc'.after [st]
      let more ← rest sc'
      pure (.letMD m :: ops ++ more ++ useAll [m] (ops ++ more))
    | 87 | 88 =>
      if sc.mds.isEmpty then rest sc else do
        let m ← pickFrom sc.mds
        let key := Expr.bin .band (← genE sc none 1) (.lit 3)
        match ← rand 5 with
        | 0 => pure (.mdelD m key :: (← rest sc))
        | 1 => pure (.printMD m :: (← rest sc))
        | _ => do
          let e ← genDSrc sc ""
          let st := Stmt.msetD m key e
          pure (st :: (← rest (sc.after [st])))
    | 89 | 90 => do
      let x ← fresh "hr"
      if !sc.rcs.isEmpty && (← rand 3) == 0 then do
        let more ← rest { sc with rcs := x :: sc.rcs }
        pure (counted (.copyR x) (← pickFrom sc.rcs) ++ more ++ useAll [x] more)
      else do
        let e ← genDSrc sc ""
        let st := Stmt.letR x e
        let mut sc' := { (sc.after [st]) with rcs := x :: sc.rcs }
        -- half watch it through a weak handle while handles come and go
        let mut ops : List Stmt := []
        let mut ws : List String := []
        if (← rand 2) == 0 then
          let w ← fresh "wk"
          ops := [Stmt.letW w (some x)]
          ws := [w]
        for _ in [0:(← rand 4)] do
          let sts ← match ← rand 5 with
            | 0 => do pure (counted (.assignR (← pickFrom sc'.rcs)) (← pickFrom sc'.rcs))
            | 1 => do pure [Stmt.setR (← pickFrom sc'.rcs) (← genDSrc sc' "")]
            | 2 => do pure [Stmt.readR (← pickFrom sc'.rcs)]
            | 3 => do pure [Stmt.printCnt (← pickFrom sc'.rcs)]
            | _ => if ws.isEmpty then pure [Stmt.printCnt x] else pure [Stmt.upW (ws.getD 0 "")]
          ops := ops ++ sts
          sc' := sc'.after sts
        let more ← rest { sc' with wks := ws ++ sc'.wks }
        pure (st :: ops ++ more ++ useAll (x :: ws) (ops ++ more))
    | 91 =>
      if sc.rcs.isEmpty then rest sc else do
        let x ← pickFrom sc.rcs
        if (← rand 2) == 0 then pure (counted (.assignR x) (← pickFrom sc.rcs) ++ (← rest sc)) else do
          let e ← genDSrc sc ""
          let st := Stmt.setR x e
          pure (st :: (← rest (sc.after [st])))
    | 92 =>
      if sc.rcs.isEmpty then rest sc else do
        let x ← pickFrom sc.rcs
        if (← rand 2) == 0 then pure (.printCnt x :: (← rest sc)) else pure (.readR x :: (← rest sc))
    | 93 =>
      if sc.rcs.isEmpty && (← rand 4) != 0 then rest sc else do
      let w ← fresh "wk"
      let src ← if sc.rcs.isEmpty || (← rand 6) == 0 then pure none else do pure (some (← pickFrom sc.rcs))
      let more ← rest { sc with wks := w :: sc.wks }
      pure (.letW w src :: more ++ useAll [w] more)
    | 94 =>
      if sc.wks.isEmpty then rest sc else do
        let w ← pickFrom sc.wks
        if !sc.rcs.isEmpty && (← rand 3) == 0 then pure (.setW w (← pickFrom sc.rcs) :: (← rest sc))
        else pure (.upW w :: (← rest sc))
    | _ => rest sc
where
  /-- 1-3 arms of distinct values from pool (1-2 each), and an else -/
  matchArms (sc : Scope) (pool : List String) (n : Nat) : Gen (List (List String × List Stmt) × List Stmt) := do
    let mut left := pool
    let mut arms : List (List String × List Stmt) := []
    for _ in [0:(← rand 3) + 1] do
      let mut vs : List String := []
      for _ in [0:(← rand 2) + 1] do
        if !left.isEmpty then
          let v ← pickFrom left
          vs := vs ++ [v]
          left := left.filter (· != v)
      if !vs.isEmpty then
        arms := arms ++ [(vs, ← genBlock sc inFn (depth - 1) n)]
    let els ← if (← rand 3) == 0 then pure [] else genBlock sc inFn (depth - 1) n
    pure (arms, els)
  /-- a closure literal's parameter and body, over ints only: a borrowing
  one changes the outer ints it may, an own one only its own locals -/
  clo (sc : Scope) (own : Bool) (n : Nat) : Gen (String × List Stmt) := do
    let p ← fresh "y"
    let rv := if own then sc.rv else sc.rv.filter (!sc.locked.contains ·)
    -- an own closure changes no outer int: its copy would diverge, and
    -- Honk refuses reading the variable outside afterwards
    let inner : Scope := { mv := if own then [] else sc.mv, rv := p :: rv, rw := [], ro := [], fns := sc.fns, ngen := sc.ngen }
    let body ← genBlock inner true 1 (n / 3)
    -- half start by changing an outer int (borrowing closures)
    let first ← if own || sc.mv.isEmpty || (← rand 2) == 0 then pure [] else do
      pure [Stmt.set (← pickFrom sc.mv) (← genE inner none 2)]
    pure (p, first ++ body ++ [.ret (← genE inner none 2)])
  /-- prints (in main) or folds into a return what a block declared and
  never read: Honk refuses unused locals -/
  useAll (xs : List String) (after : List Stmt) : List Stmt :=
    let read := after.flatMap readsS
    xs.filterMap fun x =>
      if read.contains x then none
      else if x.startsWith "qp" then some (.printMP x)
      else if x.startsWith "qd" then some (.printMD x)
      else if x.startsWith "hr" then some (.printCnt x)
      else if x.startsWith "wk" then some (.upW x)
      else if x.startsWith "s" then some (.print (.len x))
      else if x.startsWith "t" then some (.printS (.svar x))
      else if x.startsWith "r" then some (.printP x)
      else if x.startsWith "m" then some (.printM x)
      else if x.startsWith "n" then some (.printN x)
      else if x.startsWith "d" then some (.print (.did x))
      else if x.startsWith "o" then some (.printI x)
      else if x.startsWith "e" then some (.printIs x)
      else some (.print (.var x))

/-- A function: params, maybe a read-only slice, a body ending in return -/
partial def genFn (fns : List (Nat × Fn)) (ngen : Nat) (size : Nat) : Gen Fn := do
  let np ← rand 3
  let params := (List.range (np + 1)).map (s!"p{·}")
  let slice := if (← rand 2) == 0 then some "q" else none
  let clo := if (← rand 3) == 0 then some "g" else none
  let cs := clo.toList.map fun g => (g, false)
  let sc : Scope := { mv := [], rv := params, rw := [], ro := slice.toList, fns := fns, cs := cs, ngen := ngen }
  let body ← genBlock sc true 2 size
  let r ← genE sc none 2
  let full := body ++ [Stmt.ret r]
  pure { params := params, slice := slice, body := full, clo := clo }

-- ---------- printing as Honk ----------

def ind (n : Nat) : String := String.ofList (List.replicate (4 * n) ' ')

partial def eSrc : Expr → String
  | .var x => x
  | .lit n => toString n
  | .bin o a b => s!"({eSrc a} {o.sym} {eSrc b})"
  | .neg a => s!"-({eSrc a})"
  | .len xs => s!"len({xs})"
  | .idx xs i => s!"{xs}[{eSrc i}]"
  | .call k args xs => s!"f{k}(" ++ ", ".intercalate (args.map eSrc ++ xs.toList) ++ ")"
  | .slen e => s!"len({sSrcE e})"
  | .byte t i => s!"i64({t}[{eSrc i}])"
  | .field p f => s!"{p}." ++ (if f = 0 then "x" else "y")
  | .mlen m => s!"len({m})"
  | .did d => s!"{d}.id"
  | .tmp e false => s!"mk({eSrc e}).id"
  | .tmp e true => s!"D\{ id: {eSrc e} }.id"
  | .ofK t k => s!"i64({kSrcE t k})"
  | .ofF t f => s!"i64({fSrcE t f})"
  | .callC c a => s!"{c}({eSrc a})"
  | .callG k args xs g => s!"f{k}(" ++ ", ".intercalate (args.map eSrc ++ xs.toList ++ [g]) ++ ")"
  | .areaI x => s!"{x}.Area()"
  | .areaS xs i => s!"{xs}[{eSrc i}].Area()"
  | .twiceI x => s!"twice({x})"
  | .qf j i => s!"{j}." ++ (match i with | 0 => "s" | 1 => "w" | 2 => "h" | _ => "id")
  | .ofDm x => s!"i64({x})"
  | .runeI r => s!"i64({r})"
  | .aidx x i => s!"{x}[{eSrc i}]"
  | .igen g ex a b => s!"g{g}" ++ (if ex then "[i64]" else "") ++ s!"({eSrc a}, {eSrc b})"
  | .ibox a b => s!"Box[i64]\{ v: {eSrc a} }.Sum({eSrc b})"
where
  sSrcE : SExpr → String
    | .svar t => t
    | .copy t => s!"clone({t})"
    | .slit str => "\"" ++ str ++ "\""
    | .cat a b => s!"({sSrcE a} + {sSrcE b})"
    | .ofInt e => s!"str({eSrc e})"
    | .sub t i j => s!"clone({t}[{eSrc i}:{eSrc j}])"
    | .strDm x => s!"str({x})"
    | .runeS r => s!"str({r})"
  kSrcE (t : IntTy) : KExpr → String
    | .kvar x => x
    | .klit n => toString n
    | .kbin o a b => s!"({kSrcE t a} {o.sym} {kSrcE t b})"
    | .kshift o a n => s!"({kSrcE t a} {o.sym} {eSrc n})"
    | .kneg a => s!"-({kSrcE t a})"
    | .kconv e => s!"{t.name}({eSrc e})"
    | .kconvK u k => s!"{t.name}({kSrcE u k})"
    | .kwrap o a b => s!"{o.name}({kSrcE t a}, {kSrcE t b})"
    | .kofF u f => s!"{t.name}({fSrcE u f})"
    | .kgen g ex a b => s!"g{g}" ++ (if ex then s!"[{t.name}]" else "") ++ s!"({kSrcE t a}, {kSrcE t b})"
    | .kbox a b => s!"Box[{t.name}]\{ v: {kSrcE t a} }.Sum({kSrcE t b})"
  fSrcE (t : FTy) : FExpr → String
    | .fvar x => x
    | .flit str => str
    | .fbin o a b => s!"({fSrcE t a} {o.sym} {fSrcE t b})"
    | .fneg a => s!"-({fSrcE t a})"
    | .fofInt e => s!"{t.name}({eSrc e})"
    | .fconv u f => s!"{t.name}({fSrcE u f})"
    | .fgen g ex a b => s!"g{g}" ++ (if ex then s!"[{t.name}]" else "") ++ s!"({fSrcE t a}, {fSrcE t b})"
    | .fbox a b => s!"Box[{t.name}]\{ v: {fSrcE t a} }.Sum({fSrcE t b})"

def dSrc : DSrc → String
  | .mk e => s!"mk({eSrc e})"
  | .lit e => s!"D\{ id: {eSrc e} }"
  | .mv y => y
  | .pass y => s!"pass(own {y})"

def iSrc : ISrc → String
  | .sq e => s!"Sq\{ s: {eSrc e} }"
  | .rc w h => s!"Rc\{ w: {eSrc w}, h: {eSrc h} }"
  | .d e => s!"mk({eSrc e})"
  | .mv y => y

/-- a D source as an own argument -/
def dArg : DSrc → String
  | .mv y => s!"own {y}"
  | e => dSrc e

def kindName : Nat → String
  | 0 => "Sq" | 1 => "Rc" | _ => "D"

def nSrc : NExpr → String
  | .nvar x => x
  | .ctor 0 _ => "C"
  | .ctor 1 as => s!"A({eSrc (as.getD 0 default)})"
  | .ctor _ as => s!"B({eSrc (as.getD 0 default)}, {eSrc (as.getD 1 default)})"

def pSrc : PExpr → String
  | .pvar p => p
  | .plit x y => s!"P\{ x: {eSrc x}, y: {eSrc y} }"

def cSrc : Cond → String
  | .cmp c a b => s!"{eSrc a} {c.sym} {eSrc b}"
  | .and a b => s!"{cSrc a} && {cSrc b}"
  | .scmp c a b => s!"{eSrc.sSrcE a} {c.sym} {eSrc.sSrcE b}"
  | .peq eq a b => s!"{pSrc a} " ++ (if eq then "==" else "!=") ++ s!" {pSrc b}"
  | .mhas m k => s!"{m}.has({eSrc k})"
  | .neq eq a b => s!"{nSrc a} " ++ (if eq then "==" else "!=") ++ s!" {nSrc b}"
  | .kcmp c t a b => s!"{eSrc.kSrcE t a} {c.sym} {eSrc.kSrcE t b}"
  | .aeq eq x y => s!"{x} " ++ (if eq then "==" else "!=") ++ s!" {y}"
  | .fcmp c t a b => s!"{eSrc.fSrcE t a} {c.sym} {eSrc.fSrcE t b}"
  | .mhasP m k => s!"{m}.has({pSrc k})"
  | .req eq x y => s!"{x} " ++ (if eq then "==" else "!=") ++ s!" {y}"

partial def sSrc (d : Nat) : Stmt → List String
  | .letI x n => [ind d ++ s!"let mut {x} = {n}"]
  | .letE x e => [ind d ++ s!"let mut {x} = {eSrc e}"]
  | .letS xs => [ind d ++ s!"let mut {xs} []i64"]
  | .setI x n => [ind d ++ s!"{x} = {n}"]
  | .set x e => [ind d ++ s!"{x} = {eSrc e}"]
  | .push xs e => [ind d ++ s!"append(mut {xs}, {eSrc e})"]
  | .store xs i e => [ind d ++ s!"{xs}[{eSrc i}] = {eSrc e}"]
  | .print e => [ind d ++ s!"fmt.Println({eSrc e})"]
  | .ret e => [ind d ++ s!"return {eSrc e}"]
  | .letT t e => [ind d ++ s!"let mut {t} = {eSrc.sSrcE e}"]
  | .setT t e => [ind d ++ s!"{t} = {eSrc.sSrcE e}"]
  | .letP p e => [ind d ++ s!"let mut {p} = {pSrc e}"]
  | .setP p e => [ind d ++ s!"{p} = {pSrc e}"]
  | .setF p f e => [ind d ++ s!"{p}." ++ (if f = 0 then "x" else "y") ++ s!" = {eSrc e}"]
  | .printS e => [ind d ++ s!"fmt.Println({eSrc.sSrcE e})"]
  | .printP p => [ind d ++ s!"fmt.Println({p})"]
  | .printL xs => [ind d ++ s!"fmt.Println({xs})"]
  | .letM m => [ind d ++ s!"let mut {m} map[i64]i64"]
  | .letN x e => [ind d ++ s!"let mut {x} = {nSrc e}"]
  | .setN x e => [ind d ++ s!"{x} = {nSrc e}"]
  | .printN x => [ind d ++ s!"fmt.Println({x})"]
  | .matchN x c a ab b1 b2 bb =>
    let nm (v : String) (body : List Stmt) := if (body.flatMap readsS).contains v then v else "_"
    [ind d ++ s!"match {x} \{", ind (d + 1) ++ "C {"] ++ c.flatMap (sSrc (d + 2)) ++
    [ind (d + 1) ++ "}", ind (d + 1) ++ s!"A({nm a ab}) \{"] ++ ab.flatMap (sSrc (d + 2)) ++
    [ind (d + 1) ++ "}", ind (d + 1) ++ s!"B({nm b1 bb}, {nm b2 bb}) \{"] ++ bb.flatMap (sSrc (d + 2)) ++
    [ind (d + 1) ++ "}", ind d ++ "}"]
  | .mset m k v => [ind d ++ s!"{m}.set({eSrc k}, {eSrc v})"]
  | .mdel m k => [ind d ++ s!"{m}.del({eSrc k})"]
  | .mget x m k => [ind d ++ s!"let {x}, _ = {m}.get({eSrc k})"]
  | .printM m => [ind d ++ s!"fmt.Println({m})"]
  | .letD x e => [ind d ++ s!"let mut {x} = {dSrc e}"]
  | .setD x e => [ind d ++ s!"{x} = {dSrc e}"]
  | .sinkD x => [ind d ++ s!"sink(own {x})"]
  | .brk => [ind d ++ "break"]
  | .cont => [ind d ++ "continue"]
  | .letK t x k => [ind d ++ s!"let mut {x} {t.name} = {eSrc.kSrcE t k}"]
  | .setK t x k => [ind d ++ s!"{x} = {eSrc.kSrcE t k}"]
  | .printK t k => [ind d ++ s!"fmt.Println({eSrc.kSrcE t k})"]
  | .letFl t x f => [ind d ++ s!"let mut {x} {t.name} = {eSrc.fSrcE t f}"]
  | .setFl t x f => [ind d ++ s!"{x} = {eSrc.fSrcE t f}"]
  | .printF t f => [ind d ++ s!"fmt.Println({eSrc.fSrcE t f})"]
  | .letC c own p body =>
    [ind d ++ (if own then s!"let mut {c} = keep(func(" else s!"let {c} = func(") ++ s!"{p} i64) i64 \{"] ++
      body.flatMap (sSrc (d + 1)) ++ [ind d ++ if own then "})" else "}"]
  | .setC c p body => [ind d ++ s!"{c} = keep(func({p} i64) i64 \{"] ++ body.flatMap (sSrc (d + 1)) ++ [ind d ++ "})"]
  | .cloneC c src => [ind d ++ s!"let mut {c} = clone({src})"]
  | .letIf x none => [ind d ++ s!"let mut {x} Sh"]
  | .letIf x (some e) => [ind d ++ s!"let mut {x} Sh = {iSrc e}"]
  | .setIf x e => [ind d ++ s!"{x} = {iSrc e}"]
  | .growI x e => [ind d ++ s!"{x}.Grow({eSrc e})"]
  | .printI x | .printIs x => [ind d ++ s!"fmt.Println({x})"]
  | .isI x k j body els =>
    let jn := if (body.flatMap readsS).contains j then j else "_"
    let th := [ind d ++ s!"if {x} is {kindName k}({jn}) \{"] ++ body.flatMap (sSrc (d + 1))
    if els.isEmpty then th ++ [ind d ++ "}"]
    else th ++ [ind d ++ "} else {"] ++ els.flatMap (sSrc (d + 1)) ++ [ind d ++ "}"]
  | .letIfs xs => [ind d ++ s!"let mut {xs} []Sh"]
  | .pushI xs e => [ind d ++ s!"append(mut {xs}, " ++ (match e with | .mv y => s!"own {y}" | _ => iSrc e) ++ ")"]
  | .storeI xs i e => [ind d ++ s!"{xs}[{eSrc i}] = {iSrc e}"]
  | .growS xs i e => [ind d ++ s!"{xs}[{eSrc i}].Grow({eSrc e})"]
  | .loopL l i n body =>
    let v := if (body.flatMap readsS).contains i then i else "_"
    [ind d ++ s!"{l}: for {v} in 0..{n} \{"] ++ body.flatMap (sSrc (d + 1)) ++ [ind d ++ "}"]
  | .brkL l => [ind d ++ s!"break {l}"]
  | .contL l => [ind d ++ s!"continue {l}"]
  | .matchI e arms els =>
    [ind d ++ s!"match {eSrc e} \{"] ++ arms.flatMap (fun (vs, b) =>
      [ind (d + 1) ++ ", ".intercalate (vs.map toString) ++ " {"] ++ b.flatMap (sSrc (d + 2)) ++ [ind (d + 1) ++ "}"]) ++
    [ind (d + 1) ++ "else {"] ++ els.flatMap (sSrc (d + 2)) ++ [ind (d + 1) ++ "}", ind d ++ "}"]
  | .matchS e arms els =>
    [ind d ++ s!"match {eSrc.sSrcE e} \{"] ++ arms.flatMap (fun (vs, b) =>
      [ind (d + 1) ++ ", ".intercalate (vs.map fun v => "\"" ++ v ++ "\"") ++ " {"] ++ b.flatMap (sSrc (d + 2)) ++
        [ind (d + 1) ++ "}"]) ++
    [ind (d + 1) ++ "else {"] ++ els.flatMap (sSrc (d + 2)) ++ [ind (d + 1) ++ "}", ind d ++ "}"]
  | .srange i r e body =>
    let used := body.flatMap readsS
    let iv := if used.contains i then i else "_"
    let rv := if used.contains r then r else "_"
    [ind d ++ s!"for {iv}, {rv} in {eSrc.sSrcE e} \{"] ++ body.flatMap (sSrc (d + 1)) ++ [ind d ++ "}"]
  | .letA x vs =>
    if vs.isEmpty then [ind d ++ s!"let mut {x} [4]i64"]
    else [ind d ++ s!"let mut {x} = [4]i64\{" ++ ", ".intercalate (vs.map eSrc) ++ "}"]
  | .storeA x i e => [ind d ++ s!"{x}[{eSrc i}] = {eSrc e}"]
  | .copyA y x => [ind d ++ s!"let mut {y} = {x}"]
  | .setA x y => [ind d ++ s!"{x} = {y}"]
  | .printA x => [ind d ++ s!"fmt.Println({x})"]
  | .letDm x e => [ind d ++ s!"let mut {x} Meters = Meters({eSrc e})"]
  | .setDm x o e => [ind d ++ s!"{x} = {x} {o.sym} Meters({eSrc e})"]
  | .printDm x => [ind d ++ s!"fmt.Println({x})"]
  | .letMP m => [ind d ++ s!"let mut {m} map[P]i64"]
  | .msetP m k v => [ind d ++ s!"{m}.set({pSrc k}, {eSrc v})"]
  | .mdelP m k => [ind d ++ s!"{m}.del({pSrc k})"]
  | .mgetP x m k => [ind d ++ s!"let {x}, _ = {m}.get({pSrc k})"]
  | .printMP m | .printMD m => [ind d ++ s!"fmt.Println({m})"]
  | .letMD m => [ind d ++ s!"let mut {m} map[i64]D"]
  | .msetD m k v => [ind d ++ s!"{m}.set({eSrc k}, {dArg v})"]
  | .mdelD m k => [ind d ++ s!"{m}.del({eSrc k})"]
  | .letR x e => [ind d ++ s!"let mut {x} = rc({dArg e})"]
  | .setR x e => [ind d ++ s!"{x} = rc({dArg e})"]
  | .copyR y x => [ind d ++ s!"let mut {y} = {x}"]
  | .assignR x y => [ind d ++ s!"{x} = {y}"]
  | .printCnt x => [ind d ++ s!"fmt.Println({x}.count())"]
  | .readR x => [ind d ++ s!"{x}.read(func(d D) \{", ind (d + 1) ++ "fmt.Println(d.id)", ind d ++ "})"]
  | .letW w none => [ind d ++ s!"let mut {w} weak D"]
  | .letW w (some x) => [ind d ++ s!"let mut {w} = {x}.weak()"]
  | .setW w x => [ind d ++ s!"{w} = {x}.weak()"]
  | .upW w => [ind d ++ "{", ind (d + 1) ++ s!"let u, ok = {w}.upgrade()", ind (d + 1) ++ "fmt.Println(ok)",
      ind (d + 1) ++ "if ok {", ind (d + 2) ++ "fmt.Println(u.count())", ind (d + 1) ++ "}", ind d ++ "}"]
  | .printBoxI e => [ind d ++ s!"fmt.Println(Box[i64]\{ v: {eSrc e} })"]
  | .printBoxK t e => [ind d ++ s!"fmt.Println(Box[{t.name}]\{ v: {eSrc.kSrcE t e} })"]
  | .printBoxF t e => [ind d ++ s!"fmt.Println(Box[{t.name}]\{ v: {eSrc.fSrcE t e} })"]
  | .mloop k v m body =>
    let used := body.flatMap readsS
    let head := if !used.contains v then (if used.contains k then k else "_")
      else (if used.contains k then k else "_") ++ ", " ++ v
    [ind d ++ s!"for {head} in {m} \{"] ++ body.flatMap (sSrc (d + 1)) ++ [ind d ++ "}"]
  | .ite c a b =>
    let th := [ind d ++ s!"if {cSrc c} \{"] ++ a.flatMap (sSrc (d + 1))
    if b.isEmpty then th ++ [ind d ++ "}"]
    else th ++ [ind d ++ "} else {"] ++ b.flatMap (sSrc (d + 1)) ++ [ind d ++ "}"]
  | .loop i n body =>
    let v := if (body.flatMap readsS).contains i then i else "_"
    [ind d ++ s!"for {v} in 0..{n} \{"] ++ body.flatMap (sSrc (d + 1)) ++ [ind d ++ "}"]

partial def geSrc : GExpr → String
  | .gp i => if i = 0 then "a" else "b"
  | .gl x => x
  | .gbin o a b => s!"({geSrc a} {o.sym} {geSrc b})"

partial def gsSrc (d : Nat) : GStmt → List String
  | .glet x e => [ind d ++ s!"let mut {x} = {geSrc e}"]
  | .gset x e => [ind d ++ s!"{x} = {geSrc e}"]
  | .gret e => [ind d ++ s!"return {geSrc e}"]
  | .gif c a b th el =>
    let h := [ind d ++ s!"if {geSrc a} {c.sym} {geSrc b} \{"] ++ th.flatMap (gsSrc (d + 1))
    if el.isEmpty then h ++ [ind d ++ "}"] else h ++ [ind d ++ "} else {"] ++ el.flatMap (gsSrc (d + 1)) ++ [ind d ++ "}"]

def gfnSrc (k : Nat) (f : GFn) : List String :=
  [s!"func g{k}[T number](a T, b T) T \{"] ++ f.body.flatMap (gsSrc 1) ++ ["}", ""]

def fnSrc (k : Nat) (f : Fn) : List String :=
  let ps := f.params.map (· ++ " i64") ++ (f.slice.toList.map (· ++ " []i64")) ++ (f.clo.toList.map (· ++ " func(i64) i64"))
  [s!"func f{k}(" ++ ", ".intercalate ps ++ ") i64 {"] ++ f.body.flatMap (sSrc 1) ++ ["}", ""]

/-- A program: some functions, then main; its source and the
interpreter's output (lines, then the ending). -/
partial def genProgram (size : Nat) : Gen (String × List String × String) := do
  let ng ← rand 4
  let mut gens : List GFn := []
  for _ in [0:ng] do
    gens := gens ++ [← genGFn]
  let nf ← rand 4
  let mut fns : List (Nat × Fn) := []
  for k in [0:nf] do
    let f ← genFn fns ng (size / 2)
    fns := fns ++ [(k, f)]
  let sc : Scope := { mv := ["a", "b"], rv := [], rw := [], ro := [], fns := fns, ngen := ng }
  let body ← genBlock sc false 3 size
  let main := [Stmt.letI "a" (← lit), .letI "b" (← lit)] ++ body ++ [.print (.var "a"), .print (.var "b")]
  let (lines, ending) := run (fns.map (·.2)) main gens
  let src := "\n".intercalate (["// generated by proof/HonkProof/InterpGen.lean", "module main", "", "import \"fmt\"", "",
    "struct P {", "    x i64", "    y i64", "}", "", "enum E {", "    C", "    A(i64)", "    B(i64, i64)", "}", "",
    "struct D {", "    id i64", "}", "", "func (d mut D) drop() {", "    fmt.Println(\"drop \" + str(d.id))", "}", "",
    "func mk(n i64) D {", "    return D{ id: n }", "}", "", "func sink(d own D) {", "}", "",
    "func pass(d own D) D {", "    return d", "}", "",
    -- a closure passed own is kept: it owns its captures (.letC own)
    "func keep(f own func(i64) i64) func(i64) i64 {", "    return f", "}", "",
    "interface Sh {", "    Area() i64", "    mut Grow(d i64)", "}", "",
    "struct Sq {", "    s i64", "}", "", "func (q Sq) Area() i64 {", "    return q.s * q.s", "}", "",
    "func (q mut Sq) Grow(d i64) {", "    q.s = q.s + d", "}", "",
    "struct Rc {", "    w i64", "    h i64", "}", "", "func (r Rc) Area() i64 {", "    return r.w * r.h", "}", "",
    "func (r mut Rc) Grow(d i64) {", "    r.w = r.w + d", "}", "",
    "func (d D) Area() i64 {", "    return d.id", "}", "", "func (d mut D) Grow(n i64) {", "    d.id = d.id + n", "}", "",
    "func twice(x Sh) i64 {", "    return x.Area() * 2", "}", "",
    "type Meters i64", "", "func (m Meters) String() string {", "    return str(i64(m)) + \"m\"", "}", "",
    "struct Box[T number] {", "    v T", "}", "", "func (x Box[T]) Sum(y T) T {", "    return x.v + y", "}", ""] ++
    (List.range gens.length).flatMap (fun k => gfnSrc k (gens.getD k ⟨[]⟩)) ++
    fns.flatMap (fun (k, f) => fnSrc k f) ++ ["func main() {"] ++ main.flatMap (sSrc 1) ++ ["}", ""])
  pure (src, lines, ending)

end Honk.InterpGen
