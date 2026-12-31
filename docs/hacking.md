# Working on Honk

## Building it

You need **clang 15 or newer**. On Windows Honk targets MinGW, so a
Scoop/LLVM clang plus MinGW is enough. `seed/` holds the compiler as
LLVM IR, so clang alone can build a first `honk`, which then builds the
current one. Builds need honkverify, the Lean ownership verifier memory
safety rests on: `scripts/install-verifier.sh` builds it with git and clang
from `seed/honkverify` (the C Lean wrote for it) and the submodules in
`vendor/` (Linux, and Windows with MSYS2; elsewhere `HONK_VERIFY=0` builds without it):

```sh
scripts/install-verifier.sh                                                 # ./honkverify
clang -O2 -Wno-override-module -pthread -lm seed/honk-linux.ll -o honk0    # macOS: seed/honk-darwin.ll
# Windows: clang --target=x86_64-w64-windows-gnu -O2 -Wno-override-module seed/honk-windows.ll -o honk0.exe -lbcrypt
./honk0 build -o honk .
```

The standard library is embedded in the binary. When working on `std/`, set
`HONKROOT` to the repository to use it from disk without rebuilding.

## How it is tested

- `./honk run tests` runs every example against its expected output, every
  must-fail program in `examples/errors` against its expected message, and
  the formatter check. `-bootstrap -seed` also checks that the compiler
  rebuilds itself to the same IR and that the seed still builds it.
- `scripts/verify.sh` re-judges the ownership checker's verdicts with the
  Lean checker (`proof/`, proven sound) on the compiler, the examples, std,
  and random and exhaustive borrow programs.
- `scripts/diffexec.py` builds random programs six ways (optimized, `-O0`,
  `-g`, ASan, arm64 under QEMU...), and all builds must agree.
  `scripts/interpdiff.py` compares them with a reference interpreter
  written in Lean.
- `scripts/fuzz.sh`, `scripts/interop.sh` (TLS/HTTP against curl, OpenSSL
  and Go), `scripts/bench.sh`, and TLA+ models of the channel protocol.
  `scripts/nightly.sh` runs all of these.

## Repository layout

| Path | |
| --- | --- |
| `main.hk` | the `honk` command |
| `syntax/` | lexer, parser, formatter |
| `load/` | modules, imports, dependencies |
| `check/` | type checker, ownership checker (`own.hk`) and the LLVM backend |
| `std/` | the standard library, in Honk |
| `lsp/` | the language server |
| `proof/` | the Lean proof, the verifier and the reference interpreter |
| `seed/` | the compiler as LLVM IR, to bootstrap with clang; `seed/honkverify`, the Lean verifier as C |
| `vendor/` | honkverify's dependencies as git submodules (lean4 runtime, mimalloc, libuv) |
| `examples/`, `tests/` | example programs and the test runner |
