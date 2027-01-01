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
- The lock rule as own.hk applies it: a push, a removal, a move of xs
  invalidate every borrow of xs; an element write `xs[i] = v` those of
  index i (own.hk tells constant indices apart: a borrow of `xs[0]`
  survives `xs[1] = v`, which frees only element 1); a write through a
  mut borrow of index i those of index i but itself.
- **`check_sound`** / **`no_fault`**: an accepted statement only ever
  panics on an index out of range; never a use after free, a double free
  or a stuck state. The invariant keeps a ghost owner map (each location
  is one slice's buffer or one of its elements, so slices never share) and
  a frame lemma: a change confined to one slice keeps every other slice
  and every borrow not of it.
- `remove xs i` drops element i and moves the rest to a new buffer: a
  map's `del`. **Maps are this model**: the entries array is the buffer,
  values are owned elements; `m.set` of a new key is a push (the entries
  may reallocate), of an existing key an element write (the old value
  dropped), `m.del` a removal, and `let v, ok = m.get(k)` a slot borrow
  (own.hk locks `m[*]` for v; any `mut` use of m invalidates it). An
  absent key binds v to a zeroed slot of the caller's: nothing to dangle.
- The examples (`decide`): an inner borrow then an element write, a slot
  borrow then a push, a mut write under another borrow: rejected, and a
  use after free on the machine; a write through the mut borrow then a
  read of it, and a push to another slice under a borrow: accepted and
  run; `m.get` then `m.del` then a use of the value: rejected, a use
  after free. `honk check` gives the same verdicts on the same programs,
  and `scripts/ownmatrix.py` tests `m.get` against set, del, assignment,
  a `mut` call, a move and another map, in every flow.

## Fragment 10: views and the growth analysis (`HonkProof/Views.lean`)

- Functions over one `mut []int` parameter: write or read an element,
  append, assign, pass it on whole (`g(mut p)`) or as a view
  (`g(mut p[a:b])`). A view at run time is a header (buffer, offset,
  length) local to the call; the machine treats it as a slice header, so
  growing it reallocates and frees the buffer under it: xs's.
- The checker takes a growth summary G and requires it closed
  (`progOk`): a function with `G f = false` never appends to or assigns
  its parameter and passes it whole only to functions with `G g = false`;
  every view argument goes to a function with `G g = false`.
  `check/views.hk` computes the least such G (a fixed point over the call
  graph, interface methods linked to every implementation); the theorem
  holds for any closed G, so for that one.
- **`ops_sound`**: a body respecting G never uses freed memory or frees
  twice, and one with `G f = false` frees nothing at all;
  **`main_sound`**: the caller's body and the final drop of xs only end
  on a panic or out of fuel.
- The examples: `f(mut xs[0:1])` with f appending, and the same through
  an intermediate `g(p) { f(mut p) }`: no G accepts them
  (`growing_rejected`, `transitive_rejected`), and the machine shows the
  use after free; writing in place through a view while xs itself grows
  elsewhere is accepted and runs. `honk check` agrees on all three.
- Read-only views (`let v = xs[1:3]`) are borrows of `xs[*]`: fragments
  3 and 9 cover them.

## Differential tests for fragments 9 and 10

`modeldiff.py HONK N SEED SIZE nested` generates fragment 9 programs
(`[]string` slices, element writes, appends, a `removeAt` helper, slot,
contents (`xs[i][0:1]`) and mut borrows, writes through them, nested
scopes); `... views` generates fragment 10 programs (one to three
functions over `p mut []int`, recursion included, calling each other
whole or through views, and a main on `xs`), the model accepting when
the least growth summary is closed (exactly when some closed summary
exists). A first run found honk more precise than the model on constant
indices (sound: an element write frees only that element); the model
was refined to own.hk's rule and proven again. Now 5000 nested and 5000
views programs agree on every verdict (about a third and a half
rejected; 517 of those really fault on the model's machines). The local
CI's linux job runs 1000 of each.

## Generics and interfaces: by reduction (see also "Linking calls")

- **Generics** are monomorphized, and own.hk runs on every instance
  after substitution (`check.hk`: `c.insts`), as on ordinary code; a
  template is also checked through archetype instances (opaque, not
  copy), so even an unused one is held to the rules. An instance is a
  program of the proven fragments.
- **Interfaces**: an owned interface value holds its value in a box (a
  fragment 1 box: moved, dropped once); a borrowed one (a parameter)
  points to the caller's value, a read or mut borrow parameter
  (fragments 3/4); `v is T(x)` binds a borrow under the lock rule, as an
  enum's `is` (ownmatrix's enum rows); a method call through an
  interface is a call of the method with the receiver borrowed in its
  declared mode (modes must match). Views reach interface methods through
  every implementation (closed world), which fragment 10's closed G
  covers.

## Linking calls (`HonkProof/VerifyLink.lean`, memory safety plan S4)

`checkFn_sound` proves each function given what it assumes of its
callees; honkverify now checks those assumptions against the callees
(`checkLinks`), so composing the per-function theorems needs no trust in
the IR writer's view of who is called and how:
Closures are linked the same way (`checkClosures`, not proven): the
change list on a `fnlit` line must hold what its body's events change,
and each use of the closure (`argclo`, `capchange`, tied by `#id`) must
lend and change what the list says.

- **Write sets.** A call's `argw ... idx ws` (the paths the callee may
  change) must subsume the callee's write set for that parameter (its
  param line, which its own check enforces with `wOk`): `writesLinked`,
  by `pathSub` (each segment the same, or `[*]` for any index), not by
  `covered`, which only says two places may overlap (`[*]` overlaps `[1]`,
  but a callee changing `[*]` may change `[2]`: `bad_link_star.ir`).
  **`link_writes`**: whatever change the callee's write set allows, the
  caller's covers.
