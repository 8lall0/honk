# Honk — implementation notes

How the runtime, backend and standard library are built, with the history
of each piece (dates, measurements, what was tried and dropped). Moved out
of `CLAUDE.md`; read the entry for an area before changing it. The language
decisions are in `docs/decisions.md`; the open limits are in `docs/limits.md`; the std natives, each with its safety argument, in `docs/natives.md`.

# Self-hosting (done 2026-10-30)

The compiler was ported from Go phase by phase, each validated as
byte-identical to the Go implementation (tokens, AST dumps, loader, checker
errors on every example + a 48-program corpus, then LLVM IR on every example
for windows/linux/darwin), then a stage1 → stage2 bootstrap whose IR is the
fixed point (executables differ only by the PE link timestamp). Then
(user's call) Go was frozen (later removed: the seed replaces it) and the compiler moved to the
root; tests became `honk run tests`. Lost with the Go tests: the -max-run
watchdog test, the stop-drops-goroutine-values test (unordered output),
exec argument round-tripping (needed the test binary as helper), and the
interpreter's richer panic messages (operand values, deadlock goroutine
list); the error cases now expect the native messages. (Both are back
natively: operand values, stack traces, and since 2026-11-03 the
panicking goroutine's label `in goroutine 2 (worker)` and, for a
deadlock, `goroutine N (name): blocked in recv at pos` per goroutine,
from G fields set by `honk_park(g, op, pos)`; `honk_panic_more`.) Bootstrap (user's call, 2026-10-30): full self-hosting with a seed. The
compiler evolves freely, built by the previous honk binary; a feature
reaches the compiler's own sources in two steps (add it, rebuild, then use
it). From scratch: clang compiles seed/honk-<os>.ll (the compiler as IR,
std embedded) and that builds HEAD. `honk run tests -seed` checks it; when
the seed can no longer build HEAD (HEAD uses something newer), regenerate
it with `-update-seed` (after building HEAD with the current binary). The Go
stage0 and the commit chain were removed (they live in the history).
Porting found backend bugs, now fixed: clone of a `*T` cloned the pointee;
moving a string out of an element of a temporary double-freed; temporaries
in the right operand of `&&`/`||` were dropped when it did not run.
Decisions: AST = owned tree of structs/enums, every node with a
program-wide `Id` (side tables keyed by id), optional nodes = the enum's
first variant (`TNone/SNone/ENone`), recursive children `*T`. Language gaps
found while porting, all addressed 2026-10-30: `unbox`, `*T` arguments,
single `is` tests without else, local borrows, raw strings, partial moves.
The compiler uses them (irtext.hk is raw strings; 15 clones became
borrows; most others are real conflicts with `g mut` methods).

# Runtime, backend and std

## Runtime IR

(2026-12-24, memory safety plan S5 stage 3.) The runtime is about 14,600
lines of hand-written LLVM IR, which neither own.hk nor the verifier checks:
check/irtext.hk 9,082 lines and 352 functions; gnatives.hk 3,534 and 101;
gnet.hk 1,647 and 53; gsignal.hk 306 and 12. It was read group by group to
move what Honk can express into checked std. None of it moved:

| Group (irtext.hk section) | Why it is IR | Invariant | Checked by |
| --- | --- | --- | --- |
| strings, slices, UTF-8, str_base, quoting | the `%str`/`%slice` layout; called by generated code (`for i, r in s`, `+`, `append`, `%q`) | every write lies below len ≤ cap; a static string (cap 0) is never written or freed | examples string_plus, strings_seq, str_rune_append, fmt_port; ASan suite runs |
| strings.Repeat | one exact-size allocation | n ≥ 0 and len·n ≤ 2^31−1 are checked before the allocation | strings tests |
| maps | the hash table layout behind `m.get/set/...` | entries are reached through the live table only; a borrow taken from `getMut` ends before the next resize (own.hk) | examples native_maps, map_*; fuzz.sh |
| interfaces | method tables and type descriptors | a call goes through the descriptor stored with the value | examples interfaces |
| errors | the `%err` value and its node chain (`errors.Is/As/From`, Unwrap, values) | every node is owned once: each clone takes a fresh copy, each drop frees it | examples errors, error_data, error_join |
| output and panics, stack overflows (gnatives.hk) | runs where no Honk code can: before main, in the signal handler on its alternate stack | it writes from fixed-size buffers and allocates nothing | examples goroutine_panic; `honk test` panic isolation |
| unicode tables | constant tables built at compile time (unicodeTableText) | the binary search stays inside the table | examples native_unicode |
| os, time | the syscall and libc ABI per OS | buffers are bounded by len (docs/natives.md) | examples native_os, time_port |
| goroutines and channels, pools and workers, timers | context switches, thread-locals, atomics, the global lock | the TLA+ models: Chan/ChanFull (channels, select, close), Park (park/wake), RunQ (run queues, steals), Host (main hosting), Wake (poller, sleepers, timers), Pool (bound, fairness, preemption), Shutdown (the walk, park_rel), All (p.All waits for its calls), Job (its calls posted, claimed, taken back) | scripts/tla.sh (109 runs); examples native_chans, select_race, pool_fair, chan_drop, goroutines_many; HONK_STRESS=1 |
| C callbacks | the C ABI thunk, c_depth | Honk code runs only on a thread Honk started, inside a call to C | examples ffi |
| exec | argv/envp as C `char**` (honk_cstr_list/array) | the arrays are NULL-terminated and freed after the spawn | examples native_exec |
| net poller, sockets (gnet.hk) | epoll/kqueue/IOCP and sockaddr layouts | a stale poll record (an older generation) never readies a goroutine (Wake.tla) | examples net_*; the network poller entry below |
| std natives (gnatives.hk, natives.hk) | each needs the ABI or the runtime | one row each in docs/natives.md, which the suite checks | the tests named in each section of docs/natives.md |

Tried: strings.Repeat written in Honk was 15% slower on short results and
3× slower on a 16 MB one (8 vs 2.6 ms), since a Honk string cannot reserve
its capacity (appending reallocates; `string(bs)` validates and copies).
The move was reverted: removing 40 bounded lines does not justify a new
builtin. math and math/bits are LLVM intrinsics and libm calls on plain
numbers, with no memory to get wrong.

## Translation validation

(2026-12-24, memory safety plan S6.) `check.ValidateIR` (gvalidate.hk)
judges the LLVM IR Gen writes, before clang: the functions compiled
from Honk code and Gen's helpers (quoted names: `"mod.f"`, `"drop.T"`,
`"lit.N"`...), not the runtime (bare names: `honk_*`, `main`, the
freestanding libc) nor the natives' bodies (a `; native` line before
their `define`, which SplitIR keeps). It parses each function into
blocks, builds dominators (Cooper-Harvey-Kennedy) and checks bounds:

