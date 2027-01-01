---
name: honk-bench
description: Measure Honk performance honestly — the scoreboard against Go (scripts/vsgo.sh), before/after a change against the previous compiler, CPU profiles of Honk programs, and the traps that made past numbers wrong (noise, fresh pages, Go's heap reuse, substring -bench filters). Use before claiming any speedup or regression.
---

# Measuring Honk

## The tools

```
BENCH_RUNS=7 scripts/vsgo.sh runtime        # Honk vs Go, best of N interleaved (bench/<b> with main.go.txt)
VS=rust scripts/vsgo.sh regex json flate runtime   # vs Rust (main.rs.txt twins, cargo --offline)
BEFORE=$S/honk_head BENCH_RUNS=7 scripts/vsgo.sh runtime   # vs another compiler; prints user/sys CPU too
scripts/bench.sh [save]                     # vs bench/baseline.txt (>5% worse = exit 1)
./honk test -bench Name -benchtime 1s dir   # BenchmarkXxx; -bench is a SUBSTRING ('A|B' matches nothing)
./honk test -cpuprofile cpu.txt -run X dir  # profile a test; HONK_CPUPROFILE=f profiles any program...
HONK_CPUPROFILE=f ./prog                    # ...a built one; on `honk test` it profiles the compiler
python3 scripts/checkcost.py [-n 40] dir [args]   # which bounds/overflow/conversion checks left after -O2 run most, with file:line
```

Benches: runtime (sort5M map1M strings1M trees chanpingpong poolpingpong
goroutines100k), web (http1rps), regex, json, flate, crypto, xml, conns, hello.

## A HEAD compiler for before/after

`honk.old` is only the compiler before the last rebuild. For HEAD:

```
git worktree add -q --detach $S/head HEAD && (cd $S/head && ./honk build -o $S/honk_head .) ; git worktree remove --force $S/head
```

(run the build with the repository's `./honk`; the runtime and std come
from the tree being built).

## Noise

- Check `uptime` first; the user's machine runs Chrome (load 3-14). Best
  of 7 at least; rows within ±5% are noise unless they repeat.
- Some rows are noisy by nature (goroutines100k: 31-50 ms on the same
  binary). Run both binaries alternately several times
  (`for i in ...; do $old; $new; done`) before believing a difference.
- Numbers depend on what ran before in the process (a pool's threads,
  cache placement): a row that differs only inside the full bench needs a
  probe that reproduces the sequence.

## Traps seen

- 64 MB benchmarks include the kernel zeroing fresh pages (~7 ms each);
  Go's bench/crypto twin reuses heap pages from its append-built input:
  compare warm buffers too.
- `cpu.AVX2()` costs ~170 ns (cpuid + getenv): one call per operation.
- GLIBC_TUNABLES thresholds do not help (calloc zeroes instead).
- A benchmark module with no tests reports "ok" having run nothing.
- llvm-mca with `-mcpu=znver2` (this machine: Ryzen 5 5500U, AVX2, BMI2,
  no AVX-512) predicts asm loops' cycles.

## Reporting

Give Honk, Go/before, the ratio and the load; say which runs were noisy
and what was not measured. Record numbers in docs/implementation.md's
paragraph for the change and the commit message.
