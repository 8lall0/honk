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

## Fragment 3: borrows into reallocating slices (`HonkProof/Borrows.lean`)

- A slice variable owns a heap buffer; `push` always reallocates (a new
  buffer, the old one freed): the worst case of Honk's `append`.
- `letRef r xs i body` borrows element i (Honk's `let r = xs[i]`): at run
  time a raw pointer (buffer, index), which really dangles after a push.
- The checker's **lock rule** (own.hk's `OLock`): a push to xs, a move of
  xs or an assignment to xs invalidates every borrow of xs; using an
  invalid borrow is rejected. Borrows are not expressions (second-class).
  An index out of range is a defined panic.
- **`Borrows.check_sound`**: an accepted statement never reads through a
  dangling borrow, never uses freed memory and never frees twice (it may
  panic): invariants 3 and 4 for element borrows, 1 and 2 for slices.
- The examples run the hole fixed in a497c96's audit (borrow, push, read):
  rejected, and a use after free on the machine.
- **Rule 6 within a call** (invariant 5): `pushVia xs r` is one call taking
  a mut borrow of xs and a read borrow r; it grows xs (freeing its old
  buffer) before reading through r. The checker refuses it when r borrows
  from xs (overlapping storage), and the proof covers the rest. The
  examples run the audit's `f(t, mut xs)`: rejected, and a use after free.

- **Closures** (borrowing): `letFn f cap m body` captures slice cap
  (appending to it when called if m, else reading `cap[0]`); at run time it
  reaches cap through the variable, so a call after cap was moved fails.
  A closure locks its capture like a borrow: a move, assignment or append
  of cap invalidates it; calling a closure that changes cap invalidates the
  element borrows of cap (closures stay usable: cap holds the new buffer).
  `callWith f r` is one call taking borrow r and closure f, calling f then
  reading r (the audit's `g(xs[0], func() { truncate(mut xs, 0) })`); it is
  refused when f changes the storage r borrows. Proven with the rest of
  `check_sound` (`pushOp_sound`, `retarget`, `agree_transfer`).
- **Own closures**: `letOwnFn f cap body` moves cap's buffer into the
  closure's environment, modeled as Honk compiles it: a hidden variable
  `f!` (no program can name it) that the closure reads, dropped when f's
  scope ends. cap becomes unusable and its borrows invalid; the buffer is
  freed exactly once. An own closure capturing a borrow (the audit's double
  free) is never accepted: only an owned slice can move in.

## Fragment 4: borrows with branches and loops (`HonkProof/Full.lean`)

- Fragment 3 (closures included) plus `ifz` and `while`, the machine run on fuel: borrow
  invalidation is flow-sensitive, as in own.hk.
- A branch joins (usable only if usable after both). A loop's context is
  the join of the context before it and after one pass; the body is
  checked again from it and must keep every declared variable at least as
  usable (the checker carries the declared variables, `dl`, so this is
  finite). A move or an invalidation inside a body is fine unless a later
  iteration or the code after uses it.
- **`Full.check_sound`**: with any fuel, an accepted statement runs out of
  fuel, panics on an index out of range, or ends without a memory fault.
  The loop case rests on the loop context being a fixed point
  (`join_fixed`): checked again, the loop gives it back.

## Fragment 5: threads and channels (`HonkProof/Conc.lean`, invariant 7)

- Threads share one heap; each has its own variables and a straight-line
  program; channels hold owned buffers. The world steps one thread at a
  time in any order: every interleaving.
- A thread allocates, sends a variable's buffer (moving it out), receives
  into a variable (blocking on an empty channel), writes or reads in place,
  or frees. Each thread is checked on its own with the move rules.
- **`step_sound`** and **`run_safe`**: no schedule of a world whose threads
  all check faults (no use after free, no double free).
- **`exclusive`**: what a thread reads, writes or frees is held by that
  thread's variable and by nothing else (no other thread's variable, no
  channel slot), so no other thread can touch it at the same time: no data
  race. The proof keeps a ghost owner map (who holds each location).
- The examples run a sender that keeps writing after sending (a data race
  in Go): rejected, and a use after free on the machine.
- **Borrows in threads**: `borrow r x` points into x's buffer, `useRef r`
  reads through it. The lock rule: sending, receiving into, writing an
  element of, or freeing x invalidates its borrows (a write replaces an
  element, which Honk drops). **`exclusive_ref`**: a read through a borrow
  reaches a location the reading thread's own variable holds, and nothing
  else: borrows never reach another thread's memory. The example borrows,
  sends the buffer, and reads while the other thread frees it: rejected,
  and a use after free on the machine.

## Fragment 6: `rc` between threads (`HonkProof/Rc.lean`)

- An rc block holds a value and its access state: an updater thread, or
  readers. Threads start a read or update lend of an rc they hold a handle
  to (`r.read(f)`, `r.update(f)`), reach the value inside it, and end it.
  A conflicting begin is a defined panic: Honk's rc never waits.