- An address `getelementptr T, ptr p, i64 i` (i = 0 too, off a header's
  data) needs p's
  element count and a proof that 0 <= i < count. Counts: a header's
  length, when the data pointer and the length come from one header
  value (`extractvalue` 0 and 1 of it) or are loaded from one header
  address with no store or call between (the snapshot key: the head of
  the chain of single-predecessor blocks and the stores and calls since);
  `honk_alloc(n * sizeof(T))` (T the address's type) when the product is
  checked (`allocCount`: `umul.with.overflow`, its overflow bit false
  there) or n is a header's length or a small constant; `honk_alloc
  (sizeof([N x T]))`; `honk_slice_extend(sp, k, sizeof(T))`; an
  `alloca [N x T]`; a global `[N x T]`.
- Indices into the pointee: constants into structs, proven ones into
  arrays (`[N x T]`, its N in the type: Gen writes fixed arrays' element
  addresses so, a parameter's included).
- Proofs (0 <= i < n): a dominating branch edge that is its block's only
  way in (`icmp uge i, n` false, `ult` true, `slt` true with i >= 0...);
  counting up (`phi [0], [i+1]`, the step under `i < n`); counting down
  (`i = p - 1`, `p = phi [n0], [i]` under `p > t >= 0`, n0 <= n; in
  arrays `i = c - x`, c < N); constants. i >= 0: constants, lengths,
  those loops, `sub hi, lo` under lo <= hi, facts (`slt i, 0` false...),
  a count multiplied without overflow (honk_alloc fails from 2^63 bytes).
- A memset or memcpy of a whole array (`bigAggregates`, 16 elements or more)
  is read as the store, or load and store, it stands for (`vWhole`): until
  2026-12-28 the drop rules did not see them, and a big local array whose
  elements own memory was refused (examples/big_arrays_owned).
- Headers built by `insertvalue`: the chain's last one is judged; a view
  (`data + lo`, length `hi - lo`) needs a dominating `honk_view_check` /
  `honk_str_view_check` of (lo, hi, the data's length): the runtime's
  contract 0 <= lo <= hi <= len; other data needs length (and capacity, 0
  or -1 for views and static strings) at most its count; constant headers
  `{ ptr @g, i64 n, i64 c }` need n <= @g's length; a length stored in
  place (truncate) needs `or(n < 0, n > len)` false with len loaded from
  that header.
- A `memmove` of n * sizeof(T) needs n at most the count of both buffers
  (the smaller of two lengths, `llvm.umin`, is), and a clone of each
  element when T owns memory. An instruction or a call that is in neither
  list (`vPlain`, `vRuntime`) is refused.
- Headers loaded from memory or returned by the runtime are trusted: the
  induction is that every header generated code builds is judged, and the
  runtime keeps them (docs/implementation.md, "Runtime IR").

Run: in clang (main.hk), the split path's workers judge each unit that
missed the build cache before compiling it (the cache stamp says
"validated", so a hit was judged when it was compiled); the one-unit path
(darwin, sanitizers, no lld) judges the module. Cost on the compiler: the
validator alone 0.71 s over its 63 MB of IR (1.25 s before trimming
`TrimSpace` and lazy struct field types); a cold build 22.4-24.5 s with
it, 22.4-24.5 s without (noise), a cached one the same. `honk validate
FILE.ll` (hidden) judges a file: tests/validate's ok_/bad_ cases (one per
rule, the suite runs them). HONK_GEN_MUTATE=bounds (debug) makes
boundsCheck emit no check: verify.sh requires the compiler's build to be
refused.

Drops (stage 2, `drops`): a slot is an alloca dropped somewhere
(`drop.T`, `honk_str_free`, `honk_err_free` of it; `honk_sys_free` of the
buffer loaded from it: pendBuf), its flag the i1 alloca whose load guards
the drop's block (dropVar: `load F; br; drop; store false F`). A forward
dataflow keeps per slot a set of (flag, held) pairs (4 bits), branches on
the flag's load filtering it: a value store makes it held, a drop gone
(needs held), `store i1 true` keeps held/gone, `store i1 false` makes it
gone (a move or a drop), a load needs not gone, a block may not end with
(true, gone). Unflagged temporaries (dropTemp) are slots without a flag.
The transfer maps each pair on its own, so the fixpoint is monotone (an
earlier version picking one state per set refused 37k blocks of correct
IR). Cost: the validator 0.93 s over the compiler's IR (0.71 s with
bounds alone). HONK_GEN_MUTATE=drops makes dropVar leave the flag set:
refused.

Moves (2026-12-26, `gives`, `kept`, `moves`): what a function gives away
is traced back (`handed`) through the aggregates it was built from and the
temporaries it was loaded from. A whole load of a slot that is given away
counts as a drop in the dataflow above, so the flag must be cleared after
it; a field of a slot, or a value both stored in a slot and given away,
must have no path to the slot's drop that clears no flag; and
borrowedOrigin must find it owned. The parameters a function only borrows
are on its `; byref` line. scripts/gensweep.py breaks generated code to
test all of it. The validator takes 2.3 s of one core on the compiler's IR
(1.4 s before), spread over the build's workers.

Borrowed results (stage 3, `borrows`): Gen's `borrowsMark` writes
`; borrows R from I...` before a function with &T results (result
positions; indices of its source parameters, then %absent and %envslot
when it has them); SplitIR keeps the line before the function and before
its declaration in other units, so a caller's unit knows a callee's
sources. Each `ret` value at R (field R of an aggregate, then field 0 of
a `%str` view) is traced: insertvalue/extractvalue as a path, an alloca
through every store into it (a call given it, or an address of it other
than a field GEP only loaded, is a refusal), phis and selects on every
way in, a GEP to its base, a load through an address to that address
(what a source's memory holds is the source's), a marked call to its
source arguments, honk_map_entry to its map, a function value to its
pointer arguments. Roots: the source parameters and constants. Found no
backend bug, but writing it crashed the validator on `srcs, _ =
v.callees.get(name)`: a checker hole (decisions.md, S6).
HONK_GEN_MUTATE=borrows makes borrowAddr return a local's address:
refused.

## Panics in goroutines

A goroutine that panics in compiled code unwinds alone (panic isolation, below); one
panicking in the runtime (view checks, OOM, rc) still aborts. (A stopped
goroutine now drops the owned arguments and struct-literal fields it had
already evaluated: `pend`/`unpend` register them as flagged temporaries,
only in programs with `go`; examples/stop_drops.)

## M:N scheduler deviations

M:N scheduler: built (see Goroutines natively). Deviations from the plan:
64 MB stacks (not 1 MB: deep recursion keeps working), Windows uses
Fibers instead of assembly, the main goroutine keeps its own thread (not
a worker of pool 0), sleepers are a list the monitor scans (not a heap).
arm64 Linux runs every test in CI under qemu-user (2026-11-04: an
amd64 honk cross-builds an arm64 one, static, clang
--target=aarch64-linux-gnu; error cases for one arch say `// arch: X`
on their second line); macOS runs on GitHub (test.yml, by hand).
Since 2026-11-11 GitHub Actions is unavailable (free tier used up):
`scripts/ci-local.sh` runs the same jobs locally (the cross ones
build with the native honk through HONK_OS/HONK_ARCH and run under
qemu-aarch64 or wine; under wine stdin_args is skipped, argv[0]
being the .exe's path, and native_exec without a Windows go.exe). The
-max-run watchdog lives in the monitor thread.

**Next slots and spinning** (2026-12-16, against Go: scripts/vsgo.sh):
a goroutine made runnable by one running on a worker of its pool goes
into that worker's next slot (`%wk` fields 4-5, `honk_runnext`), not the
pool's queue: the worker runs it as soon as the current goroutine blocks,
no thread woken (Go's runnext); one already there goes to the queue. A
worker picks its next slot, then the queue, then another worker's next
goroutine that has waited 5 us (`honk_steal`: one that wakes another and
keeps running, or went into C, holds it no longer). With nothing to run,
up to half the pool's threads (at least one) spin 15 us on the queue's
length (`honk_spin_for_work`, `pause`/`yield` as `honk_cpu_relax`)
before sleeping; `pool_fill` counts next slots as work and wakes or
starts a thread only when none spins. Two rules from Go keep that from
losing work (both found by examples/quic_local's loss recovery timing
out): a thread that stops spinning looks at the queue once more before
sleeping (a goroutine queued meanwhile woke no one), and a worker that
takes a goroutine while more are queued calls `pool_fill` (else the
queued ones would share its thread: Go's resetspinning); a sleeping worker waits 20 us at a
time while a next slot is taken (`%pool` field 7), so a stale one is
always stolen. Wake flags are stored atomically (release).
Ping-pong between two goroutines of an 8-thread pool: 5.2 us -> 0.45 us
a round trip (1 thread: 0.3 us; Go 0.37); main <-> a pool goroutine
7.8 us -> 0.97 us (main is its own OS thread: a thread hop stays);
100k goroutines started and finished: 357 -> 259 ms (Go 35: the global
lock and a record per goroutine remain). The cost: spinning threads burn
CPU for up to 15 us after work stops. Measured against the compiler before
(bench/web, best of 15): 50 us of spin took 27% more CPU and ~10% of the
requests per second, 5 us lost much of the ping-pong gain; 15 us keeps it
at the old CPU. The main thread and `thread.Spawn` threads spin 64 rounds
of `honk_cpu_relax` (a few us) on their wake flag before their condition
variable: main <-> pool is 5.2 us without it, ~1 us with it; a 50 us spin
measured no better. bench/web (HTTP, 10x longer for the measurement)
stays ~5% below the scheduler before this work: spinners halve the
condition-variable sleeps but double the contended global-lock
acquisitions (73k -> 129k a run, counted with an LD_PRELOAD shim; each
spinner takes the lock again when it stops). Go's narrower rules (only a
spinner that found work wakes another; spinners capped at half the busy
threads) were tried: HTTP within noise, but 100k goroutines 13% slower,
so not kept. The fix is the global lock's removal (next). A larger stack
cache (4096) did not help and was not kept. The global lock is what is
left for 100k goroutines: 4.7 acquisitions per goroutine started and
finished, 27% of them contended (counted with an LD_PRELOAD shim);
splitting it is parked.

Pool locks (2026-12-18, first step of the lock's removal; the design and
the park/wake model in proof/tla/Park.tla): each `%pool` has its own lock
(field 8) guarding its ring, idle/spinning/next counts, threads, native
count, condition variable (workers wait with it: `cond_wait_mx`,
`cond_wait_ns_mx`) and its list of workers (field 9, was the global
`@honk_wks`); lock order global, then pool. A worker picks under its pool's
lock alone and switches into a goroutine holding no lock (`g_start` no
longer unlocks); a goroutine leaving hands the worker the global lock,
released once off its stack, and `to_sched` takes it back on resuming.
The monitor reads a worker's current goroutine (atomic) under the pool's
lock, which keeps that record alive (a finished record is freed by the
worker's next goroutine, picked under that lock). Stacks are cached per
worker (`%wk` field 8, at most 64; a retiring worker unmaps its own).
vs 90a71ae (best of 7, a loaded machine): goroutines100k 130 -> 121 ms,
chanpingpong 715 -> 647 ns, poolpingpong 518 -> 496 ns, HTTP within noise.
Then the counts: live and blocked goroutines are one atomic word
(`@honk_lb`, live << 32 | blocked: a deadlock check reads a consistent
pair, Park.tla's splitcount), the registry `@honk_gs` has its own lock
(`@honk_gs_mx`), ids are an atomic counter, and `@honk_pools` only grows
with its buffer replaced atomically (old ones kept), so `honk_pool` needs
no lock. `honk_go` takes no global lock; a goroutine finishing takes it
only when the program ends or its count says all others may be blocked
(then read again with the threads and timers). poolpingpong 496 -> 381 ns,
goroutines100k 1.07x, chanpingpong and HTTP flat.
Then park/wake without the global lock (proof/tla/Park.tla): a goroutine
blocking on channels (`block1`, `select`, `park_nil`) calls `park_rel`
holding its channels' locks, given to `rel_add` (a per-thread list;
`sel_each` mode 2 for a select's): it counts itself blocked while they are
held (the deadlock check under the global lock only when the count says
all are blocked), sets state 5 (parking) and switches to its worker,
which marks it parked (1) and then releases the locks, so a waker only
sees it off its stack. A waker takes it by a compare-and-swap 1 -> 0
(`take_parked`, which waits out state 5), counts it unblocked, sets its
woken flag and queues it (`ready_cas`); shutdown takes parked goroutines
the same way. After state 5 (seq_cst) `park_rel` reads `dead` again
(seq_cst; the walk's state load is seq_cst too): set, it goes back to
state 0, uncounts itself, releases its locks and returns false
(2026-12-23, proof/tla/Shutdown.tla: it read dead only before, so a
goroutine reading it unset just before main's store could be passed by
the walk while still running, then park for good, main waiting for it
forever; never seen in 8000 runs, found by the model). Main and threads park as before under the global lock;
sleep and the network poller too (state 4). Freestanding keeps its order
(lock, release the channels' locks, park) behind the same names.
chanpingpong 823 -> 594 ns (1.39x), goroutines100k 1.13x, poolpingpong
1.12x (a loaded machine).
Breakdown of goroutines100k (2026-12-18): on one thread Honk equals Go
(77 vs 80 ms); with 12 threads Go gets faster (35) and Honk slower (122):
1.7 futex calls per goroutine (strace -c): condition-variable sleeps and
wake-ups, and glibc's arena lock (records and closures are allocated on
the spawning thread and freed on a worker). Two fixes: a woken worker
counts as spinning from the signal until it runs (`%pool` field 11, Go's
wakep: no second wake-up for the same work while the first thread is on
its way; Go's resetspinning, only a spinner passing the wake on, measured
no better); and finished goroutines' records are kept for new ones (Go's
gFree: `free_rec` keeps up to 64 per thread in `@honk_gfree`, passing 32
at a time to and from `@honk_gfree_all`; `rec_get` zeroes a kept one, a
retiring worker flushes its own). goroutines100k 112 -> 70 ms, HTTP
+11%, CPU -18%. Then the wake-ups after unlocking: a worker passing the
wake on, `runnext`, `enter_native` and a retiring worker signalled the
pool's condition variable with its lock held (a futex call holding up
every thread of the pool); `punlock_fill` signals after the unlock (79
-> 71 ms standalone, 12 threads). Then the registry for a record's
lifetime (Go's allgs): `@honk_gs` only grows, a kept record keeps its
entry (field 28, preserved by `rec_get`; `g_register` pushes only a new
one), a finished goroutine's id becomes 0 and the walkers (deadlock
report, watchdog, shutdown) skip id-0 entries; `gs_remove` and its
compaction are gone. Threads take a fresh record outside the registry
(theirs is freed directly). A deadlock report lists goroutines by their
record's first use, no longer strictly by creation. 71 -> 66 ms (the
registry lock's tries 1.7M -> 1.6k). Left: the pool's lock (main pushing,
every worker picking: 3.4M failed tries per 1.1M acquisitions, 5 rounds)
and the closure (allocated by the spawner, freed by the goroutine).
Per-worker run queues (2026-12-18, Go's runq; proof/tla/RunQ.tla): `%lrq`
is a ring of 256 with head and tail, owned by one thread: each worker has
one (`%wk` field 9) and each pool one for main (`%pool` field 12).
`honk_go` from a worker of the pool or from main pushes onto its own ring
with no lock (slot, then tail with release), then `honk_wakep`: a full
fence and a look at the spinning count, waking a worker only when none
spins (a spinner's count goes down with a seq_cst add before its last
look: the Dekker pair RunQ.tla checks with `checkfirst`). Others (another
pool's worker, threads, a full ring) use the pool's queue as before. A
worker picks: its next slot, its ring (a CAS on head), then the pool's
queue and main's ring taking turns going first (always the pool's first
starved main's ring behind a preempted goroutine: goroutines_many hung),
then `steal_rq`: half of main's ring or another worker's (`lrq_grab`:
copy, then CAS head, then publish onto its own ring), then the old next
slot steal; every 61st pick looks at the pool's queue and main's ring
first, before the next slot: the tick counts next-slot picks too
(2026-12-23, proof/tla/Pool.tla: it counted only picks past the next
slot, so goroutines handing each other the next slot, ping-pong pairs,
starved the queue for good; eight pairs on four threads hung main's
fifth send: examples/pool_fair). `lrq_grab` takes no more than the thief's ring has room for (the
fairness pick grabs into a non-empty ring: without the cap it overflowed
and thieves looped on a count over 256, holding the pool lock). A woken
worker is the spinner its wake-up stood for: it keeps the count up until
it finds work (then passes the wake-up on), stops spinning or retires
(a retiring woken worker that kept the count up left wakep seeing a
spinner for ever: net_many hung, every worker asleep). A retiring worker
moves its ring to the pool's queue. Head and tail are on cache
lines of their own (`[8 x i64]` padding): unpadded, the spinners' polling
shared a line with whatever the heap put next to the ring, and
poolpingpong was 25-40% slower depending on what was allocated before the
pool (sort alone was enough). Picks and steals still hold the pool's lock
(the monitor reads a worker's goroutine under it). goroutines100k 59 ->
54 ms, chanpingpong 580 -> 520 ns, 12 threads standalone 69 -> 63 ms,
poolpingpong level.
Then a go statement's arguments in the goroutine's record (2026-12-18):
`%gr` field 29 is 64 bytes for them; `gsched.hk` asks `honk_go_rec` for
the record (null for pool -1: the zero Pool starts a thread), `honk_go_env`
for where the arguments go (the record when they fit, else allocated),
stores them and calls `honk_go_g`; the trampoline ends with
`honk_env_free` (frees only allocated ones). Allocated by the spawner and
freed by a worker, they cost glibc's arena lock; threads and freestanding
keep the allocation. goroutines100k 61 -> 44 ms (Go 33), 12 threads
standalone 61 -> 48 ms.
Then main parks without the global lock (2026-12-19): in
`honk_park_rel`'s bound path (only main reaches it) main counts itself
blocked, runs the deadlock check under the global lock only when every
goroutine may be blocked, releases its channel locks, spins on its wake
flag (`honk_spin_flag`), then locks its own mutex (`%gr` field 25, made by
`honk_sched_init`), stores "sleeping" (field 30) and waits on its cond
until the flag is set. `honk_wake_main` counts it unblocked, sets the flag
(seq_cst) and takes main's mutex to signal only if field 30 says it
sleeps (Dekker: either main sees the flag or the waker sees field 30).
Freestanding defines its own `honk_wake_main` (honk_lock, ready, unlock).
The unused hosted `honk_park`/`honk_ready` were deleted. A first version
sleeping on the mutex every round was 15% slower. chanpingpong
standalone 485 -> 450 ns (Go 385), sys time 0.10 -> 0.02 s, half the
voluntary context switches; goroutines100k level. The rest of the gap is
the handoff between two cores (Go's main is a goroutine on the same P).
Then main runs the goroutine it woke (2026-12-19, proof/tla/Host.tla):
a goroutine main readies (`honk_ready_cas`: `honk_runnext` declines, main
has no worker) goes into main's slot for its pool (`%pool` fields 13-14,
the goroutine and since when) when the slot is empty and a thread of the
pool spins or sleeps (`honk_mslot_put`; one asleep is woken unless one
spins; every thread busy: the queue as before). When main parks, after
releasing its locks and before spinning, it looks at its flag and takes
the slot it filled last (`honk_host_take`, under the pool's lock) and
runs that goroutine on its own thread (`honk_host_run`, a worker's run
step: `@honk_wkp` is main's thread's record `@honk_host_wk`, pool id -1,
so what the goroutine readies or starts goes to the pools' queues; on
Windows main's thread becomes a fiber, `honk_host_ctx`), then looks again.
The pool counts main's thread among its threads meanwhile, so a pool of
n still runs at most n goroutines: it is taken when the pool has room or
a thread waiting for work (woken meanwhile, that one finds the pool over
its size at the top of its loop and retires before it picks); otherwise
the goroutine goes to the queue. A worker takes the slot's goroutine once
it waited 5 us (`honk_steal`, also in the every-61st fairness pick); a
worker going to sleep while it is full waits 20 us. Main woken while its
thread runs a goroutine: `honk_wake_main` sees `@honk_hosted`, adds one
to `@honk_attention` (`@honk_host_att` says it did; taken back by
whichever of the waker's recheck and the host's exit sees the other), and
the goroutine yields at its 64th stop point since (`honk_should_stop`,
`@honk_host_checks`). Next slots alone no longer make `pfill_later`
start a thread, unless a thread of the pool is in a native call: their
workers run them in a moment (an idle one is still woken). Counted as
work, they started threads up to the pool's size during a ping-pong on
it, which then ran slower: poolpingpong after a hosted chanpingpong 345 ->
400 ns with 9-14 threads, HEAD too in some runs. `%pool` is padded to 320
bytes: at 272 a pool shared cache lines with other hot data (pool
ping-pong 350 -> 450 ns). chanpingpong 470-650 -> ~370 ns (Go 375),
poolpingpong and goroutines100k level.
Then the clock off the round (2026-12-19, perf: half of main's cycles in
`clock_gettime`, about 9 reads a round): `honk_busy` reads the clock only
when the watchdog is on (it alone reads "running since"; otherwise
running is 1), and so does `honk_host_run`; `honk_mslot_put` stores no
time, the first worker that sees the slot's goroutine stamps it
(`honk_steal`) and takes it 5 us later; the hosted goroutine yields at its
64th stop point after main is woken, counted, not timed.
chanpingpong ~370 -> ~190 ns (Go 371), poolpingpong ~340 -> ~275 (Go
380), http1rps +8%.
Then picks without the pool's lock (2026-12-19, perf on goroutines100k:
half of 12 workers' time on the pool's lock, taken on every pick): next
slots are lock-free (proof/tla/RunQ.tla now models them, planted bugs
nextnocas and ownernoxchg): `honk_runnext` fills one by an exchange (no
clock read: the first thief that sees it stamps its age), pushing the
goroutine it displaces onto the worker's own ring, then `honk_wakep`;
`honk_take_next` empties it by an exchange, `honk_steal` takes another
worker's by a compare-and-swap; the pool's next count (field 7) changes
by atomic adds. Back from a goroutine, a worker tries its next slot and
its own ring without the lock (`fast`), taking it only for the rest, the
every-61st fairness pick and the look at the pool's size. The monitor
still reads a worker's goroutine under the lock: a record it sees after
the goroutine left is still a goroutine record (records are kept for new
goroutines, never freed). Channel locks spin briefly before sleeping
(`honk_mx_lock_spin`; a futex sleep at once cost workers sending to one
channel a fifth of their time; freestanding: as `honk_mx_lock`).
goroutines100k ~43 -> ~25 ms standalone, 18 ms in bench/runtime (Go 35),
poolpingpong ~275 -> ~245 ns, http1rps level.

**The pool's record on a cache line** (2026-12-30): poolpingpong went from 233 to
285 ns in 0.6.7 and nothing it runs had changed. p.Try's field made the
goroutine record 8 bytes larger, so malloc put the pool's record 48 bytes into
a line instead of 0 to 32. honk_pool_add aligns it now: 295 -> 242 ns. Found by
moving one kind of record at a time in the program's IR (goroutines, channels,
code, queues and workers make no difference).

## sync

**sync** (decided 2026-10-30, pure Honk on generics + closures): `Mutex[T]` is a
one-slot `chan T` holding the value (`Lock(func(v mut T))` recv/lend/send;
copy handle, counted like chans); `Map[K comparable, V clonable]` behind a
Mutex (Set/Get/Has/Delete/Len/Keys/Update); `WaitGroup` (Add/Done/Wait).

## rc T

**rc T** (decided 2026-11-03, built-in, `KRc`, parser: `rc` followed
by a type; `TRc`): a copy handle (like chan): ptr to `{ i64 refs, i64
state, i64 weaks, T }` (`rcBlock`, value at index 3), copy = `@honk_rc_retain` (atomic), drop =
release, the last drops T and frees. `rc(own v)` built-in; methods
(`rcMethod`, CallRcMethod): read(f func(T)), update(f func(mut T)),
get() T (clone), set(own v), count(). State: 0 free, n readers, -1
updating; a conflicting access panics (`@honk_rc_read/write`, never
waits; sync.Mutex waits). == is identity; zero rc = null, methods
panic. Cycles leak unless broken by `weak T` (`KWeak`, `r.weak()`,
`w.upgrade() (rc T, bool)`, == identity, prints `weak`):
weaks starts at 1 for all the handles; the last rc drops T then
`@honk_rc_unweak`, the last weak frees the block; upgrade CASes refs
up from > 0.

## context

**context** (decided 2026-11-03: cancellation is std, not language;
pure Honk on chans): Go's context without values. `Context` is a copy
handle (done chan, state in a one-slot `chan node` holding err + the
children's done/state chans); cancel closes done, then the children's;
a child canceled first removes itself from its parent. WithTimeout/
WithDeadline start an `expire` goroutine that sleeps in <= 50ms steps
(ends soon after an earlier cancel).

## Backend gaps

Backend gaps: none known. (`go f()` through a
func value is named at run time after the function it holds:
`@honk_fn_name` over a table of `.fv` thunks and literals; a literal is
`func literal at file:line`, also its frame name in traces.)

## Stack traces

**Stack traces** (2026-10-31): panics print the panicking thread's
frames like the interpreter (`    in f (called at file:line)`, a
goroutine's first frame `(go at file:line)`), innermost first, up to 30
lines, runs of the same frame as `... repeated N more times`, then
`... N more calls`. **From tables** (2026-11-11, zero cost; it was a
shadow stack: ~5% at run time, +13% code): every build without
-notrace carries DWARF (`Gen.lines`: gdebug's markers and dbgAttach,
emissionKind FullDebug without variables or types, since LineTablesOnly
drops the subprogram of a function with nothing inlined in it; names
module.function without `std.`, Go-style: `main.walk`, `fmt.Println`;
helpers/thunks/runtime DIFlagArtificial; a go trampoline's call has the
go statement's position). On a panic `honk_trace` (traceIR) captures
the return addresses (backtrace / RtlCaptureStackBackTrace, 1024),
reads the executable with stdio (`honk_read_self`: the os natives
would take the scheduler's lock, held by a deadlock's panic) and calls
`std/internal/trace`'s Print (loaded into every program by the loader,
compiled only with traces): ELF/PE sections, DWARF 4 DIEs (subprograms,
inlined subroutines, ranges) and line programs; frames = each address's
chain of inlined functions, artificial ones skipped; a frame's "called
at" = the inlined call's position, else the next Honk frame's line
(`go at` from a trampoline, none from C main); the C main's DWARF
address against `@main` gives the load bias. A full capture ends in
`... more calls`. macOS keeps DWARF outside the executable: no frames
there. Stripping removes them too. Code: .text 2.57 → 2.27 MB, .rodata
2.68 → 2.36 (the compiler; DWARF 1.2 MB on disk, not loaded); clang
+3%. `-notrace` drops the DWARF (and the module).


## honk race

check/race.hk is a pass over the program's finished IR (RaceIR, from main.hk's
clangTo when the build is for race): raceEdits replaces single lines of the
scheduler by function and text, racePoints get a call at their start, and
raceRuntime is added at the end. The pools run as they are, except that a
goroutine waiting for its turn keeps its thread (so the limit of running
workers is off, and runnext, local queues, hosting and posts, which assume a
goroutine gives its thread back, are never used). The turn: `@honk_rh` holds it;
honk_race_point draws whether another goes first, give/take end and wait for a
turn at a park, a native call gives it up (out) and asks for it again (back).
When nobody can run, settle moves the clock to the next sleeper or timer; with
somebody outside (a native wait), the monitor's tick does, once that much real
time has passed. `HONK_ORDER` is the number, `HONK_PLAN` a file of choices and
`HONK_CHOICES` the log of those made, which is how -every walks the tree;
`HONK_TIME` the date the run starts at (today's midnight, so that certificates
are valid). A program whose parent is gone ends: nothing stays behind.

## CPU profiler

**CPU profiler** (2026-12-15, Linux): `HONK_CPUPROFILE=file` in a
program's environment (`honk run -cpuprofile f`, `honk test
-cpuprofile f`: one directory) turns it on; nothing runs otherwise.
`honk_prof_init` (profIR in check/gnatives.hk, called from C main after
honk_signals_init when the program has traces) calls backtrace once
(its first call loads libgcc: not in a signal handler), callocs a
buffer of 4M words, installs a SIGPROF handler (SA_SIGINFO | SA_ONSTACK
| SA_RESTART) and sets ITIMER_PROF to 10 ms. The handler's backtrace
skips its own frame and the signal trampoline; a record [n, the
interrupted pc, n-1 return addresses] is reserved with an atomic add
and its length stored last (release), so a record still being written
reads as the end. A record that does not fit counts as dropped. At exit
(atexit: main's return, os.Exit, panics) `honk_prof_end` stops the
timer, ignores SIGPROF and calls std/internal/trace's Profile under
`honk_unwind(1)`: atexit runs after honk_shutdown (or on a goroutine
that panicked), where any stop point would otherwise end it. Profile
reuses the trace's DWARF reader: per address (memoized) the chain of
functions, inlined ones included, artificial ones and C main left out;
frames without DWARF (libc, runtime helpers) are dropped, so their time
is the calling Honk function's. It writes the report (Go pprof -top's
columns: flat, flat%, sum%, cum, cum%; cum counts a function once per
sample) to the file and the folded stacks (`a;b;c count`, root first:
flamegraph.pl, speedscope) to file.folded, with stdio (fopen/fwrite).
~12 KB of code per Linux program with traces. Sampling is
process-wide (one timer): 4 busy threads for 1.66 s CPU gave 165
samples. examples/cpuprofile profiles itself as a child.
## Windows UTF-8

**Windows UTF-8** (2026-10-31): argv from GetCommandLineW +
CommandLineToArgvW (`@honk_win_args` at startup), getenv from
GetEnvironmentVariableW, environ from GetEnvironmentStringsW (without
the hidden `=C:` entries), converted with `honk_narrow`.

## Native panics

**Native panics** (2026-10-31): overflow messages show the operands and
the exact result, as the interpreter did (`integer overflow: 200 + 100 =
300 does not fit in u8`, `-(-128)`, `u8(300)`): computed in i128 on the
panic path only (`arithPanicIf`, `@honk_panic_arith/neg/conv`). Stack
overflow (2026-11-11: guard areas, zero cost on Linux/macOS; it was a
check at every function's entry, ~4%): `faultIR` in gnatives.hk
installs a SIGSEGV/SIGBUS handler (`honk_signals_init` in @main) on a
256 KB signal stack per thread (`honk_thread_stack`, in
honk_thread_entry too); a fault within 64 KB of the stack pointer (from
the ucontext; offsets per OS/arch) is an overflow: `honk_overflow(pc)`
backtraces and calls std/internal/trace's Overflow (`panic: stack
overflow in main.down`, at the fault's line, the trace with the fault's
pc taken as is); other faults get the default action. Main thread: the
kernel's guard gap; goroutines: their 16 KB guard. Honk functions carry
`uwtable` (arm64's unwind tables are otherwise exact only at calls, and
libgcc crashed unwinding from a prologue) and "probe-stack"="inline-asm"
(a frame over a page cannot jump the guard). **Windows** (2026-11-12,
user's call, untested: wine raises STATUS_STACK_OVERFLOW only on the
last page, with no room left, and its fibers hung, so the wine job
skips stack_overflow): a vectored exception handler
(AddVectoredExceptionHandler; SetThreadStackGuarantee 64 KB per thread
and fiber via honk_thread_stack/coro_enter) captures the frames and
prints from a new thread (CreateThread + wait), Rust's way; __chkstk
probes big frames. The per-function check and `%fst`'s limit are gone
on every OS. A main-thread stack limit over 1 GB (`ulimit -s
unlimited`) is lowered to 1 GB at startup (`honk_signals_init`:
getrlimit/setrlimit), as Go caps stacks: without a guard to hit, a
runaway recursion took all memory (20 GB and the OOM killer, running
the suite unlimited under ASan). Child processes inherit the 1 GB.
Functions carry "disable-tail-calls" so clang keeps runaway recursion
recursive.

## Own receivers

**Own receivers** (2026-10-31): an own interface method call moves the
interface value (clearing its drop flag) and frees the box after the
thunk moved the value out (it used to double-free); `go x.M()` on an
interface does the same in its trampoline (`honk_method` lookup). An own
method through a box (`*T`, `**T`) consumes the boxes like `unbox`
(`unboxValue`), in calls and in `go`.

## C variadics

**C variadics** (2026-11-04): a C function's last param `args ...any`
(or `...T` of a cVarOK type) is C's `...`. Each call's extra arguments
are checked after all C functions are known (`checkCVarArgs`, from
`c.cVarArgs` recorded in variadicCall with the argument's pre-default
type `c.argRaw`) and recorded in `Info.CVarArgs` (call → types:
untyped int constant → i32 if it fits, else int; rune constant → i32).
The backend makes one wrapper per C function + type list (`cVarCall`,
`g.cvarFns`, `externBody` with nfixed): promotions (bool, i8/u8,
i16/u16 → i32), strings as `honk_cstr` copies, call `call R (fixed,
...) @f(...)`; LLVM does the per-target varargs rules. No spread, no
structs in the `...`.

## FFI

**FFI** (2026-11-03, ffi.hk): a bodyless function in a trusted
*project* module (std's are natives) is a C function of the same name
(`Info.Externs`, `externDecl` checks the types: scalars, read string
→ `honk_cstr` copy freed after, []u8 read/mut → its buffer; one scalar
result; mut scalars and structs/[N]T of scalars (`ffiPlain`) by
address; callbacks: a `func` param of scalars, the argument a named
top-level function (`checkCallbackArgs`); the backend makes a C-ABI
thunk per function (`cThunk`: leave_native, call, enter_native) and
the wrapper finds it by the value's .fv code in `@honk_cb_table`
(`honk_cb_lookup`, panics if absent)). A callback runs only within a
C call Honk made on that goroutine (2026-11-12, audit): `honk_enter_c`/
`leave_c` around each C call count `c_depth` (`%gr` field 21; a
thread-local `@honk_c_tl` without goroutines), the thunk's
`honk_cb_enter` requires > 0 (and sets 0 while the Honk function runs);
a thread Honk did not start (no thread state, signal stack, G), a
signal handler over Honk code, or a late call (atexit) prints `fatal:
a C callback was called outside a call to C` and `_exit(2)`
(examples/errors/c_callback_late). Attaching foreign threads (Go's
needm) is not done. **Cheap C calls** (2026-11-12, 63 → 6 ns with
goroutines; 3 ns without): enter_c marks the goroutine in C (`%gr`
field 22: 0 Honk, 1 in C, 2 counted) with no lock, leave_c CASes 1→0;
the monitor (`honk_nat_check`, each tick, for the goroutine on every
busy worker and main) counts a call seen in C on two ticks in a row
(CAS 1→2, then the old enter_native accounting: native count, main's
cond, pool.native, pool_fill, busy flag) and ticks again within 1 ms
after a first sighting (`honk_nat_soon`; field 23 is the mark); leaving
a counted call takes the lock to undo it (`honk_nat_back`). So a
blocking C call frees its pool slot within ~1-11 ms (Go's
entersyscall/sysmon). std natives that block (read, accept, exec)
keep the eager enter/leave_native: a delayed handover would add
latency to servers. Structs by value (2026-11-04):
`own p S` (`ffiByValue`: a struct of scalars, no drop, not empty) and
struct results; the backend applies the C ABI itself (`cPass`, C
layout from `cSize`/`cFields`): Windows x64 1/2/4/8 bytes as iN, else
by address / sret; arm64 HFA (<= 4 doubles) as [N x double], <= 16
bytes as i64/[2 x i64], else by address / sret; x86-64 SysV <= 16
bytes one i64/double per eightbyte (registers counted: byval when they
run out), else byval / sret. Values go through a zeroed 32-byte+
scratch alloca, so coerced loads never read past it. Checked against
clang's lowering on all four targets. The backend wraps it (`externFunction`, enter/leave_native)
and declares the symbol unless the runtime already does. `link <lib>`
lines in honk.mod → `-l<lib>` (`Program.Links`). A `link` line needs a
project module that may use C (`checkLinks`, 2026-11-12: linking runs the
library's constructors); a program without such a module in it (a test of
another one) is not linked with the library. C functions count as not
growing their []u8 (views can be passed).

## Views

**Views** (2026-11-03): `x[lo:hi]` (`IndexExpr.Slice`, `Hi`; bounds may
be ENone) of a []T, [N]T (→ []T) or string (→ string), a read-only
borrow: a place with `PlaceInfo.view` at path `base[*]`, so local
borrows (`let v = xs[1:3]`), invalidation and range work as for
elements; `omove` rejects it (not moved/stored/returned/own), no mut
args, no assignment, no `let mut`. Backend (`view` in gexpr.hk): a
header in an alloca, bounds by `@honk_view_check` /
`@honk_str_view_check` (char boundaries); string views have cap -1
(cap 0 = static literal, whose clone is shallow), slice views cap 0;
never dropped. The formatter keeps `xs[1:3]` unspaced (`viewCol`).
A `&string` value is such a view too (2026-12-20, decisions "`&string`
is a view"): llType `%str`, taken by `strViewAt` (load, cap -1), read in
place by `derefStep` (the slot is the string), a borrowing call's result
spilled by `borrowSlot` where a place is needed.
Mutable views (views.hk): `f(mut xs[a:b])` only if f's param never
grows: the checker records direct growth (append/truncate/take,
assignment, whole mut borrow, mut capture, natives except
os.read_fd) and param→param mut edges (`argCallee`, captured at the
top of checkArg), then a fixed point after the ownership pass
(`checkViewArgs`); function values count as growing. Interface
methods (2026-11-11): a call's callee is `ifaceBase - k`
(`viewCallee`, `c.ifaceCallees`), linked by `ifaceEdges` to the same
parameter of every implementing method (closed world), so views reach
io.Reader.Read, cipher.Block.Encrypt (GCM's buffers are stack arrays
now; http's reader reads in place).

## Fixed arrays

**Fixed arrays** (2026-11-03): `[N]T` (`KArray`, `TypeInfo.Len`; N a
constant expression, `arrayLen`/`lenValue` in check.hk, also through
named constants), stored in place (LLVM `[N x T]`), copy iff T is;
`[N]T{...}` (`ArrayLit.Fixed`/`Len`; missing elements zero), index
bounds-checked (constant index checked at compile time), `len` constant,
range like slices, ==/</map keys/clone/drop/format element by element
(`arrayLoop`/`arrayEnd` helpers loop, never unrolled). `a[:]` views it
as a []T; on an interface, `v is [2]int(a)` tests it like any
composite type.

## honk test

**honk test** (2026-11-04, Go-like): `_test.hk` files belong to the
module in their directory; the loader keeps them only for the main
module of check (`LoadModule`) and test (`LoadTest`), never for
dependencies or build/run. `LoadTest` scans them for `TestXxx` (one mut
param; no result, or error → `M.RunErr`) and parses a generated file
into the module (`<honk test main>`, `import honktesting "testing"`,
path rewritten to std/testing) whose `honkTestMain` calls
`testing.M.Run`/`RunErr` per test; `Program.Entry` names the function
the backend's @main calls (default main). std/testing is pure Honk:
`M` reads `-test.run`/`-test.v` from os.Args, always prints
`=== RUN` lines (honk test drops them without -v and uses the last
to name a test that panicked), `--- FAIL/PASS/SKIP: name (0.00s)` +
logs, then PASS/FAIL and exit 1. The test runner's `test` marker runs
`honk test <args> dir` on an example, durations normalized
(`noTimes`).

**t.Fatal, FailNow, SkipNow** (2026-12-21, user's call: Go's API, and
the Errorf+return pairs of the tests rewritten): each top-level test
runs on a goroutine of a one-thread pool of M's (`runPlain`/`runErr`/
`runFuzzF`, the generated main passes top-level functions, moved in);
a `running` holder's drop sends the T back on a buffered channel, so it
comes back whether the test returned or was unwound. Stopping is panic
isolation without a message: the native `testing.goexit` calls
`honk_panic_isolate("")`, the stop check after it unwinds the goroutine
(drops and Cleanup run); a real panic in a test fails that test (its
message, taken by the native `panic_msg`) and the next test runs (Go
ends the whole binary). Subtests and fuzz inputs run on the current
goroutine through the natives `call_stop`/`call_stop_input`: they call
the closure (borrowed, as Go's t.Run, so subtests share the parent's
fixtures) and, when it was stopped, clear the mark (field 26, the
attention count back) once its frames have unwound, so only the subtest
stops. On main or a thread (fuzz inputs under libFuzzer, benchmarks)
goexit is false and FailNow panics with the last log line, which fails
the input there. examples/testing_fatal.

**Benchmarks** (2026-12-15, Go's): `BenchmarkXxx(b mut testing.B)`
(one mut param, no result) → `m.Bench(name, f)`, generated after every
test call. `B` embeds `T` (Error/Log/Fail... promoted), with `N`,
`ResetTimer`/`StopTimer`/`StartTimer`, `SetBytes`, `Elapsed`. `M.Bench`
runs only with `-test.bench=s` (substring, `.` all; honk test -bench):
N = 1, then Go's growth (goal/time-per-op × 1.2, at most ×100 and at
least +1 per round, ≤ 1e9; computed in f64, where Go's int64 product
would overflow, which panics in Honk) until a run takes
`-test.benchtime=d` (default 1s) or exactly `Nx`; `-test.count=n`
repeats. A line `name N ns/op [MB/s]`; a failed one reports as a failed
test. The runner's `noTimes` keeps a benchmark line's name and N
(examples/benchmarks: -benchtime 5x). std/encoding/xml/bench_test.hk
holds bench/xml's workloads on a 0.5 MB catalog.

Found on the way: a promoted field in a non-range `for` condition
(`for !b.failed`) crashed the backend: the checker stores the rewritten
loop (promoStmt) in Info.Ranges, which gen.hk, own.hk and verify.hk
read only for range loops; now for any loop that has one.

The place in front of a logged line (`a_test.hk:12:5: msg`, 2026-12-31) is the
checker's: `placeTest` (check/stmt.hk) expands a statement `t.Errorf(...)`,
`Error`, `Fatal`, `Log`, `Skip`... of a `testing.T` into `{ t.place = "...";
t.Errorf(...) }` (Info.Ranges), and `log` takes it. It is the call's own place:
in a helper, the helper's (Go has `t.Helper` for that).

## math/rand

**math/rand** (2026-11-04): Go's math/rand/v2 + PCG-DXSM ported
(`rand.New(seed1, seed2)` = Go's `rand.New(rand.NewPCG(s1, s2))`;
`examples/rand_port` holds Go's output). No global generator (no
global mutable state): a `Rand` value, `let mut`. Bad bounds panic
through a division by zero or a u64 conversion (std has no panic
built-in).

## encoding/json

**encoding/json** (2026-11-04, no reflection): `json.Value` enum
(Null, Bool, Num(text) (Number until 2026-11-20), String, Array, Object([]Member) in order);
Parse = Go's validation + messages (as of Go 1.27: "invalid escape
sequence `\x` in string", "exceeded max depth" past 10000), then the
tree; Marshal/MarshalIndent = Go's encoder (HTML-safe escapes,
U+2028/9, floatEncoder via `json.Float`). `examples/json_port` holds
Go 1.27's output for 60 texts (embedded cases.txt).

**Unmarshal from the text** (2026-12-20, bench/json: 100k records, 19
MB): the text is checked first (the parser with `check` set builds
nothing; Go's checkValid does the same), then `decodeText` fills the
value straight from it: bool, numbers, strings, slices, maps, boxes and
structs; Value, Number, RawMessage, Unmarshaler/TextUnmarshaler, any,
enums, fixed arrays, []u8 and `,string` fields parse just their value
into a tree for the old `decodeValue`. Keys are views of the text; the
error path (`pathElem`) is offsets into it, made into text only for an
error; a tag equal to the key skips parseTag. Unmarshal 1200 (tree,
parseTag per field) -> 223 -> 155 ms, Go 213-225; Marshal 710 -> 85
(Go 97, with the inlined string append). The runtime's `string(b)`
checks 8 ASCII bytes at a time.

**One pass** (2026-12-29): reading 102 -> 58 ms (serde_json 84). The text is
no longer checked first when v is zero (`reflect.IsZero`), the usual case:
`decodeText` checks what it passes, and a bad text makes v zero again; which
error it is, `checkText` finds afterwards. A v that holds something is still
checked for first. A struct's fields are tried in their order against the
text (`parser.key`: the quoted name and the colon, compared in place) before
keys are looked up one by one. The path for error texts is no longer kept:
`pathAt` finds it by reading the text again. Elements are decoded in the
list. Fields in the reverse order: 114 -> 98 ms; indented 146 -> 80.
Decoder.Decode reads the same way. examples/json_damaged compares with the
decoder before.

Speed (2026-12-27; bench/json, 19 MB): Marshal 93 -> 45 ms, Unmarshal 150 ->
114 (Rust's serde_json 28 and 81). A tag that is only a name (`plainTag`) is
recognized when compiling, since LLVM runs the small loop over a constant;
strings are looked at through a table (writing) or 16 bytes at a time
(`plainEnd`, reading); the path kept for error texts is plain numbers. The
text is gone over twice when reading: as in Go, Unmarshal checks all of it
before it changes anything. `skim` does that with nothing built, and what it
does not accept goes to the parser, which finds the error (114 -> 107 ms: 16
for the check, 87 to decode). examples/json_random and json_text compare with
0.3.1's results.
Writing 46 -> 40.5 ms since: the text of a decimal number takes 56 ns, not 87
(internal/fp: trailing zeros go before the digits are made, two digits a
division, and `plain` writes numbers without an exponent in one allocation;
printing gains the same), is not wrapped in a Value on its way, and the scan
for escapes compares each byte once.
Tried on both without a gain worth the code: decoding straight into the list,
no path for errors and quicker space skipping (107 -> 102 together), strings
growing by realloc (45.4 -> 44.2 when writing), short strings written first
and looked at in the output 16 bytes at a time (1%).
Writing 40 -> 28.7 ms on 2026-12-28 (serde_json 26-28): a member's quotes,
name and colon are one append, integers and most floats
(`fp.AppendShort`: the whole part and the fraction as integers) are written
into the output, not into a string first, and string buffers are not cleared.
Reading is 104 ms (serde_json 83): 16 are the check of the whole text before
anything changes, which serde has not; the copy of the input is under 3.

Unpacking deflate (2026-12-27; bench/flate): 13.5 -> 8.7 ms (Rust's flate2
7.4). `Reader.run` decodes the common symbols with the bits in locals, room
for the output made ahead and 8 bytes of input loaded at a time; anything
else (a code over 9 bits, a block's end, an error, the last bytes) is left to
`fill`, one symbol at a time, as before. examples/flate_random.
8.7 -> 8.0 ms on 2026-12-28: a match follows literals without another load
when 48 bits are left, and is copied 8 bytes at a time to its end and over.
Tried without a gain: the tables as parameters, base and extra bits in one
table, `Decompress` giving back the window itself.

Packing at level 9: 326 -> 304 ms (flate2 289, its output 1.6% larger). A
candidate is tried when four bytes match at the end of the best so far, not
one; the output is the same. 312 -> 304 since: `nextSame` walks the chain over
two fixed views, so most checks are done once a call.

`strings.SplitSeq` on one character looks at 16 bytes at a time and takes each
separator from the mask: a million short parts 9.5 -> 3.6 ms (Rust 6.6), parts
of 300 bytes 2.1 -> 2.4 (after 64 bytes without one it asks `index`).
Sorting 5 million numbers takes 97 ms, as Rust's (141 before 2026-12-28).
`Sort` of numbers without long runs splits without branches (`sortNumbers`,
sorting networks for up to 32), and whole numbers from 65536 on are first dealt
into 256 groups by their highest bits that differ (`sortDealt`, in place);
random lists take 20-45% less, ordered ones as before. Tried without a gain:
a counted loop with saturating bounds, `isSplit` inside the loop, one
splitting function for both sorts (4% slower). Tried earlier, also without a
gain: holding one number aside while splitting (with and without unrolling),
a median of about the square root of the numbers, short sorts of 24 and 32.

Maps look faster since 2026-12-28: a million numbers set and two million
looked up in 131 ms (147 before; Rust 175), two million `m.entry(k) += v`
over 200,000 keys in 54 (79; Rust 74), in WebAssembly 72 (100; Rust 81).
The index holds i32, half the memory, so more of it is in the caches; a map
past 2^31 entries panics. A lookup of a whole number (`honk_map_find_int`)
is always inlined, hash and comparison too: which of them ThinLTO inlined
depended on the rest of the program (the same loop took from 147 to 200 ms).
`alwaysinline` alone does nothing for a function of another unit, so
gsplit.hk copies those of the runtime into each unit that calls them
(`copiedIn`).

A map's hash has two secret keys, random for each run of a program
(`honk_hash_seed`, called by @main when the program adds to a map; 2026-12-28):
a server's maps cannot be filled with keys chosen to share slots. It is one
128-bit product folded in half, as foldhash and wyhash do, 16 bytes at a time
for strings: like Go's and unlike SipHash it is not of cryptographic strength.
On WebAssembly, without a wide product, it is two products of halves folded
once more (foldhash's fold alone left the low bits, which choose the slot,
the same for multiples of 4096: 2400 ns a lookup). Maps loop in insertion
order, so programs print the same. Before, the one fixed product took
38 us an operation on 200,000 keys that are multiples of 2^45, now 10 ns.

The index is searched four slots at a time (`honk_map_find_int`, `_str`):
a slot holds the entry's number and, in the bits the number never needs, the
hash's (`honk_map_slot`). Most lookups of a missing key read one group and no
entry, and the processor does not have to guess whether a slot is free (18
million wrong guesses in a bench, Rust 1.5). An entry goes to the first group
from its own with a free slot; a delete that opens a full group moves back an
entry that had passed it. Setting a million numbers and looking up two:
160 -> 110 ms (Rust with a fast hash 89, with its standard one 200);
WebAssembly about 10% slower than with the fixed product. Checked with the
hash cut down to 1, 8 and 255 values under ASan, and examples/map_hash.

## encoding/xml performance

**encoding/xml performance** (2026-12-13, user's call: Go's is slow,
inspired by libxml2). bench/xml (a 20 MB generated catalog; main.go.txt
its Go twin) measured, before → after, MB/s (Go 1.x on the same input):
Token 42 → ~61 (48), RawToken 48 → ~76 (56), Unmarshal 16 → ~31 (29),
Marshal 45 → ~106 (106); the new Next ~90 (libxml2's xmlTextReader,
`xmllint --stream`, ~104 including its start-up; libxml2 SAX ~220).
What did it, in order of gain: (1) field tags parsed once per element
(`fieldInfos` in read.hk, `infos` in marshalStructElement) instead of
fieldOf's strings.Split per field per attribute and child: Unmarshal 2x,
Marshal 2.3x; (2) libxml2's character-data fast path: text copies runs of
plain ASCII (not < > & ] \r or the quote) from the input buffer in one
append, lines counted per run, and ASCII text needs no UTF-8 pass
(`plainRun`, `takeRun`); names and whitespace likewise (`readNameInto`,
`space`); one reused 64 KB input buffer instead of a slice per 4 KB read;
isName's ASCII path; (3) libxml2's dictionary: names interned per Decoder
(`intern`: FNV over the bytes, open addressing, at most 4096 names), so a
repeated element or attribute name shares its strings; (4) escaping in
runs (`escapeInto`). The tokenizer fills a current-token record
(`scan`: curKind, curName, curText, reused attribute slots); RawToken and
Token box it (`current`), and **Decoder.Next** lends it without
allocating: Name, Text, AttrName, AttrValue are borrowed results of the
Decoder, valid until the next Next (the checker refuses keeping one:
errors/xml_next_borrow_kept); nesting checked, prefixes untranslated,
Strict only. examples/xml_next. Checked: the token streams of the corpus
hash the same before and after, and with a reader giving 1-7 bytes per
Read; ASan clean.

## net

**net** (2026-11-04, `std/net`, TCP only): `Listen(network, addr)`
→ `Listener` (Accept, Addr, Close), `Dial` → `Conn` (Read/Write: an
io.Reader/Writer; Close, CloseWrite, LocalAddr/RemoteAddr as strings;
both close on drop, a zero one is closed), `ParseIP`/`IP` (16 bytes,
IPv4 mapped; String/Equal/IsLoopback/IsUnspecified), SplitHostPort,
JoinHostPort, LookupPort (Go's built-in service names), LookupHost,
`ErrClosed`. Errors are Go's OpError texts ("dial tcp 127.0.0.1:1:
connect: connection refused"; strerror lowered on POSIX,
FormatMessageW in US English on Windows with Go's call names
connectex/acceptex/wsarecv/wsasend); `:port` listens dual-stack on
[::] (IPV6_V6ONLY off; IPv4 if no IPv6). Dial tries each resolved
address in turn (getaddrinfo order), the first error wins. Runtime
(check/gnet.hk, emitted only when a net native is compiled:
`Gen.netUsed`): thin natives (`sock_*`, `lookup` into 17-byte
records, `error_text`) returning errno/WSA codes; blocking calls run
between enter/leave_native, so each blocked Accept/Read holds a
thread (on macOS/Windows; Linux has the poller, below); sockets close-on-exec (SOCK_CLOEXEC/accept4,
macOS fcntl + SO_NOSIGPIPE, Windows WSA_FLAG_NO_HANDLE_INHERIT),
sends never raise SIGPIPE (MSG_NOSIGNAL). Windows links ws2_32 always
(after the objects; it adds nothing unused). `fillsOnly` (stmt.hk):
natives that only fill their mut []u8 accept views. Examples:
net_echo, net_many (40 concurrent clients by name/IPv4/IPv6),
net_port (parsing/formatting vs Go 1.27's output). Deadlines
(2026-11-04): Conn.SetDeadline/SetReadDeadline/SetWriteDeadline,
Listener.SetDeadline, DialTimeout(network, addr, ns); past it,
`os.ErrDeadlineExceeded` ("i/o timeout", new in os; `time.IsZero`
added). Each Read/Accept/Write chunk first waits with `sock_wait`
(poll / WSAPoll) for the time left; a timed connect is non-blocking
connect + poll (Windows: select, as WSAPoll missed refusals) +
SO_ERROR, -1 meaning timed out. A write's chunk can still block past
the deadline once poll says writable (documented). arm64 CI links
statically, so its cc wrapper passes -Wl,--no-warnings (static glibc
warns about getaddrinfo). Unix sockets (2026-11-13): Listen/Dial "unix" (natives sock_open_unix/bind_unix/connect_unix, sockaddr_un per OS, Listener.path removed by Close/drop; Windows: WSAEAFNOSUPPORT); examples/net_unix. Not yet:
net/http.

## net/url

**net/url** (2026-11-04, `std/net/url`, a port of Go 1.27's): Parse,
ParseRequestURI, URL (Scheme, Opaque, User, Host, Path, RawPath,
OmitHost, ForceQuery, RawQuery, Fragment, RawFragment; String,
EscapedPath, RequestURI, Hostname, Port, IsAbs, Query,
ResolveReference), Values (Get/Set/Add/Del/Has/Values/Keys, Encode
sorted, ParseQuery), Query/PathEscape/Unescape. Deviations: User is a
Userinfo value with `Set`, not a pointer; bracketed hosts checked by
net.ParseIP (zone allowed) with a shorter error; escapes that make
invalid UTF-8 are an error (Honk strings). `examples/url_port`: 178
lines identical to Go's (main.go.txt beside it).

## net/http

**net/http** (2026-11-04, `std/net/http`; decided: handlers are own
funcs, server + client over HTTP/1.1, no TLS yet): `ServeMux` with
`HandleFunc(pattern, own func(w mut ResponseWriter, r mut Request))`,
Go 1.22 patterns ("[METHOD ][HOST]/path", {name}, {name...}, {$},
trailing / = subtree; precedence host, then segment by segment
literal > {x} > {x...}, then method; GET takes HEAD; identical
patterns panic; 307 redirects to the clean path or a trailing slash
as Go 1.27; 404, 405 + Allow). The server clones the ServeMux per
connection (`go serveConn(own c, clone(handler), limits)`: captures
must be clonable; shared state via sync/rc). Server{Addr, Handler,
Read/Write/IdleTimeout, MaxHeaderBytes 1 MB, MaxBodyBytes (0: none)},
ListenAndServe, Serve. Bodies were whole `[]u8` until 2026-11-15
(now streamed: see Streaming bodies at the end):
Request{Method, URL url.URL, Proto, Header, Body, ContentLength,
TransferEncoding, Close, Host, RemoteAddr, RequestURI, Pattern;
PathValue, FormValue, UserAgent}. ResponseWriter: `w.Header` field
(not a method), WriteHeader, Write (Go's 2 KB bufio semantics: fits →
Content-Length, else chunked streaming; Content-Type sniffed by
DetectContentType, Go's sniff table), Flush; framing/keep-alive/
HTTP/1.0 rules ported from Go's chunkWriter.writeHeader (header order:
sorted handler headers, then Date, Content-Length, Content-Type,
Connection, Transfer-Encoding). Request reading = textproto's rules
(folded lines joined, keys with spaces kept then "invalid header
name", Go's 400/431/501/505 texts, 100-continue, chunked bodies with
trailers); 431/413 close with CloseWrite + 500 ms (Go's
closeWriteAndWait: else Windows resets and loses the reply).
`examples/http_port`: 44 raw requests answered byte for byte as Go
1.27's server (main.go.txt; Date masked), on Linux and Windows.
Client: Get/Head/Post/PostForm/Query, Client{Timeout}.Do, NewRequest;
`NewClient()` pools kept-alive connections (2026-11-04: a
`sync.Mutex[idlePool]` shared by the Client's copies;
MaxIdleConnsPerHost 2, IdleConnTimeout 90s as Go's; a request that
fails on a reused connection before any byte of an answer is sent
again on a new one if idempotent, as Go's); the zero Client (used by
the package functions: no global state) opens one per request. Up
to 10 redirects (303 → GET; 301/302 → GET except for GET/HEAD/QUERY),
errors as Go's url.Error ("Get \"u\": ..."). QUERY
(draft-ietf-httpbis-safe-method-w-body): `Method*` constants incl.
MethodQuery, sent with a Content-Length, idempotent, FormValue reads a
urlencoded QUERY body.
Cookies (2026-11-05, cookie.hk, Go's cookie.go as values: Cookie,
SameSite* ints, ParseCookie, ParseSetCookie, String, Valid, SetCookie,
Request.Cookies/CookiesNamed/Cookie (ErrNoCookie)/AddCookie,
Response.Cookies; invalid bytes dropped without logging; an unset
Expires is the zero Time, Honk's being 1970) — `examples/cookie_port`
= Go 1.27's output. Forms (2026-11-05): `std/mime` (ParseMediaType
with RFC 2231 continuations/encodings, FormatMediaType; Go's errors;
an encoding giving invalid UTF-8 is refused) and `std/mime/multipart`
over whole bodies (Reader: NextPart/NextRawPart with Go's boundary
rules, bare-LF bodies, preambles, transport padding, quoted-printable
decoded; ReadForm → Form{Value, File []FileHeader{Filename, Header,
Size, Content}}; Writer keeping its bytes: WriteField, WriteFile,
WritePart, SetBoundary, FormDataContentType, Close, Bytes; Header with
canonical keys); Request.MultipartReader/MultipartForm (parsed per
call: requests are read-only)/FormFile/PostFormValue, FormValue reads
multipart too; `examples/multipart_port` = Go's output. Graceful
shutdown: `Server.Context` (done → stop accepting, connections finish
their exchange, idle ones close, HTTP/2 GOAWAY, HTTP/3 closes after
its requests; Serve returns ErrServerClosed after `drain`, bounded by
ShutdownTimeout): accept and idle waits poll the context every 100 ms
(`shutdownPoll`; a WaitGroup counts connections; tls.Listener got
SetDeadline). `examples/http_forms`: cookies, an upload and a shutdown
mid-request, over HTTP/1.1 and HTTP/2. Cookie jar (jar.hk, Go's
cookiejar without a public suffix list, punycode included): it lives
in http (cookiejar imports http, so http cannot import it, and an
interface field would make Client non-clonable) as `CookieJar`, a
sync.Mutex handle; `net/http/cookiejar.New()` returns one;
`Client.Jar` adds its cookies on every hop of Do (redirects too) and
keeps what responses set. `examples/cookiejar_port` = Go's jar.
Helpers: Error, NotFound, Redirect, StatusText, CanonicalHeaderKey,
Header (Get/Set/Add/Del/Values/Has/Keys). Added for it:
`time.Time.UTC()/Local()` (a utc flag), `strings.IndexAny`. (Cookies,
multipart, shutdown, TLS, the pool, HTTP/2 and streaming bodies came
later, below.)

## crypto, first layer

**crypto, first layer** (2026-11-04; decided: TLS 1.3 + 1.2 client
in pure Honk, like Go's crypto/tls, for https, HTTP/2 and QUIC):
`hash.Hash` (Go's, but `mut Sum`: HMAC computes with its inner hash),
`crypto/sha256` (+224), `crypto/sha512` (+384, 512/224, 512/256),
ports of Go's generic code over array constants; `crypto/hmac`,
`crypto/hkdf` (Go 1.24's API, but info is []u8: binary), `crypto/subtle`,
`crypto/rand` (Read, Bytes, Text; native `fill`: getrandom /
arc4random_buf / BCryptGenRandom, Windows links bcrypt),
`encoding/hex`. `examples/crypto_port` = Go's output (main.go.txt).
SHA-256 ~110 MB/s (Go uses SHA-NI: ~1.6 GB/s). Ciphers: `crypto/aes`
(Go's generic T-table code, tables generated from Go's const.go;
not constant-time against cache timing, as Go without AES-NI),
`crypto/cipher` (Block, AEAD; GCM over any 16-byte Block with Go's
constant-time GHASH; NewGCMWithSize for other nonce/tag sizes; whole
slices to interface methods: a view through one could grow, for the
checker), `crypto/chacha20` (RFC 8439; `Block` exported for QUIC header
protection), `crypto/chacha20poly1305` (Poly1305 in 26-bit limbs,
donna-32). `examples/cipher_port` = Go's (+ x/crypto vendored in
GOROOT). ~80 MB/s AES-128-GCM, ~60 MB/s ChaCha20-Poly1305. Curves:
`crypto/internal/nist` (P-256/P-384: `Field` over `Elem{[12]u32}`,
Montgomery CIOS, constant-time add/sub/select, Fermat inversion; Go's
complete formulas and 4-bit window ScalarMult with constant-time table
reads; the Field doubles as the scalar field mod n),
`crypto/internal/x25519` (TweetNaCl's 16×16-bit limbs, constant-time
ladder), `crypto/ecdh` (Go's API: X25519()/P256()/P384(), GenerateKey
from crypto/rand without a reader, NewPrivateKey, NewPublicKey, ECDH),
`crypto/ecdsa` (curves by name "P-256"/"P-384", raw keys:
ParseUncompressedPublicKey, ParseRawPrivateKey, GenerateKey,
SignASN1 with a random nonce, VerifyASN1, Verify(r, s)).
`examples/ec_port` = Go's (RFC 7748 vectors, ECDH, Go's signatures in
sigs.txt); Honk's signatures checked by Go by hand. P-256 sign 1.8 ms,
verify 3.3 ms; P-384 4 / 7.5 ms. `crypto` names hashes (SHA224..
SHA512 = Go's crypto.Hash values; HashSize, NewHash, HashName);
`crypto/rsa` (PublicKey{N bytes, E}; VerifyPKCS1v15,
VerifyPSS with PSSSaltLengthAuto/EqualsHash; 1024-8192 bits;
Montgomery over []u32, variable time: public data); signing (2026-11-05,
sign.hk): PrivateKey{PublicKey, D, P, Q, Dp, Dq, Qinv}, SignPKCS1v15,
SignPSS by CRT with constant-time exponentiation (`mulCT`, 4-bit
windows read whole, `reduce` by Horner over R), each signature checked
with the public key (RSA-2048: ~8 ms); no key generation or
encryption. `examples/rsa_port` checks 27 signatures Go made
(gen.go.txt), `rsa_sign` Go's keys (PKCS #1/#8) and PKCS #1 v1.5
signatures. x509 keys.hk: ParsePKCS1PrivateKey, ParseECPrivateKey,
ParsePKCS8PrivateKey (any: rsa.PrivateKey or ecdsa.PrivateKey). `crypto/x509`: parse.hk
(DER by offsets: `read(b, at, limit) elem`; Certificate with Go's
fields but keys flattened: RSAModulus/RSAExponent, ECDSACurve/
ECDSAPoint; Name{CommonName, Organization, OU, Country}; extensions
SAN, basicConstraints, keyUsage, EKU, SKI/AKI, nameConstraints (DNS,
IP), policies accepted; unknown critical → refused at Verify), verify.hk
(CertPool by raw subject; CheckSignatureFrom; Verify = Go's: leaf
validity, hostname, a cert in the roots is a chain of one, else
buildChains over roots then intermediates with isValid (time, CA,
pathlen, name constraints), ≤100 signature checks, first failure as
the hint; EKU through the chain; VerifyHostname without CN fallback),
roots.hk (SystemCertPool: Go's bundle files, SSL_CERT_FILE/DIR;
Windows ROOT store via crypt32 natives store_open/next, cert_len/copy,
store_close, stubs elsewhere; Windows links crypt32).
`examples/x509_port`: a PKI Go made (gen.go.txt) and Go's verdicts on
24 cases, identical. `encoding/base64` (Go's decodeQuantum ported:
error offsets and partial output as Go), `encoding/pem` (Decode,
EncodeToMemory); `examples/base64_port` = Go's.

## crypto/tls

**crypto/tls** (2026-11-04, pure Honk): common.hk (Config{ServerName,
RootCAs, InsecureSkipVerify, NextProtos, Min/MaxVersion,
Certificates}, Certificate{DER chain, KeyCurve, KeyScalar}, suite and
scheme ids, alerts with Go's texts, `parser`/put helpers), keys.hk
(suite: hash, key length, AEAD; HKDF-Expand-Label, Derive-Secret,
Finished, TLS 1.2 PRF), conn.hk (record layer: TLS 1.3 inner type +
padding, nonce = iv ^ seq; 1.2 GCM explicit nonce / ChaCha nonce;
readRecord/readMessage/writeRecord; Conn = io.Reader/Writer with
Handshake on first use, post-handshake NewSessionTicket ignored and
KeyUpdate handled; Client/Server/Dial/DialTimeout/Listen/NewListener),
client.hk (ClientHello with x25519 share, groups x25519/P-256/P-384,
ECDSA/PSS/PKCS1 schemes, ALPN, EMS, compat session id; HRR with a new
share + cookie; 1.3: CCS then handshake keys right after the
ServerHello (so alerts are protected), EE/CR/Certificate/CV/Finished;
1.2: ECDHE_ECDSA/RSA with AES-GCM/ChaCha, downgrade sentinel, EMS or
master secret, server keys switched by its CCS), server.hk (TLS 1.3
only, ECDSA P-256/P-384 keys: suites AES-128 > ChaCha > AES-256, HRR
when no usable share, ALPN server preference). Checked by hand
against Go, OpenSSL 3.6 (s_server: HRR to P-256/P-384, ChaCha, 1.2
with and without EMS; s_client), curl and real sites (google, github,
wikipedia, amazon/microsoft RSA, badssl.com's bad certificates all
refused with Go's errors). `examples/tls_local`, `https_local` test
a Honk client against a Honk server with a test CA valid until 2036.
**Completed 2026-11-05**: RSA server keys (Certificate.RSAKey;
keypair.hk: X509KeyPair for PKCS #1, SEC 1, PKCS #8 via x509), sign.hk
(schemesFor/pickScheme in the peer's order, signWith ECDSA/PSS/PKCS1,
chooseCertificate by SNI and scheme, Certificate messages of both
versions, verifyPeerSignature "server"/"client"), the TLS 1.2 server
(server12: ECDHE_ECDSA/RSA suites, Config.CipherSuites (1.2 only, as
Go), EMS, renegotiation_info, downgrade sentinel in the random),
client certificates (Config.ClientAuth NoClientCert..
RequireAndVerifyClientCert, ClientCAs, CertificateRequest with
certificate_authorities from `CertPool.Subjects`; a client sends
Config.Certificates' first that can sign; 1.3 certificate_required),
resumption (session.hk: a session sealed in a ticket by AES-256-GCM
under Config.SessionTicketKey, which Listen/NewListener fill randomly
if zero (`withTicketKey`); tls.Server alone issues none without a key;
the client's `ClientSessionCache` = NewLRUClientSessionCache(n), a
sync.Mutex handle shared by Config copies, keyed by ServerName; TLS
1.3: NewSessionTicket after the client Finished, PSK with
psk_dhe_ke, binders over the truncated ClientHello (also after HRR),
res master; TLS 1.2: RFC 5077 tickets, resumed when the server echoes
our session id), ConnectionState.DidResume. Handshake flights are
buffered (`buffering`/`wbuf`, flushed before each read) so a refused
handshake reads the peer's alert instead of a reset. Interop checked
by hand both ways with Go 1.27 and OpenSSL 3.6 (every version, key and
client-certificate combination, resumption) and on real sites
(resumption with google, wikipedia, cloudflare, amazon, microsoft;
github issues no tickets, also to Go). `examples/tls_features` (its
PKI from gen.go.txt): all of it locally, plus HTTPS with a client
certificate seen in Request.TLS. Not yet: 0-RTT, session IDs,
callbacks (GetCertificate...), renegotiation. net/http: `transport` interface (net.Conn or tls.Conn) under
the reader, the client (https: tls.DialTimeout with a clone of
Client.TLSClientConfig (its ServerName defaulting to the URL's host);
Client is no longer a copy type: clone it for goroutines, the pool is
shared) and the server (Server.ListenAndServeTLS, ServeTLS,
ServeTLSWith, http.ListenAndServeTLS; Server.TLSConfig, served
through tls.NewListener so tickets share a key; Request.TLS). An HTTPS program takes ~14 s of
clang -O2 (6 MB of IR, TLS + x509 + http). **HTTP/2 client**
(2026-11-04, h2.hk): https dials with ALPN h2, http/1.1
(Client.DisableHTTP2 for 1.1 only); "h2" → preface, SETTINGS (no
push, 1 MB stream windows since 2026-11-15, 10 MB header list) + connection
WINDOW_UPDATE; multiplexed (2026-11-05, h2client.hk): a goroutine
per connection (`h2Loop`) owns it and takes `h2call`s from a channel;
the pool keeps `h2entry{key, h2handle}` (the channel + a
sync.Mutex[h2shared]{dead, active, idleSince}), `submit` reserves a
slot and sends under that lock (so a dying loop's `die` drains every
queued call as unprocessed), up to h2MaxStreams (100) per connection,
then a new one; the server's MAX_CONCURRENT_STREAMS queues the rest
in the loop. Idle, the loop blocks on the channel (the pool's
`closeIdle` call ends it after IdleConnTimeout); with streams open it
reads frames with a 2 ms deadline (`readFrameWithin`, which consumes
only whole frames, so a timeout loses nothing) to take new calls
between them: Honk's select cannot wait on a socket. Client.Timeout
is per stream (RST_STREAM CANCEL). The zero Client's loop ends after
its first request. HEADERS (+ CONTINUATION past MAX_FRAME_SIZE), body as
DATA within the send windows; reads SETTINGS (acked; INITIAL_WINDOW_SIZE,
MAX_FRAME_SIZE), PING (acked), WINDOW_UPDATE, GOAWAY, RST_STREAM (Go's
error texts), padded/priority HEADERS, 1xx skipped, trailers (the Body's since 2026-11-15),
window top-ups (streams: as the body is read); a failure is retried on a new connection
only if unprocessed (nothing came for the stream, GOAWAY below it,
REFUSED_STREAM), as Go. Response.Proto "HTTP/2.0". **HTTP/2
server** (2026-11-05, h2server.hk): ServeTLS offers "h2" before
http/1.1 (TLSConfig.NextProtos overrides); `serveH2` reads the
preface, SETTINGS (MAX_CONCURRENT_STREAMS 250, 16 MB windows, header
list = MaxHeaderBytes), assembles each stream's request (pseudo
headers checked, connection-specific fields refused, CONTINUATION,
padding, trailers, content-length kept or RST_STREAM, MaxBodyBytes →
413, credit returned as DATA comes) and runs its handler in a
goroutine with clone(mux) (`h2Handle`): ResponseWriter's `h2` mode
collects status, header and body; the result comes back on a channel
and `pump` frames it (`responseBlock`: lowercased, hop fields
dropped, sniffed content-type, content-length, date) within the
client's windows. The same 2 ms polling while handlers run; idle =
IdleTimeout then GOAWAY. Protocol errors → GOAWAY (even/reused stream
ids, bad SETTINGS/PING/WINDOW_UPDATE sizes, PUSH_PROMISE, HPACK
failure). Streaming (2026-11-05): ResponseWriter's h2 mode sends
partial results (`h2result.part`, the header with the first) on Flush
and past 16 KB buffered (`h2Flush`, through `h2ch`/`h2conn`/`h2id`);
the loops append them (`final` ends the stream; HTTP/3 keeps
`started` streams); a streamed body has no content-length, as Go. `net/http/hpack`: Decoder
(dynamic table, Huffman from Go's tables via a (len, code) map),
Encode (static indexes + literals, no Huffman); tables generated from
x/net vendored in GOROOT. `examples/hpack_port` decodes blocks Go's
encoder made; `examples/h2_client` runs against a scripted raw-frame
server (padding, CONTINUATION, 200 KB body, 103, trailers, reuse,
RST_STREAM, GOAWAY); `examples/h2_server` drives the server with
net/http's client (20 requests in parallel on one connection) and raw
frames (a 1000-byte window, PING, padded split HEADERS + trailers, a
lying content-length, HEAD, an even stream id). Checked by hand on
google, github, wikipedia, cloudflare (1.3 MB), httpbin POST; the
server with Go 1.27's client (50 parallel requests on one connection,
3 MB down, 4 MB up, HEAD) and curl --http2. h2spec (2026-11-16,
decision 5: scripts/tools.sh fetches pinned tools; interop.sh runs it):
146/146 after fixes: END_STREAM is the HEADERS frame's even when
CONTINUATION ends the block (`hEnd`: such a GET hung waiting for a
body), a header block admits no other frame (`sv.cont`), RST_STREAM/
WINDOW_UPDATE/PRIORITY/GOAWAY checks (zero ids, idle streams, sizes,
zero increments, windows past 2^31-1, self-dependency after decoding),
ENABLE_PUSH > 1, DATA on a closed stream gets STREAM_CLOSED, a client
GOAWAY no longer closes at once, oversized frames get GOAWAY
FRAME_SIZE_ERROR, errors close by `linger` (CloseWrite, read 500 ms:
closing with unread data reset the GOAWAY away), pseudo-headers once
each and before regular fields with :scheme/:path required
(pseudoRequest, also HTTP/3's), HPACK size updates only at a block's
start. **HTTP/3 client** (2026-11-05):
`net.DialUDP` → `UDPConn` (connected; Read/Write one datagram, deadlines
by poll; native `sock_open_udp` = honk_net_open(mode, udp=1));
`crypto/tls` quic.hk: `quicClient` (TLS 1.3 handshake without records:
newQUICClient(config, transport params) puts the ClientHello (no
session id, ext 57) in Out(Initial); Feed(level, CRYPTO data) runs
SH/HRR/EE (ALPN + peer params required)/Certificate/CV/Finished; the
handshake and 1-RTT secrets appear as it goes) and helpers QUICKeys
("quic key/iv/hp"), QUICInitialSecrets (v1 salt), QUICAEAD,
QUICHeaderMask (AES-ECB or ChaCha20 block), QUICNextSecret ("quic
ku"); `net/quic`: a synchronous QUIC v1 client (Dial completes the
handshake; poll reads one datagram until the PTO, 300 ms doubling to
4 s, which resends unacked CRYPTO/STREAM frames or PINGs): spaces
Initial/Handshake/1-RTT (keys, pn, received ranges → ACK, sent packets
with their frames), coalesced packets, long/short headers (4-byte pn,
RFC 9000 A.3 decoding), Initial padding to 1200, Retry (integrity tag
checked, token, new dcid, ClientHello again), all frame types parsed
(PATH_CHALLENGE answered, CONNECTION_CLOSE → error, HANDSHAKE_DONE
drops the handshake spaces), key updates by the server's phase bit,
stream reassembly, flow control (16 MB connection / 8 MB streams,
MAX_DATA/MAX_STREAM_DATA past half), early 1-RTT packets held;
OpenStream/OpenUniStream/Write/Read(stream, deadline)/Close(code).
`net/http/qpack`: static table (99, generated from x/net/internal/http3
vendored in GOROOT), Decode (no dynamic table: we announce capacity 0;
Huffman via `hpack.HuffmanDecode`), Encode (indexes, name refs,
literals). h3.hk: with `Client.HTTP3`, https tries QUIC (ALPN h3) for
2 s, then TCP; control stream + SETTINGS, HEADERS/DATA on stream 0
with FIN, response frames (1xx skipped, trailers, unknown types
skipped), CONNECTION_CLOSE H3_NO_ERROR; no pooling. Response.Proto
"HTTP/3.0". `std/crypto/tls/quic_test.hk`: RFC 9001 Appendix A (Initial keys,
the client Initial's header protection and tag, ChaCha20 HP and key
update). Checked by hand: cloudflare (1.3 MB), google (GET, POST),
youtube (1 MB), facebook, nginx, http3check.net, example.com, and
under wine. **HTTP/3 server, pooled client** (2026-11-05): UDP
`net.ListenUDP` (bound; dual-stack wildcard, `six`: IPv4 peers sent
mapped), `ReadFrom` (n, "ip:port") / `WriteTo(data, addr)` over two
natives `sock_recvfrom` (sender into a 19-byte []u8: ip length, 16 ip
bytes, port; in `fillsOnly`) and `sock_sendto` (gnet.hk, POSIX and
Winsock; Windows' WSAECONNRESET on unconnected UDP is skipped).
`tls.QUICServer` (quicserver.hk: the TLS 1.3 server without records,
HRR, ALPN required, chooseCertificate/signWith, ext 57 both ways via
clientHello.quicParams; `Alert()` for CRYPTO_ERROR 0x100+alert;
quicClient got Alert() 0). net/quic rewritten for both roles: `Conn`
holds `hs handshake` (an interface both engines meet), `server` mode
(keys mirrored, stream ids 1/3, outbox instead of a socket,
anti-amplification 3x until a Handshake packet validates the client
(`ampHeld`), Initial keys discarded then, HANDSHAKE_DONE when TLS is
done, MAX_STREAMS granted ahead as the peer opens streams; the client
reads MAX_STREAMS: `CanOpenStream`), a send path that splits CRYPTO
data into ~1000-byte frames (a server's flight) and sends as many
packets as the congestion window allows (NewReno-like: 10-packet
start, slow start, halved once per loss event: `recoveryPN`), loss by
packet threshold (3 below an acknowledged pn: `detectLoss` →
`retransmit`), RTT samples for the PTO (RFC 9002 §5 + 25 ms), and a
non-blocking API: `Poll(deadline)` (resends only when the PTO is due),
`Take(id)`, `Streams()`, `Forget(id)` (drops the receive side; queued
data still goes out), Read = Take waiting. listen.hk: `Listener`
(Listen(addr, config); Poll(wait) reads up to 64 datagrams, routes by
destination connection ID (scid or a client's odcid; a new Conn for
an Initial >= 1200 bytes), runs timers and idle timeouts, sends
outboxes; Accept → handles; Streams/Take/Write/OpenUniStream/Forget/
CloseConn/Alive/RemoteAddr by handle). HTTP/3 (h3.hk): the client is
a loop per connection like HTTP/2's (`h3Loop`, the same h2handle/
h2call/h2reply, entries keyed "h3://addr" in the pool, idle limit 2/3
of QUIC's timeout: `setIdleLimit`); the server
(`Server.ListenAndServeHTTP3`, `ServeHTTP3(own quic.Listener)`,
`http.ListenAndServeHTTP3`) is one goroutine over the Listener:
control stream + SETTINGS per connection, request streams assembled
(`pseudoRequest` shared with HTTP/2, `responseFields` too), handlers
in goroutines (`h2Handle` with the connection handle), responses as
HEADERS + DATA + FIN. `examples/h3_local`: 20 parallel requests on one
connection, 150 in turn (past the first 100 streams), 2 MB both ways,
HEAD, and a proxy losing every 7th datagram each way; identical under
wine. Checked by hand: curl --http3-only (ngtcp2) against the server
(ECDSA and RSA keys, 3 MB down, 1.5 MB up, reuse), the pooled client
on cloudflare, google, nginx. Throughput ~4 MB/s locally (see the
performance pass). Then (2026-11-05): `Listener.RequireRetry`
(Retry with an AES-GCM token over the original DCID + time, bound to
the client's address, 10 s; the connection takes the Retry's ID, its
Initial keys from it (`initBasis`), validated at once,
retry_source_connection_id in its parameters; the client checks
0x10 against `retrySCID`), stateless resets (token = HMAC-SHA256 of
the listener's random key and the CID, parameter 0x02; a short packet
for an unknown CID gets a reset; a client whose datagram opens nothing
and ends in the token fails: "stateless reset"), NAT rebinding (a
newer 1-RTT packet from another address moves `peerAddr`, and a
PATH_CHALLENGE checks the path). `examples/quic_local`: echo through
a scriptable UDP proxy (Retry, rebinding mid-transfer, a reset after
a muted CONNECTION_CLOSE, 1 in 5 datagrams lost); curl's HTTP/3
handles our Retry. Not yet: 0-RTT, client-side migration,
ACK-delay and time-threshold loss detection.

## Debug info

**Debug info** (2026-11-04, `-g` on build/run, gdebug.hk): the
emitters leave `; dbg file line col` markers (each statement,
`markCall`); after the module is built, `dbgAttach` gives every
`define` a DISubprogram (Honk functions at their declaration; the
others, from helpers and closures to the runtime and @main, a
synthetic one in their first marker's file: code inlined into a
function without one loses its lines) and every instruction the last
marker's DILocation (line 0 before any; multi-line switches get it
where their brackets close). Functions are named module.function, as
Go's (`break main.square`; closures `func literal at file:line`);
emissionKind FullDebug, DWARF 4; `-g` compiles at -O1 (at -O2 clang
folds away whole functions), `-noopt` at -O0. Variables (`dbgVar`:
`declare`'s allocas; parameters numbered as args; `dbgBorrow` for
borrows, is bindings, iface tests, borrowed captures: the pointer in
a slot, `DW_OP_deref`) with types from `dbgTypeOf` (memoized, reserved
first for recursion; layouts by `dbgSize`, as LLVM's): ints, float,
f32, bool, rune; string {data, len, cap}; error {msg, kinds}; []T;
[N]T arrays; *T pointers; structs; enums {tag: an enumeration, payload:
a union of Variant structs of _0, _1...}; maps as `map[K]V { hdr }`,
hdr pointing to `{entries, slots, nslots, dead}` whose entries are typed
`{key, value}` records (`{enc, value, key}` for encoded keys; an i64
key slot read as K, little-endian); chan/rc/weak as named void
pointers; func {code, env}; interfaces {data, desc}, desc a
`honk.desc` whose fifth field (only with -g: `dbgDescType`) is a C
string "honk_type_N name": a typedef of the held type kept in the CU's
retainedTypes, then the type as Honk writes it. Basic types are
typedefs named as Honk's over C-named bases (int64_t, char32_t,
double, _Float32, _Bool; lldb renames basic types otherwise). Parameters
are stored before the frame setup (paramStores): the prologue ends
where a debugger stops on a function, so they are in place there.
debug/honk-gdb.py (pretty-printers: strings, slices, maps, errors,
enums as Variant(...), interfaces as `(Type) value`, runes as 'é',
u8/i8 as numbers; `$at(xs, i)`, `$get(m, k)`, `$dyn(v)`) is embedded in
Linux executables (`.debug_gdb_scripts`, inline script; gdb loads it
from an auto-load safe path). debug/honk_lldb.py does the same for
lldb (summaries + synthetic children by recognizer functions: `xs[2]`,
`v.x` through an interface, `sh._1`); lldb loads it only by hand
(`command script import`); `honk debugscript gdb|lldb` prints either
(`check.DebugScript`). Both checked by hand (gdb 18, lldb 23) at -O0
and -O1; at -O1 lldb reads an optimized-out descriptor as 0, so such
an interface shows <empty>. Examples with a `flags` file (`-g`) run that
way in the suite: closures, concurrency, interfaces, generics.

## Performance pass

**Performance pass** (2026-11-05; numbers vs Go 1.27 on the same
machine, Go asm / Go -tags purego / Honk): backend: a leaf function
(calls only intrinsics, panics, math/bits: `isLeaf`) has no stack
check (it pushed its frame only on its panic paths, `lazyFrames`,
until traces came from tables);
programs with goroutines: a stop point is an inline monotonic load of
`@honk_attention` (bumped by the monitor's preempt and by shutdown,
2^32) with `honk_should_stop` cold, and `Generate` runs a second pass
with the first's leaves (`knownLeafs`: no stop check after calling
them), unless the last build's, remembered in the build cache, were right
about every function asked for (2026-12-30: `leafsAsKnown`; whether a
function is a leaf depends on its own code only, so the IR is the same); copy-type read parameters over 32 bytes go by pointer
(`byPtr`), to the original unless the call has a mut or func argument
(`callMayAlias`: else a private copy; natives load it back). std:
`math/bits` (natives over i128/intrinsics, no markCall/stop check),
nist on 64-bit limbs with Mul/Add/Sub specialized for 4 and 6 limbs
(constant loops: unrolled, no bounds checks), P-256/P-384 k·G from
generator tables (tables.hk: array constants made by the Go program in
its header, 64/96 windows × 15 affine points), rsa on 64-bit limbs (R²
by doublings then squarings), Poly1305 on 64-bit limbs (Go's generic),
ChaCha20 XORs whole blocks. Results: SHA-256 1778/222/220 MB/s,
SHA-512 750/326/318, AES-128-GCM 1884/76/88, ChaCha20-Poly1305
1414/425/234, P-256 sign 34/67/90 µs, verify 75/187/348, RSA-2048
sign 1.05/1.6/1.9 ms, verify 32/54/98 µs. **Crypto instructions**
(2026-11-06, asm with memory operands): `crypto/internal/cpu` (AES()
= AES-NI + PCLMULQDQ + SSSE3/SSE4.1 by cpuid; arm64 AES+PMULL / SHA2
from ID_AA64ISAR0_EL1 by mrs, which Linux emulates, darwin assumed;
`HONK_CRYPTO=generic` reports none), asked once by NewCipher/NewGCM/
Digest.Reset; aes_{amd64,arm64}.hk (one block, and ctr32: counter
mode in asm, round keys as bytes in Block.ekeys/dkeys from enc/dec;
GCM finds it as `ctrAble` and writes into a preallocated output),
ghash_{amd64,arm64}.hk (Intel's gfmul on byte-reversed values; PMULL
on rbit'ed bytes with a two-fold 0x87 reduction), sha256_{amd64,
arm64}.hk (Linux's sha256_ni_transform order; sha256h/h2/su0/su1).
The backend prefixes arm64 asm with `.arch_extension crypto`.
Then: GHASH folds 4 blocks per reduction on amd64 (H..H⁴ in
`GCM.hp`, `ghashPowers`), CTR runs 4 blocks per round; ChaCha20 two
blocks at a time in rows (SSSE3: pshufb rotations, pshufd diagonals;
NEON: rev32, ushr+sli, ext), `cpu.Vector()`, state and counter
through a `mut [64]u8`; Poly1305's block loop in asm (Go's
sum_amd64.s; mul/umulh on arm64); the AEADs write into one
preallocated output (`withRoom`, `XORKeyStreamAt`, `ctr32`). asm
labels are emitted local (`.L`/`L` + `${:uid}`: no symbols).
**ChaCha20 with AVX2** (2026-12-17): `crypto/internal/chacha8` holds
eight blocks at once, generated by `scripts/chacha_asm.py`: `Rounds8`
(the 20 rounds unrolled over ymm0..14, word 15 in a spill slot after
the state so the feed-forward can add the starting state from memory;
vpshufb rotations by 16 and 8) and `Xor8` (8×8 transpose: unpack
dwords then qwords per 128-bit lane, vperm2i128 joins a block's
halves; XOR into the output), chosen by `cpu.AVX2()` (cpuid + xgetbv).
`chacha20poly1305`'s `crypt` takes 512-byte chunks through `fused8`:
the same rounds with 32 Poly1305 blocks woven between the quarter
rounds (the scalar multiplies run beside the vector rounds, as Go's
chacha20poly1305_amd64.s): seal authenticates the chunk written
before, open the chunk being decrypted (decrypted output wiped when
the tag fails). Seal of 16 KB records 762 → 2050 MB/s (Go 2497); at
3.3 instructions a cycle, the rest is instruction count. Then
(2026-12-19; llvm-mca: dispatch-bound, ~3100 micro-ops a chunk): the
Poly1305 blocks by BMI2's mulx (any destination, flags untouched; Go's
polyMulStage*_AVX2), h and the product's low limbs swapping registers
every block (no copies back): 41 → 30 instructions a block (fused8 needs
`cpu.AVX2() && cpu.BMI2()`); the state no longer copied a chunk: st is
1056 bytes, the key stream written at st[544:] and the block counters
advanced by 8 in place (SetCounter8 gone); the Poly1305 instructions
merged evenly into the rounds' (no measurable change, kept). Seal of 16 KB 1.91 → 2.29
GB/s (Go 1.7-1.8 there, its allocation); 64 MB 1.7 → 1.95 into fresh
pages (Go ~2.0 there); into a warm buffer 2.4-2.55 (Go 2.6-2.7).
bench/crypto's Go twin reuses heap memory for its outputs; keeping freed
blocks in glibc's heap (GLIBC_TUNABLES mmap/trim thresholds) did not help
Honk: calloc then zeroes them itself.
**P-256 field asm** (2026-12-18, `scripts/p256_asm.py` writes
nist/p256_{amd64,arm64}.hk): `p256Mul`/`p256Sqr` form the 512-bit
product in r8..r15 (squaring: cross products once, 10 multiplies) and
reduce its low half in four steps using the prime's shape (the
multiplier is the low limb; m·p0 + m·p1·2⁶⁴ is two shifts; one mul by
p3), then add the high half and subtract p once; `mont4`/`mont4Sqr` the
same for any 4-limb modulus whose top limb is not all ones (P-256's
order: the generic reduction, -n⁻¹ from memory); mul only (baseline
CPU); arm64 keeps the Honk code (`p256MulGo`, `mulN[4]`). `Invert`
uses a sliding 4-bit window over p - 2 (public: branches on it). P256()/
P384() return constants (their Montgomery constants worked out by
Python, checked against newCurve). Sign 70 → 37 µs (Go 32), verify
226 → 157 (Go 67). **Variable-time verify** (2026-12-18, user's call):
ecdsa.Verify's inputs are all public, so `Curve.ScalarMultPublic`
computes u1·G + u2·Q in one chain (Strauss–Shamir: Jacobian doublings
dbl-2001-b for a = -3, width-5 NAF digits of both scalars, 1Q..15Q
odd multiples in Jacobian with add-2007-bl, ±jG from window 0 of the
generator tables with madd-2007-bl; the identity and P = ±Q by
branches), as BoringSSL/OpenSSL; sign and ECDH keep the constant-time
code. The formulas are generic over `fieldOps`, instantiated with
`Field` and with `p256F` (P-256's asm called directly: Field's
dispatch is too big for LLVM to inline). Verify 157 → 93 µs (Go 70
on the same, loaded, machine); TestScalarMultPublic compares it with
the constant-time path on q = ±G, ±u1·G, zero scalars, n - 1.
**P-256 sign under Go's** (2026-12-19): k·G (`p256BaseMult`) in
Jacobian coordinates with constant-time mixed additions (madd-2007-bl:
7M + 4S and 12 additions, the complete formulas' 14M and 29; the
exceptions cannot occur for k < n: the sum after window i is m·G, m <
16^i, never ±d·16^i·G; k = n gives Z = 0; the identity sum and digit 0
by selects), the table entry by `selectBase8` (AVX2: two masked 32-byte
loads an entry): 24.4 → 14.2 µs; `p256Invert` by the fixed chain for p -
2 (255 S + 13 M, p256Sqr/p256Mul direct): 6.5 → 3.3 µs;
`p256OrdInvert` (n - 2: a chain for the top 128 bits, a 4-bit window
for the rest; mont4/mont4Sqr direct, Field's dispatch was a third of
each operation): 9.2 → 6.6 µs; p256Add/p256Sub in asm (clang made
bits.Sub64 with constant limbs add/adc/sar triples; ~2% on verify).
Sign 38.5 → 26-28 µs (Go 33-38). **P-256 verify level with Go's**
(2026-12-19): the point formulas strauss uses in asm,
`p256DoubleAsm`/`p256AddAsm`/`p256AddAffineAsm`, generated by
scripts/p256_asm.py from lists of field operations over 4-limb slots of
one scratch array (`program`; the field routines take operand addresses):
no calls, no Elem copies between operations; reached through `fieldOps`'s
Double/JacAdd/JacAddAffine (Field keeps the generic formulas; arm64's
`p256PointAsm` is false); the additions leave H in a slot and the
identities and P = ±Q go to the generic code. A doubling 169 → 121 ns.
`CheckPublic` (ecdsa.Verify): x mod n = r tested as X = r·Z² or (r +
n)·Z² (when r + n < p), no inversion; `multPublic` skips the affine
inversion of a key point with Z = 1 (a parsed key). Verify 85 → ~71
µs (Go ~67-80 on the same loaded machine, interleaved).
`examples/aead_port` checks AES-GCM, ChaCha20-Poly1305, ChaCha20 and
SHA-256 against Go (x/crypto) and re-runs itself generic. Wycheproof
(2026-11-16, interop/wycheproof, run by interop.sh with and without
HONK_CRYPTO=generic): 10758 vectors of AES-GCM, ChaCha20-Poly1305,
ECDSA P-256/P-384 (DER, P1363), ECDH P-256/P-384, X25519, RSA PKCS #1
v1.5 and PSS (2048-8192), HKDF, HMAC: none failed on first run
(skipped: SHA-3/SHAKE, MGF1 with another hash, GCM tags < 96 bits, PSS
salt length 0 = Go's PSSSaltLengthAuto). Now
SHA-256 1966 MB/s (Go 1778), AES-128-GCM 2800 (Go 1884),
ChaCha20-Poly1305 900 (Go 1414, AVX2). Arm64 is checked locally with
the Android NDK's static bionic under qemu-aarch64 (a
`__errno_location` shim). Handshake math (2026-11-06): X25519 is Go's
radix-2⁵¹ field (5 limbs, bits.Mul64, its square and inversion
chain): 900 → 63 µs (Go 46 asm / 53 generic); on amd64 mul and square
are asm (x25519_amd64.hk, Go's fe_amd64.s scheme: MULQ into five
128-bit sums, carries by shifts: Go's SHLD is six micro-operations on
AMD, and leaving it took 7% off a signature; the operands are read where
they are, as structs by address, since a copy made in 16-byte moves
waits for the 8-byte stores before it; checked limb for limb against the
Honk code, mulGeneric/squareGeneric, which arm64 keeps): 52 → 42.5 µs
(2026-12-19, after the literal-types fix); P-256 and P-384 have
straight-line Montgomery multiplications with their primes as
constants (`p256Mul`/`p384Mul`, generated: fiat-crypto's shape;
-p⁻¹ = 1 and 2³² + 1) and point Add/Double calling the field leaves
directly (dispatch once per point operation, not per field op: a
non-leaf pays frame + stack check): P-256 verify 340 → 215 µs, sign
91 → 67 (Go 188/60 generic, 69/32 asm), P-384 855 → 697 / 239 → 203
(Go 716/231 asm); rsa's CIOS loop is asm (`montHW`, mont_{amd64,
arm64}.hk; `cpu.Asm()`), R mod n = R - n when n's top bit is set:
RSA-2048 sign 1.9 → 1.45 ms, verify 98 → 55 µs (Go 1.6/54 generic,
1.05/32 asm). SHA-512 (2026-12-19): the portable rounds unrolled by
eight with rotating roles (370 → 395 MB/s, Go's generic 360); on amd64
with AVX2 and BMI2 (`cpu.AVX2() && cpu.BMI2()`, kept in the Digest)
`blockVec` (sha512_amd64.hk, generated by scripts/sha512_asm.py): the
schedule in ymm registers (never reloading W: a 32-byte load of two
fresh 16-byte stores stalls), rounds by rorx with Maj's b ^ c carried
from the last round, the schedule step interleaved with the rounds (98 +
148 ns a block one after the other, ~180 interleaved): ~695 MB/s, Go's
AVX2 the same under the same load (734 idle). AES-GCM (2026-12-19):
one pass, as Go's gcmAesEnc/Dec: `aes.Block.ctr32GHASH` (GCM finds it
as `fusedAble`) takes whole 128-byte chunks through `gcmEnc8`/`gcmDec8`
(gcm_amd64.hk, generated by scripts/gcm_asm.py; arm64 has none and
keeps CTR then GHASH): eight counter blocks through AES-NI together
while the previous chunk's eight ciphertext blocks are multiplied by
H⁸..H (Karatsuba, three PCLMULQDQs a block; `GCM.hpr` holds the powers
byte-reversed and each one's halves XORed) with one reduction a chunk;
the tail goes through ctr32 and ghashHW. Open hashes before it trusts:
the decrypted chunks are wiped when the tag fails. Seal of 1 MB 3.2 →
4.2 GB/s; 64 MB into a warm buffer 4.3-4.45 (Go 4.3-4.7), into fresh
pages 2.2 → ~2.9 (Go ~2.9-3.0) (the kernel zeroes them; bench/crypto's Go twin reuses heap
memory left by its append-built input, hence the scoreboard's gap).
Next: wider ChaCha20, arm64 AES interleaving.

**The checker under perf** (2026-12-16): `Types.holdsB` was 16% of
`honk check` on the compiler (the ownership pass and -verify ask whether
a type holds borrows on nearly every assignment and argument; each
question walked the whole field graph with a fresh visited map). Now
`Types.fillHolds` answers every type once type checking is done (a fixed
point over elements, fields and variants; types made later are walked as
before): 1.45 → 1.14 s. Refcounting measured at the same time (IR
patched to plain or no counting; perf on the atomics): 2.9% of honk
check, 4.9% of bench/xml, ~0 in bench/runtime, so no retain/release
elimination pass. Left in the profile: calloc/free 5-9% (every
allocation zeroed), `clone.syntax.Expr`/`Stmt` and `drop.syntax.Expr`
~9% of honk check (the checker copies AST nodes).

Shared panic blocks (2026-12-19, perf on strings.Split: a fifth of its
cycles were calls to strings.hasAt, which clang refused to inline, cost
310-355 against 225, nearly all of it the checks' panic paths: each
overflow check called honk_panic_arith with 7 arguments, operands widened
to i128). A failed overflow or bounds check now ends in one call per
function: checks with no temporaries to drop branch to the function's
`chk.panic` block (emitExits) with phis of two i64 values and a static
descriptor `{ op, kind, position, flags }` (checkPanic; flags 256: an
index out of range); `honk_panic_at` (noinline cold) rebuilds the same
message (honk_ov_wide computes the exact result; a division overflows
only as MIN / -1, so -a, no i128 division: freestanding links have no
__divti3). In a goroutine program `honk_panic_at_g` counts the unwinding
itself, `honk_should_stop` too when it says stop, and `honk_unwind` is
noinline cold (three inlined copies per function before). `s[i]` on a
string is inline IR (no honk_str_byte call), its check shared too.
strings.Split in a probe 33 -> 21 ms (45 -> 30 in a goroutine program),
hasAt inlined in both; the bench's strings1M row level (there hasAt was
already inlined; its Split is malloc in a used heap); crypto, xml and
runtime rows level (sha512's 840 -> 720 MB/s is the asm loop's placement:
with loops aligned to 64 both compilers give 720).

strings.SplitSeq, FieldsSeq and Lines (2026-12-19, as Go's): iterators
(range over func) yielding views of the string, no allocation per part;
bench/runtime's splitseq1M row times them on both sides. `honk_str_index`
(strings.Index, Contains, Cut...) finds the first byte with memchr
(vectorized in libc; freestanding: a byte loop in freestandingMemIR) and
compares the rest only there (a memcmp at every position before);
SplitN and SplitSeq find each separator with it. splitseq1M 16.4 -> 10.8
ms (Go 9.2), strings1M 71 -> 62 ms (Go 49; a loaded machine).

## Names of helpers

A type's helpers (`drop.T`, `clone.T`, `desc.T`, `text.T`, `mtab.T`...) are
named by `Gen.typeTag`, a function by `Gen.symbol`: the printed name, and an
id when another type prints the same (`util.T` of `a/util` and of `b/util`;
`Box[util.T].Get`: `findTwins`). A method's id at run time (`methodKey`) is
made of the types themselves. Until 2026-12-30 these were the printed names:
two such types shared their drop, clone and descriptor, and the methods of a
generic type reached only through an interface shared one thunk (both read
one type as another, in programs the checker accepts). Never name a helper
by `ts.str`. Tests: examples/same_type_names, generic_method_tables.

## The ownership pass on every processor

`Checker.ownAll` (check/ownall.hk) walks the functions on up to six
workers, each with a copy of the checker (~16 ms for a program of 4500
functions, so small programs use fewer): the walk changes the checker as it
goes, and stays the code it was with one. First the summaries (write sets,
kept parameters) in rounds: a walk sees only what the rounds before it
found, and after each round the functions that read a summary grown since
are walked again, by the worker that has them (a walk leaves what the next
one of that function knows of its closures). Then the real walk; `ownJoin`
puts what it left into the checker: maps whose keys are of one function
each, and the errors in the order of the program. **A map the walk writes
and later code reads must be joined there** (closureSyms, forgotten at
first, made the verifier refuse a good program). The answer is the same for
any number of workers (checkLeafs, `HONK_GEN_WORKERS`).

A write set holds at most 12 paths; past that the deepest are each cut a
step shorter until they are few (before, the whole parameter counted as
changed, which depended on the order of the walks).

`Info.Types`, `Uses` and `Defs` are `IdMap`s, pages of an array by id:
copying a map of them cost more than the walk.

## Code generation on every processor

`Gen.functions` compiles the functions on as many `Gen`s as there are
processors: each takes a function from a queue, compiles it, and queues the
std functions and instances it refers to; `absorb` joins what they found.
The checker is lent to all of them (`p.All`, `ck Checker`), so a Gen cannot
change it: what it remembers (`isCopy`, constants) is its own, and a type it
needs was made by the checker (`madeType`).

The IR is the same bytes for any number of them (`HONK_GEN_WORKERS=1`;
checkLeafs in tests/main.hk). For that a function's code depends on nothing
compiled before it:

- a name says what it names: a string constant its contents
  (`contentName`), a literal, a go site and a check the function they are in
  and their place there (`g.unit`). Two of one name are a clang error, never
  one silently taken for the other;
- shared globals and helpers are sets of texts (`global`, `helperDef`), and
  a helper's text never uses the numbers of the function that asked for it
  (`Helper.t`, not `g.newTmp`);
- numbers over the whole program are given before (`methodNumbers`) or
  after (`giveBits`: the sentinel errors' bits, left as marks) the functions;
- the program's own functions come first, in the order of their files, then
  the others by name.

One Gen with -g (its types and variables are numbered as they are met), for
a board (its errors tell the first way to a function) and in WebAssembly.

The ownership IR (`VerifyIR`) is written the same way: a `VWriter` per
function over a checker that is only read, joined in the functions' order.
What the functions share is made before: the interface methods' numbers. A
temporary needs a symbol, which only the checker can make: a function that
lacks one is written again once it is made (`VWriter.temp`).

## Bounds checks and aliasing

**Bounds checks and aliasing** (2026-11-11, zero-cost phase): clang
already removes most checks (the compiler: ~2/3 of the bounds checks,
~3/4 of the overflow ones); what stayed were loops writing elements
through a `mut` slice (LLVM could not tell an element store from a
change of the slice's own length, so it reloaded and rechecked it).
Now type-based alias metadata says so: slice header loads (index's
data/len, `len()`) carry `!tbaa !902`, and loads/stores through the
address of a scalar slice element (`elemTmp`, named `%teN`; tagged by
`elemAccessTag` in emit, from the line's end) one tag per scalar LLVM
type (`tbaaNodes`, !900-!917 in the runtime text); length loads carry
`!range` [0, 2^63) (signed loop tests and unsigned checks then agree).
Sound because a slice buffer holds only its elements; fixed arrays are
never tagged (they live in enum payloads that other variants reuse)
and everything else stays untagged (aliases all). Effect: 20 rounds of
xor over 8 MB 102 → 24 ms (vectorized), a histogram 116 → 79 ms; the
compiler unchanged. Left: overflow checks on index arithmetic
(`i * n + j`), which need ranges LLVM cannot see.
Then `noalias` on `mut` parameters (2026-12-19, gen.hk `function`): the
checker allows one mut borrow per call and no read borrow of what it
covers (closure captures and fields included), there is no global
mutable state and goroutines share nothing, so nothing else reaches it
during the call (an rc's update panics on any other access before it
touches the value). It matters most in programs with goroutines: a stop
check's cold `honk_should_stop` call may write any memory, so LLVM
reloaded a mut slice's header after every loop iteration. sort5M in a
program with goroutines 465 -> 406 ms (without them 420; Go 407-415);
x25519 98 -> 86 us; honk check of the compiler ~2% faster. Read
parameters passed by pointer are not marked (not measured).
Then `dereferenceable(size) align n` on parameters passed by address (and
`!dereferenceable` on loads of a `&T` or of what a closure borrows;
2027-01-01, gtypes.hk `readable`): LLVM kept the load of a slice's data
pointer inside the loop, behind the bounds check, since nothing said the
header may be read when the loop runs no iteration; with one load left in
the loop it could not vectorize it ("cannot identify array bounds"). Every
check stays, in the loop's scalar end too, which names the same element
(examples/loop_checks). It is true because a borrow's place exists for the
whole call (own.hk; the zero block is at least as large as what is read
through it). Targets with pointers of 8 bytes only (dbgSize). us per call,
4096 elements (before, after, all checks removed by hand): `y[i] += x[i] *
k` 8.7, 1.6, 1.6; up to `n` 13.2, 1.8, 1.6; rgba to gray 23, 9.4, 8.4; a
`for i < len(y)` loop 6.5, 1.6, 1.5. Loops that stay scalar: an overflow
check on a sum (`s += x[i]` of integers), a conversion that can panic
(f32 to u8), an index times a variable (`x * step`).
scripts/checkcost.py counts how often each check left in a program runs.

## Parallel units

**Parallel units** (2026-11-12, user's call: everywhere, `-units 1`
for one module): clang ran single-threaded (an HTTPS program 28 s, the
compiler 65 s). `check.SplitIR` (gsplit.hk) cuts the module's text into
units: unit 0 = the runtime, helpers, @main and every global with an
identity or mutable (hidden there, `external hidden global i8`
elsewhere); the program's own code; std modules by their first three
name segments, big ones cut in ~600 KB chunks, small ones sharing 4
units by hash; `module asm` alone (it makes ThinLTO import nothing from
its module). Functions referred to from another unit become hidden
(declared there from their define line), the rest stay private;
string-like constants (private unnamed_addr) are copied per unit;
each unit carries the metadata it refers to (its own copy of the CU).
main.hk's clangUnits compiles them with -flto=thin in a pool of
NumCPU goroutines, biggest first, and links with lld
(--thinlto-jobs). Needs ld.lld on PATH; macOS (untested LTO linking)
and programs under 200 functions stayed one module until the build cache
(2026-12-22: now every program is split, so its runtime unit is reused). Results: HTTPS
program 28 → 8 s, the compiler 65 → 11 s (after splitting
check.Gen.builtin, an 11000-line function that alone held the link
at 20 s: register coalescing and tail merging grow faster than
linear). Cost at run time: a function in another unit is not
specialized for its caller: base64 encode +35% (its alphabet, a
constant, folds only when the encoder is inlined into the caller;
moving small std callees into the caller's unit and a higher
-import-instr-limit were tried, no gain), the compiler +2.5%; sort and
the data loops at parity (measured idle, 2026-11-12).
Then literal struct and enum types (2026-12-19, gtypes.hk `namedType`):
ThinLTO's import gave a function from another unit taking or returning
a named struct (`%"S.mod.T"`) the literal type in place of the
caller's named one, and a call whose function type differs from its
callee's is never inlined (no remark either: found with lld
--save-temps, the import.bc). x25519's 16-byte helpers (prod, mac,
shr51: u128 by value) were 25 calls per field multiplication: 90 -> 54
us (Go 46); the rest level. Pointers are opaque, so no type needs a
name; the compiler's IR text grows 19%, its build ~2%.

The same held for the runtime's own named types until 2026-12-29: every
function of another unit that returns a string, a slice or an error
(`%str`, `%slice`, `%err`) stayed a call. main.hk now writes them out in
each unit's text after the validator has judged it (`check.LiteralTypes`;
no local value may have one of their names): strings.Reader.ReadRune 18 ->
4.5 ms for 5.8 M letters. And a function given a function has LLVM's
`inlinehint` (gen.hk `hint`, its literals too), is copied into each unit
that calls it (`copiedIn`, up to 30 KB of text) and has a higher inlining
threshold at the link, so what it was given is called directly, as Rust's
generics are: strings.FieldsFuncSeq 28 -> 6 ms, bytes.DeleteFunc 24 -> 10;
the compiler grows 2%.

A clone of a slice whose elements own nothing is one memcpy into memory
that was not zeroed first (`honk_slice_copy`): 32 MB 4.5 -> 2.3 ms, Rust's
time.

Against Rust (2026-12-29, bench/archive, bench/json and the library table,
best of 3, the same machine) most rows are level or ahead. Behind:
json.Unmarshal 0.81x (the text is checked whole first, so that a syntax
error changes nothing), slices.DeleteFunc 0.88x (the check of each write's
index), bytes.Buffer.ReadFrom and FieldsFunc 0.86-0.95x, inflating one large stream 0.84x. Ed25519
signing is level (17.1 -> 15.3 us, Rust 15.2).

Pictures and the packages of 0.7.3 (2027-01-01, ms, best of three): ahead of
Rust's crates at GIF (read 6.1 against 13.7), TIFF (27 against 41), WebP read
(lossless 24 against 28, lossy 37 against 51), JPEG writing (14 against 38),
scaling (13 against 14, up 88 against 147), svg (level), ML-DSA (sign 60 against
114) and ML-KEM (encapsulate 2.1 against 4.4). Behind: JPEG read 8.5 against 6.7,
PNG read 17.4 against 14.5, webp.EncodeFast 19 against 14, complex numbers, and
jsontext's tokens against Go's (173 against 73). What made the difference, to
remember for the next loop:
- a bit reader's state passed by value stays in registers; through a `mut`
  parameter of a function that is not inlined each bit goes through memory
  (lossy WebP 52 -> 44 ms);
- what is made ready for a fast loop is paid at each of its starts: inflate
  cleared 32 KB after each long code (now 1 KB, and long codes stay in the loop);
- LZW whole in memory: a code is where its string already is in the output;
- clang does not vectorize `sum[i] += row[i] * v` on two slices: simd by hand.

## Build cache

**Build cache** (2026-12-22, user's request: "preventing honk to rebuild
std every time"): builds keep compiled code in `~/.cache/honk/build`
(`HONK_CACHE=dir` elsewhere, `HONK_CACHE=off` none). Two levels:
- `units/<sha256>.o`: a unit's ThinLTO bitcode, keyed by its IR text, the
  clang binary (path, size, time) and the target flags (main.hk
  `unitHash`, `ccStamp`); a hit skips `clang -c`. Written to a temporary
  name and renamed; kept under 1 GB, entries over a week old dropped
  (`pruneUnits`; ages count from the write, not the last use: no
  os.Chtimes; looked at every ten minutes, by the file `pruned`: reading
  a full cache takes longer than a small build). A hit is copied to the build's own object file before the
  link (2026-12-23): linked in place, another build's prune could remove
  it first (parallel test runs failed with a missing .o); a failed copy
  is a miss.
- `-noopt` builds: units are plain objects, only joined by lld.
- `lto/`: lld's ThinLTO cache (`--thinlto-cache-dir`, pruned by lld: a
  week, 2 GB), which reuses a unit's optimized code when its bitcode and
  what it imports are unchanged. A cached link takes ~0.1 s.

- `leafs-<hash>`: a goroutine program's leaf functions (`knownLeafs`): a
  guess for its next build, checked there.
- `cc-<sha256>`: a clang's major version, by its path, size and time.

Loading: the std modules a module imports, and all they import, are parsed
at once (`loader.parseAhead`, 2026-12-30: from the files' import lines; the
parser still decides), so file and node numbers do not depend on timing.

The verifier judges a program while its units compile; its verdict is awaited
right before the link (`waitVerify` in `clang`/`clangUnits`; at once for
`-emit-llvm` and `-os none`), so what it refuses is never an executable
(2026-12-30). honkverify runs its judgements as tasks, and links calls by
searching a callee among the functions of its hash (`parts`), not all.
`scripts/comptime.py` compares build times with Rust's.

For hits, a unit's text must not depend on the rest of the program, so
`SplitIR` renumbers each unit's private names in the order they appear
(`unitNames`: the copied constants `@.str.N`/`@.chk.N`/`@const.N` become
`@.cK`, metadata `!K`), sorts its declarations, names it
`source_filename` after its first function (ThinLTO identifies private
symbols by it; clang would take the temporary path), gives the
program's own code a unit of its own however small, and splits every
program, not only those over 200 functions (the runtime's unit is then
reused too). The renumbering also collects each line's references, in
the same pass. `dbgAttach` reads each instruction line once.

Measured (12 cores; clean / same code again / one-line edit in main):
hello 1.08 s before → 1.26 / 0.26 / 0.43 (cargo release 0.13 / 0.02 /
0.10); bench/regex 1.85 → 2.26 / 0.55 / 1.27 (cargo 6.75 / 0.02 / 0.42);
bench/json → 1.74 / 0.43 / 0.43 (cargo 4.62 / 0.03 / 0.64); bench/web
7.0 → 8.8 / 1.9 / 1.9; the compiler 19.0 → 19.5 / 3.45 / 4.9. Run time
unchanged (the Rust scoreboard). A rebuild after an edit is the front end
(single-threaded: parse + check ~1 s, generate ~1.6 s, split ~0.45 s on
the compiler), `clang -c` of the changed unit, and lld re-optimizing the
units that import from it (regex: the engine inlined into main). mold
instead of lld: same times (the LTO backend dominates; 0.1 s cached).

Sanitizer builds (`-sanitize address|thread`, 2026-12-26) are split and
cached the same way, their units compiled to plain objects (no ThinLTO):
the sanitizer's flag is part of the key. Same small program again 2.6 ->
0.7 s (address), 2.4 -> 1.0 s (thread). Fuzzer builds stay one module.

No-op builds (noop.hk): a successful `honk build`, `run` or `test` writes a stamp,
`noop/<sha256>` keyed by the compiler (path, size, time), the clang, the
working directory, the arguments, the HONK_ variables and the output;
it lists every module directory (its entry names) and source file read
(size and time), the root's honk.mod/honk.sum/trusted and the output.
The next build with the same key returns at once (0.00 s) when nothing
listed changed. std is listed when read from disk ($HONKROOT, the
compiler's own tree); the embedded std is covered by the compiler's
size and time. A program whose modules on disk import embed gets no
stamp (embed paths are not tracked). Stamps are pruned like units.
`honk run` and `honk test` keep their executable next to the stamp
(`<stamp>.kept`, built there and renamed: /tmp is often another file
system) and rerun it; run's key leaves out the program's own arguments,
test's the -run/-v/-bench flags (`buildExe`, `keepExe`, `removeTemp`).
Parsing: `load.parseAll` parses a module's files in parallel (4 or more):
file k's node ids start at a bound past file k-1's (4 per source byte +
64; parsing panics if a file passes it), so ids do not depend on which
file finishes first (honk check of the compiler 1.23 -> 1.14 s).
`SplitIR` builds the units' texts in parallel: its tables in an `rc`
(readers at once, no copies), one worker per CPU (rebuild of the
compiler after an edit 3.45 -> 3.1 s, web 1.9 -> 1.6 s).

**Whole programs** (2026-12-30): WebAssembly and `-os none` programs are
compiled by clang in one piece, so no unit of theirs was ever reused: a new
compiler that wrote the same IR compiled them all again, and the browser part
of the full check what the Node part had just built. `images/<sha256>` keeps
them (noop.hk, imageFile), named by all they are made of: the IR, the board's
link.ld and boot.S, rt.c, clang, lld, wasm-opt, libgcc and the flags. A
program with honk.mod link lines, or whose board files include others, is not
kept. The WebAssembly examples a second time: 189 -> 45 s; the arm64 ones
52 s, from 113 to 127 s when their IR changed.

## Sanitizers and fuzzing

**Sanitizers and fuzzing** (2026-11-13, reliability plan phase 0/1):
`-sanitize address` on build/run/test (Linux; one unit):
`check.SanitizeIR` (gsan.hk) marks every define `sanitize_address`
(clang instruments only marked functions of an IR input) and replaces
the empty `@honk_san_*` hooks: the scheduler's stack switches
(enter_g/back in the worker loop, leave_g/resume_g in to_sched and
g_start) call `__sanitizer_start/finish_switch_fiber` (a worker's stack
bounds in thread-locals, captured on resume), and `honk_san_main_end`
(before main's `ret`) runs `__lsan_do_leak_check`: defaults
`leak_check_at_exit=0` (os.Exit and panics run no drops, by design) and
no use-after-return fake stacks. Normal builds keep empty alwaysinline
hooks (no cost). Found: the watchdog's message strings leaked (freed
now); thread signal stacks are held in `@honk_sigstack_tl` so LSan sees
them. The whole suite passes under ASan + LSan (`nosanitize` files skip
timing tests: watchdog). Fuzzing: `FuzzXxx(f mut testing.F)`
(`load.LoadTest`, `M.Fuzz`; `F.Add`, `F.Fuzz(own func(mut T, []u8))`);
plain runs replay seeds + `testdata/fuzz/FuzzXxx/*` (raw bytes); `honk
test -fuzz` builds `-sanitize fuzzer` (`-fsanitize=fuzzer-no-link,
address`, libclang_rt.fuzzer_no_main.a forced by
`-Wl,--undefined=LLVMFuzzerRunDriver`, -lstdc++) and the binary runs
libFuzzer's driver from our own main through natives
`testing.fuzz_drive` (a weak reference: -1 when not linked; callback
`honk_fuzz_cb` calls the target's own closure) and `fuzz_input`
(Gen.fuzzUsed, gsan.hk); args `-test.fuzz=X -test.fuzzcache=dir`
(libFuzzer warns on them and ignores them), `-artifact_prefix=` the
testdata dir, corpus `~/.cache/honk/fuzz/<abs path>/X`. A panic exits
through libFuzzer's exit hook, which saves the input. Tests now run in
their module's directory (Go's rule; testdata). ~600k exec/s on a
small target.
**First findings** (same day): fuzz/stdlib and fuzz/compiler (19
targets, black-box, round trips; `honk run tests` replays them, job kind
3) found string views cut inside a character (a panic) in url's escape
errors (Go's text kept: `quoteCut`), json's bad-escape message (the
whole character), time.Parse (`cut`: "\u{FFFD}" when a fixed-width slice
splits one), multipart's quote (strconv.Quote, as Go's %q) and
escapeQuotes (non-ASCII form names panicked); the formatter's prefix
rule read an operator ending a line (or followed by a comment) as a
prefix, so its output was not a fixed point (aes.hk/cipher.hk
reformatted). The benchmark found TCP without TCP_NODELAY (Nagle +
delayed ACK: 194 req/s → 23k on loopback; set in honk_net_open/accept
as Go does); interop found quic.Dial using only the first address of
a name (localhost → ::1 first): it now tries each with a share of the
time. diffexec: 6 builds of generated programs agree.
**std tests** (same day): `honk test std/net/http` (a dir under the
project's std/ with honk.mod at a root holding std/fmt/fmt.hk, i.e. the
compiler's tree) loads that std module as std (`loader.stdTest`, import
path std/x, its _test.hk kept, std sources from that tree) so tests see
its internals; the backend compiles the entry even in std (gen.hk
references p.Entry before draining stdQueue). The runner replays every
std module with tests (job kind 3). First: net/http's
FuzzReadRequest (a memConn transport, 7-byte reads, several requests):
1.8M inputs clean. bench/baseline.txt recorded idle (CPU benchmarks
within 1% run to run; http/build/goroutine ones get 3x the tolerance).
**QUIC denial of service** (same day, std/net/quic FuzzFrames +
FuzzRoute, connections shared through rc: a handshake engine per input
was 15 exec/s under ASan): an ACK frame's range count was trusted (10
bytes claiming 2^30 ranges looped 20 s): now FRAME_ENCODING_ERROR when a
field is cut, the count exceeds (bytes left)/2 or a number goes
negative; STREAM data past inOffset + streamWindow is FLOW_CONTROL_ERROR
and held out-of-order data is deduplicated and capped (2 windows): it
was unbounded; out-of-order CRYPTO data is capped at 64 KB
(CRYPTO_BUFFER_EXCEEDED, RFC 9000 7.5). honk test -fuzz passes
-timeout=30: a slow input is a finding. embed.Dir now skips . and _
names and testdata dirs (std/'s fuzz inputs are bytes; seed
regenerated: the old compiler embedded them).

**ThreadSanitizer** (`-sanitize thread`; pools since 2026-12-26): each
goroutine is a TSan fiber (gsan.hk `tsanHooks`). The hooks must not be
instrumented (`disable_sanitizer_instrumentation`): clang adds
`__tsan_func_entry/exit` to every function of the module, and a hook
enters on one fiber and leaves on another, which broke the new fiber's
shadow stack (the crash pools had). `tsanOrders` writes the runtime's
orders beside its calls: a lock's release and acquire, a goroutine's start
(honk_go_g), a wake (honk_wake_g to honk_park_rel's return). Its locks go
by C11's names (mtx_lock is pthread_mutex_lock in glibc), which TSan does
not intercept: a goroutine takes a lock that the worker it leaves
releases, and TSan would count it held for ever. The runtime's functions,
but the ones on strings, maps and rc, are not instrumented. The examples
with goroutines run with 0 reports; scripts/racesweep.py tries each way of
sharing with threads and with pools.

## Network poller

**Network poller** (2026-11-13, phase 2; Linux): sockets are
SOCK_NONBLOCK; recv/send/accept/recvfrom/sendto return code -1 for
EAGAIN (no enter/leave_native: they never block) and std/net waits
(`readyWait`: sock_wait with ms -1 when no deadline) and retries.
`honk_net_wait` (gnet.hk netPollIR, emitted with a scheduler) sends a
pool goroutine to `honk_npoll_wait`: epoll (lazy epoll_create1 + a
poller thread via honk_thread_go), EPOLLONESHOT|EPOLLRDHUP, data = fd |
gen << 32, a per-fd table {g, gen, result} (realloc'ed: looked up again
after each park), state 4 and, with a deadline, a sleeper the monitor
wakes; the poller marks result and enqueues only if still parked;
stale events (gen mismatch) are ignored; waiting goroutines are not
counted as blocked (no false deadlock); shutdown wakes them (state 4).
Main, threads and programs without goroutines use poll()
(`honk_net_wait_poll`, netPlainWaitIR). connect (netLinuxIR): EINPROGRESS
then honk_net_wait for writability + SO_ERROR. epoll_event is packed
on x86-64 (12 bytes, data at 4), 16/8 on arm64. bench/conns: 2000 idle
connections on a 4-thread pool: 2006 → 8 OS threads, 166 → 12.7 MB;
HTTP 46k → 58k req/s. macOS (kqueue) and Windows stay blocking.
SO_REUSEADDR is set for TCP only (2026-12-27: with it a second UDP socket
took a port in silence; examples/net_udp_taken). On WebAssembly the sockets
are honk.js's (netWasmIR; decisions.md "WebAssembly").

## Panic isolation

**Panic isolation** (2026-11-13, decision 1 of the 1.0 plan): a panic in
a pool goroutine's code prints (message, trace, `in goroutine N`, then
"honk: the goroutine unwinds; the other goroutines go on") and unwinds
that goroutine only, running its drops; p.Go of an error-returning
function delivers "goroutine panicked: msg" (`honk_panic_err` in the
trampoline). No recover. Main, threads, a panic while unwinding, a
second panic and runtime-internal panics stay fatal. Mechanism: in
programs with goroutines (usesGo) the generated panic sites call `_g`
helpers (`honk_panic_g`, `honk_panic_index_g`, `honk_panic_arith_g`,
`_neg_g`, `_conv_g`: cold, may return; `g.panicFn`, `g.panicCall`)
followed by the stop path (honk_unwind(1), temps, `Gen.leaveStopped`: out by
the scopes' ways to `ret.exit`);
without goroutines the noreturn helpers stay (no cost: crypto at
baseline). `honk_panic_isolate` marks %gr field 26 (message in 27) and
bumps @honk_attention (given back in g_start when the goroutine ends);
should_stop is true for it (unless running drops); the trace printing
runs with the unwinding depth raised (it is Honk code with stop checks)
and honk_trace re-arms @honk_tracing. A function calling a `_g` helper
is not a leaf (its callers need stop checks): ~2% on goroutine-heavy
CPU benchmarks. examples/goroutine_panic. HTTP: an HTTP/1 handler's
panic closes its connection (Go's behavior); HTTP/2 and /3 handlers
hold an `h2guard` whose drop sends the stream a 500 (examples/
http_panic). Leaks fixed with it (LSan): the trace's copy of the
executable (8 MB a panic) and the panic strings are freed; a call's
owned result is dropped on its stop check's path (`stopCheckResult`;
shutdown used to lose it); variadic argument buffers are flagged
temporaries (t -1: freed) until filled.

**What a panic or the program's end must give back** (2026-12-29). A Mutex's
value is lent through a guard whose drop sends it back (`lent`, std/sync): a
panic in Lock's function lost it, and every later Lock waited for ever. The
value is as the panic left it (Go's `defer Unlock`; Rust's poisoning would
change every Lock's signature). The guard borrows the Mutex: a handle of its
own cost 10 ns a Lock. A value received by a goroutine that is being stopped is
dropped by the stop check after the recv, and in each arm of a select
(`stopCheckResult`); it leaked. examples/sync_panic, recv_stopped.

## Streaming bodies

**Streaming bodies** (2026-11-15, reliability plan decision 3,
option A; breaking): handlers take `r mut Request`
(`func(mut ResponseWriter, mut Request)`); Request.Body and
Response.Body are `http.Body` (body.hk), an io.Reader (Read, Close,
`Trailer()` after io.EOF: trailers are the body's now; `NewBody(b)`).
Kinds: none, bytes, `bodyConn` (server HTTP/1: the connection and its
reader live in a `conn1` in a one-slot `chan conn1` shared by the Body
and the ResponseWriter, each taking it per Read/write; after the
handler `respond` takes it back and closes the chan, so a Body kept
past its handler reads ErrBodyReadAfterClose), `bodyPipe` (HTTP/2/3:
`pipe` = sync.Mutex[pipeState] + a wake chan; the loop pushes and
never waits; `pipeEnd`'s drop ends it with an error when the loop
forgets the stream or the connection ends). HTTP/1 framing is
incremental (`framing`: length/chunked/until close, `reader.some`
reads big pieces straight into the caller's buffer); "100 Continue"
is sent at the first Read (none if the response started); as the
header goes out (`settle`) a body the client still waits to send, or
over 256 KB left by a finished handler, means Connection: close, less
is read past (Go's maxPostHandlerReadBytes). HTTP/2 server: the
handler starts at the end of HEADERS; streams' receive window is 1 MB
(`h2StreamWindow`), credited by WINDOW_UPDATE as the handler reads
(`credit`, every loop turn, past 1/4); a response finished before the
request body gets RST_STREAM NO_ERROR. HTTP/3 server: the handler
starts at the HEADERS frame; a stream is not Taken from QUIC while
its pipe holds > 1 MB. net/quic: MAX_STREAM_DATA is now raised in
Take (readTotal + window, past half), so untaken data holds the peer
back (it was raised as data arrived). MaxBodyBytes 0 = no limit;
set: 413 for a larger declared length, else a Read error.
FormValue/PostFormValue/MultipartReader/MultipartForm/FormFile are
mut and read the body once (up to 10 MB, `loadForm`). Client
(2026-11-15): Do returns at the response's header. HTTP/1: the
connection, reader and framing go into a one-slot `chan client1` the
Body holds (`bodyClient`); read to the end, the connection goes back
to the pool (`releaseTo`); Close or dropping the last Body drops it,
closed (the chan's buffered value). A Content-Length body already
buffered with the header is read at once (bytes Body, connection
released). Redirects drain up to 2 KB (`drain`, Go's
maxBodySlurpSize). HTTP/2 and HTTP/3: `reply` at the final HEADERS
with a pipe Body; the stream stays until END_STREAM; an `rc bool` in
the Body and a `weak` in the stream tell the loop when every Body is
gone (or Closed): RST_STREAM CANCEL / STOP_SENDING (new
`quic.Conn.StopSending`). HTTP/2 advertises 1 MB stream windows,
credited as read; HTTP/3 does not Take past 1 MB held. Client.Timeout
covers the body ("while reading body"). Trailers are the Body's.
Request bodies stream too (same day): any non-bytes Body is sent as
it is read (`streamed()`), `NewBodyReader(own io.Reader)` (kind
`bodyReader`: the reader in a one-slot `chan io.Reader`, so Body stays
clonable); a handler's `r.Body` can be forwarded. HTTP/1: Content-Length
if `req.ContentLength > 0` (checked: "http: ContentLength=N with Body
length M"), else chunked with the body's trailers (`sendBody`), written
before the response is read. HTTP/2/3: `startFeed` spawns a thread
(`feed`) reading the body into a pipe at most 1 MB ahead; the loop
takes from it without waiting (`pipe.tryTake`, which wakes the
feeder) within the windows (h2) or while QUIC holds < 256 KB unsent
(`quic.Conn.Unsent`; h3), so it is full duplex; a stream finished
while its upload runs is reset (RST_STREAM CANCEL / new
`quic.Conn.ResetStream`), and `upEnd`'s drop closes the pipe (the
feeder stops). A streamed request is sent once (Go without GetBody):
no retry on a new connection (`h2call.fed`), and a redirect that would
resend the body (307/308, or 301/302 of a QUERY) is returned as the response. Found
with it: QUIC never resent lost control frames (MAX_DATA,
MAX_STREAM_DATA...): a lost one stalled a transfer for good (seen
under ASan); `pending.raw` now keeps them with their packet,
`refreshed` resends flow-control limits at current values. The h2
server's pending response data was copied per 16 KB part (quadratic
with a slow reader): compacted past half now. The HTTP/1 server
writes its header with the first body bytes (`w.head`): one segment
for a small response (bench http1rps 46k → 60k req/s).
Response backpressure (2026-11-16): an HTTP/2 or HTTP/3 handler's
Flush (every 16 KB written) waits on a `sendGate` (body.hk: a one-slot
chan of {out, closed} + a wake chan) while `h2SendAhead` (1 MB) is
handed to the loop and not sent: h2's pump releases what it frames
into DATA, h3's loop what leaves QUIC's queue (`h3out.pending` vs
`quic.Listener.Unsent`, each turn). The stream's `gateEnd` closes it
when the loop forgets the stream (RST_STREAM, the connection gone; h3:
a Write refused after STOP_SENDING, which now answers with
RESET_STREAM as RFC 9000 3.5 says): writes then fail with
`ErrStreamClosed`. A stalled client holds a handler at 2 MB (h2) / 9 MB
(h3: QUIC's 8 MB stream window). `StopSending`/`ResetStream` flush at
once (a client loop with no stream left stops polling: its
STOP_SENDING never left). WriteTimeout covers h2/h3 too (same day):
a deadline from the handler's start (`w.deadline`); the gate's wait
wakes at it (`acquire(n, deadline)`, a time.AfterFunc signal), the
writes fail with os.ErrDeadlineExceeded and the final result's
`abort` resets the stream (RST_STREAM CANCEL / H3_REQUEST_CANCELLED,
new `quic.Listener.ResetStream`). QUIC idle: `quic.Listener.IdleTimeout`
(0: 30 s; ServeHTTP3 fills it from Server.IdleTimeout), the client
now enforces its idle timeout in Poll (a connection the server idled
out was reused, failing with a stateless reset), and the h3 client
loop PINGs (`quic.Conn.Ping`) when its streams have heard nothing for
a third of it (a reader pausing kept nothing alive).
Found under HONK_STRESS: quic's out-of-order stream data was a list
scanned per packet and re-fed whole (recursively) per in-order packet,
quadratic after a loss (a client thread at 100%, 1 ms per datagram,
ACKs late enough for the server's idle timeout): now `[]segment`
sorted by offset (binary search for retransmissions, the front drains
in order, `heldBytes`); Poll (Conn and Listener) reads what is queued
even when late (it judged idleness without reading: a connection
whose packets waited was closed); putBytes is one bulk append.
`examples/http_stream`: duplex chunked HTTP/1, 100-continue both
ways, keep-alive past an unread body, MaxBodyBytes, a late Read,
trailers, 5 MB over h2, 10 MB over h3.

## Processes (os/exec)

A command is four natives (2026-12-22; one `run` before, which started
and waited in one call, so nothing could be signaled): `spawn` starts
it (posix_spawn, CreateProcessW) and returns the process (a pid, a
handle on Windows), its pid and the parent's pipe ends; `wait` feeds
stdin, drains stdout/stderr on helper threads and waits for the exit
without reaping it (`waitid(WEXITED | WNOWAIT)`, flags per OS;
WaitForSingleObject, the handle kept); `reap` takes the status
(waitpid; GetExitCodeProcess + CloseHandle); `kill` sends a signal
(kill; TerminateProcess). Run/Output call the four in a row. Start
spawns at once (so `c.Process.Pid` exists) and a thread waits; Kill and
the reap both run under the Process's `sync.Mutex[procState]`, so a
signal never reaches a pid the system reused (Go before pidfds had that
race). `CreateFileW` is declared in the Windows scheduler text, which
every Windows program has, because both exec and stat use it (LLVM
refuses a repeated declare).

Windows stat follows Go: Stat opens the name (FILE_READ_ATTRIBUTES,
backup semantics for directories) and reads its attributes by handle,
GetFileType giving ModeCharDevice (NUL, CON) or ModeNamedPipe; Lstat
reads the name's attributes, and a reparse point whose tag
(WIN32_FIND_DATAW's dwReserved0) is IO_REPARSE_TAG_SYMLINK is
ModeSymlink. Permissions are 0666 (0444 read-only), directories 0777
(0555).

## std gaps (2026-12-22)

bytes (Split, Fields, Trim..., Buffer's byte and rune I/O), io
(MultiWriter, TeeReader, Pipe), container/heap, path/filepath,
math's hyperbolic, Cbrt, Expm1, Log1p, Erf, Gamma, Lgamma
(std/math/special.hk), strings.NewReplacer. The tests compare with Go
on cases Go generated: bytes 948, filepath 232 (Linux and, built for
Windows, under wine; the Windows rules are reached on Linux through
the internal functions' `w` flag), math 4116 by bit pattern (a few ulps:
hosted Exp/Log/Sin/Pow are libm's), Replacer 117. Go's amd64 Log is
wrong on subnormals (Log(1e-310) = -709.08, not -713.80), so Lgamma of
a subnormal differs from Go's, and is right. A Honk string is valid
UTF-8, so the Replacer's empty old matches between runes, where Go's
splits a multi-byte rune. io.Pipe is three channels (data, counts,
done) plus the writer's close error: a Write blocks until readers took
all its bytes, as Go's.

## regexp engines

std/regexp searches with a port of Rust's regex-automata (decision
"regexp on Rust's engines"); the files, in the order a search meets them:

- **nfa.hk / utf8seq.hk**: a byte-level Thompson NFA from parse.hk's tree
  (states: range, sparse, split, look, capture, match, fail, empty); rune
  classes become UTF-8 byte-range sequences (Rust's Utf8Sequences and its
  suffix-sharing Utf8Compiler). `compileReverse` builds the reverse NFA
  (concatenations and rune bytes reversed, `^`/`$` swapped, no captures).
- **dfa.hk**: Rust's determinizer: ordered NFA sets, the match one byte
  late, look-ahead conditions pending until the next byte, byte classes
  (cut at `\n` and the word ranges) plus an end-of-input column. States are
  found by a hash of (flags, conditions held, set). Small regexps (NFAs
  <= 400 states, DFAs <= 256) are made whole at Compile (`eager`) and
  renumbered with dead, match and idle states first, a transition being
  the next state's offset: the search loop is one load, one add, one
  compare (`fwdWhole`/`revWhole`). Others make states on demand per call
  (`fwd`/`rev`, a lazily allocated box in the searcher). The forward DFA
  finds a match's end, the reverse DFA its start; an empty match inside a
  rune moves on to the next boundary (Rust's rule).
- **Prefilters** (dfa.hk, scan_amd64.hk): a state with only fresh starts is
  idle; from one, the search skips to the next position a match can start
  at. Up to 3 pairs of first bytes (ASCII case folded when that makes 3)
  are compared 32 positions a step with std/simd, by AVX2 asm on amd64
  when the CPU has it (cpuid once per DFA; regexp's own check, since
  crypto/internal/cpu reads the environment and is refused freestanding);
  up to 3 first bytes likewise; up to 16 by a table.
- **inner.hk**: Rust's reverse inner, narrowed to P L S where L is a
  literal and P reads no byte of L: L's occurrences in order cover the
  matches, P's reverse DFA from one finds the leftmost start, the forward
  DFA anchored the end; a failed try returns to the plain DFA search.
- **lanes.hk**: `^` then a fixed run of at most 16 single ASCII ranges
  (`^\d{4}-\d{2}`): MatchString compares 16 bytes against each lane's range
  at once.
- **onepass.hk**: Rust's one-pass DFA (a state per NFA state, transitions
  carrying the slots to set and the conditions to check) gives the groups
  of the span the DFAs found, and searches anchored regexps alone.
- **backtrack.hk / pikevm.hk**: Rust's bounded backtracker (256 KB visited
  bits) for groups in a span and short inputs, the PikeVM otherwise and
  for `Longest()`.
- **exec.hk**: the old rune-level Pike VM, for `[]u8` that is not valid
  UTF-8, and the fuzzer's reference.

Faster since 2026-12-28 (us, before, now, Rust): replacing 3100, 1950,
2430; finding all 3150, 2150, 2890; with (?i) 2550, 1770, 2360; Unicode
4650, 3350, 5310; groups 6950, 6450, 7200. A whole DFA numbers its states
dead, idle, match, others (`renumber`), so its loops note a match with two
comparisons and go on; they left the loop and divided, for each byte of
`[a-z0-9]+`. `find` fills the caller's list, the same one for each match
of a replace, whose text is appended in place.

Tests: examples/regexp_re2 (Go's re2-search.txt, 1888 cases),
scripts/regexp-exhaustive.sh (Go's 5.7M exhaustive cases), FuzzEngines
and TestStrategies (std/regexp/engines_test.hk). Forcing every search on
the lazy DFAs (`dfaEagerNFA = 0`, `btShort = 0`) and running the corpora
checks those paths too.

## Small functions that call themselves

`Gen.unrolled` (check/gen.hk) gives a function of up to 4,000 characters of
IR that calls itself a twin with the same code: f calls f~, f~ calls f.
LLVM inlines the twin, so half of the calls are gone; it does not do this by
itself, and V8 (WebAssembly) inlines a function into itself only when the
result is under twice its size, which it never is. fib(35): Linux 42 -> 27
ms, WebAssembly 62 -> 37 (Rust 37 to 39, 42 to 47 with its overflow checks
on); trees on WebAssembly 57 -> 50 (Rust 57). The overflow checks stay: Rust
without them also turns one of fib's two calls into a loop, by adding in
another order. Not with -g (a breakpoint would have two places) and not with
arrays in the frame. The twin has a DISubprogram of its own with the same
name, so stack traces count every call; panic calls are `nomerge`, or LLVM
made one of a check inlined twice and the trace missed a line
(errors/panic_trace).

**Map index size and WebAssembly products** (2026-12-29): the index of a
map had always two slots for each entry there is room for, 2 MB for 200000
entries, and a lookup missed the cache in the index and again in the
entries. Above 65536 entries it now has one, and doubles when seven eighths
are taken (`honk_map_slots`, `honk_map_insert`; at three quarters most of
the gain is gone). A million updates of 200000 random keys: 55 -> 36 ms,
WebAssembly 76 -> 56 (Rust with a fast hash about 40). The price: filling a
large map in key order takes 15 to 30% longer. examples/map_large goes over
every size at which the index is made again. WebAssembly has no high half of
a product, so an i64 or u64 `*` first looks whether both factors have 32
bits (`wasmMulIR`): a loop over a map with one product per entry 4.7 -> 1.7
ns; examples/mul_overflow judges it with the 128-bit product.

**Inflate's table** (2026-12-29): 11 bits instead of 9 (`fastBits`): a longer
code ends the fast loop, takes `decode` and sets the loop up again. 4 MB of
machine code 25 -> 10 ms, 570 KB of text 1.9 -> 0.94, bench/flate's JSON
9.3 -> 8.6; a stream of 300 bytes takes 0.4 us more, for the larger table.

## Error hints

An error that comes from a Go or Rust habit says what Honk writes instead.
`syntax/habits.hk` looks at the tokens around the first one that does not
parse (`:=`, `var`, `defer`, `->`, `&mut`, `?`, ...); `check/hints.hk` has the
checker's: the nearest name, how to make a variable changeable (by how it was
declared, `Symbol.Decl`), how to convert a value, where to clone. They only
add text at the end of a message. The commands print the line and a `^` under
an error (`load.ShowDiag`); the language server sends the message alone.

**Short panics (2026-12-28).** shortpanic.hk rewrites the IR after ValidateIR
judged it: panic calls with constant texts and checkPanic's descriptors
(@.chk.N) become 32-bit codes (upper half: the build, from the IR's CRC;
lower: the line of FILE.panics), honk_panic_at/index and the vector panics get
bodies that print the code and two values in hexadecimal. honk_panic,
goroutine panics and unwinding are unchanged. The suite compares the explained
output with the full one (checkPanics in tests/main.hk).

## Arduinos (avr)

The build of an AVR chip's program is the bare-metal one with four steps more
(check/avr.hk; main.hk, clangFreestanding and avrAssembly): panics become
codes always (shortpanic.hk; a code that went through a 16-bit pointer gets
the build's half back in honk_panic_at); CodeSpace rewrites the IR (functions
in address space 1, lengths in 16 bits, slotsFirst); clang writes assembly;
FixAssembly corrects it before it is linked with soft.c and rt.c.

The last two exist because LLVM 23's AVR backend writes wrong code, found by
scripts/avrfuzz.py, the sweep of the examples and a real Nano:

- An added constant is a subtraction of its opposite, which leaves the carry
  upside down for the `adc` after it: FixAssembly turns it over.
- The flags are kept in r0 around a far stack slot, over a product there, or
  over r0 itself when it is what is stored: kept elsewhere.
- `cpi r1, 0`, which the chip does not have: `cp r1, r1`.
- An `alloca` outside a function's first block is one byte too low:
  slotsFirst moves them there.
- A call with more than 18 bytes of arguments makes room for the rest through
  r30 and r31, which may hold another argument: slotsFirst gives such a
  function a stack slot, and LLVM then makes the room at its start.
- With more than 128 KB of flash (ATmega2560) a call stores 3 bytes to return
  to, where LLVM counts 2: arguments on the stack are read one byte off.
  WideReturns (check/avrwide.hk) moves those reads.
- A 32-bit number shifted left by one is added to itself; when only the carry
  into its upper half matters, that half becomes "any value", used twice, and
  the two uses get different registers: the carry is lost. FixAssembly sees the
  pattern (ErrDoubled), and avrAssembly compiles the file again in two steps,
  with an empty asm statement on such numbers between them (Doublings). What
  looks so after that is two numbers with equal lower halves.
- A jump of more than 4 KB (`rjmp`) lands 8 KB away, and lld does not say so:
  FixAssembly writes `jmp` where the label may be that far.

Such chips get smaller versions of three things, with the same results:
std/internal/small's Chip chooses them in the library, Gen.small in the
compiler; another chip of that size needs a line in each. slices.Sort and
SortFunc are a shell sort (1.7 KB for 18 to 26); an f64's text is fp.SmallValue
(15 KB for 27, examples/small_floats compares it with Value); a map has no
index, a lookup goes through the entries (check/gsmall.hk; 3 KB for 8 to 10,
examples/map_model compares maps with lists on every target). The heap
(std/chip/avr) is a list of free blocks by address, the smallest that fits is
taken, neighbours are joined: 450 bytes more than lists by size, which kept
34 bytes for a short text (20 now) and could not use one size's for another.

Blocks' ends are not joined (-enable-tail-merge=false, 2% of code): that would
part the saving of the flags from their restoring, and what is put right at one
end only would be wrong.

Not LLVM's: a Mega's bootloader leaves EIND, the high byte of indirect calls
(closures, interfaces), as it had it, and the first one went elsewhere; boot.S
clears it. QEMU starts with 0 there: only a real board shows it.

What FixAssembly cannot put right it refuses: the build fails, rather than
the program. There may be more such mistakes: avrfuzz compares random
programs with the PC's results, other ones at every full check. The key of the
image cache holds honk itself for these chips, as honk writes part of their
assembly.

Memory that runs out must panic at once here: address 0 is not a fault but
the registers. `honk_alloc` checks; what `honk_sys_calloc` and
`honk_sys_realloc` give must be compared with null in the next line of IR,
which `.claude/tools/irconst.py` (part of lint) asks for.
