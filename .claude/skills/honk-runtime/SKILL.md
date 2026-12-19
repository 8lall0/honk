---
name: honk-runtime
description: Change the Honk runtime's scheduler, channels, park/wake or pools (hand-written LLVM IR in check/irtext.hk, check/gnet.hk) safely — the TLA+ model first, the per-OS and freestanding copies, the tests that catch lost wake-ups, and measuring against the previous commit. Use for any edit to schedIR, schedPosixIR, schedWindowsIR or the poller.
---

# Changing the runtime

## Where things are

- `check/irtext.hk`: `schedIR()` (shared), `schedPosixIR()` (Linux/macOS:
  contexts, stacks, mutex/cond), `schedWindowsIR()` (fibers:
  `honk_ctx_switch` is `SwitchToFiber`, a thread must be converted with
  `ConvertThreadToFiber` before it switches). A function needed on both
  OSes but different goes in both, same name.
- `check/gnet.hk`: the network poller. `check/gnatives.hk`: the
  freestanding runtime; `freestandingChanIR` copies only the types and
  the channel section from `schedIR` and has its own park/ready. Adding a
  call inside a copied function means defining the callee there too.
- Record layouts (`%gr`, `%pool`, `%wk`, `%lrq`) are commented field by
  field above their `type` lines: keep the comment in step.
- Main is a bound OS thread, not a goroutine; `@honk_wkp` (current worker)
  is null on main's thread. `honk_cur_wk()` users: runnext, to_sched_raw,
  spawn, g_start, coro_new/free.

## Protocol changes: the model first

proof/tla/ has Chan, ChanFull, Park (park/wake), RunQ (run queues and
waking), Host (main running the goroutine it woke). Change or add the model
before the IR, with planted bugs (a `Bug` constant) that must fail, and add
it to `scripts/tla.sh`. Liveness (`<>P` under `WF_vars`) catches livelocks
that invariants miss: a first Host.tla had main's thread re-taking the
goroutine it just yielded, for ever.

## Traps

- LLVM local names are per function: a second `%idp` in one function is a
  clang error only at the first goroutine program's build. After
  `honkdev.sh rebuild`, `./honk` itself embeds the broken runtime and
  cannot rebuild itself (the compiler uses goroutines): rebuild from a
  good compiler (`honk.old`, or a HEAD build: `git worktree add` + build).
- `honkdev.sh rebuild` moves `./honk` to `honk.old` each time: after two
  rebuilds `honk.old` is not HEAD. For before/after, build HEAD's compiler
  in a worktree.
- Layout matters: a `%pool` of 272 bytes made pool ping-pong 30% slower
  (cache lines shared with other hot data); padding to 320 fixed it. When
  a struct grows, measure, and pad to whole lines.
- A count that makes `pfill_later` see work starts threads: next slots
  counted as work grew pools to their full size and slowed ping-pongs.
  Check the process's thread count (`/proc/self/status` Threads) across
  phases when a number moves.
- Counters read/written under a pool lock with plain loads/stores must not
  also be changed with atomicrmw elsewhere (lost updates). Values peeked
  without the lock need atomic accesses on both sides.
- Pools promise at most n goroutines running at once (std/thread docs):
  running one anywhere else (main's thread) must count against that.

## Tests (narrow, while iterating)

```
.claude/tools/honkdev.sh quick chan select goroutine threads watchdog sync deadlock quic h3 http native pipeline worker
HONK_STRESS=1 ./honk run tests -run chan    # and the other areas: 100 us slices
for i in 1 2 3 4 5; do ./honk run tests -run quic_local; ./honk run tests -run h3_local; done
ASAN_OPTIONS=detect_leaks=1 ./honk run tests -sanitize address -run chan
scripts/tla.sh
```

quic_local and h3_local x5 caught every lost-work bug so far. Windows and
arm64 (the runner built natively first, as scripts/ci-local.sh does):

```
./honk build -o $S/runner tests
HONK_OS=windows HONK_EXEC=$S/exec-windows $S/runner -honk $PWD/honk -j 4 -run chan   # exec-windows: WINEDEBUG=-all exec timeout 300 wine "$@"
HONK_ARCH=arm64 HONK_CC=$S/cc-arm64 HONK_EXEC=$S/exec-arm64 $S/runner -honk $PWD/honk -j 4 -run chan
```

`HONK_OS=windows ./honk run tests` builds the runner itself for Windows:
everything "fails". Then the full gate when the user asks (honk-verify).

## Measuring

See honk-bench. Runtime rows: `scripts/vsgo.sh runtime` (chanpingpong,
poolpingpong, goroutines100k) and `web` (http1rps) with `BEFORE=` a HEAD
compiler. A small probe program in the scratchpad, built by both
compilers and run alternately, separates real changes from noise faster
than the whole bench.