- **Sources.** A call whose result borrows writes `callsrc idx=path ...`:
  what the caller locks, from the same list its locks are taken from
  (`srcArgs`); each function writes its own sources once (`srcs fid
  idx=path ...`), against which its `retborrow`s are checked (`retOk`).
  `srcsLinked`: each callee source is inside one the caller locked. And
  `callsrc` is checked against the locks themselves: a result bound right
  after its call must lock every place `callsrc` names (`locksMatch`);
  a result returned, passed on or dropped is judged where it is used.
  **`link_srcs`**: whatever the callee may return (`inSrc`, `retOk`'s rule
  by parameter index, the `&` case included), the caller locked.
- **Stores.** A callee lent a holder of borrows `mut` may leave a borrow of
  another parameter in it, which its own `holdp` lines say; the caller must
  write that its holder holds it (`hold`, `holds`, `holdp` right after the
  call), or its later change of what it passed goes unjudged. The links read
  each callee's stores from the callee (`storesOf`), a closure's from its
  body, for each call it is lent to (`cloStoresOf`), and take a function
  value to store every argument it is lent (`dynStores`). **`link_stores`**:
  an accepted call holds each place the callee may have stored, or
  something around it. An argument passed as a copy whose text may be kept is
  named by a tag (`use s p #a<idx>`), one that is no place by `block
  #k<idx>`; a store of an argument no line speaks of is refused
  (**`store_described`**). Not seen: a store a function makes itself.
- **Dynamic calls.** An interface method call is linked to every
  implementation (`impl` facts); a function value's `callsrc` must lock
  every argument it lends. **`dyn_covered`**: a caller locking the whole
  of every lent argument is linked to any callee whose sources are among
  them: every implementation and every function a value may hold.
- **Every callee given.** A call of a function the IR does not contain
  must name one declared `extern` (natives, C functions, and match type
  templates reached only through archetypes, which are never checked nor
  compiled: their real instances are); anything else is refused.
- **Generics** need no lemma: every instance is written and judged as a
  function of its own, and calls name the instance.
- **Maps** are events, not calls (fragment 9's model): `m.get`,
  `m.entry`, `m.getMut` borrow `m[*]` (a slot of the caller's when the
  key is absent), `m.set` and `m.del` change `m`; ownmatrix's map rows
  run under the verifier.

The composition itself (a run of the whole program, each call running
its callee) stays the argument above: each function is proven not to
fault given its callees' contracts, and the link check plus these
lemmas give each caller exactly the contract it assumed.

Planted bugs: `proof/tests/verify/*_link_*.ir`, and scripts/verify.sh
drops a write-set path or a source from every call site
(`HONK_VERIFY_MUTATE=writes|srcs`): the compiler is refused.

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

## The reference interpreter (`HonkProof/Interp.lean`, `Floats.lean`, `InterpGen.lean`)

Phase 3, step 1: what programs *compute*, which the proofs above do not
look at. `Interp.lean` is an executable semantics of a small part of Honk:
i64 ints with Honk's checked arithmetic (overflow, a zero divisor and a
negative shift count panic; division truncates; `MIN % -1` is 0; shifts
wrap and give 0 or -1 from 64 bits on), bitwise operations, slices of ints
(append, bounds-checked indexing and stores), strings (`+`, `len`, `str`,
bytes, `clone(t[i:j])` with its bounds check, comparisons), a struct of
two ints (literals, fields, `==`), `map[int]int` (set, get, has, del,
`len`, range loops; insertion order), an enum with payloads (`C`,
`A(int)`, `B(int, int)`: construction, `==`, a full `match` binding the
payloads), `if` with comparisons and `&&`, counted loops, `fmt.Println`
of each (`[1 2]`, `P{x: 1, y: 2}`, `map[1:2]`, `B(1, -2)`),
functions of ints and a lent slice with early returns, and ownership: a
struct `D` whose `drop` method prints, made (`mk(e)`, `D{ id: e }`),
moved (`let e = d`, `sink(own d)`, `pass(own d)`, also in one branch
only: drop flags), assigned (the old value dropped after the new one is
evaluated), dropped at block ends, `break`, `continue` and early
returns (last declared first), and temporaries (`mk(e).id` anywhere an
int goes, dropped newest first when their statement ends, an `if`'s after
its body's locals), and the other integer types (i8..i32, u8..u64:
typed expressions with their own overflow points, shifts wrapping within
the width with a count of any integer type, `MIN % -1`, conversions that
panic out of range, `int(u)` of a u64 past i64, wrapAdd/wrapSub/wrapMul),
and f64/f32 (the hardware's arithmetic on the same bits, NaN, infinities
and -0, conversions from ints rounded to nearest even, between the two,
and to ints, truncated, panicking out of range; IEEE comparisons; and
honk's shortest round-trip formatting, modeled exactly in
`HonkProof/Floats.lean`: values decoded to rationals, glibc's `%e`/`%f`
rounding, strtod/strtof's nearest value with subnormals, honk's loop
over precisions and its exponent rule), and closures of type
`func(int) int`: borrowing ones that read and change the ints they
capture, own ones working on persistent copies (`clone` copies them
again), called anywhere an int goes (a change made by a call inside an
expression is seen by what is evaluated after it) and passed to
functions' `g func(int) int` parameters (mutable ints are cells in the
model, so a borrowing closure shares them and an own one has its own),
and an interface `Sh` implemented by two structs and `D`: variables (the
zero one prints `<empty>`; a method call on it panics, before the
arguments are evaluated), assignment and moves (a held D dropped), calls
through it, a borrowed `Sh` parameter, `is` tests with else, and `[]Sh`
(appends, stores, element calls, D elements dropped last first), and
generics: up to three random `g<k>[T number](a T, b T) T` templates
(locals, + - * /, comparisons, if, return) called from every numeric
context, inferred or with explicit type arguments, so each is compiled at
several types with that type's arithmetic, and `Box[T number]` with a
method and its printing (`Box[u8]{v: 3}`), labeled loops (`break l` and
`continue l` across inner loops holding D locals), `match` on ints and
strings (the subject's temporaries live through the arms), and a defined
type `Meters` with a String method, UTF-8 strings (non-ASCII literals;
`len`, indexing and views in bytes, a view cut inside a character
panics; `for i, r in s` over runes, its subject's temporaries ending
before the loop), and fixed arrays `[4]int` (copied on assignment,
bounds-checked stores, `==`, printing). Strings and arrays: 1500
optimized, 400 at -O0 and 300 under AddressSanitizer agree, once the
model dropped a slice's elements last first, as honk does (the earlier
observation had never had two D elements left). Then maps with struct
keys (`map[P]int`: set, del, get, has, printing) and with D values
(`map[int]D`: a replaced value dropped after the new one is made, a
deleted one at the statement's end, a zero D for an absent key, the map
dropped last inserted first, as arrays and maps now are), and `rc D` /
`weak D` (handles copied and assigned, retained before the old one is
released, the last one dropping the D; `count`, `read`, `==` identity,
`upgrade` before and after the last handle goes, zero weak handles):
1500 optimized, 400 at -O0 and 300 under AddressSanitizer with leak
checks agree, nothing found. Its `example`s pin those rules to what the compiler
was seen to do (`native_decide`: these are executable checks, not proofs,
and the only use of that axiom here). `InterpGen.lean` generates random
programs in that subset, printed as Honk with the lines the interpreter
prints and how it ends; `lake exe honkdiff interp N SEED SIZE` writes them
and `scripts/interpdiff.py HONK N SEED SIZE` builds and runs each with
honk (`FLAGS=-noopt` and others for other builds) and compares.

