# Honk's soundness, machine-checked (Lean 4)

The spec's *Soundness argument* (Memory model chapter) states the
invariants that make a checked Honk program memory-safe. This directory
proves them for a core calculus, one fragment at a time.

```
cd proof && lake build     # needs elan (Lean 4.35)
```

## Fragment 1: owned boxes, moves, scoped drops (`HonkProof/Moves.lean`)

- A **pointer machine** (`eval`, `exec`): a heap that really frees, an
  environment of variables, and faults for a use after free, a double free
  and a stuck state.
- A **checker** (`tyOf`, `check`) shaped like `check/own.hk`: a box is moved
  by use and unusable until reassigned, ints are copied, `let` scopes drop
  what they declared, assignment drops the old value.
- **`check_sound`**: from a state where the invariant holds, a statement the
  checker accepts runs without a fault and keeps the invariant;
  **`program_safe`**: a whole accepted program runs to its end. The
  invariant is the spec's 1 and 2: every live box variable points to
  allocated memory, and no two variables own one box.
- No `sorry`; the axioms are Lean's standard three (`#print axioms`).
- `HonkProof/Examples.lean` runs rejected programs on the machine: the use
  after a move the checker refuses does fault.

Restrictions, lifted by the next fragments: no branches or loops, boxes
hold integers, no shadowing, borrows only as a read through a box.

## Fragment 2: branches and loops (`HonkProof/Control.lean`)

- `ifz x a b` and `while x body` over fragment 1, the machine run with fuel
  (running out is `Fault.fuel`, not a memory fault).
- The checker joins branches (live after an `if` only if live after both:
  maybe-moved is unusable) and requires a loop body to leave every
  variable it mentions at least as live as before (no net move of an outer
  variable: Honk's rule for `for`).
- A maybe-moved variable may still own its box at run time; the invariant
  allows it and the machine drops it, as Honk's drop flags do.
- **`Control.check_sound`**: for any fuel, an accepted statement runs out of
  fuel or ends without a fault, keeping the invariant. Lemmas: checking
  keeps every variable's type (`check_shape`), leaves variables a statement
  does not mention alone (frame), and the invariant survives knowing less
  (`inv_weaken`).

## Next

1. Nested boxes.
2. Borrows: read and mut parameters, `let` borrows, the lock rule
   (invariants 3 to 5), slices that reallocate on append.
3. Closures (borrowing and own), partial moves.
4. Concurrency: channels and threads (invariant 7).
5. An executable checker from the model, compared with `own.hk` on
   generated programs.
