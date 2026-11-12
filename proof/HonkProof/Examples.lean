import HonkProof.Moves
import HonkProof.Control
import HonkProof.Borrows
import HonkProof.Conc
import HonkProof.RcCount
import HonkProof.Partial
/-! Programs of fragment 1 that the checker rejects, and what the machine
does with them: the faults the theorem rules out for accepted programs. -/
namespace Honk

def empty : St := ⟨fun _ => none, fun _ => none, 0⟩

def faultOf : Except Fault St → String
  | .ok _ => "ok"
  | .error .uaf => "use after free"
  | .error .dfree => "double free"
  | .error .stuck => "stuck"
  | .error .fuel => "out of fuel"

/-- `let a = new 1; let b = a; use a`: a was moved into b. -/
def useAfterMove : Stmt :=
  .letIn "a" (.new (.lit 1)) (.letIn "b" (.var "a") (.use "a"))

/-- `let a = new 1; let b = a; a = new 2`: fine, a is reassigned. -/
def reassigned : Stmt :=
  .letIn "a" (.new (.lit 1)) (.letIn "b" (.var "a") (.seq (.set "a" (.new (.lit 2))) (.use "a")))

/-- `let a = new 1; let b = a; use b; let c = b; use c`: moves along. -/
def moves : Stmt :=
  .letIn "a" (.new (.lit 1)) (.letIn "b" (.var "a") (.seq (.use "b") (.letIn "c" (.var "b") (.use "c"))))

#eval ((check (fun _ => none) useAfterMove).isSome, faultOf (exec empty useAfterMove))
#eval ((check (fun _ => none) reassigned).isSome, faultOf (exec empty reassigned))
#eval ((check (fun _ => none) moves).isSome, faultOf (exec empty moves))

end Honk

namespace Honk.Control
open Honk

def run (s : Control.Stmt) : Bool × String :=
  ((Control.check (fun _ => none) s).isSome, faultOf (Control.exec 100 empty s))

/-- `let c = 0; let a = new 1; if c == 0 { let b = a } else {}; use a`:
a is maybe-moved after the if. -/
def branchMove : Control.Stmt :=
  .letIn "c" (.lit 0) (.letIn "a" (.new (.lit 1))
    (.seq (.ifz "c" (.letIn "b" (.var "a") .skip) .skip) (.use "a")))

/-- The same without the use: a maybe-moved box is dropped right at the end. -/
def branchMoveOnly : Control.Stmt :=
  .letIn "c" (.lit 1) (.letIn "a" (.new (.lit 1))
    (.ifz "c" (.letIn "b" (.var "a") .skip) .skip))

/-- `let n = 1; let a = new 1; for n != 0 { let b = a; n = 0 }`... with n
set to 2 then 0, the body moves a twice. -/
def loopMove : Control.Stmt :=
  .letIn "n" (.lit 1) (.letIn "a" (.new (.lit 1))
    (.while "n" (.seq (.letIn "b" (.var "a") .skip) (.set "n" (.lit 1)))))

/-- The body reassigns a before the next iteration: accepted (it never
ends: out of fuel, not a fault). -/
def loopReassign : Control.Stmt :=
  .letIn "n" (.lit 1) (.letIn "a" (.new (.lit 1))
    (.while "n" (.seq (.letIn "b" (.var "a") .skip) (.set "a" (.new (.lit 2))))))

#eval run branchMove
#eval run branchMoveOnly
#eval run loopMove
#eval run loopReassign

end Honk.Control

namespace Honk.Borrows

def empty : St := ⟨fun _ => none, fun _ => none, 0⟩

def outcome : Except Fault St → String
  | .ok _ => "ok"
  | .error .uaf => "use after free"
  | .error .dfree => "double free"
  | .error .stuck => "stuck"
  | .error .panic => "panic (index out of range)"
  | .error .fuel => "out of fuel"

def run (s : Stmt) : Bool × String :=
  ((check (fun _ => none) s).isSome, outcome (exec empty s))

/-- `let xs = [1]; let r = xs[0]; append(mut xs, 2); use r`: the push frees
the buffer r points into. -/
def danglingAfterPush : Stmt :=
  .letIn "xs" (.mk 1) (.letRef "r" "xs" 0 (.seq (.push "xs" 2) (.useRef "r")))

/-- Read first, then push: fine. -/
def readThenPush : Stmt :=
  .letIn "xs" (.mk 1) (.letRef "r" "xs" 0 (.seq (.useRef "r") (.push "xs" 2)))

/-- `let r = xs[0]; let ys = xs; use r`: moving xs invalidates r (ys could
then free the buffer). -/
def borrowThenMove : Stmt :=
  .letIn "xs" (.mk 1) (.letRef "r" "xs" 0 (.letIn "ys" (.var "xs") (.useRef "r")))

/-- `let r = xs[5]`: out of range, a defined panic. -/
def outOfRange : Stmt :=
  .letIn "xs" (.mk 1) (.letRef "r" "xs" 5 (.useRef "r"))