- Each thread is checked on its own: lends well bracketed, writes only in
  an update lend, reads in any lend.
- **`run_safe`**: no interleaving gets stuck (no access outside a lend);
  runs end or stop on a defined panic. **`write_excl`**: while a thread
  writes an rc's value, no other thread is in a lend of it.
  **`read_shared`**: while a thread reads it, no other thread updates it.
  So no data race on an rc's value. Reference counting is left out (blocks
  live forever here). `sync.Mutex` is a one-slot channel in Honk: fragment
  5 covers it.

## Fragment 7: rc's reference counting (`HonkProof/RcCount.lean`)

- Threads share rc blocks through handles: create a block, clone a handle,
  drop one, use one, send one on a channel. The last drop frees the block.
  Each handle carries a token and a block keeps its live tokens: the
  runtime's count is their number.
- **`run_safe`**: no schedule of threads that each check reaches a freed
  block or frees one twice. **`freed_unheld`**: a freed block has no handle
  in any thread or channel, so the free happened at the last drop. The
  proof keeps a ghost owner map from tokens to holders, and the fact that
  a token belongs to one block.
- The examples: dropping one of two handles leaves the block alive for the
  other; dropping both frees it.

## Fragment 8: partial moves (`HonkProof/Partial.lean`)

- A variable holds a box or a pair of boxes (a struct of two owned
  fields). `let a = p.a` moves one field out: the other stays usable, the
  pair as a whole is unusable until `p.a = e` assigns the field again,
  and at the end of its scope only the fields still present are dropped.
  As Honk's backend does, a moved-out field is zeroed.
- **`check_sound`**: an accepted statement never uses freed memory and
  never frees twice; the invariant gives every owned location one owner
  (a box variable or one field of one pair).

## Fragment 9: nested ownership and mut borrows (`HonkProof/Nested.lean`)

- A slice's buffer holds its elements' locations and each element is an
  owned heap value of its own (a `[]string`). `push` reallocates the
  buffer (the elements move to the new one); `xs[i] = v` frees the old
  element; dropping the slice frees the elements, then the buffer.
- Three borrows: `let r = xs[i]` through the buffer's slot (dangles after
  a push), into the element's contents (dangles after the element is
  replaced), and `let r = mut xs[i]`, which writes in place: `r = v`
  frees the old element.
- The lock rule as own.hk applies it: a push, an element write, a move
  of xs invalidate every borrow of xs; a write through a mut borrow
  invalidates xs's other borrows, the mut borrow itself staying usable.
- **`check_sound`** / **`no_fault`**: an accepted statement only ever
  panics on an index out of range; never a use after free, a double free
  or a stuck state. The invariant keeps a ghost owner map (each location
  is one slice's buffer or one of its elements, so slices never share) and
  a frame lemma: a change confined to one slice keeps every other slice
  and every borrow not of it.
- The examples (`decide`): an inner borrow then an element write, a slot
  borrow then a push, a mut write under another borrow: rejected, and a
  use after free on the machine; a write through the mut borrow then a
  read of it, and a push to another slice under a borrow: accepted and
  run. `honk check` gives the same verdicts on the same five programs.

## The link to the compiler: `scripts/modeldiff.py`

`lake exe honkdiff N SEED SIZE` generates random fragment-4 programs (branches, loops, borrows, reallocating slices)
(`HonkProof/Diff.lean`), prints each as Honk source with the model
checker's verdict and what the model's machine does with it;
`scripts/modeldiff.py HONK N SEED SIZE` runs `honk check` on each and
compares. A program honk accepts but the proven checker rejects would be a
hole in `check/own.hk` (or a gap in the model). On 6000 fragment-4
programs (a quarter rejected by the model, most of those real
use-after-frees on its machine) the two agreed on every one. With closures
(4000 more), one difference, in the safe direction: after a call to a
closure that changes xs, honk also invalidates other closures capturing
xs, which the model keeps (they reach xs itself, which holds a live
buffer); honk is stricter there, not unsound.

`modeldiff.py HONK N SEED SIZE conc` does the same for fragment 5: each
model thread becomes a function started by `thread.Spawn`, channels are
`chan []string`, a send is `send(c, own x)`, a free is a move into a helper.
On 4000 programs (most rejected, about half of those faulting on the
model's machine) honk and the proven checker agree on every one; with
borrows in threads, 4000 more agree (a first run showed honk stricter on
element writes, which drop the borrowed string: the model now invalidates
borrows there too). (The
model accepts a receive into a variable still holding a buffer, as honk's
assignment does: the model leaks it, honk drops it; both safe.) The local CI's linux job runs 1000.

## Not covered yet

- Views (`x[i:j]`) and the mutable-view growth analysis, interfaces, maps,
  generics: each would be a model of its own. The views analysis was
  audited and is tested by `examples/errors`.
- The compiler itself: the proofs are about models; `scripts/modeldiff.py`
  links them to `check/own.hk` by testing, not by proof, and the backend
  and runtime are trusted.