On 2900 programs of ints and slices, 3100 more with strings, structs and
maps, and 2000 more with the enum (optimized, at -O0, with -g, under
AddressSanitizer with leak checks), honk and the interpreter agree on
every one (about half run to
the end; the others panic, each kind of panic represented). The first run found one
difference, in the interpreter: a store `xs[i] = v` checked the index
before evaluating v, where the spec (and honk) evaluate the value first.
Drops (1000 optimized, 300 at -O0, 300 under AddressSanitizer with leak
checks, all agreeing) found two in honk, both fixed: a copy field read
out of a temporary as a whole value (`let n = mk().id`, `return
mk().id`) was taken for a field moved out, so the temporary's `drop`
method never ran (honk before the fix differs on 66 of 300 programs); and
a `return`, `break` or `continue` inside an `if` dropped the condition's
temporaries before the body's locals, the reverse of the normal path.
The integer types (1000 optimized, 300 at -O0, 300 under AddressSanitizer)
agree everywhere; nothing found. Floats: 1500 optimized, 400 at -O0 and
300 under AddressSanitizer agree; nothing found. Closures: 1500 optimized, 400 at -O0 and 300 under AddressSanitizer
agree; nothing found. Interfaces: 1500, 400 and 300 agree; one question
settled in the spec (a zero receiver's panic comes before the arguments
are evaluated, as honk does). One difference so far is LLVM's: clang
23.1.5 folds `0.0 * (0.0 / sitofp(n))` to `copysign(0.0, ...)`, wrong for
n = 0 (NaN), at -O1 and above, in C too. Generics found a parser gap: a
generic struct literal in an if header (`if Box[int]{ v: n }.Sum(m) > 0 {`)
was read as a block; fixed. Also found then: twelve examples had no
honk.mod, so the suite had never run them (they all still passed); the
runner now fails such a directory. Generics: 1500 optimized, 400 at -O0
and 300 under AddressSanitizer agree. Labels, match and defined types
found two more: a match subject's temporaries were dropped before the
arms (the expansion's `let .m` ended them; an if condition's live through
the if), and `match -x {` did not parse (read as `match - x`); both fixed.
Labels, match and defined types: 1500 optimized, 400 at -O0 and 300 under
AddressSanitizer agree after the fixes.
The nightly runs 1300.

## Not covered

- **The compiler itself.** The proofs are about models of the rules;
  `check/own.hk` and `check/views.hk` are linked to them by testing
  (`scripts/modeldiff.py`, `scripts/ownmatrix.py`, `examples/errors`),
  not by proof. Proving the implementation (and the LLVM backend and the
  runtime) would mean a verified compiler, CompCert-scale work in a proof
  assistant the compiler is not written in. The backend and the runtime
  (scheduler, channels, allocator) are trusted, and tested under
  AddressSanitizer.
- Trusted code: natives, `asm` blocks and C functions (FFI), allowed only
  in trusted modules (the `trusted` file); the proofs assume they keep
  the invariants.

## `honk check -verify` (`HonkProof/Verify.lean`, phase 3 step 2)