/-- `let t = xs[0]; appendVia(mut xs, t)`: one call borrows xs's storage
both ways (the audit's `f(t, mut xs)`). -/
def sameCallConflict : Stmt :=
  .letIn "xs" (.mk 1) (.letRef "t" "xs" 0 (.pushVia "xs" "t"))

/-- `let t = ys[0]; appendVia(mut xs, t)`: different storage, fine. -/
def otherStorage : Stmt :=
  .letIn "xs" (.mk 1) (.letIn "ys" (.mk 7) (.letRef "t" "ys" 0 (.pushVia "xs" "t")))

#eval run sameCallConflict
#eval run otherStorage
#eval run danglingAfterPush
#eval run readThenPush
#eval run borrowThenMove
#eval run outOfRange

end Honk.Borrows

namespace Honk.Conc

def world (progs : Tid → List Instr) : World :=
  ⟨fun t => ⟨fun _ => none, progs t, fun _ => none⟩, fun _ => none, 0, fun _ => []⟩

def outcome : Except Fault World → String
  | .ok _ => "ok"
  | .error .uaf => "use after free"
  | .error .dfree => "double free"

def checked (progs : Tid → List Instr) (n : Nat) : Bool :=
  (List.range n).all fun t => check (fun _ => none) (fun _ => none) (progs t)

/-- Thread 0 sends its buffer to thread 1, then keeps writing to it: a data
race in Go. -/
def racy : Tid → List Instr
  | 0 => [.new "x" 1, .send 0 "x", .write "x" 5]
  | 1 => [.recv 0 "y", .write "y" 7]
  | _ => []

/-- The hand-off done right: thread 1 owns the buffer once it receives it. -/
def handoff : Tid → List Instr
  | 0 => [.new "x" 1, .write "x" 2, .send 0 "x"]
  | 1 => [.recv 0 "y", .write "y" 7, .read "y", .free "y"]
  | _ => []

/-- Thread 0 borrows from its buffer, sends the buffer, then reads through
the borrow while thread 1 frees it. -/
def borrowAcross : Tid → List Instr
  | 0 => [.new "x" 1, .borrow "r" "x", .send 0 "x", .useRef "r"]
  | 1 => [.recv 0 "y", .free "y"]
  | _ => []

#eval (checked racy 2, outcome (run (world racy) [0, 0, 1, 0, 1]))
#eval (checked borrowAcross 2, outcome (run (world borrowAcross) [0, 0, 0, 1, 1, 0]))
#eval (checked handoff 2, outcome (run (world handoff) [1, 0, 1, 0, 0, 1, 1, 1]))

end Honk.Conc

namespace Honk.RcCount

def world (progs : Tid → List Instr) : World :=
  ⟨fun t => ⟨fun _ => none, progs t⟩, fun _ => none, 0, 0, fun _ => []⟩

def outcome : Except Fault World → String
  | .ok _ => "ok"
  | .error .uaf => "use after free"
  | .error .dfree => "double free"
  | .error .stuck => "stuck"

def checked (progs : Tid → List Instr) (n : Nat) : Bool :=
  (List.range n).all fun t => check (fun _ => false) (progs t)

/-- Two handles: dropping one leaves the block alive for the other; the
second drop frees it. -/
def dropOneThenUse : Tid → List Instr
  | 0 => [.newRc "a", .clone "b" "a", .drop "a", .use "b"]
  | _ => []

def dropBoth : Tid → List Instr
  | 0 => [.newRc "a", .clone "b" "a", .drop "a", .drop "b"]
  | _ => []

def freed (r : Except Fault World) : String :=
  match r with
  | .ok w => if (w.rcs 0).isNone then "block freed" else "block alive"
  | .error _ => "fault"

/-- A handle shared with another thread: each drops its own; the block
lives until the second drop. -/
def shared : Tid → List Instr
  | 0 => [.newRc "a", .clone "b" "a", .send 0 "b", .use "a", .drop "a"]
  | 1 => [.recv 0 "c", .use "c", .drop "c"]
  | _ => []

#eval (checked dropOneThenUse 1, outcome (run (world dropOneThenUse) [0, 0, 0, 0]), freed (run (world dropOneThenUse) [0, 0, 0, 0]))
#eval (checked dropBoth 1, freed (run (world dropBoth) [0, 0, 0, 0]))
#eval (checked shared 2, outcome (run (world shared) [0, 0, 0, 1, 0, 0, 1, 1]))

end Honk.RcCount

namespace Honk.Partial

def empty : St := ⟨fun _ => none, fun _ => none, 0⟩

def outcome : Except Fault St → String
  | .ok _ => "ok"
  | .error .uaf => "use after free"
  | .error .dfree => "double free"
  | .error .stuck => "stuck"

def run (s : Stmt) : Bool × String := ((check (fun _ => none) s).isSome, outcome (exec empty s))

/-- `let p = Pair{...}; let a = p.a; let q = p`: the whole pair after a
field moved out. -/
def wholeAfterField : Stmt :=
  .letIn "p" .mkPair (.letIn "a" (.field "p" false) (.letIn "q" (.var "p") .skip))

/-- `let a = p.a; use(p.b); p.a = new; let q = p`: the other field is usable,
and the pair again once the field is assigned. -/
def fieldThenRestore : Stmt :=
  .letIn "p" .mkPair (.letIn "a" (.field "p" false)
    (.seq (.useField "p" true) (.seq (.setField "p" false (.new 5)) (.letIn "q" (.var "p") .skip))))

/-- A field moved out, then p's scope ends: only the other field is dropped. -/
def partialDrop : Stmt :=
  .letIn "p" .mkPair (.letIn "a" (.field "p" false) (.use "a"))

#eval run wholeAfterField
#eval run fieldThenRestore
#eval run partialDrop

end Honk.Partial
