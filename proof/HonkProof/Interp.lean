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

The generator (`genProgram`) writes a program as Honk source with what
this interpreter prints; scripts/interpdiff.py compiles and runs each.
Literals only ever stand alone (`x = 5`): an operation of two constants
is folded by honk's constant evaluator, which checks ranges at compile
time, not the code under test.
-/
namespace Honk.Interp

def minI : Int := -9223372036854775808
def maxI : Int := 9223372036854775807
def inRange (n : Int) : Bool := minI ≤ n && n ≤ maxI

/-- wraps an integer to i64 (two's complement) -/
def wrap (n : Int) : Int := Int.emod (n + 9223372036854775808) 18446744073709551616 - 9223372036854775808

/-- an i64's two's complement bits as a natural number -/
def u64 (n : Int) : Nat := (Int.emod n 18446744073709551616).toNat

inductive Panic where
  | overflow | divzero | index | shift
  deriving Repr, BEq, DecidableEq

def Panic.name : Panic → String
  | .overflow => "overflow"
  | .divzero => "divzero"
  | .index => "index"
  | .shift => "shift"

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

inductive Cmp where
  | lt | le | eq | ne
  deriving Repr

def Cmp.sym : Cmp → String
  | .lt => "<" | .le => "<=" | .eq => "==" | .ne => "!="

inductive Cond where
  | cmp (c : Cmp) (a b : Expr)
  | and (a b : Cond)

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

structure Fn where
  params : List String
  slice : Option String
  body : List Stmt

instance : Inhabited Expr := ⟨.var "_"⟩
instance : Inhabited Cond := ⟨.cmp .eq (.var "_") (.var "_")⟩
instance : Inhabited Stmt := ⟨.print (.var "_")⟩
instance : Inhabited Fn := ⟨⟨[], none, []⟩⟩

inductive Val where
  | int (n : Int)
  | slice (xs : Array Int)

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

inductive Flow where
  | normal (env : Env)
  | returned (v : Int)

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
  | _ => stop (.stuck s!"no int {x}")

def getSlice (env : Env) (x : String) : M (Array Int) :=
  match lookup env x with
  | some (.slice a) => pure a
  | _ => stop (.stuck s!"no slice {x}")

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
    | .call k args xs => do
      let vs ← evalArgs fns fuel env args
      match fuel, fns[k]? with
      | 0, _ => stop .fuel
      | f + 1, some fn => do
        let mut callee : Env := (fn.params.zip (vs.map Val.int))
        match fn.slice, xs with
        | some p, some s => callee := callee ++ [(p, .slice (← getSlice env s))]
        | _, _ => pure ()
        match ← execB fns f callee fn.body with
        | .returned v => pure v
        | .normal _ => stop (.stuck "no return")
      | _, none => stop (.stuck s!"no function {k}")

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

  partial def exec (fns : List Fn) (fuel : Nat) (env : Env) : Stmt → M Flow
    | .letI x n => pure (.normal (setVar env x (.int n)))
    | .letE x e => do pure (.normal (setVar env x (.int (← evalE fns fuel env e))))
    | .letS xs => pure (.normal (setVar env xs (.slice #[])))
    | .setI x n => pure (.normal (setVar env x (.int n)))
    | .set x e => do pure (.normal (setVar env x (.int (← evalE fns fuel env e))))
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
    | .loop i n body => loopN fns fuel env i 0 n body
    | .ret e => do pure (.returned (← evalE fns fuel env e))

  partial def execB (fns : List Fn) (fuel : Nat) (env : Env) : List Stmt → M Flow
    | [] => pure (.normal env)
    | s :: rest => do
      match ← exec fns fuel env s with
      | .normal env' => execB fns fuel env' rest
      | .returned v => pure (.returned v)

  partial def loopN (fns : List Fn) (fuel : Nat) (env : Env) (i : String) (k : Nat) : Nat → List Stmt → M Flow
    | 0, _ => pure (.normal env)
    | m + 1, body => do
      match ← execB fns fuel (setVar env i (.int k)) body with
      | .normal env' => loopN fns fuel env' i (k + 1) m body
      | .returned v => pure (.returned v)
end

/-- Runs main: the printed lines, then how it ended ("ok", "panic <kind>",
or a model error: "stuck ...", "fuel"). -/
def run (fns : List Fn) (main : List Stmt) : List String × String :=
  let (r, o) := ((execB fns 64 [] main).run).run {}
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

end Honk.Interp
