/-
A reference interpreter for differential execution (phase 3, step 1):
Honk programs over i64 ints and slices of ints, run here and compiled by
honk, must print the same lines and panic the same way.

The language: ints with Honk's checked arithmetic (`+ - *` and unary `-`
panic on overflow, `/` and `%` truncate and panic on a zero divisor,
`MIN / -1` overflows while `MIN % -1` is 0, shifts wrap and give 0 (or -1)
from 64 bits on, a negative count panics), bitwise and/or/xor, slices
(`append`, indexing and stores with bounds checks, `len`), `if`/`else`
with comparisons and `&&`, `for i in 0..n` loops, `fmt.Println` of an
int, and functions of ints and an optional read-borrowed slice that
return an int (early returns too), calling only earlier functions, so
every program ends. Evaluation is left to right.

Ownership and drops: `struct D { id int }` has a drop method printing
`drop <id>`. A D local is dropped when its block ends (normally, or left
by return, break or continue), last declared first, unless it was moved
(`sink(own d)`, `let e = d`, `pass(own d)`); `d = v` drops the old value
after evaluating v; a temporary (`mk(e).id`) is dropped when its
statement ends, newest first, so an if's condition's temporary goes after
the body's locals. A panic runs no drops.

The other integer types (i8..i32, u8..u64): typed expressions (`KExpr`,
one type throughout) with their own overflow points, shifts that wrap
within the width (count of any integer type), conversions that panic out
of range (`u8(300)`, `int(u)` past i64), and wrapAdd/wrapSub/wrapMul.

f64 and f32 (`FExpr`): the hardware's arithmetic on the same bits, NaN
and infinities, conversions from ints (rounded to nearest even), between
the two, and to ints (truncated; out of range or NaN panics), IEEE
comparisons, and honk's shortest round-trip formatting (Floats.lean).

Closures of type `func(int) int`: a borrowing closure (`func(y int) int
{..}`) reads and changes the variables it captures, an own closure (`own
func`) works on copies of them that persist between its calls, `clone`
copies those again; closures are called anywhere an int goes (a call that
changes variables inside an expression is seen by what is evaluated after
it) and passed to functions taking a `g func(int) int`. So mutable ints
live in cells (`Out.heap`): an environment holds references to them, a
borrowing closure keeps its defining environment, an own closure fresh
cells.

An interface `Sh { Area() int; mut Grow(d int) }` implemented by `Sq{s}`,
`Rc{w, h}` and D: variables (zero: `<empty>`, a method call on it
panics), assignment (the old value dropped), moves, method calls through
it (checked arithmetic inside), a borrowed `Sh` parameter, `is` tests
binding the held value, `[]Sh` (elements dropped last first), and
printing (`Sq{s: 3}`, `[Sq{s: 1} D{id: 2}]`).

Generics: functions `g<k>[T number](a T, b T) T` (locals, + - * /,
comparisons, if, return), instantiated at every numeric type by
inference or explicitly (`g0[u8](x, y)`), each instance with its type's
arithmetic (overflow points, float rounding); and `Box[T number] { v T }`
with `Sum(x T) T`, printed `Box[u8]{v: 3}`.

Labeled loops (`l: for`, `break l`, `continue l` across inner loops,
dropping what they leave), `match` on an int or a string (the subject
evaluated once, its temporaries living through the arms), and a defined
type `type Meters int` with a String method (`7m`; its arithmetic
overflows as Meters).

Strings are UTF-8 bytes: `len` counts bytes, `t[i]` is a byte, a view
`t[i:j]` must fall on character boundaries (else it panics), `for i, r
in t` gives byte offsets and runes (the subject evaluated once, before
the loop: its temporaries end there). Fixed arrays `[4]int`: copied on
assignment, stores bounds-checked, compared and printed element by
element.

The generator (`genProgram`) writes a program as Honk source with what
this interpreter prints; scripts/interpdiff.py compiles and runs each.
Literals only ever stand alone (`x = 5`): an operation of two constants
is folded by honk's constant evaluator, which checks ranges at compile
time, not the code under test.
-/
import HonkProof.Floats

namespace Honk.Interp

def minI : Int := -9223372036854775808
def maxI : Int := 9223372036854775807
def inRange (n : Int) : Bool := minI ≤ n && n ≤ maxI