The proofs above cover model calculi, and modeldiff compares their
verdicts with `honk check` on random programs; `-verify` judges the code
people write. `check/verify.hk` writes each function own.hk accepted as
ownership events, one per line: `use`, `move` (with whether a drop method
is on the path), `change`, `assign`, `let`, `borrow` (a binding of a
place), a call's arguments (`arg read|mut`, `argown`, a closure's captures
`argclo`, `argownlit`), `capmove`/`capchange` for closures, and the
structure (`block`, `if`, `loop` with its condition, body and post,
`choice` for select, `fnlit` for a closure's body, `break`, `continue`,
`return`). Symbols carry their kind: o (an owned local of a move type),
r (a borrow), c (the rest); places their path (`.f`, `[i]`, `[*]`, `.*`).
The walk is written apart from own.hk: it classifies from the type
checker's Info and makes no judgement. `Verify.lean` reads the IR and
judges each function with the fragments' rules: moves and maybe-moves
joined at merges (1, 2), the lock rule with flow-sensitive invalidation
through chains of borrows and loops iterated to a fixed point (3, 4),
partial moves restored by field (8), element places with constant and
`[*]` indexes (9), a call's borrows against each other and against later
arguments (rule 6), closures' captures. `lake build honkverify`; `honk
check -verify dir` runs it (`$HONK_VERIFIER` or `honkverify` on PATH),
`-verify-ir file` writes the IR (also for a program own.hk refused, to
test that the verifier refuses it too).

`scripts/verify.sh` (nightly): every function of the compiler, of every
example and of every std module with tests is accepted (63000 functions,
std counted once per program); every must-fail program own.hk refuses
or views.hk is refused by the verifier too (57), and on ownmatrix's
1262 programs both give the expected verdict. The first runs found two
holes in own.hk, both fixed: assigning `p.a` restored a moved-out
`p.ab` (moved fields were matched by string prefix, not by field), and a
closure's body could move a field out of a capture (a closure may run
again; whole captures were refused, fields were not). Both were
memory-safe only because the backend zeroes a moved-out field: a later
use read an empty value, and a field of a type with a drop method would
have been dropped as a zero value.

Views (fragment 10) are judged too, from the events rather than from
views.hk's records: each call names its callee (a function, an interface
method, a built-in, a function value), each argument its index and
whether it is a view; a []T parameter grows when its function assigns
it whole, borrows it whole as mut, changes it in a closure, or passes
it whole as mut to a built-in that grows, a function value or a
parameter that grows; std natives' []T parameters grow, and an
interface method's when an implementing method's does (`native` and
`impl` lines). The least such set is found as a fixed point over the
whole program, and every view passed as mut must reach a parameter
outside it. `modeldiff.py` with HONK_VERIFIER set also compares the
verifier with honk on the fragments' generated programs (1000 each of
the borrows, nested, views and conc modes: all agree). Calls without
call information (which own.hk skips) occur only in programs with type
errors, where the ownership pass does not run: none in the compiler or
the examples. The checker is total (step 3's first part): paths are lists of segments
(`.f`, `[n]` by value, `[*]`, `.*`), every function takes fuel and gives
one less to each call (running out is an error, never an acceptance),
and the state is passed explicitly, so Lean sees each definition
terminate and proofs can go by induction; only the IR's parser stays
`partial`. Writing indexes by value found a third hole in own.hk, fixed:
constant indexes compared by their spelling, so a borrow of `xs[1]`
survived `xs[0x1] = v`, and a view into the old element read freed
memory (examples/errors/index_spelling.hk). `scripts/verifydiff.py`
generates random ownership programs (moves whole and partial, through
nested structs and fields named as prefixes of others, borrows of fields,
elements with indexes spelled several ways, views and map entries,
writes through mut borrows, changes, calls borrowing several arguments,
closures, is and match bindings, loops with break and continue, helper
functions with read, mut and own parameters), about half safe; both
checkers judge each, and some both accept run under ASan. 4000 programs
agree and 600 accepted ones run clean; against a compiler with the three
fixes undone it reports holes within 2000 programs.

`HonkProof/VerifySound.lean` is step 3, proven against `Verify.lean`'s
own functions (not a copy), milestones 1-6: a machine where each
variable owns its value or not and has fields moved out of it or not (a
move gives the value away, a field moving out is recorded, `let` and an
assignment give a new value, assigning a field gives back the fields
below it; using a place of a variable that owns nothing, or overlapping
a field moved out, and moving it whole while a field is out, are the
faults), and where a borrow binding points at a place (a root and a
path, found through the borrows it was taken from) and stays valid until
a change, move or assignment of a place strictly above it (an index
`[*]` matching any index: the storage it points into was freed or
replaced); reading through an invalid borrow is the fault (a use after
free); borrows end with their block. A call evaluates its arguments in
a frame of its own: each borrowed argument, and each capture of a
closure passed, is a temporary lock (a `mut` one lets the callee change
what lies below it: the borrows there dangle); then the callee runs, and
faults if an argument's storage went meanwhile (a later argument left
its lock dangling, unless it is stored in place in a variable that still
owns it), if a mut argument lies strictly above another's place not
stored in place, or if it owns (an argument moved in) what another
borrows. A closure called changes its changed captures; a closure
literal runs nothing, but one whose body can fault, run where it is
written with its captures alive, is the fault. Branches take either side,
a select any one of its arms (none: no outcome, it waits forever), and
loops run any number of times (a big-step relation,
`RunE`/`RunL`/`RunLoop`; a loop's condition, body and post statement
are blocks, free of jumps: `FlatL`).
**`checkFn_sound`**: a function made of uses, moves (whole, or a field
out), changes, assignments, declarations, borrows, blocks, branches,
selects, loops (with `break` and `continue`, labeled or not: a jump leaves the
loops up to the one it names), returns, calls (borrowed, moved and
closure arguments) and closures (literals, captures moved in or changed)
that `checkFn` accepts never faults, on any run. The invariant: what the checker calls owned is owned
(for a borrow: valid), every field the machine has moved out the checker
knows of (`Approx`), alive, and the machine's borrows in scope, temporary
count and call frames are the checker's (`Own.sh = Ctx.sh`); each borrow the machine leaves dangling the checker
invalidates (strictly above implies overlapping, `approx_kill`); errors
only accumulate (`keeps_all`), loop frames only grow (`grows_all`), and
the checker's loop iteration ends on a pass whose head is a fixed point
no more generous than the loop's entry (`loopFix_final`), so every
machine iteration stays approximated. Two changes to `Verify.lean` made
it provable without changing a verdict (`verify.sh` agrees): a `borrow`
event reads its place itself (the IR writes that read as a `use` just
before), and a block ends by restoring the locks it began with (it kept
a prefix of the same length); then (milestone 4) a block also restores
the temporary count and the call frames (their numbers are free again),
and `movedOut` no longer asks the symbol's kind (only an owned variable
is ever marked moved). The callee's faults the checker rules out:
`alias_ok` (a mut borrow strictly above another overlaps it),
`endFold_sound` (a dangling temporary lock is an error unless stored in
place and owned), `argclo_sound`, `approx_killSym`. Lean's standard
axioms only.

Milestone 5 (`HonkProof/VerifyViews.lean`): views. `checkViews` reads
every function's events into a growth summary (`growthAll`) and closes
it by a fixed point; it now also refuses when that point is not closed
(never seen: fuel is plenty). Read as a program of fragment 10 (whose
names were generalized to any type: `ProgOf`, `main_sound_of`; the Nat
API is kept for the examples and the generator), one function per pair
of a function and slice parameter (grows directly, calls the parameters
it passes its slice to whole, an interface method's calls the
implementations' one), an accepted summary is closed and every view goes
where nothing grows (**`checkViews_closed`**); so a caller lending views
only there, whatever else it does to its slice, never touches freed
memory (**`checkViews_sound`**, from `main_sound_of`). The fixed point's
closure comes from folds that only add (`fold_grower`, `growStep_closed`).
Lean's standard axioms only.

Milestone 6: selects. The checker runs every arm from the select's state
and merges them (`choices`); the machine runs one, and its outcome's
relation to the checker's survives merging with the arms before and
after it (`choices_arm`, `choices_rest`). With it every event kind
`honk check -verify` writes is in `SimpleE`; what stays outside is only
a jump, loop or select inside a loop's condition or post statement,
which an expression or a simple statement cannot hold (a closure
literal's body there is a full `SimpleL`).
`HonkProof/VerifySimple.lean` decides that premise (`simpleL`, proven to
imply `SimpleL`: `simpleL_ok`, so `checkFn_sound'` takes the Bool);
`honkverify` lists the functions it judges that fail it and counts them
on its summary line, and `scripts/verify.sh` requires none: of the
63323 functions of the compiler, the examples and std, none does.

