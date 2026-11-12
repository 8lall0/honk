import HonkProof.Moves
/-! Programs of fragment 1 that the checker rejects, and what the machine
does with them: the faults the theorem rules out for accepted programs. -/
namespace Honk

def empty : St := ⟨fun _ => none, fun _ => none, 0⟩

def faultOf : Except Fault St → String
  | .ok _ => "ok"
  | .error .uaf => "use after free"
  | .error .dfree => "double free"
  | .error .stuck => "stuck"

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