/-- wraps an integer to i64 (two's complement) -/
def wrap (n : Int) : Int := Int.emod (n + 9223372036854775808) 18446744073709551616 - 9223372036854775808

/-- an i64's two's complement bits as a natural number -/
def u64 (n : Int) : Nat := (Int.emod n 18446744073709551616).toNat

inductive Panic where
  | overflow | divzero | index | shift | bounds | floatconv | nilcall | charbound
  deriving Repr, BEq, DecidableEq

def Panic.name : Panic → String
  | .overflow => "overflow"
  | .divzero => "divzero"
  | .index => "index"
  | .shift => "shift"
  | .bounds => "bounds"
  | .floatconv => "floatconv"
  | .nilcall => "nilcall"
  | .charbound => "charbound"

inductive Op where
  | add | sub | mul | div | mod | shl | shr | band | bor | bxor
  deriving Repr, BEq

def Op.sym : Op → String
  | .add => "+" | .sub => "-" | .mul => "*" | .div => "/" | .mod => "%"
  | .shl => "<<" | .shr => ">>" | .band => "&" | .bor => "|" | .bxor => "^"

/-- an operation on two i64s: the result, or a panic -/
def arith (o : Op) (a b : Int) : Except Panic Int :=
  match o with
  | .add => if inRange (a + b) then .ok (a + b) else .error .overflow
  | .sub => if inRange (a - b) then .ok (a - b) else .error .overflow
  | .mul => if inRange (a * b) then .ok (a * b) else .error .overflow
  | .div =>
    if b = 0 then .error .divzero
    else if inRange (Int.tdiv a b) then .ok (Int.tdiv a b) else .error .overflow
  | .mod => if b = 0 then .error .divzero else .ok (Int.tmod a b)
  | .shl =>
    if b < 0 then .error .shift
    else if b ≥ 64 then .ok 0
    else .ok (wrap (a * 2 ^ b.toNat))
  | .shr =>
    if b < 0 then .error .shift
    else if b ≥ 64 then .ok (if a < 0 then -1 else 0)
    else .ok (Int.ediv a (2 ^ b.toNat))   -- arithmetic: rounds toward -∞
  | .band => .ok (wrap (u64 a &&& u64 b))
  | .bor => .ok (wrap (u64 a ||| u64 b))
  | .bxor => .ok (wrap (u64 a ^^^ u64 b))

inductive IntTy where
  | i8 | i16 | i32 | u8 | u16 | u32 | u64
  deriving Repr, BEq, DecidableEq

def IntTy.bits : IntTy → Nat
  | .i8 | .u8 => 8 | .i16 | .u16 => 16 | .i32 | .u32 => 32 | .u64 => 64

def IntTy.signed : IntTy → Bool
  | .i8 | .i16 | .i32 => true | _ => false

def IntTy.name : IntTy → String
  | .i8 => "i8" | .i16 => "i16" | .i32 => "i32" | .u8 => "u8" | .u16 => "u16" | .u32 => "u32" | .u64 => "u64"

def IntTy.lo (t : IntTy) : Int := if t.signed then -(2 ^ (t.bits - 1) : Int) else 0
def IntTy.hi (t : IntTy) : Int := if t.signed then 2 ^ (t.bits - 1) - 1 else 2 ^ t.bits - 1
def IntTy.fits (t : IntTy) (n : Int) : Bool := t.lo ≤ n && n ≤ t.hi

/-- n wrapped to t's width -/
def IntTy.wrap (t : IntTy) (n : Int) : Int :=
  let m : Int := 2 ^ t.bits
  if t.signed then Int.emod (n - t.lo) m + t.lo else Int.emod n m

/-- an operation on two values of type t -/
def karith (t : IntTy) (o : Op) (a b : Int) : Except Panic Int :=
  let fit (n : Int) : Except Panic Int := if t.fits n then .ok n else .error .overflow
  let bits (n : Int) : Nat := (Int.emod n (2 ^ t.bits)).toNat
  match o with
  | .add => fit (a + b)
  | .sub => fit (a - b)
  | .mul => fit (a * b)
  | .div => if b = 0 then .error .divzero else fit (Int.tdiv a b)
  | .mod => if b = 0 then .error .divzero else .ok (Int.tmod a b)
  | .shl =>
    if b < 0 then .error .shift
    else if b ≥ t.bits then .ok 0
    else .ok (t.wrap (a * 2 ^ b.toNat))
  | .shr =>
    if b < 0 then .error .shift
    else if b ≥ t.bits then .ok (if a < 0 then -1 else 0)
    else .ok (Int.ediv a (2 ^ b.toNat))
  | .band => .ok (t.wrap (bits a &&& bits b))
  | .bor => .ok (t.wrap (bits a ||| bits b))
  | .bxor => .ok (t.wrap (bits a ^^^ bits b))

/-- wrapAdd (add), wrapSub (sub), wrapMul (mul) -/
inductive WOp where
  | add | sub | mul
  deriving Repr, BEq

def WOp.name : WOp → String
  | .add => "wrapAdd" | .sub => "wrapSub" | .mul => "wrapMul"

def WOp.apply : WOp → Int → Int → Int
  | .add, a, b => a + b | .sub, a, b => a - b | .mul, a, b => a * b

inductive FTy where
  | f64 | f32
  deriving Repr, BEq, DecidableEq

def FTy.name : FTy → String
  | .f64 => "f64" | .f32 => "f32"

def FTy.fmt : FTy → Floats.Fmt
  | .f64 => Floats.f64 | .f32 => Floats.f32

inductive FOp where
  | add | sub | mul | div
  deriving Repr, BEq

def FOp.sym : FOp → String
  | .add => "+" | .sub => "-" | .mul => "*" | .div => "/"

/-- an operation on two values' bits, by the hardware -/
def farith (t : FTy) (o : FOp) (a b : Nat) : Nat :=
  match t with
  | .f64 =>
    let x := Float.ofBits a.toUInt64
    let y := Float.ofBits b.toUInt64
    (match o with | .add => x + y | .sub => x - y | .mul => x * y | .div => x / y).toBits.toNat
  | .f32 =>
    let x := Float32.ofBits a.toUInt32
    let y := Float32.ofBits b.toUInt32
    (match o with | .add => x + y | .sub => x - y | .mul => x * y | .div => x / y).toBits.toNat

def fneg (t : FTy) (a : Nat) : Nat := (a + t.fmt.signBit) % (2 * t.fmt.signBit)

/-- a value converted to t' from t -/
def fconv (t' t : FTy) (a : Nat) : Nat :=
  match t', t with
  | .f32, .f64 => (Float.ofBits a.toUInt64).toFloat32.toBits.toNat
  | .f64, .f32 => (Float32.ofBits a.toUInt32).toFloat.toBits.toNat
  | _, _ => a

def fcmp (t : FTy) (c : Nat) (a b : Nat) : Bool :=
  match t with
  | .f64 =>
    let x := Float.ofBits a.toUInt64
    let y := Float.ofBits b.toUInt64
    match c with | 0 => x < y | 1 => x ≤ y | 2 => x == y | _ => !(x == y)
  | .f32 =>
    let x := Float32.ofBits a.toUInt32
    let y := Float32.ofBits b.toUInt32
    match c with | 0 => x < y | 1 => x ≤ y | 2 => x == y | _ => !(x == y)

mutual
  /-- an int expression -/
  inductive Expr where
    | var (x : String)
    /-- a small literal: only next to a non-constant operand (the generator) -/
    | lit (n : Int)
    | bin (o : Op) (a b : Expr)
    | neg (a : Expr)
    | len (xs : String)
    | idx (xs : String) (i : Expr)
    /-- `f<k>(args...)`, with slice `xs` lent last if the function takes one -/
    | call (k : Nat) (args : List Expr) (xs : Option String)
    /-- `len(s)` of a string (its bytes: the generator's strings are ASCII) -/
    | slen (s : SExpr)
    /-- `int(t[i])`: a byte of string variable t -/
    | byte (t : String) (i : Expr)
    /-- `p.x` (0) or `p.y` (1) of struct variable p -/
    | field (p : String) (f : Nat)
    /-- `len(m)` of a map -/
    | mlen (m : String)
    /-- `d.id` of a live D -/
    | did (d : String)
    /-- `mk(e).id` (or `D{ id: e }.id`, lit): a temporary D -/
    | tmp (e : Expr) (lit : Bool)
    /-- `int(k)` of a typed expression of type t -/
    | ofK (t : IntTy) (k : KExpr)
    /-- `int(f)` of a float of type t: truncated -/
    | ofF (t : FTy) (f : FExpr)
    /-- `c(arg)` of a closure -/
    | callC (c : String) (arg : Expr)
    /-- `f<k>(args..., xs, g)`: a function also taking a closure -/
    | callG (k : Nat) (args : List Expr) (xs : Option String) (g : String)
    /-- `x.Area()` of an Sh variable -/
    | areaI (x : String)
    /-- `xs[i].Area()` -/
    | areaS (xs : String) (i : Expr)
    /-- `twice(x)`: x lent to a function taking an Sh -/
    | twiceI (x : String)
    /-- a field of an is binding: `j.s` (0), `j.w` (1), `j.h` (2), `j.id` (3) -/
    | qf (j : String) (i : Nat)
    /-- `int(r)` of a rune -/
    | runeI (r : String)
    /-- `x[i]` of a [4]int -/
    | aidx (x : String) (i : Expr)
    /-- `int(x)` of a Meters variable -/
    | ofDm (x : String)
    /-- `g<k>(a, b)` (or `g<k>[int](a, b)`, explicit) -/
    | igen (g : Nat) (explicit : Bool) (a b : Expr)
    /-- `Box[int]{ v: a }.Sum(b)` -/
    | ibox (a b : Expr)

  /-- a string expression -/
  inductive SExpr where
    | svar (t : String)
    | slit (s : String)
    /-- `a + b`: a new string (its operands are read, not moved) -/
    | cat (a b : SExpr)
    /-- `str(e)` -/
    | ofInt (e : Expr)
    /-- `clone(t[i:j])`: bounds-checked -/
    | sub (t : String) (i j : Expr)
    /-- `clone(t)`: a copy where a bare variable would move -/
    | copy (t : String)
    /-- `str(x)` of a Meters variable: its String method -/
    | strDm (x : String)
    /-- `str(r)` of a rune -/
    | runeS (r : String)

  /-- an expression of one integer type T, given by its context -/
  inductive KExpr where
    | kvar (x : String)
    /-- a literal of T: only standing alone, or as a mask -/
    | klit (n : Int)
    | kbin (o : Op) (a b : KExpr)
    /-- `a << n` / `a >> n` with an int count -/
    | kshift (o : Op) (a : KExpr) (n : Expr)
    /-- signed T only -/
    | kneg (a : KExpr)
    /-- `T(e)` of an int -/
    | kconv (e : Expr)
    /-- `T(k)` of an expression of type t -/
    | kconvK (t : IntTy) (k : KExpr)
    | kwrap (o : WOp) (a b : KExpr)
    /-- `T(f)` of a float of type t: truncated -/
    | kofF (t : FTy) (f : FExpr)
    | kgen (g : Nat) (explicit : Bool) (a b : KExpr)
    | kbox (a b : KExpr)

  /-- a float expression of one type, given by its context -/
  inductive FExpr where
    | fvar (x : String)
    /-- a decimal literal, standing alone -/
    | flit (s : String)
    | fbin (o : FOp) (a b : FExpr)
    | fneg (a : FExpr)
    /-- `T(e)` of an int -/
    | fofInt (e : Expr)
    /-- `T(f)` of the other float type -/
    | fconv (t : FTy) (f : FExpr)
    | fgen (g : Nat) (explicit : Bool) (a b : FExpr)
    | fbox (a b : FExpr)
end

/-- a value of `enum E { C; A(int); B(int, int) }`: variant 0 C, 1 A, 2 B -/
inductive NExpr where
  | nvar (x : String)
  | ctor (tag : Nat) (args : List Expr)

/-- where a D value comes from -/
inductive DSrc where
  /-- `mk(e)` -/
  | mk (e : Expr)
  /-- `D{ id: e }` -/
  | lit (e : Expr)
  /-- `y`: moved -/
  | mv (y : String)
  /-- `pass(own y)`: moved through a function -/
  | pass (y : String)

/-- an Sh value: from a literal, mk, or moved from a variable -/
inductive ISrc where
  | sq (e : Expr)
  | rc (w h : Expr)
  | d (e : Expr)
  | mv (y : String)

/-- what an Sh holds -/
inductive Held where
  | empty
  | sq (s : Int)
  | rc (w h : Int)
  | d (id : Int)
  deriving BEq, Inhabited

def Held.kind : Held → Nat
  | .sq _ => 0 | .rc .. => 1 | .d _ => 2 | .empty => 3

def Held.show : Held → String
  | .empty => "<empty>"
  | .sq s => s!"Sq\{s: {s}}"
  | .rc w h => s!"Rc\{w: {w}, h: {h}}"
  | .d id => s!"D\{id: {id}}"

/-- a value of `struct P { x int; y int }` (a copy type) -/
inductive PExpr where
  | pvar (p : String)
  | plit (x y : Expr)

inductive Cmp where
  | lt | le | eq | ne
  deriving Repr

def Cmp.sym : Cmp → String
  | .lt => "<" | .le => "<=" | .eq => "==" | .ne => "!="

/-- a type a generic is instantiated at -/
inductive Ty where
  | int
  | k (t : IntTy)
  | f (t : FTy)
  deriving BEq

def Ty.name : Ty → String
  | .int => "i64" | .k t => t.name | .f t => t.name

/-- a generic function's body: its parameters a (0) and b (1), locals -/
inductive GExpr where
  | gp (i : Nat)
  | gl (x : String)
  | gbin (o : FOp) (a b : GExpr)

inductive GStmt where
  | glet (x : String) (e : GExpr)
  | gset (x : String) (e : GExpr)
  | gif (c : Cmp) (a b : GExpr) (th el : List GStmt)
  | gret (e : GExpr)

instance : Inhabited GExpr := ⟨.gp 0⟩
instance : Inhabited GStmt := ⟨.gret (.gp 0)⟩

/-- `func g<k>[T number](a T, b T) T { body }` -/
structure GFn where
  body : List GStmt

inductive Cond where
  | cmp (c : Cmp) (a b : Expr)
  | and (a b : Cond)
  /-- strings compare by bytes -/
  | scmp (c : Cmp) (a b : SExpr)
  /-- `p == q` (eq) or `p != q` -/
  | peq (eq : Bool) (a b : PExpr)
  /-- `m.has(k)` -/
  | mhas (m : String) (k : Expr)
  /-- `x == y` (eq) or `x != y` on [4]int variables -/
  | aeq (eq : Bool) (x y : String)
  /-- `a == b` (eq) or `a != b` on E values -/
  | neq (eq : Bool) (a b : NExpr)
  /-- a comparison of two expressions of type t -/
  | kcmp (c : Cmp) (t : IntTy) (a b : KExpr)
  /-- of two floats of type t (IEEE: NaN is unordered) -/
  | fcmp (c : Cmp) (t : FTy) (a b : FExpr)
  /-- `m.has(k)` on a map[P]int -/
  | mhasP (m : String) (k : PExpr)
  /-- `x == y` (eq) or `x != y` on rc D handles: identity -/
  | req (eq : Bool) (x y : String)

inductive Stmt where
  | letI (x : String) (n : Int)        -- let mut x = n
  | letE (x : String) (e : Expr)       -- let mut x = e
  | letS (xs : String)                 -- let mut xs []int
  | setI (x : String) (n : Int)        -- x = n
  | set (x : String) (e : Expr)        -- x = e
  | push (xs : String) (e : Expr)      -- append(mut xs, e)
  | store (xs : String) (i e : Expr)   -- xs[i] = e
  | print (e : Expr)                   -- fmt.Println(e)
  | ite (c : Cond) (a b : List Stmt)
  | loop (i : String) (n : Nat) (body : List Stmt)   -- for i in 0..n
  | ret (e : Expr)
  | letT (t : String) (e : SExpr)      -- let mut t = e
  | setT (t : String) (e : SExpr)      -- t = e
  | letP (p : String) (e : PExpr)      -- let mut p = e
  | setP (p : String) (e : PExpr)      -- p = e
  | setF (p : String) (f : Nat) (e : Expr)   -- p.x = e
  | printS (e : SExpr)                 -- fmt.Println(e)
  | printP (p : String)                -- fmt.Println(p): P{x: 1, y: 2}
  | printL (xs : String)               -- fmt.Println(xs): [1 2]
  | letM (m : String)                  -- let mut m map[int]int
  | mset (m : String) (k v : Expr)     -- m.set(k, v)
  | mdel (m : String) (k : Expr)       -- m.del(k)
  | mget (x : String) (m : String) (k : Expr)   -- let x, _ = m.get(k) (0 if absent)
  | printM (m : String)                -- fmt.Println(m): map[1:2 3:4]
  /-- `for k, v in m { body }` (body does not change m) -/
  | mloop (k v : String) (m : String) (body : List Stmt)
  | letN (x : String) (e : NExpr)       -- let mut x = e
  | setN (x : String) (e : NExpr)       -- x = e
  | printN (x : String)                 -- fmt.Println(x): A(3), B(1, 2), C
  /-- `match x { C {..} A(a) {..} B(b, c) {..} }` -/
  | matchN (x : String) (c : List Stmt) (a : String) (ab : List Stmt) (b1 b2 : String) (bb : List Stmt)
  | letD (x : String) (e : DSrc)        -- let mut x = e
  | setD (x : String) (e : DSrc)        -- x = e (the old value dropped if live)
  | sinkD (x : String)                  -- sink(own x)
  | brk                                 -- break
  | cont                                -- continue
  | letK (t : IntTy) (x : String) (k : KExpr)   -- let mut x T = k
  | setK (t : IntTy) (x : String) (k : KExpr)   -- x = k
  | printK (t : IntTy) (k : KExpr)              -- fmt.Println(k)
  | letFl (t : FTy) (x : String) (f : FExpr)    -- let mut x T = f
  | setFl (t : FTy) (x : String) (f : FExpr)    -- x = f
  | printF (t : FTy) (f : FExpr)                -- fmt.Println(f)
  /-- `let c = [own] func(p int) int { body }` -/
  | letC (c : String) (own : Bool) (p : String) (body : List Stmt)
  /-- `c = own func(p int) int { body }` -/
  | setC (c : String) (p : String) (body : List Stmt)
  /-- `let mut c = clone(src)` of an own closure -/
  | cloneC (c src : String)
  | letIf (x : String) (e : Option ISrc)          -- let mut x Sh [= e]
  | setIf (x : String) (e : ISrc)                 -- x = e (the old value dropped)
  | growI (x : String) (e : Expr)                 -- x.Grow(e)
  | printI (x : String)                           -- fmt.Println(x)
  /-- `if x is K(j) { body } else { els }`: K is Sq (0), Rc (1) or D (2) -/
  | isI (x : String) (k : Nat) (j : String) (body els : List Stmt)
  | letIfs (xs : String)                          -- let mut xs []Sh
  | pushI (xs : String) (e : ISrc)                -- append(mut xs, e)
  | storeI (xs : String) (i : Expr) (e : ISrc)    -- xs[i] = e
  | growS (xs : String) (i e : Expr)              -- xs[i].Grow(e)
  | printIs (xs : String)                         -- fmt.Println(xs)
  /-- `l: for i in 0..n { body }` -/
  | loopL (l : String) (i : String) (n : Nat) (body : List Stmt)
  | brkL (l : String)                            -- break l
  | contL (l : String)                           -- continue l
  /-- `match e { 1, 2 {..} 5 {..} else {..} }` -/
  | matchI (e : Expr) (arms : List (List Int × List Stmt)) (els : List Stmt)
  | matchS (e : SExpr) (arms : List (List String × List Stmt)) (els : List Stmt)
  /-- `for i, r in e { body }` over a string's runes -/
  | srange (i r : String) (e : SExpr) (body : List Stmt)
  /-- `let mut x [4]int` (no values) or `= [4]int{vs...}` -/
  | letA (x : String) (vs : List Expr)
  | storeA (x : String) (i e : Expr)            -- x[i] = e
  | copyA (y x : String)                        -- let mut y = x
  | setA (x y : String)                         -- x = y
  | printA (x : String)
  | letDm (x : String) (e : Expr)               -- let mut x Meters = Meters(e)
  | setDm (x : String) (o : Op) (e : Expr)      -- x = x o Meters(e)
  | printDm (x : String)                        -- fmt.Println(x): its String
  /-- `fmt.Println(Box[T]{ v: e })` -/
  | printBoxI (e : Expr)
  | printBoxK (t : IntTy) (e : KExpr)
  | printBoxF (t : FTy) (e : FExpr)
  | letMP (m : String)                          -- let mut m map[P]int
  | msetP (m : String) (k : PExpr) (v : Expr)   -- m.set(k, v)
  | mdelP (m : String) (k : PExpr)              -- m.del(k)
  | mgetP (x : String) (m : String) (k : PExpr) -- let x, _ = m.get(k)
  | printMP (m : String)
  | letMD (m : String)                          -- let mut m map[int]D
  /-- `m.set(k, v)`: the old value (if any) dropped after v is made -/
  | msetD (m : String) (k : Expr) (v : DSrc)
  /-- `m.del(k)`: the value moved out (a zero D if absent) is a temporary -/
  | mdelD (m : String) (k : Expr)
  | printMD (m : String)                        -- fmt.Println(m): map[1:D{id: 2}]
  | letR (x : String) (e : DSrc)                -- let mut x = rc(e)
  | setR (x : String) (e : DSrc)                -- x = rc(e)
  | copyR (y x : String)                        -- let mut y = x
  | assignR (x y : String)                      -- x = y
  | printCnt (x : String)                       -- fmt.Println(x.count())
  | readR (x : String)                          -- x.read(func(d D) { fmt.Println(d.id) })
  /-- `let mut w = x.weak()`, or `let mut w weak D` -/
  | letW (w : String) (x : Option String)
  | setW (w x : String)                         -- w = x.weak()
  /-- `{ let u, ok = w.upgrade(); fmt.Println(ok); if ok { fmt.Println(u.count()) } }` -/
  | upW (w : String)

structure Fn where
  params : List String
  slice : Option String
  body : List Stmt
  /-- a `func(int) int` parameter, last -/
  clo : Option String := none

instance : Inhabited Expr := ⟨.var "_"⟩
instance : Inhabited SExpr := ⟨.slit ""⟩
instance : Inhabited KExpr := ⟨.klit 0⟩
instance : Inhabited FExpr := ⟨.flit "0.0"⟩
instance : Inhabited PExpr := ⟨.pvar "_"⟩
instance : Inhabited NExpr := ⟨.nvar "_"⟩
instance : Inhabited Cond := ⟨.cmp .eq (.var "_") (.var "_")⟩
instance : Inhabited Stmt := ⟨.print (.var "_")⟩
instance : Inhabited Fn := ⟨{ params := [], slice := none, body := [] }⟩

inductive Val where
  | int (n : Int)
  | slice (xs : Array Int)
  | str (s : String)
  | pt (x y : Int)
  /-- entries in insertion order -/
  | map (es : List (Int × Int))
  | enm (tag : Nat) (args : List Int)
  /-- a D: its id, and whether the variable still owns it (its drop flag) -/
  | dv (id : Int) (live : Bool)
  /-- a value of integer type t -/
  | kv (t : IntTy) (n : Int)
  /-- a float of type t, by its bits -/
  | fv (t : FTy) (bits : Nat)
  /-- a mutable int: its cell in Out.heap -/
  | ref (loc : Nat)
  /-- an Sh, and whether the variable still owns it -/
  | ifc (h : Held) (live : Bool)
  | ifcs (a : Array Held)
  /-- a Meters -/
  | dm (n : Int)
  | arr (a : Array Int)
  /-- a map[P]int, entries in insertion order -/
  | mapP (es : List ((Int × Int) × Int))
  /-- a map[int]D: keys and the ids of the D values it owns -/
  | mapD (es : List (Int × Int))
  /-- an rc D handle: its block in Out.rcs (none: the zero rc) -/
  | rch (b : Option Nat)
  /-- a weak D handle -/
  | wk (b : Option Nat)
  /-- a closure: its parameter, body and environment (a borrowing one
  shares its definer's cells, an own one has its own) -/
  | clo (own : Bool) (p : String) (body : List Stmt) (cenv : List (String × Val))

abbrev Env := List (String × Val)

def lookup (env : Env) (x : String) : Option Val :=
  (env.find? (·.1 == x)).map (·.2)

def setVar (env : Env) (x : String) (v : Val) : Env :=
  match env with
  | [] => [(x, v)]
  | (y, w) :: rest => if y == x then (x, v) :: rest else (y, w) :: setVar rest x v

/-- What running produces: printed lines (reversed) and how it ended. -/
structure Out where
  lines : List String := []
  /-- the pending temporaries' ids, newest first -/
  temps : List Int := []
  /-- mutable ints -/
  heap : Array Int := #[]
  /-- the program's generic functions -/
  gens : List GFn := []
  /-- rc blocks: the D's id and the count of rc handles -/
  rcs : Array (Int × Nat) := #[]

inductive Flow where
  | normal (env : Env)
  | returned (v : Int) (env : Env)
  | brk (env : Env)
  | cont (env : Env)
  | brkL (l : String) (env : Env)
  | contL (l : String) (env : Env)

/-- An interpreter step's result: a panic or the stuck states the
generator never makes (`stuck`), or running out of fuel. -/
inductive Stop where
  | panic (p : Panic)
  | stuck (why : String)
  | fuel

instance : Inhabited Stop := ⟨.fuel⟩

/-- the printed lines survive a panic: state under the exception -/
abbrev M := ExceptT Stop (StateM Out)

def stop {α} (s : Stop) : M α := throw s

def liftP {α} (r : Except Panic α) : M α :=
  match r with
  | .ok a => pure a
  | .error p => stop (.panic p)

def getInt (env : Env) (x : String) : M Int :=
  match lookup env x with
  | some (.int n) => pure n
  | some (.ref l) => do pure ((← get).heap.getD l 0)
  | _ => stop (.stuck s!"no i64 {x}")

/-- a new cell holding n -/
def alloc (n : Int) : M Val := do
  let o ← get
  set { o with heap := o.heap.push n }
  pure (.ref o.heap.size)

/-- `x = n` of a mutable int -/
def setInt (env : Env) (x : String) (n : Int) : M Env := do
  match lookup env x with
  | some (.ref l) => do
    modify fun o => { o with heap := o.heap.set! l n }
    pure env
  | _ => stop (.stuck s!"{x} is not a mutable i64")

/-- an environment with fresh cells holding the current values (an own
closure's captures, or a clone's) -/
def copyCells : Env → M Env
  | [] => pure []
  | (x, .ref l) :: rest => do
    let v ← alloc ((← get).heap.getD l 0)
    pure ((x, v) :: (← copyCells rest))
  | b :: rest => do pure (b :: (← copyCells rest))

def getIfc (env : Env) (x : String) : M Held :=
  match lookup env x with
  | some (.ifc h true) => pure h
  | some (.ifc _ false) => stop (.stuck s!"{x} was moved")
  | _ => stop (.stuck s!"no Sh {x}")

def getIfcs (env : Env) (x : String) : M (Array Held) :=
  match lookup env x with
  | some (.ifcs a) => pure a
  | _ => stop (.stuck s!"no []Sh {x}")

def checked (n : Int) : M Int := if inRange n then pure n else stop (.panic .overflow)

def heldArea : Held → M Int
  | .empty => stop (.panic .nilcall)
  | .sq s => checked (s * s)
  | .rc w h => checked (w * h)
  | .d id => pure id

def heldGrow (h : Held) (n : Int) : M Held :=
  match h with
  | .empty => stop (.panic .nilcall)
  | .sq s => do pure (.sq (← checked (s + n)))
  | .rc w h => do pure (.rc (← checked (w + n)) h)
  | .d id => do pure (.d (← checked (id + n)))

-- generics: a value of type ty is an Int (ints) or bits (floats)
def tyArith (ty : Ty) (o : FOp) (a b : Int) : M Int :=
  let io : Op := match o with | .add => .add | .sub => .sub | .mul => .mul | .div => .div
  match ty with
  | .int => liftP (arith io a b)
  | .k t => liftP (karith t io a b)
  | .f t => pure (farith t o a.toNat b.toNat)

def tyCmp (ty : Ty) (c : Cmp) (a b : Int) : Bool :=
  match ty with
  | .f t => fcmp t (match c with | .lt => 0 | .le => 1 | .eq => 2 | .ne => 3) a.toNat b.toNat
  | _ => match c with | .lt => a < b | .le => a ≤ b | .eq => a == b | .ne => a != b

def tyShow (ty : Ty) (v : Int) : String :=
  match ty with
  | .f t => Floats.fmtVal t.fmt v.toNat
  | _ => toString v

partial def evalG (ty : Ty) (a b : Int) (env : List (String × Int)) : GExpr → M Int
  | .gp i => pure (if i = 0 then a else b)
  | .gl x => match env.find? (·.1 == x) with
    | some (_, v) => pure v
    | none => stop (.stuck s!"no generic local {x}")
  | .gbin o x y => do
    let u ← evalG ty a b env x
    let w ← evalG ty a b env y
    tyArith ty o u w

/-- runs a generic body: the returned value, if it returned -/
partial def execG (ty : Ty) (a b : Int) : List (String × Int) → List GStmt → M (Option Int × List (String × Int))
  | env, [] => pure (none, env)
  | env, s :: rest => do
    match s with
    | .glet x e | .gset x e => do
      let v ← evalG ty a b env e
      execG ty a b ((x, v) :: env.filter (·.1 != x)) rest
    | .gif c x y th el => do
      let u ← evalG ty a b env x
      let w ← evalG ty a b env y
      let (r, env') ← execG ty a b env (if tyCmp ty c u w then th else el)
      match r with
      | some v => pure (some v, env')
      | none => execG ty a b env' rest
    | .gret e => do pure (some (← evalG ty a b env e), env)

/-- calls generic function g at ty -/
def callGen (ty : Ty) (g : Nat) (a b : Int) : M Int := do
  match (← get).gens[g]? with
  | some fn => do
    match (← execG ty a b [] fn.body).1 with
    | some v => pure v
    | none => stop (.stuck "generic: no return")
  | none => stop (.stuck s!"no generic {g}")

def getArr (env : Env) (x : String) : M (Array Int) :=
  match lookup env x with
  | some (.arr a) => pure a
  | _ => stop (.stuck s!"no array {x}")

/-- a view t[a:b] of a string's bytes: bounds, then character boundaries -/
def viewS (t : String) (a b : Int) : M String :=
  let bs := t.toUTF8
  if a < 0 || b < a || b > bs.size then stop (.panic .bounds)
  else match String.fromUTF8? (bs.extract a.toNat b.toNat) with
    | some v => pure v
    | none => stop (.panic .charbound)

def getDm (env : Env) (x : String) : M Int :=
  match lookup env x with
  | some (.dm n) => pure n
  | _ => stop (.stuck s!"no Meters {x}")

def getClo (env : Env) (c : String) : M (String × List Stmt × Env) :=
  match lookup env c with
  | some (.clo _ p body cenv) => pure (p, body, cenv)
  | _ => stop (.stuck s!"no closure {c}")

def getSlice (env : Env) (x : String) : M (Array Int) :=
  match lookup env x with
  | some (.slice a) => pure a
  | _ => stop (.stuck s!"no slice {x}")

def getStr (env : Env) (x : String) : M String :=
  match lookup env x with
  | some (.str t) => pure t
  | _ => stop (.stuck s!"no string {x}")

def getPt (env : Env) (x : String) : M (Int × Int) :=
  match lookup env x with
  | some (.pt a b) => pure (a, b)
  | _ => stop (.stuck s!"no struct {x}")

def getMap (env : Env) (x : String) : M (List (Int × Int)) :=
  match lookup env x with
  | some (.map es) => pure es
  | _ => stop (.stuck s!"no map {x}")

/-- set: an existing key keeps its place, a new one goes last -/
def mapSet (es : List (Int × Int)) (k v : Int) : List (Int × Int) :=
  if es.any (·.1 == k) then es.map fun (a, b) => if a == k then (a, v) else (a, b) else es ++ [(k, v)]

def getEnum (env : Env) (x : String) : M (Nat × List Int) :=
  match lookup env x with
  | some (.enm t a) => pure (t, a)
  | _ => stop (.stuck s!"no enum {x}")

def showEnum : Nat × List Int → String
  | (0, _) => "C"
  | (1, as) => s!"A({as.getD 0 0})"
  | (_, as) => s!"B({as.getD 0 0}, {as.getD 1 0})"

def showMap (es : List (Int × Int)) : String :=
  "map[" ++ " ".intercalate (es.map fun (k, v) => s!"{k}:{v}") ++ "]"

def showSlice (a : Array Int) : String := "[" ++ " ".intercalate (a.toList.map toString) ++ "]"

def getK (env : Env) (t : IntTy) (x : String) : M Int :=
  match lookup env x with
  | some (.kv t' n) => if t' == t then pure n else stop (.stuck s!"{x} is not {t.name}")
  | _ => stop (.stuck s!"no {t.name} {x}")

def getF (env : Env) (t : FTy) (x : String) : M Nat :=
  match lookup env x with
  | some (.fv t' b) => if t' == t then pure b else stop (.stuck s!"{x} is not {t.name}")
  | _ => stop (.stuck s!"no {t.name} {x}")

/-- a float truncated to an integer in [lo, hi] -/
def truncTo (t : FTy) (b : Nat) (lo hi : Int) : M Int :=
  match Floats.trunc t.fmt b with
  | some n => if lo ≤ n && n ≤ hi then pure n else stop (.panic .floatconv)
  | none => stop (.panic .floatconv)

def emit (line : String) : M Unit :=
  modify fun o => { o with lines := line :: o.lines }

def getD (env : Env) (x : String) : M Int :=
  match lookup env x with
  | some (.dv id true) => pure id
  | some (.dv _ false) => stop (.stuck s!"{x} was moved")
  | _ => stop (.stuck s!"no D {x}")

def getMapP (env : Env) (x : String) : M (List ((Int × Int) × Int)) :=
  match lookup env x with
  | some (.mapP es) => pure es
  | _ => stop (.stuck s!"no map[P]i64 {x}")

def getMapD (env : Env) (x : String) : M (List (Int × Int)) :=
  match lookup env x with
  | some (.mapD es) => pure es
  | _ => stop (.stuck s!"no map[i64]D {x}")

def getRc (env : Env) (x : String) : M Nat :=
  match lookup env x with
  | some (.rch (some b)) => pure b
  | _ => stop (.stuck s!"no rc {x}")

def getWk (env : Env) (x : String) : M (Option Nat) :=
  match lookup env x with
  | some (.wk b) => pure b
  | _ => stop (.stuck s!"no weak {x}")

def showP (p : Int × Int) : String := s!"P\{x: {p.1}, y: {p.2}}"

def showMapP (es : List ((Int × Int) × Int)) : String :=
  "map[" ++ " ".intercalate (es.map fun (k, v) => s!"{showP k}:{v}") ++ "]"

def showMapD (es : List (Int × Int)) : String :=
  "map[" ++ " ".intercalate (es.map fun (k, v) => s!"{k}:D\{id: {v}}") ++ "]"

/-- a new rc handle to the block of a D -/
def newRc (id : Int) : M Nat := do
  let o ← get
  set { o with rcs := o.rcs.push (id, 1) }
  pure o.rcs.size

def retain (b : Nat) : M Unit :=
  modify fun o => { o with rcs := o.rcs.modify b fun (id, n) => (id, n + 1) }

/-- drops a handle: the last one drops the D -/
def release (b : Nat) : M Unit := do
  let (id, n) := (← get).rcs.getD b (0, 0)
  modify fun o => { o with rcs := o.rcs.set! b (id, n - 1) }
  if n == 1 then emit s!"drop {id}"

def dropHeld : Held → M Unit
  | .d id => emit s!"drop {id}"
  | _ => pure ()

/-- drops the live locals among decl (newest first): a D, a D held by an
Sh, the D elements of a []Sh last first (as honk drops a slice's) -/
def dropDecl (env : Env) : List String → M Env
  | [] => pure env
  | x :: rest =>
    match lookup env x with
    | some (.dv id true) => do
      emit s!"drop {id}"
      dropDecl (setVar env x (.dv id false)) rest
    | some (.ifc h true) => do
      dropHeld h
      dropDecl (setVar env x (.ifc .empty false)) rest
    | some (.ifcs a) => do
      for h in a.reverse do dropHeld h
      dropDecl (setVar env x (.ifcs #[])) rest
    | some (.mapD es) => do
      -- last inserted first
      for (_, id) in es.reverse do emit s!"drop {id}"
      dropDecl (setVar env x (.mapD [])) rest
    | some (.rch (some b)) => do
      release b
      dropDecl (setVar env x (.rch none)) rest
    | _ => dropDecl env rest

/-- drops the temporaries made since there were n -/
def dropTemps (n : Nat) : M Unit := do
  let o ← get
  let k := o.temps.length - n
  for id in o.temps.take k do
    emit s!"drop {id}"
  modify fun o => { o with temps := o.temps.drop k }

def Flow.env : Flow → Env
  | .normal e | .returned _ e | .brk e | .cont e | .brkL _ e | .contL _ e => e

def Flow.withEnv : Flow → Env → Flow
  | .normal _, e => .normal e
  | .returned v _, e => .returned v e
  | .brk _, e => .brk e
  | .cont _, e => .cont e
  | .brkL l _, e => .brkL l e
  | .contL l _, e => .contL l e

def index (a : Array Int) (i : Int) : M Nat :=
  if i < 0 || i ≥ a.size then stop (.panic .index) else pure i.toNat

-- partial: an executable reference, not a proof object (fuel bounds the
-- calls; loops are counted; the generator makes no recursion)
mutual
  partial def evalE (fns : List Fn) (fuel : Nat) (env : Env) : Expr → M Int
    | .var x => getInt env x
    | .lit n => pure n
    | .bin o a b => do
      let x ← evalE fns fuel env a
      let y ← evalE fns fuel env b
      liftP (arith o x y)
    | .neg a => do
      let x ← evalE fns fuel env a
      if inRange (-x) then pure (-x) else stop (.panic .overflow)
    | .len xs => do pure (← getSlice env xs).size
    | .idx xs i => do
      let a ← getSlice env xs
      let k ← evalE fns fuel env i
      let j ← index a k
      pure (a.getD j 0)
    | .call k args xs => callFn fns fuel env k args xs none
    | .callG k args xs g => callFn fns fuel env k args xs (some g)
    | .areaI x => do heldArea (← getIfc env x)
    | .areaS xs i => do
      let a ← getIfcs env xs
      let k ← evalE fns fuel env i
      if k < 0 || k ≥ a.size then stop (.panic .index) else heldArea (a.getD k.toNat .empty)
    | .twiceI x => do checked (2 * (← heldArea (← getIfc env x)))
    | .qf j i => do
      match lookup env j with
      | some (.ifc (.sq s) _) => pure s
      | some (.ifc (.rc w h) _) => pure (if i = 1 then w else h)
      | some (.ifc (.d id) _) => pure id
      | _ => stop (.stuck s!"no binding {j}")
    | .ofDm x => getDm env x
    | .runeI r => getInt env r
    | .aidx x i => do
      let a ← getArr env x
      let k ← evalE fns fuel env i
      let j ← index a k
      pure (a.getD j 0)
    | .igen g _ x y => do
      let a ← evalE fns fuel env x
      let b ← evalE fns fuel env y
      callGen .int g a b
    | .ibox x y => do
      let a ← evalE fns fuel env x
      let b ← evalE fns fuel env y
      tyArith .int .add a b
    | .callC c arg => do
      let v ← evalE fns fuel env arg
      let (p, body, cenv) ← getClo env c
      match fuel with
      | 0 => stop .fuel
      | f + 1 =>
        match ← execB fns f (setVar cenv p (.int v)) body with
        | .returned r _ => pure r
        | _ => stop (.stuck "no return")
    | .slen e => do pure (← evalS fns fuel env e).utf8ByteSize
    | .byte t i => do
      let str ← getStr env t
      let k ← evalE fns fuel env i
      let bs := str.toUTF8
      if k < 0 || k ≥ bs.size then stop (.panic .index)
      else pure (bs.get! k.toNat).toNat
    | .field p f => do
      let (x, y) ← getPt env p
      pure (if f = 0 then x else y)
    | .mlen m => do pure (← getMap env m).length
    | .did d => getD env d
    | .tmp e _ => do
      let v ← evalE fns fuel env e
      modify fun o => { o with temps := v :: o.temps }
      pure v
    | .ofK t k => do
      let v ← evalK fns fuel env t k
      if inRange v then pure v else stop (.panic .overflow)
    | .ofF t f => do truncTo t (← evalF fns fuel env t f) minI maxI

  partial def evalF (fns : List Fn) (fuel : Nat) (env : Env) (t : FTy) : FExpr → M Nat
    | .fvar x => getF env t x
    | .flit str => pure (Floats.ofLit t.fmt str)
    | .fbin o a b => do
      let x ← evalF fns fuel env t a
      let y ← evalF fns fuel env t b
      pure (farith t o x y)
    | .fneg a => do pure (fneg t (← evalF fns fuel env t a))
    | .fofInt e => do pure (Floats.ofInt t.fmt (← evalE fns fuel env e))
    | .fconv t' f => do pure (fconv t t' (← evalF fns fuel env t' f))
    | .fgen g _ x y => do
      let a ← evalF fns fuel env t x
      let b ← evalF fns fuel env t y
      pure (← callGen (.f t) g a b).toNat
    | .fbox x y => do
      let a ← evalF fns fuel env t x
      let b ← evalF fns fuel env t y
      pure (← tyArith (.f t) .add a b).toNat

  partial def evalK (fns : List Fn) (fuel : Nat) (env : Env) (t : IntTy) : KExpr → M Int
    | .kvar x => getK env t x
    | .klit n => pure n
    | .kbin o a b => do
      let x ← evalK fns fuel env t a
      let y ← evalK fns fuel env t b
      liftP (karith t o x y)
    | .kshift o a n => do
      let x ← evalK fns fuel env t a
      let y ← evalE fns fuel env n
      liftP (karith t o x y)
    | .kneg a => do
      let x ← evalK fns fuel env t a
      if t.fits (-x) then pure (-x) else stop (.panic .overflow)
    | .kconv e => do
      let v ← evalE fns fuel env e
      if t.fits v then pure v else stop (.panic .overflow)
    | .kconvK t' k => do
      let v ← evalK fns fuel env t' k
      if t.fits v then pure v else stop (.panic .overflow)
    | .kwrap o a b => do
      let x ← evalK fns fuel env t a
      let y ← evalK fns fuel env t b
      pure (t.wrap (o.apply x y))
    | .kofF ft f => do truncTo ft (← evalF fns fuel env ft f) t.lo t.hi
    | .kgen g _ x y => do
      let a ← evalK fns fuel env t x
      let b ← evalK fns fuel env t y
      callGen (.k t) g a b
    | .kbox x y => do
      let a ← evalK fns fuel env t x
      let b ← evalK fns fuel env t y
      tyArith (.k t) .add a b

  partial def evalS (fns : List Fn) (fuel : Nat) (env : Env) : SExpr → M String
    | .svar t => getStr env t
    | .copy t => getStr env t
    | .slit str => pure str
    | .strDm x => do pure s!"{← getDm env x}m"
    | .runeS r => do pure (String.singleton (Char.ofNat (← getInt env r).toNat))
    | .cat a b => do
      let x ← evalS fns fuel env a
      let y ← evalS fns fuel env b
      pure (x ++ y)
    | .ofInt e => do pure (toString (← evalE fns fuel env e))
    | .sub t i j => do
      let str ← getStr env t
      let a ← evalE fns fuel env i
      let b ← evalE fns fuel env j
      viewS str a b

  partial def evalN (fns : List Fn) (fuel : Nat) (env : Env) : NExpr → M (Nat × List Int)
    | .nvar x => getEnum env x
    | .ctor t args => do pure (t, ← evalArgs fns fuel env args)

  partial def evalP (fns : List Fn) (fuel : Nat) (env : Env) : PExpr → M (Int × Int)
    | .pvar p => getPt env p
    | .plit x y => do
      let a ← evalE fns fuel env x
      let b ← evalE fns fuel env y
      pure (a, b)

  partial def callFn (fns : List Fn) (fuel : Nat) (env : Env) (k : Nat) (args : List Expr) (xs : Option String)
      (g : Option String) : M Int := do
    let vs ← evalArgs fns fuel env args
    match fuel, fns[k]? with
    | 0, _ => stop .fuel
    | f + 1, some fn => do
      let mut callee : Env := (fn.params.zip (vs.map Val.int))
      match fn.slice, xs with
      | some p, some s => callee := callee ++ [(p, .slice (← getSlice env s))]
      | _, _ => pure ()
      match fn.clo, g with
      | some p, some c => match lookup env c with
        | some v@(.clo ..) => callee := callee ++ [(p, v)]
        | _ => stop (.stuck s!"no closure {c}")
      | _, _ => pure ()
      match ← execB fns f callee fn.body with
      | .returned v _ => pure v
      | _ => stop (.stuck "no return")
    | _, none => stop (.stuck s!"no function {k}")

  /-- an Sh value, and the environment after its source moved -/
  partial def evalI (fns : List Fn) (fuel : Nat) (env : Env) : ISrc → M (Held × Env)
    | .sq e => do pure (.sq (← evalE fns fuel env e), env)
    | .rc w h => do
      let a ← evalE fns fuel env w
      let b ← evalE fns fuel env h
      pure (.rc a b, env)
    | .d e => do pure (.d (← evalE fns fuel env e), env)
    | .mv y => do
      let h ← getIfc env y
      pure (h, setVar env y (.ifc .empty false))

  /-- a D value, and the environment after its source moved -/
  partial def evalD (fns : List Fn) (fuel : Nat) (env : Env) : DSrc → M (Int × Env)
    | .mk e | .lit e => do pure (← evalE fns fuel env e, env)
    | .mv y | .pass y => do
      let id ← getD env y
      pure (id, setVar env y (.dv id false))

  partial def evalArgs (fns : List Fn) (fuel : Nat) (env : Env) : List Expr → M (List Int)
    | [] => pure []
    | e :: es => do
      let v ← evalE fns fuel env e
      let vs ← evalArgs fns fuel env es
      pure (v :: vs)

  partial def evalC (fns : List Fn) (fuel : Nat) (env : Env) : Cond → M Bool
    | .cmp c a b => do
      let x ← evalE fns fuel env a
      let y ← evalE fns fuel env b
      pure (match c with | .lt => x < y | .le => x ≤ y | .eq => x == y | .ne => x != y)
    | .and a b => do
      -- && short-circuits
      if ← evalC fns fuel env a then evalC fns fuel env b else pure false
    | .scmp c a b => do
      let x ← evalS fns fuel env a
      let y ← evalS fns fuel env b
      pure (match c with | .lt => decide (x < y) | .le => decide (x ≤ y) | .eq => x == y | .ne => x != y)
    | .peq eq a b => do
      let x ← evalP fns fuel env a
      let y ← evalP fns fuel env b
      pure (if eq then x == y else x != y)
    | .mhas m k => do
      let es ← getMap env m
      let key ← evalE fns fuel env k
      pure (es.any (·.1 == key))
    | .neq eq a b => do
      let x ← evalN fns fuel env a
      let y ← evalN fns fuel env b
      pure (if eq then x == y else x != y)
    | .aeq eq x y => do
      let a ← getArr env x
      let b ← getArr env y
      pure (if eq then a == b else a != b)
    | .kcmp c t a b => do
      let x ← evalK fns fuel env t a
      let y ← evalK fns fuel env t b
      pure (match c with | .lt => x < y | .le => x ≤ y | .eq => x == y | .ne => x != y)
    | .fcmp c t a b => do
      let x ← evalF fns fuel env t a
      let y ← evalF fns fuel env t b
      pure (fcmp t (match c with | .lt => 0 | .le => 1 | .eq => 2 | .ne => 3) x y)
    | .mhasP m k => do
      let es ← getMapP env m
      let key ← evalP fns fuel env k
      pure (es.any (·.1 == key))
    | .req eq x y => do
      let a ← getRc env x
      let b ← getRc env y
      pure (if eq then a == b else a != b)

  partial def exec (fns : List Fn) (fuel : Nat) (env : Env) : Stmt → M Flow
    | .letI x n => do pure (.normal (setVar env x (← alloc n)))
    | .letE x e => do
      let v ← evalE fns fuel env e
      pure (.normal (setVar env x (← alloc v)))
    | .letS xs => pure (.normal (setVar env xs (.slice #[])))
    | .setI x n => do pure (.normal (← setInt env x n))
    | .set x e => do
      let v ← evalE fns fuel env e
      pure (.normal (← setInt env x v))
    | .push xs e => do
      let a ← getSlice env xs
      let v ← evalE fns fuel env e
      pure (.normal (setVar env xs (.slice (a.push v))))
    | .store xs i e => do
      -- the spec: `place = expr` evaluates expr first, then the place
      let v ← evalE fns fuel env e
      let a ← getSlice env xs
      let k ← evalE fns fuel env i
      let j ← index a k
      pure (.normal (setVar env xs (.slice (a.set! j v))))
    | .print e => do
      let v ← evalE fns fuel env e
      modify fun o => { o with lines := toString v :: o.lines }
      pure (.normal env)
    | .ite c a b => do
      if ← evalC fns fuel env c then execB fns fuel env a else execB fns fuel env b
    | .loop i n body => loopN fns fuel env none i 0 n body
    | .loopL l i n body => loopN fns fuel env (some l) i 0 n body
    | .brkL l => pure (.brkL l env)
    | .contL l => pure (.contL l env)
    | .matchI e arms els => do
      let v ← evalE fns fuel env e
      match arms.find? (·.1.contains v) with
      | some (_, body) => execB fns fuel env body
      | none => execB fns fuel env els
    | .matchS e arms els => do
      let v ← evalS fns fuel env e
      match arms.find? (·.1.contains v) with
      | some (_, body) => execB fns fuel env body
      | none => execB fns fuel env els
    | .srange i r e body => do
      -- the subject first, its temporaries ended before the loop
      let n := (← get).temps.length
      let str ← evalS fns fuel env e
      dropTemps n
      let mut items : List (Nat × Char) := []
      let mut off := 0
      for c in str.toList do
        items := items ++ [(off, c)]
        off := off + c.utf8Size
      runeLoop fns fuel env i r items body
    | .letA x vs => do
      let v ← evalArgs fns fuel env vs
      pure (.normal (setVar env x (.arr ((v ++ List.replicate (4 - v.length) 0).toArray))))
    | .storeA x i e => do
      let v ← evalE fns fuel env e
      let a ← getArr env x
      let k ← evalE fns fuel env i
      let j ← index a k
      pure (.normal (setVar env x (.arr (a.set! j v))))
    | .copyA y x => do pure (.normal (setVar env y (.arr (← getArr env x))))
    | .setA x y => do pure (.normal (setVar env x (.arr (← getArr env y))))
    | .printA x => do
      emit (showSlice (← getArr env x))
      pure (.normal env)
    | .letDm x e => do pure (.normal (setVar env x (.dm (← evalE fns fuel env e))))
    | .setDm x o e => do
      let v ← evalE fns fuel env e
      let n ← getDm env x
      pure (.normal (setVar env x (.dm (← liftP (arith o n v)))))
    | .printDm x => do
      emit s!"{← getDm env x}m"
      pure (.normal env)
    | .ret e => do pure (.returned (← evalE fns fuel env e) env)
    | .letT t e | .setT t e => do pure (.normal (setVar env t (.str (← evalS fns fuel env e))))
    | .letP p e | .setP p e => do
      let (x, y) ← evalP fns fuel env e
      pure (.normal (setVar env p (.pt x y)))
    | .setF p f e => do
      -- the value first, then the place
      let v ← evalE fns fuel env e
      let (x, y) ← getPt env p
      pure (.normal (setVar env p (if f = 0 then .pt v y else .pt x v)))
    | .printS e => do
      let v ← evalS fns fuel env e
      modify fun o => { o with lines := v :: o.lines }
      pure (.normal env)
    | .printP p => do
      let (x, y) ← getPt env p
      modify fun o => { o with lines := s!"P\{x: {x}, y: {y}}" :: o.lines }
      pure (.normal env)
    | .printL xs => do
      let a ← getSlice env xs
      modify fun o => { o with lines := showSlice a :: o.lines }
      pure (.normal env)
    | .letM m => pure (.normal (setVar env m (.map [])))
    | .mset m k v => do
      let es ← getMap env m
      let key ← evalE fns fuel env k
      let val ← evalE fns fuel env v
      pure (.normal (setVar env m (.map (mapSet es key val))))
    | .mdel m k => do
      let es ← getMap env m
      let key ← evalE fns fuel env k
      pure (.normal (setVar env m (.map (es.filter (·.1 != key)))))
    | .mget x m k => do
      let es ← getMap env m
      let key ← evalE fns fuel env k
      let v := match es.find? (·.1 == key) with | some (_, v) => v | none => 0
      pure (.normal (setVar env x (.int v)))
    | .printM m => do
      let es ← getMap env m
      modify fun o => { o with lines := showMap es :: o.lines }
      pure (.normal env)
    | .mloop k v m body => do
      let es ← getMap env m
      mapLoop fns fuel env k v es body
    | .letN x e | .setN x e => do
      let (t, a) ← evalN fns fuel env e
      pure (.normal (setVar env x (.enm t a)))
    | .printN x => do
      let v ← getEnum env x
      modify fun o => { o with lines := showEnum v :: o.lines }
      pure (.normal env)
    | .matchN x c a ab b1 b2 bb => do
      let (t, args) ← getEnum env x
      match t with
      | 0 => execB fns fuel env c
      | 1 => execB fns fuel (setVar env a (.int (args.getD 0 0))) ab
      | _ => execB fns fuel (setVar (setVar env b1 (.int (args.getD 0 0))) b2 (.int (args.getD 1 0))) bb
    | .letD x e => do
      let (id, env') ← evalD fns fuel env e
      pure (.normal (setVar env' x (.dv id true)))
    | .setD x e => do
      -- the value first, then the old one is dropped (if still owned)
      let (id, env') ← evalD fns fuel env e
      match lookup env' x with
      | some (.dv old true) => emit s!"drop {old}"
      | _ => pure ()
      pure (.normal (setVar env' x (.dv id true)))
    | .sinkD x => do
      let id ← getD env x
      emit s!"drop {id}"
      pure (.normal (setVar env x (.dv id false)))
    | .brk => pure (.brk env)
    | .cont => pure (.cont env)
    | .letK t x k | .setK t x k => do pure (.normal (setVar env x (.kv t (← evalK fns fuel env t k))))
    | .printK t k => do
      emit (toString (← evalK fns fuel env t k))
      pure (.normal env)
    | .letFl t x f | .setFl t x f => do pure (.normal (setVar env x (.fv t (← evalF fns fuel env t f))))
    | .letC c own p body => do
      let cenv ← if own then copyCells env else pure env
      pure (.normal (setVar env c (.clo own p body cenv)))
    | .setC c p body => do
      let cenv ← copyCells env
      pure (.normal (setVar env c (.clo true p body cenv)))
    | .cloneC c src => do
      let (p, body, cenv) ← getClo env src
      pure (.normal (setVar env c (.clo true p body (← copyCells cenv))))
    | .letIf x none => pure (.normal (setVar env x (.ifc .empty true)))
    | .letIf x (some e) => do
      let (h, env') ← evalI fns fuel env e
      pure (.normal (setVar env' x (.ifc h true)))
    | .setIf x e => do
      let (h, env') ← evalI fns fuel env e
      match lookup env' x with
      | some (.ifc old true) => dropHeld old
      | _ => pure ()
      pure (.normal (setVar env' x (.ifc h true)))
    | .growI x e => do
      -- the receiver first, its zero check included, then the argument
      let h ← getIfc env x
      if h == .empty then stop (.panic .nilcall) else
      let n ← evalE fns fuel env e
      pure (.normal (setVar env x (.ifc (← heldGrow h n) true)))
    | .printI x => do
      emit (← getIfc env x).show
      pure (.normal env)
    | .isI x k j body els => do
      let h ← getIfc env x
      if h.kind == k then execB fns fuel (setVar env j (.ifc h true)) body else execB fns fuel env els
    | .letIfs xs => pure (.normal (setVar env xs (.ifcs #[])))
    | .pushI xs e => do
      let a ← getIfcs env xs
      let (h, env') ← evalI fns fuel env e
      pure (.normal (setVar env' xs (.ifcs (a.push h))))
    | .storeI xs i e => do
      -- the value first, then the place; the old element dropped
      let (h, env') ← evalI fns fuel env e
      let a ← getIfcs env' xs
      let k ← evalE fns fuel env' i
      if k < 0 || k ≥ a.size then stop (.panic .index) else
      dropHeld (a.getD k.toNat .empty)
      pure (.normal (setVar env' xs (.ifcs (a.set! k.toNat h))))
    | .growS xs i e => do
      let a ← getIfcs env xs
      let k ← evalE fns fuel env i
      if k < 0 || k ≥ a.size then stop (.panic .index) else
      let n ← evalE fns fuel env e
      let h ← heldGrow (a.getD k.toNat .empty) n
      pure (.normal (setVar env xs (.ifcs (a.set! k.toNat h))))
    | .letMP m => pure (.normal (setVar env m (.mapP [])))
    | .msetP m k v => do
      let es ← getMapP env m
      let key ← evalP fns fuel env k
      let val ← evalE fns fuel env v
      let es' := if es.any (·.1 == key) then es.map (fun (a, b) => if a == key then (a, val) else (a, b))
        else es ++ [(key, val)]
      pure (.normal (setVar env m (.mapP es')))
    | .mdelP m k => do
      let es ← getMapP env m
      let key ← evalP fns fuel env k
      pure (.normal (setVar env m (.mapP (es.filter (·.1 != key)))))
    | .mgetP x m k => do
      let es ← getMapP env m
      let key ← evalP fns fuel env k
      let v := match es.find? (·.1 == key) with | some (_, v) => v | none => 0
      pure (.normal (setVar env x (.int v)))
    | .printMP m => do
      emit (showMapP (← getMapP env m))
      pure (.normal env)
    | .letMD m => pure (.normal (setVar env m (.mapD [])))
    | .msetD m k v => do
      let es ← getMapD env m
      let key ← evalE fns fuel env k
      let (id, env') ← evalD fns fuel env v
      match es.find? (·.1 == key) with
      | some (_, old) => do
        emit s!"drop {old}"
        pure (.normal (setVar env' m (.mapD (es.map fun (a, b) => if a == key then (a, id) else (a, b)))))
      | none => pure (.normal (setVar env' m (.mapD (es ++ [(key, id)]))))
    | .mdelD m k => do
      let es ← getMapD env m
      let key ← evalE fns fuel env k
      let id := match es.find? (·.1 == key) with | some (_, v) => v | none => 0
      modify fun o => { o with temps := id :: o.temps }
      pure (.normal (setVar env m (.mapD (es.filter (·.1 != key)))))
    | .printMD m => do
      emit (showMapD (← getMapD env m))
      pure (.normal env)
    | .letR x e => do
      let (id, env') ← evalD fns fuel env e
      pure (.normal (setVar env' x (.rch (some (← newRc id)))))
    | .setR x e => do
      -- the new value first, then the old handle goes
      let (id, env') ← evalD fns fuel env e
      let b ← newRc id
      release (← getRc env' x)
      pure (.normal (setVar env' x (.rch (some b))))
    | .copyR y x => do
      let b ← getRc env x
      retain b
      pure (.normal (setVar env y (.rch (some b))))
    | .assignR x y => do
      let b ← getRc env y
      retain b
      release (← getRc env x)
      pure (.normal (setVar env x (.rch (some b))))
    | .printCnt x => do
      let b ← getRc env x
      emit s!"{((← get).rcs.getD b (0, 0)).2}"
      pure (.normal env)
    | .readR x => do
      let b ← getRc env x
      emit s!"{((← get).rcs.getD b (0, 0)).1}"
      pure (.normal env)
    | .letW w x => do
      let b ← match x with | some x => do pure (some (← getRc env x)) | none => pure none
      pure (.normal (setVar env w (.wk b)))
    | .setW w x => do
      let b ← getRc env x
      pure (.normal (setVar env w (.wk (some b))))
    | .upW w => do
      let o ← get
      let n := match ← getWk env w with
        | some b => (o.rcs.getD b (0, 0)).2
        | none => 0
      if n > 0 then do
        emit "true"
        emit s!"{n + 1}"
      else emit "false"
      pure (.normal env)
    | .printBoxI e => do
      emit s!"Box[i64]\{v: {← evalE fns fuel env e}}"
      pure (.normal env)
    | .printBoxK t e => do
      emit s!"Box[{t.name}]\{v: {← evalK fns fuel env t e}}"
      pure (.normal env)
    | .printBoxF t e => do
      emit s!"Box[{t.name}]\{v: {Floats.fmtVal t.fmt (← evalF fns fuel env t e)}}"
      pure (.normal env)
    | .printIs xs => do
      let a ← getIfcs env xs
      emit ("[" ++ " ".intercalate (a.toList.map Held.show) ++ "]")
      pure (.normal env)
    | .printF t f => do
      emit (Floats.fmtVal t.fmt (← evalF fns fuel env t f))
      pure (.normal env)

  partial def execB (fns : List Fn) (fuel : Nat) (env : Env) (ss : List Stmt) : M Flow :=
    execBlk fns fuel env [] ss

  /-- a block: decl are its D locals so far (newest first), dropped
  however it ends; each statement's temporaries are dropped when it ends,
  however it ends (an if's after its body's block) -/
  partial def execBlk (fns : List Fn) (fuel : Nat) (env : Env) (decl : List String) : List Stmt → M Flow
    | [] => do pure (.normal (← dropDecl env decl))
    | s :: rest => do
      let n := (← get).temps.length
      let f ← exec fns fuel env s
      dropTemps n
      let decl' := match s with
        | .letD x _ | .letIf x _ | .letIfs x | .letMD x | .letR x _ | .copyR x _ => x :: decl
        | _ => decl
      match f with
      | .normal env' => execBlk fns fuel env' decl' rest
      | f => do pure (f.withEnv (← dropDecl f.env decl'))

  partial def mapLoop (fns : List Fn) (fuel : Nat) (env : Env) (k v : String) : List (Int × Int) → List Stmt → M Flow
    | [], _ => pure (.normal env)
    | (a, b) :: rest, body => do
      match ← execB fns fuel (setVar (setVar env k (.int a)) v (.int b)) body with
      | .normal env' | .cont env' => mapLoop fns fuel env' k v rest body
      | .brk env' => pure (.normal env')
      | f => pure f

  partial def runeLoop (fns : List Fn) (fuel : Nat) (env : Env) (i r : String) :
      List (Nat × Char) → List Stmt → M Flow
    | [], _ => pure (.normal env)
    | (off, c) :: rest, body => do
      match ← execB fns fuel (setVar (setVar env i (.int off)) r (.int c.toNat)) body with
      | .normal env' | .cont env' => runeLoop fns fuel env' i r rest body
      | .brk env' => pure (.normal env')
      | f => pure f

  /-- a counted loop, labeled l if some: its own break and continue, and
  those naming it, end here; others go on out -/
  partial def loopN (fns : List Fn) (fuel : Nat) (env : Env) (l : Option String) (i : String) (k : Nat) :
      Nat → List Stmt → M Flow
    | 0, _ => pure (.normal env)
    | m + 1, body => do
      match ← execB fns fuel (setVar env i (.int k)) body with
      | .normal env' | .cont env' => loopN fns fuel env' l i (k + 1) m body
      | .brk env' => pure (.normal env')
      | .contL l' env' => if some l' == l then loopN fns fuel env' l i (k + 1) m body else pure (.contL l' env')
      | .brkL l' env' => if some l' == l then pure (.normal env') else pure (.brkL l' env')
      | f => pure f
end

/-- Runs main: the printed lines, then how it ended ("ok", "panic <kind>",
or a model error: "stuck ...", "fuel"). -/
def run (fns : List Fn) (main : List Stmt) (gens : List GFn := []) : List String × String :=
  let (r, o) := ((execB fns 64 [] main).run).run { gens := gens }
  let ending := match r with
    | .ok _ => "ok"
    | .error (.panic p) => s!"panic {p.name}"
    | .error (.stuck w) => s!"stuck {w}"
    | .error .fuel => "fuel"
  (o.lines.reverse, ending)

-- Honk's behaviour, observed on the compiler (2026-11-16): the
-- interpreter must agree
def ok? (r : Except Panic Int) : Option Int := match r with | .ok v => some v | .error _ => none
def panic? (r : Except Panic Int) : Option Panic := match r with | .ok _ => none | .error p => some p
example : ok? (arith .mod minI (-1)) = some 0 := by native_decide
example : panic? (arith .div minI (-1)) = some .overflow := by native_decide
example : ok? (arith .div (-7) 2) = some (-3) := by native_decide
example : ok? (arith .mod (-7) 2) = some (-1) := by native_decide
example : ok? (arith .mod 7 (-2)) = some 1 := by native_decide
example : ok? (arith .shl 5 64) = some 0 := by native_decide
example : ok? (arith .shr (-5) 64) = some (-1) := by native_decide
example : ok? (arith .shl 5 63) = some minI := by native_decide
example : ok? (arith .shl (-1) 63) = some minI := by native_decide
example : panic? (arith .shl 5 (-1)) = some .shift := by native_decide
example : ok? (arith .band 5 (-2)) = some 4 := by native_decide
example : ok? (arith .bor 5 8) = some 13 := by native_decide
example : ok? (arith .bxor 5 3) = some 6 := by native_decide
example : panic? (arith .add maxI 1) = some .overflow := by native_decide

-- `xs[i] = v` with xs empty and v overflowing: the value's panic comes
-- first (found by interpdiff: the store checked the index first)
example : (run [] [.letI "m" minI, .letS "s", .store "s" (.var "m") (.neg (.var "m"))]).2 = "panic overflow" := by native_decide

-- strings, structs and slices as fmt.Println shows them (observed)
example : (run [] [.letT "t" (.cat (.slit "hello!") (.ofInt (.neg (.var "n")))), .printS (.svar "t")]).2 = "stuck no i64 n" := by native_decide
example : (run [] [.letI "n" 42, .letT "t" (.cat (.slit "hello!") (.ofInt (.neg (.var "n")))), .printS (.svar "t"),
    .print (.slen (.svar "t")), .print (.byte "t" (.lit 1)), .letP "p" (.plit (.lit 1) (.lit (-2))), .printP "p",
    .letS "s", .printL "s", .printS (.sub "t" (.lit 1) (.lit 3))]).1
  = ["hello!-42", "9", "101", "P{x: 1, y: -2}", "[]", "el"] := by native_decide
example : (run [] [.letT "t" (.slit "hello"), .printS (.sub "t" (.lit 4) (.lit 2))]).2 = "panic bounds" := by native_decide

-- maps as observed: insertion order, a set keeps a key's place, a
-- re-inserted key goes last
example : (run [] [.letM "m", .printM "m", .mset "m" (.lit 3) (.lit 30), .mset "m" (.lit 1) (.lit 10),
    .mset "m" (.lit 2) (.lit 20), .printM "m", .mdel "m" (.lit 3), .mset "m" (.lit 3) (.lit 33),
    .mset "m" (.lit 1) (.lit 11), .printM "m", .mget "v" "m" (.lit 9), .print (.var "v")]).1
  = ["map[]", "map[3:30 1:10 2:20]", "map[1:11 2:20 3:33]", "0"] := by native_decide

example : (run [] [.letN "x" (.ctor 1 [.lit 3]), .printN "x", .letN "y" (.ctor 2 [.lit 1, .lit (-2)]),
    .printN "y", .letN "z" (.ctor 0 []), .printN "z",
    .matchN "y" [] "a" [] "b" "c" [.print (.bin .add (.var "b") (.var "c"))]]).1
  = ["A(3)", "B(1, -2)", "C", "-1"] := by native_decide

-- the other integer types, as observed (2026-11-17)
def kok? (t : IntTy) (o : Op) (a b : Int) : Option Int := ok? (karith t o a b)
example : kok? .u8 .div 200 7 = some 28 := by native_decide
example : kok? .u8 .shl 200 7 = some 0 := by native_decide
example : kok? .u8 .shr 200 8 = some 0 := by native_decide
example : kok? .i8 .mod (-128) (-1) = some 0 := by native_decide
example : panic? (karith .i8 .div (-128) (-1)) = some .overflow := by native_decide
example : kok? .i8 .shr (-128) 3 = some (-16) := by native_decide
example : kok? .i8 .shl (-128) 3 = some 0 := by native_decide
example : kok? .i8 .shr (-1) 9 = some (-1) := by native_decide
example : kok? .u8 .bor 200 7 = some 207 := by native_decide
example : kok? .i8 .bxor (-128) 1 = some (-127) := by native_decide
example : panic? (karith .u32 .sub 9 10) = some .overflow := by native_decide
example : IntTy.wrap .u8 (7 - 200) = 63 := by native_decide
example : IntTy.wrap .u8 (200 * 200) = 64 := by native_decide
example : IntTy.wrap .i8 (-128 * -1) = -128 := by native_decide
example : IntTy.wrap .i8 (-128 - 1) = 127 := by native_decide
example : IntTy.wrap .u64 (18446744073709551615 + 1) = 0 := by native_decide
example : (run [] [.letK .u64 "u" (.klit 18446744073709551615), .print (.ofK .u64 (.kvar "u"))]).2 = "panic overflow" := by native_decide
example : (run [] [.letI "n" 9, .printK .u8 (.kconv (.bin .mul (.var "n") (.lit 30)))]).2 = "panic overflow" := by native_decide

-- floats as observed (2026-11-17)
example : (run [] [.letFl .f64 "z" (.flit "0.0"), .printF .f64 (.fneg (.fvar "z")),
    .printF .f64 (.fbin .div (.fvar "z") (.fvar "z")), .letFl .f32 "h" (.flit "0.1"),
    .printF .f64 (.fconv .f32 (.fvar "h")), .letI "n" 3,
    .printF .f32 (.fconv .f64 (.fbin .div (.fofInt (.var "n")) (.flit "7.0"))),
    .print (.ofF .f64 (.fbin .sub (.fvar "z") (.flit "2.9"))),
    .printK .i8 (.kofF .f64 (.fbin .sub (.fvar "z") (.flit "128.9")))]).1
  = ["-0.0", "NaN", "0.10000000149011612", "0.42857143", "-2", "-128"] := by native_decide
example : (run [] [.letFl .f64 "z" (.flit "0.0"), .printK .u8 (.kofF .f64 (.fbin .sub (.fvar "z") (.flit "1.0")))]).2
  = "panic floatconv" := by native_decide
example : (run [] [.letFl .f64 "z" (.flit "0.0"), .print (.ofF .f64 (.fbin .add (.fvar "z") (.flit "9223372036854775807.0")))]).2
  = "panic floatconv" := by native_decide

-- closures as observed (2026-11-17): a borrowing closure changes the
-- variable, an own one its copy (also through a function's read
-- parameter), clone copies the copy; a call inside an expression is seen
-- by what is evaluated after it
def applyBody : List Stmt := [.ret (.bin .add (.callC "g" (.var "x")) (.callC "g" (.var "x")))]
def applyFn : Fn := { params := ["x"], slice := none, body := applyBody, clo := some "g" }
example : (run [applyFn] [.letI "n" 1,
    .letC "inc" false "d" [.set "n" (.bin .add (.var "n") (.var "d")), .ret (.var "n")],
    .print (.callC "inc" (.lit 2)), .print (.callC "inc" (.lit 3)), .print (.var "n"),
    .print (.callG 0 [.lit 10] none "inc"), .print (.var "n"),
    .letI "k" 100, .letC "ctr" true "d" [.set "k" (.bin .add (.var "k") (.var "d")), .ret (.var "k")],
    .print (.callC "ctr" (.lit 1)), .print (.callC "ctr" (.lit 1)), .print (.var "k"),
    .cloneC "c2" "ctr", .print (.callC "c2" (.lit 5)), .print (.callC "ctr" (.lit 0)),
    .print (.callG 0 [.lit 1] none "ctr"), .print (.callC "ctr" (.lit 0)),
    .letI "m" 1, .letC "i2" false "d" [.set "m" (.bin .add (.var "m") (.var "d")), .ret (.var "m")],
    .print (.bin .add (.bin .add (.callC "i2" (.lit 1)) (.var "m")) (.callC "i2" (.lit 2)))]).1
  = ["3", "6", "6", "42", "26", "101", "102", "100", "107", "102", "207", "104", "8"] := by native_decide

-- interfaces as observed (2026-11-17)
example : (run [] [.letIf "s" (some (.sq (.lit 3))), .printI "s", .print (.areaI "s"), .print (.twiceI "s"),
    .growI "s" (.lit 2), .printI "s", .setIf "s" (.d (.lit 7)), .printI "s", .growI "s" (.lit 1),
    .setIf "s" (.rc (.lit 2) (.lit 5)), .printI "s", .letIf "z" none, .printI "z", .setIf "z" (.d (.lit 20)),
    .letIfs "xs", .pushI "xs" (.sq (.lit 1)), .pushI "xs" (.d (.lit 30)), .pushI "xs" (.rc (.lit 1) (.lit (-2))),
    .pushI "xs" (.d (.lit 31)), .printIs "xs", .growS "xs" (.lit 1) (.lit 5), .print (.areaS "xs" (.lit 1)),
    .storeI "xs" (.lit 3) (.sq (.lit 4)),
    .isI "s" 1 "r" [.print (.qf "r" 1)] [], .print (.lit 0)]).1
  = ["Sq{s: 3}", "9", "18", "Sq{s: 5}", "D{id: 7}", "drop 8", "Rc{w: 2, h: 5}", "<empty>",
     "[Sq{s: 1} D{id: 30} Rc{w: 1, h: -2} D{id: 31}]", "35", "drop 31", "2", "0", "drop 35", "drop 20"] := by native_decide
-- a slice's elements are dropped last first (2026-11-18: [D 1, D 2, D 3] drops 3, 2, 1)
example : (run [] [.letIfs "xs", .pushI "xs" (.d (.lit 1)), .pushI "xs" (.d (.lit 2)), .pushI "xs" (.d (.lit 3))]).1
  = ["drop 3", "drop 2", "drop 1"] := by native_decide
example : (run [] [.letIf "z" none, .growI "z" (.lit 1)]).2 = "panic nilcall" := by native_decide

-- generics as observed (2026-11-17): g0 = { let mut r = a; if a < b { r = b - a }
-- else { r = a * b }; return r + a / b }
def g0 : GFn := ⟨[.glet "r" (.gp 0), .gif .lt (.gp 0) (.gp 1) [.gset "r" (.gbin .sub (.gp 1) (.gp 0))]
  [.gset "r" (.gbin .mul (.gp 0) (.gp 1))], .gret (.gbin .add (.gl "r") (.gbin .div (.gp 0) (.gp 1)))]⟩
example : (run [] [.letK .u8 "x" (.klit 200), .letK .u8 "y" (.klit 3), .letFl .f32 "f" (.flit "0.1"), .letI "n" 7,
    .printK .u8 (.kgen 0 false (.kvar "y") (.kvar "x")), .print (.igen 0 false (.var "n") (.bin .mul (.var "n") (.lit 2))),
    .printF .f32 (.fgen 0 false (.fvar "f") (.fvar "f")), .printBoxK .u8 (.kvar "x"),
    .printK .u8 (.kbox (.kvar "x") (.kvar "y")), .printK .u8 (.kgen 0 false (.kvar "x") (.kvar "y"))] [g0])
  = (["197", "7", "1.01", "Box[u8]{v: 200}", "203"], "panic overflow") := by native_decide

-- strings as bytes, runes, arrays, as observed (2026-11-18)
example : (run [] [.letT "t" (.slit "aé€😀"), .print (.slen (.svar "t")), .print (.byte "t" (.lit 1)),
    .srange "i" "r" (.svar "t") [.print (.var "i"), .printS (.runeS "r"), .print (.runeI "r")],
    .letA "a" [], .storeA "a" (.lit 1) (.lit 5), .copyA "b" "a", .storeA "b" (.lit 2) (.lit 7),
    .printA "a", .printA "b", .ite (.aeq true "a" "b") [.print (.lit 1)] [.print (.lit 0)],
    .letA "c" [.lit 1, .lit 2], .printA "c", .printS (.sub "t" (.lit 1) (.lit 3)), .printS (.sub "t" (.lit 0) (.lit 2))]).1
  = ["10", "195", "0", "a", "97", "1", "é", "233", "3", "€", "8364", "6", "😀", "128512",
     "[0 5 0 0]", "[0 5 7 0]", "0", "[1 2 0 0]", "é"] := by native_decide
example : (run [] [.letT "t" (.slit "aé"), .printS (.sub "t" (.lit 0) (.lit 2))]).2 = "panic charbound" := by native_decide

-- labels, match, a defined type, as observed (2026-11-17)
example : (run [] [.letI "n" 3,
    .loopL "outer" "i" 3 [.letD "a" (.mk (.bin .add (.lit 10) (.var "i"))),
      .loopL "inner" "j" 3 [.letD "b" (.mk (.bin .add (.lit 20) (.var "j"))),
        .ite (.and (.cmp .eq (.var "j") (.lit 1)) (.cmp .eq (.var "i") (.lit 0))) [.contL "outer"] [],
        .ite (.cmp .eq (.var "j") (.lit 1)) [.brkL "outer"] [],
        .ite (.cmp .eq (.var "j") (.lit 2)) [.contL "inner"] []]],
    .matchI (.bin .mul (.var "n") (.lit 2)) [([1, 6], [.printS (.slit "one or six")]), ([7], [.printS (.slit "seven")])]
      [.printS (.slit "else")],
    .matchI (.tmp (.lit 3) false) [([3], [.printS (.slit "three")])] [],
    .letDm "m" (.var "n"), .setDm "m" .add (.lit 4), .printDm "m", .print (.bin .mul (.ofDm "m") (.lit 2)),
    .printS (.strDm "m"), .setDm "m" .mul (.lit 9223372036854775807)]).1
  = ["drop 20", "drop 21", "drop 10", "drop 20", "drop 21", "drop 11", "one or six", "three", "drop 3",
     "7m", "14", "7m"] := by native_decide

-- drops as observed (2026-11-17, after the fixes that made a copy field of
-- a temporary drop it, and a return inside an if drop the body's locals
-- before the condition's temporary)
example : (run [{ params := ["p"], slice := none, body := [.letD "a" (.mk (.lit 1)),
      .ite (.cmp .lt (.var "p") (.tmp (.lit 2) false)) [.letD "b" (.mk (.lit 3)), .ret (.tmp (.lit 4) false)] [],
      .ret (.lit 0)] }]
    [.letI "z" 0, .print (.call 0 [.var "z"] none)]).1
  = ["drop 4", "drop 3", "drop 2", "drop 1", "4"] := by native_decide
-- an assignment evaluates, then drops the old value; a moved variable's
-- drop flag keeps it from being dropped again; locals last declared first
example : (run [] [.letD "a" (.mk (.lit 1)), .setD "a" (.mk (.lit 2)), .letD "b" (.lit (.lit 3)),
    .ite (.cmp .lt (.lit 0) (.did "a")) [.sinkD "b"] [], .setD "b" (.mk (.lit 4)), .letD "c" (.mv "a"),
    .setD "a" (.pass "c"), .loop "i" 3 [.letD "e" (.mk (.var "i")),
      .ite (.cmp .eq (.var "i") (.lit 1)) [.cont] [], .ite (.cmp .eq (.var "i") (.lit 2)) [.brk] [],
      .print (.lit 9)]]).1
  = ["drop 1", "drop 3", "9", "drop 0", "drop 1", "drop 2", "drop 4", "drop 2"] := by native_decide

-- maps with struct keys and D values, rc and weak, as observed
-- (2026-11-18): a replaced or deleted value is dropped (a zero D when
-- the key is absent), the map drops last inserted first; the last rc
-- handle drops the D, retained before the old one is released
example : (run [] [.letMP "m", .msetP "m" (.plit (.lit 1) (.lit (-2))) (.lit 3), .msetP "m" (.plit (.lit 0) (.lit 0)) (.lit 4),
    .msetP "m" (.plit (.lit 1) (.lit (-2))) (.lit 5), .printMP "m", .mdelP "m" (.plit (.lit 1) (.lit (-2))), .printMP "m",
    .ite (.mhasP "m" (.plit (.lit 0) (.lit 0))) [.print (.lit 1)] [],
    .loop "i" 1 [.letMD "q", .msetD "q" (.lit 1) (.mk (.lit 10)), .msetD "q" (.lit 2) (.mk (.lit 20)),
      .msetD "q" (.lit 1) (.mk (.lit 11)), .printMD "q", .mdelD "q" (.lit 2), .mdelD "q" (.lit 5),
      .msetD "q" (.lit 3) (.lit (.lit 30))],
    .letR "r" (.mk (.lit 100)), .printCnt "r", .copyR "r2" "r", .printCnt "r", .letW "w" (some "r"), .readR "r",
    .setR "r" (.mk (.lit 200)), .printCnt "r2", .upW "w", .assignR "r2" "r", .print (.lit 7), .upW "w",
    .printCnt "r", .letW "z" none, .upW "z"]).1
  = ["map[P{x: 1, y: -2}:5 P{x: 0, y: 0}:4]", "map[P{x: 0, y: 0}:4]", "1",
     "drop 10", "map[1:D{id: 11} 2:D{id: 20}]", "drop 20", "drop 0", "drop 30", "drop 11",
     "1", "2", "100", "1", "true", "2", "drop 100", "7", "false", "2", "false", "drop 200"] := by native_decide

end Honk.Interp