Checked indexes (2026-11-19): a call whose arguments run nothing may
borrow two elements told apart only by their indexes (`swap(mut xs[i],
mut xs[j])`); the compiled call compares the indexes first and panics
when equal. The IR writes each such index as `[#g:n]` (`Seg.chk`), a
member of group g: it overlaps any index as `[*]` does, except another
member of the same group (`segMatch`). The machine shares that rule, so
`checkFn_sound` covers these calls with no new case; what it assumes is
the check's meaning (members of a group are different elements when
the call runs), which the backend's comparison provides. Only
`segMatch_comm` and `segMatch_self` changed.

Borrowed results, milestone L2a (2026-12-02, Phase 2 of the
simplification plan): a function returning `&T` borrows one of its
parameters' places, its sources. The caller side needs no new rule: `let
x = f(...)` is written as the call's events, then an ordinary `borrow` of
the source argument's place (plus its `from` path), so x is invalidated as
any borrow is. The callee side is one leaf event, `retborrow s p
[src...]`: reading s's place, it faults unless the place resolves inside
one of the sources (`retOk`: the same root, a source path as its
prefix), which the checker refuses alike; so `checkFn_sound` covers it
with a short case (`leaf_sound`, `evLeaf_grows`, the `Keeps` lemma).
Together they are the composition the rest of the proof already uses for
calls: each function is proven not to fault, and what a call assumes of
its callee (here: its result points inside a source) is what the callee's
own check guarantees. `return _` (not found) writes nothing: nothing
escapes. A borrowing call passed as an argument is a place inside its
source, so its `arg` event names the source. Still written `pending`
(own.hk's verdict only): a result with several sources (milestone L2b,
several locks per binding), and borrow values held by variables, `[]&T`,
borrowing structs and places taken as borrows (L2c).

Milestone L2b: a borrowed result with several sources (`Longest(a, b)
from a, b`). The binding gets one `borrow` event per source, so it holds
several locks (the checker and machine already allowed that: changing any
source invalidates it, as `changePlace` and `kill` fold over every lock).
An event rooted at such a binding would resolve through one lock only, so
the IR writer never emits one: it writes the binding's own read, then the
event on each place the binding may point at (a read or argument on every
candidate, a write through it as a `change` of every candidate, a borrow
of it as a borrow of every candidate, itself of several places then).
Each is a superset of what the program does, so the judgement needs no
new rule and the proof no new case; a closure capturing, or a move of,
such a binding stays `pending`.

Stage 5 (2026-12-03), again without a Lean change. The map's `get` and
`entry` are borrowing calls whose source is the map's entries (`m [*]`),
written like any other. `return f()` forwarding a tuple with borrowed
results writes a `retborrow` per source argument of f's call (it was
written as a move and judged by nobody: own.hk missed it too). The
not-found value of a call returning `_` for a `&mut T` lives in the
calling function's frame (the backend's slot), which the machine does not
model; so when a returned place may point into one (a binding of such a
call, or a borrow of it), the IR writer also writes a `retborrow` of the
slot, a local declared at the function's start, which is never inside a
source: the checker refuses it, as own.hk does. Keeping such a value
past the next call, or storing it into a parameter, is a holder question
(L2c, pending).

Milestone L2c-1 (2026-12-03): holders in the checker and the machine,
the Lean side only (the IR writer still writes functions using them
`pending`). A holder (a value holding borrows: a `&T` local, a `[]&T`, a
borrowing struct) keeps its borrows past the block that took them, so
they cannot be locks (`scope` restores those). They are entries of the
flow state instead: `VS.hv` (holder, root, path, state) on the checker's
side, `Own.hv` (the same with a validity bit) on the machine's, joined at
merges (`hvGet`: a key's worst entry) and compared by the loop's fixed
point, which their keys (places the IR names) keep finite. Leaf events:
`hold h s p` (h now holds a borrow of s's place p, resolved through the
locks), `holds h g` (h holds what g holds), `hnew h` (h set whole: its
entries go), `huse h` (a use: each entry must be valid), `dies x` (x's
block ends, or a jump leaves it: entries rooted at x are lost; the IR
writes it, as it writes `let`). Every changing event loses the entries
of an overlapping place: on the machine, a change strictly above (or
any overlapping one, for an entry somewhere inside: the new segment `.?`,
own.hk's); on the checker, own.hk's rule (above, or equal and not in
place: assignments and mut arguments are). `Approx` gains a fourth
clause (`HvApprox`: every machine entry is a checker key, and a lost one
has a lost or maybe lost checker entry), and `checkFn_sound` is proven
again with it. Hand-written IR in `proof/tests/verify` (`ok_*`
accepted, `bad_*` refused) checks the verdicts; verify.sh runs it.

Milestone L2c-2: the contracts between functions, two leaves checked
like `retborrow`. `holdp h s p ps` stores into a parameter holder: the
place must lie in a parameter (`ps`), since the caller adds to its holder
only what the call's arguments borrow; the entry is kept, so a later
change in the callee loses it, and the IR writes `huse h` before each
return (the caller keeps what h holds). `rethold h srcs` returns a holder:
each of its entries must lie inside a source. A change above a pointer
held in a holder (`xs[*]` over `xs[*].&.Name`, the `&` field a parameter
holder's paths go through) replaces the pointer, not what it points to:
`thruAbove` leaves those entries alone, on both sides.

Milestone L2c-3: the IR writer (check/vholders.hk) writes holders, so
the functions using them are judged instead of `pending`. Each flow own.hk
follows becomes `hold`/`holds` (a `let`, an assignment, `append`, a
struct literal's borrow fields, a call's holder result, what a call may
store into a mut holder argument), `hnew` when a holder is set whole,
`huse` before an event naming one, `holdp` into a parameter holder,
`rethold` for a returned holder or borrow value (through a holder of its
own), `dies` at a block's end and before a jump out of it, and `huse` of
each parameter holder before every return. A borrowing call's result
held is somewhere inside its sources (`.?`), plus the call's not-found
slot (changed by each call). An event through a local holder (`.&` in
its path) is written on each place the holder may point at: candidates
from a first pass over the function (repeated until they stop growing;
a superset, so no less is judged). `retOk` also accepts a source behind
a parameter's pointer (`&`), as own.hk does; since 2026-12-23 any source
path ending in `&` (`x.f.&`, what x.f borrows) covers a place under
`x.f` reached through a borrow (`x.f[*].&`, an element's target), as
own.hk's `srcCovers` (`checkFn_sound` unchanged). A local holder's
borrows flowing into a parameter holder are written as a `holdp` per
candidate place (with a `huse` of the local one).

Every function (2026-12-23, memory safety plan S3): verify.hk writes no
`pending` line. A borrowing call's source that is a temporary is a local
of its own (`let`, then `change` and `dies` when its statement ends), so
a borrow of it kept or returned is refused with the existing events. A
borrowing closure capturing a holder is a holder of what it holds
(`holds`, `huse` at each use). One rule is new: `capmove` of a symbol
that still holds borrows is refused, because a kept closure would carry
them past their targets. In `VerifySound.lean` the capmove case splits on
the wider condition, and the rest of its proof is unchanged. A form
verify.hk cannot express is an internal error, written `bad
internal-<site>`; no known program reaches one.

Keeps (2026-12-23, item 5's interface arguments holding borrows): a
value holding borrows may be converted to an interface only as a read
argument of a parameter that is never kept. The keeps are read into
the views' growth summary under indexes `k<i>` (they never meet slice
indexes): a read interface parameter (`i` on its param line) is kept
when moved, passed own, captured by an owned closure, given to clone or
a function value, or passed on to a kept parameter (edges; interface
methods through `impl`, natives as facts); a conversion is an `arg
read ... k<i> view`, judged as a view against the closed summary. So
`checkViews_sound` covers it without a new theorem, a kept parameter
read as fragment 10's growing one (the abstract effect that breaks what
is lent); the reading of events into the summary is the model's link,
as for views.

Write sets (2026-12-03, the Lean side of the simplification plan's Phase
1): a mut argument to a known function changes only what the callee may
change (its write set, check/writes.hk). The callee's side: a function's
param lines carry each mut parameter's write set (`w` and its paths), the
checker keeps them in `Ctx.writes`, the machine in `Own.writes`, both in
`Sh` (so `m.sh = c.sh` makes them equal), and every changing leaf
resolving to such a parameter must stay within one of its paths
(`covered`, `wOk`; a path through a pointer is exempt: the caller gives
up what it lent through a holder). The check wraps the leaf step on both
sides (`evLeaf`/`leafStep` over `evLeaf0`/`leafStep0`), so the old leaf
proofs stand as they were. The caller's side is a leaf `argw s p idx
view ws`: an `arg mut` whose kill is only below `p ++ w` for each w
(`approx_chgs`). `checkFn_sound` now starts the machine with the
function's write sets (`Own.startW`): the contract its callers rely on is
part of what it proves. The IR writes them when the summaries ran
(`HONK_WRITESETS`). On the way (a stage 3 hole): a mut argument holding
`&mut` borrows lets the callee change their targets, so the caller now
loses what lies below them (own.hk's `oarg`; the IR writes an `arg mut`
on each target).


Value flows (absolute memory safety plan A3, first step). The IR says
where a value goes and what it is, read off the types by verify.hk:
`flow DST SRC`, DST `own` (an owned slot: a `let mut` of a call's borrowed
result, a moved borrowing call, a tuple assignment of borrowed results)
or `thread` (each parameter of the function `thread.Spawn` or `p.Go`
runs), SRC `owned`, `copy`, `borrow` or `holder`. `flowEv` (Verify.lean)
refuses a borrow or a holder of borrows reaching either (freed twice, or
shared with the lending thread) and any kind it does not list; every
other flow is an empty block. Refusing is sound and an empty block
changes nothing, so `checkFn_sound` stands as it was. What it changes is
who decides: before, these were own.hk's (or the type checker's) alone,
and with that check silenced honkverify accepted them (scripts/flowsweep.py
-lean: 35 `let mut` bindings of borrowed results; scripts/racesweep.py
-lean: 46 borrowed arguments of thread.Spawn); now both lists are empty.
The writer still classifies (verify.hk's translation is trusted), now in
one place (vflowEv, vflowSrc), and its statement and expression walkers
match every variant with no default, so a new form cannot be skipped
silently.
Tests: `ok_flow`, `bad_flow_{own,thread,holder,unknown}`.

## The translation of a core fragment (`HonkProof/Core.lean`, `CoreTrans.lean`, `CoreGen.lean`; absolute memory safety plan A5)

`checkFn_sound` proves what honkverify accepts safe, but over the IR
check/verify.hk writes: a form it translates wrongly is accepted whatever
the program does. A5 writes that translation in Lean for a core fragment
and will prove it. `Core.lean` is the fragment and its semantics: i64,
`[]i64` and a struct `W { s []i64 }`; let and let mut, a local borrow of
a field, assignment and field assignment, calls of fixed helpers with
read, mut and own arguments (`grow`, `take`, `inner` returning `&[]i64
from w.s`, `pick` returning `(&[]i64, bool)`, `mk`), the tuple
assignment of a borrowed result to an owned variable (the hole S6 stage
3 found), if/else and return. The semantics is total (no `partial`:
structural recursion, fuel for statements, running out being `stop`, not
a fault), over a heap of cells and slots holding a value or nothing once
moved away: reading such a slot, touching a freed cell or freeing one
twice is `fault`. `CoreTrans.lean` is the translation into Verify.lean's
events and a printer of them as `honk check -verify-ir` writes;
`CoreGen.lean` generates fragment programs printed as Honk (`lake exe
honkdiff core N SEED SIZE`), and `scripts/transdiff.py HONK N SEED SIZE`
compares verify.hk's IR with the Lean one, normalised (positions dropped,
symbols renumbered in order of first appearance, callee ids named): 2000
the same, none refused; a fault planted in verify.hk (link facts or
write-set paths dropped) is found. Next: `CoreSound.lean`, every run of
a fragment program simulated by a run of its translation on
VerifySound's machine, so `checkFn_sound` covers the program.

Before the proof, the machine was made faithful to changes: a move, an
assignment or a mut argument of a place left only borrows strictly below
it dangling, so reading through a borrow of the place itself afterwards
was no machine fault, though the checker refused it (a slice assigned or
grown moves its buffer). `kill` now kills borrows at or below the place,
a move also loses holders' borrows of the place itself (`hkillMv`), and
`checkFn_sound` holds with the same statement.

The proof (`CoreSound.lean`, `CoreSim.lean`) is `translate_sound`: a
well-formed fragment function (`wf`, which honkdiff core checks every
generated program meets) whose translation `checkFn` accepts never
faults on Core's semantics, for any arguments a caller may pass
(`ArgsOk`) and at any fuel. It runs forward: checkFn_sound says no run
of the translation faults on the machine (`NF`), and each Core step
(expressions in `sim_ex`, statements in `sim_exec`, lists by fuel in
`sim_execs`, the end of a block in `Rel.endScope`, a return's drops in
`endAll_live`) is matched by the translation's events under `Rel`: slots
typed, a moved slot owned by nothing on the machine, owned cells live
and owned once, a borrow the machine counts valid pointing at a live
cell its lock's root holds, temporaries fresh. So Core cannot fault
where the machine does not. Only Lean's standard axioms
(`leancheck.sh axioms` prints them). verify.hk is not proven equal to
the Lean translation: transdiff compares them.

A5.2 adds loops: `for c > 0 { body }`, `break`, `continue` in Core
(jumps are outcomes that leave their blocks, dropping each block's
variables, until their loop catches them), verify.hk's events for them
in CoreTrans, loops in CoreGen. `sim_loop` follows the machine's own
path by fuel (`RunLoop`: the condition block, then exit or the body
block, then again), so it needs no loop invariant: NF already covers
every turn. A jump carries the state at the jump (`JPost`) through ifs
and statement lists; the condition's borrows end with its block
(`endBlock`). Loops may be labelled: a jump to another loop's label is
the loop's own outcome (`LoopOut`), passed on to the loop it names.

A5.3 adds an enum `O { N; S([]i64) }` and `match`: `sim_mat` follows the
machine to the arm the value picks, the payload bound as a borrow at
`.S.0`, and `arm_end` closes the blocks around the arm, for a normal end
and for a jump out alike.

A5.4 adds calls of the program's own functions, and the theorem is about
a whole program: every function well formed and accepted on its own, none
faults, calls and recursion included. `CoreFrame.lean` proves what a
callee may do to its caller's memory, on Core alone: a cell that no
variable of its first state owns stays as it was (`execs_frame`), and the
heap never shrinks (`execs_len`). In `CoreSim.lean`, `sim_args` follows
the arguments, `args_ok` shows a call that ends with no fault on the
machine passes arguments the callee's own theorem takes, `sim_call`
carries the caller across the call, and `calls_ok` closes the circle by
induction on the fuel. Mut arguments carry the callee's write set;
`CoreWrites.lean` proves that a write set only adds faults to the machine
(`noFault_start`), so the simulation runs without any.

A5.5 adds a struct of two slices, whose fields move out, are borrowed and
are assigned apart: `Split` says what a value is without one of its
places, and `Rel.moveAt` and `sim_place` move any place out with it; the
relation keeps a value's own cells apart (`Rel.nodup`).

A5.6 adds `map[i64][]i64` with set, del and getClone: `map_lent` lends the
map to the call, `sim_mput` drops the slice at a key and puts another
there. No borrow points into a map yet.

A5.7 adds a closure passed to a call: `lend_all` lends its captures,
`held_end` finds them in place at the call's clean end, `pure_ok` runs its
body without a fault.

A5.8 adds closures kept in a variable, each owning a slice: the call lends
the place inside the closure (`.?`), which is not stable, so a clean end
says the lock survived the argument and the slice is still there
(`sim_callF`).

A5.9 adds strings: Core gives each value its own handle (`sim_cpy`,
`sim_slen`, `sim_cat`), and CoreCount.lean proves a counted text the same
thing (its count is the number of live handles on it).

A5.10: generic functions are judged instance by instance, so they need no
rule of their own; calls now give back a value of any type but a borrow
(`RetOk`, `TmpOk.of`) and take strings (`cpy_stp`).

A5.11 adds a local list of borrows. Its value is a list of places, and the
relation says of each (`PlOk`): the machine holds an entry for it, and while
the list has no lost entry the place has a live slice. Every step loses
entries where it frees or moves (`HvExc`, `HvMono`), and a block's end marks
what pointed into it (`dies_run`, `Rel.endScope`); `sim_push` adds one,
`sim_tot` reads them all, `sim_clr` and `sim_letR` start over. A slice
parameter is never a local borrow (`Rel.prm`), so a list that points at one
points at the parameter itself.

A list lent to a call: in the callee it is no value of the relation. Core
keeps what the caller lent (`St8.lent`) and what the function put in
(`St8.sto`) apart; reading one that dangles is `.lost`, which `execs_lost`
excludes with no help from the machine: every cell in it is the caller's,
and a function never frees one (`execs_frame`). In the caller, `huse` after
the call says every place of the list still has its slice once all the
arguments are taken, so the cells lent are live and no argument's own
(`list_lent`), and each slice left in the list is a place whose entry
points at what is inside the variable (`.?`, a place with a captured
cell): replacing the variable ends it.

A5.12 adds a struct holding a borrow (`Ty.rb`): a list of one place. Making
one, or giving it another slice, is an empty list (`sim_new`, `sim_empty`)
and one hold (`sim_hold`), the lemmas the lists' cases now use too.

Holders lent to a call (2026-12-26): the checker refuses a value that holds
a borrow of itself passed mut or own (`selfBad`), and follows chains of
holders (`hvReach`): a holds a borrow of b, b one of c, and c is replaced.
Both only refuse more than what `checkFn_sound` needs.

Ranges and boxes (2026-12-26): a range of a list is the path `[*:]`
(`Seg.rng`), and an index after it adds nothing: `[*:][0].v` is `[*].v`.
`parsePath` (`norm`) and the joining of a borrow's path with one below it
(`join`) apply it, so a borrow of a range indexed later is judged as the
element it is. It was written `[*][0].v`, which no
change of `[1].v` overlaps. The proofs are over any resolved place and did
not change; the core fragment has no ranges (`join p [] = p`). What a box holds is written `.*` wherever a call goes through
it (the writer's `boxSteps`): `c.wipe()` with c a *T changes `c.*`'s fields.
Two ranges of one list in a call are members of a checked group
(`[#g:n:]`, `Seg.rchk`), with `chk`'s overlap rule.

Numbered places (2027-01-01): what one evaluation of a borrowing call names
is `.?n` (`Seg.part`), somewhere inside the call's source and the same place
each time. `overlap` tells two parts of it apart and lets anything else meet
it. Where two paths part at such a segment (`parted`) their lengths do not say
which is above the other, so the machine's `above` and `atOrAbove` take both
ways, `covered` takes none, and `passedOn` does not pass. That a number stands
for one place while borrows of it live is the writer's claim, as a `chk`
group's is.

A6 starts with the translation validator (check/gvalidate.hk):
GenBounds.lean proves the arithmetic of its bounds rules (`lt_ok`,
`up_ok`, `down_ok`), GenDrops.lean its drop states over every path
(`run_ok`).
