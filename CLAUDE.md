# Honk — project context

Honk is a small, C-like, Turing-complete language with Rust-level memory
safety (single ownership, no GC, no lifetimes) and Go-like syntax. This repo
is its compiler, written in Honk (self-hosted since 2026-10-30), compiling
to LLVM IR + clang; `seed/` holds the compiler itself as LLVM IR, to build it
from scratch with clang alone (the original Go implementation is in the git
history, up to commit 7953829). The language spec is the
**Honk Core Spec v0.1**: `docs/Language Core Spec v0.1.md` in this repo (also at
https://claude.ai/artifact/EC43EcjBohyJjNrQpLyYbr). Where the spec and the
decisions (below, in full in `docs/decisions.md`) disagree, the decisions are newer.

## Commands

```
$env:HONK_CC = "C:\Users\sliguori\scoop\apps\llvm\current\bin\clang.exe"   # clang (Windows: MinGW target)
./honk build -o honk_new.exe . ; mv -Force honk_new.exe honk.exe   # rebuild the compiler with itself
./honk init [-name n] [dir]    # start a project: honk.mod (+ main.hk if the dir has no .hk files)
./honk doc [-all] [module] [Name[.Method]]   # documentation from doc comments (honk doc std: the std list)
./honk get path[@version]      # require a module from elsewhere (git tag; minimal version selection; honk.mod + honk.sum)
./honk mod download|verify|tidy|vendor   # the required modules: into the cache / check hashes / keep what imports need / copy into vendor/
./honk run examples/eval       # build to a temp exe and run (needs honk.mod above the dir)
./honk run dir a b             # a and b are the program's arguments (os.Args() = ["dir", "a", "b"])
./honk check examples/modules  # type-check + ownership-check only (with the module's _test.hk files)
./honk test [-run x] [-v] examples/testing   # a module's tests (dir/... for every module below with tests)
./honk test -fuzz FuzzX [-fuzztime 30s] dir   # libFuzzer + ASan; a failing input lands in dir/testdata/fuzz/FuzzX
./honk test -bench . [-benchtime 1s|Nx] [-count n] dir   # BenchmarkXxx(b mut testing.B) after the tests: ns/op, MB/s
./honk build -sanitize address -o app dir     # AddressSanitizer (also run/test; Linux); leaks checked when main returns
ASAN_OPTIONS=detect_leaks=1 ./honk run tests -sanitize address   # the examples under ASan + LSan (a nosanitize file skips one)
./honk run -cpuprofile cpu.txt dir   # CPU profile (Linux): top report + cpu.txt.folded (also honk test; any program: HONK_CPUPROFILE=f)
scripts/fuzz.sh [secs] [jobs] [filter]   # every FuzzXxx under fuzz/ (failures saved in fuzz/*/testdata/fuzz)
python3 scripts/diffexec.py ./honk [n]   # random programs (progen.py) x 6 builds must agree
python3 scripts/interpdiff.py ./honk [n] [seed] [size]   # random programs vs the Lean reference interpreter (FLAGS=-noopt...)
./honk check -verify dir       # own.hk's verdicts judged again by proof/HonkProof/Verify.lean (lake build honkverify; -verify-ir f writes the IR)
scripts/verify.sh                 # -verify on the compiler, examples, std; refusals agree on errors/, ownmatrix, callmatrix, verifydiff
python3 scripts/callmatrix.py ./honk dir   # two borrows in one call x every form pair: oracle verdict, ASan runs (HONK_VERIFIER: Lean agrees)
python3 scripts/verifydiff.py ./honk [n] [seed] [size]   # random ownership programs: own.hk vs the verifier (ASAN=n: run some under ASan)
python3 scripts/ownmutate.py ./honk [filter] [--deep]   # mutation testing: each refusal of own/borrows/views/keeps.hk silenced in turn (HONK_OWN_MUTATE), the tests must notice
scripts/interop.sh                       # TLS/HTTP vs curl (h1/h2/h3), openssl, go; both ways; h2spec
scripts/tools.sh h2spec|wycheproof|tla2tools  # fetch a pinned outside tool (dev only) to ~/.cache/honk/tools
python3 scripts/bare.py ./honk          # every example freestanding on QEMU's aarch64 virt (examples/bare_virt/board); scripts/bare-ok.txt must still run
scripts/tla.sh                           # TLC on proof/tla/Chan.tla + ChanFull.tla (the channel protocol: close, select send arms, shutdown, threads; planted bugs must fail; java)
scripts/bench.sh [save]                  # benchmarks vs bench/baseline.txt (>5% worse = exit 1)
scripts/nightly.sh                       # all of it + suite/bootstrap, ASan, models (scripts/nightly/README)
HONK_STRESS=1 ./honk run tests          # 100 us time slices (monitor ticks as often): many more interleavings
./honk check -arch arm64 examples/asm   # target for _arm64.hk files and asm registers (default: host)
./honk build -o native.exe examples/native   # native executable via LLVM IR + clang
./honk build -emit-llvm examples/native       # write the .ll instead
HONK_CACHE=off ./honk build ...          # no build cache (default ~/.cache/honk/build: compiled units + lld ThinLTO cache)
./honk build -g -o app examples/native       # with DWARF debug info, at -O1 (gdb: break main.square)
./honk build -g -noopt -o app examples/native  # at -O0: every variable and parameter readable
./honk debugscript gdb|lldb    # the debugger scripts (debug/honk-gdb.py, debug/honk_lldb.py)
./honk fmt -w .                # format (also: -l to list, no path = stdin to stdout)
./honk help [command]          # overview / a command's help (also honk <command> -h)
./honk symbols dir             # what the checker knows, tab-separated, for editor completion
./honk lsp                     # a language server over stdio (diagnostics, definition, references, hover, symbols, call hierarchy)
./honk tokens|ast file... / ./honk ir goos dir...   # debugging dumps
./honk run tests               # all examples, error cases, formatting (~5 min, parallel)
./honk run tests -update       # rewrite expected.out files
./honk run tests -run text -bootstrap -seed   # filter; self-build IR fixed point; the seed still builds HEAD
./honk run tests -update-seed  # regenerate seed/honk-{windows,linux,darwin}.ll from this compiler
./honk build -os linux -emit-llvm -o x.ll .   # IR for another OS
scripts/ci-local.sh [linux] [arm64] [windows] [bare] # CI's jobs on one Linux box (qemu-aarch64 + aarch64 glibc, wine, qemu-system-aarch64)
HONK_OS=windows HONK_EXEC=wrapper ./honk run x # default target from $HONK_OS/$HONK_ARCH; run/test exec through $HONK_EXEC (argv[0] in $HONK_ARGV0)
# from scratch: clang seed/honk-<os>.ll (flags in README), then ./honk0 build -o honk .
```

For Claude: `.claude/tools/honkdev.sh` runs these sequences (lint, rebuild,
twostep, fromseed, quick FILTER, full, seed); the skills honk-bootstrap,
honk-verify, honk-migrate, honk-commit, honk-lean (the verifier's Lean
side, `.claude/tools/leancheck.sh`) and the honk-test-runner agent say
when to use which. Narrow tests while iterating, the full gate once before
a commit. Code intelligence: the honk-lsp plugin (.claude/plugins/
honk-marketplace, the repository's own `./honk lsp`) gives the LSP tool
definitions, references, hover, symbols and call hierarchy on .hk files,
and diagnostics after edits; rebuild ./honk after changing lsp/ or
check/lsp.hk.

std/ is embedded in the compiler (`embed.Dir("std")` in load.hk): after
editing std, rebuild the compiler, or set `HONKROOT` to the repository to
use std/ from disk at once (the test runner does: `honkRun` sets HONKROOT;
building the compiler's own tree reads its std/ from disk anyway). Always run `./honk run tests` (and `-bootstrap -seed` when the compiler
changed) before committing.

## Language decisions (settled; don't change without asking)

One or two lines each; the full entry (when, on whose call, how it is
implemented, which functions) is under the same heading in
**`docs/decisions.md`**: read it before changing that area. Runtime, backend
and std internals are in **`docs/implementation.md`**. When a decision is
made or changed, write its full entry there and its summary here.

**Syntax and basics**
- **Syntax**: Go-like; results after params with no `->`; declarations
  `name type`, no colon (only struct literals use `x: 1`).
- **18 keywords** (module import func struct enum interface let mut if else
  for break continue return is own select asm); `go` and `nil` reserved
  (errors naming p.Go/thread.Spawn and error.No); `type`, `match`, `in/out/
  clobber` contextual.
- **Constants**: top-level `let` only (copy types, strings, sentinel
  errors, `embed.File`); array and struct constants are emitted once as
  globals; `let ( A = iota; B )` groups; constants are never moved. No
  global mutable state.
- **embed**: `embed.File("p")`, `embed.Dir("d")`, literal root-relative
  paths, read at check time.
- **Unused names**: unused locals and imports are errors (Go's rule); `_x`
  binds without use and lives to the end of the block (a guard).
- **Shadowing**: nested blocks only; not in the same block, not parameters.
- **Forwarding results**: `return f()` forwards all of f's results.
- **Compound assignment**: `+= ... >>=`, `x++`/`x--` (statements),
  desugared to `x = x op v`; a place with calls is found once.
- **Constant parameters**: `[N i64]` type parameters, inferred from `[N]T`
  or written `f[4]`.
- **Bulk slices and multiple assignment**: `copy(mut dst, src)`,
  `append(mut xs, ys...)` (copy-type elements); `append(mut xs, a, b, c)`
  takes several values as Go's (2026-11-29); `a, b = x, y` evaluates all
  values first.
- **Float literals and raw strings**: exponents; Go backtick raw strings.
- **Control flow**: `if/else`, one loop keyword `for` (C-style, while,
  forever, `for x in xs`, maps, strings, chans, `lo..hi`), labels for
  break/continue, no ternary; `match s { ... }` statement (expanded to an
  if chain, exhaustive or `else`); string `+` is one allocation, `s += t`
  appends in place.
- **Struct literals in if/for/match headers**: no parentheses needed.
- **Struct literals name their fields**: no positional struct literals.
- **Integers**: i8..u64 only, **no int, no byte** (errors naming i64/u8);
  lengths, indexes, untyped constants are i64; no implicit conversions.
- **Overflow is defined: it panics** (arithmetic and conversions; constant
  overflow is a compile error); `wrapAdd/wrapSub/wrapMul` are explicit.
- **f64** (no `float`) and **f32**; float literals untyped.
- **rune**: `s[i]` is a byte; `for i, r in s`.
- **Built-in function names** live in the universe scope (modules may
  shadow them); **min and max** as Go's (2026-12-16); **built-ins
  trimmed**: no concat/substr/bytes; views, `[]u8(s)`, std wrappers;
  `format`, `index`, `wrap`... are std-internal.
- **Output is `fmt`**: `print`/`eprint` only inside std; `panic(msg)`
  everywhere.
- **Formatting and Go verbs**: `str(x)`, Go's `%` verbs (literal templates
  checked at compile time); every value formats as `fmt.Println` would.
- **Equality**: on scalars, funcs, rc/weak (identity), comparable
  structs/enums/arrays; not on chans, slices, maps, `*T`, interfaces.
  Ordering on structs/enums of ints, runes, strings.

**Types**
- **Enums**: tagged unions; `v is V(a, b)` binds borrows; an is chain of
  two or more must be exhaustive or end in `else`.
- **Shared variant names**: enums of one module may share variant names,
  resolved by the expected type.
- **Defined types**: `type Duration i64` over basic types;
  **over slices, arrays and maps** too; Go's assignability; `Name(x)`
  converts; methods allowed, no drop/clone.
- **Map literals**: `map[K]V{k: v}`; **maps**: `m.has/get/set/del/keys`,
  `len(m)`, no `m[k]`; keys of integers, bool, rune, string and structs/
  enums/arrays of those.
- **Map get / entry / getClone**: `get` borrows a move-type entry,
  `m.entry(k)` borrows it mutably (inserting a zero value when
  absent), `getClone` copies. Since
  2026-12-03 (Phase 2 stage 5) `get` returns `(&V, bool)` and `entry`
  `&mut V`: borrowing calls usable anywhere (`return m.get(k)`,
  `m.entry(k).n++`, `append(mut m.entry(k), x)`); `m.getMut(k)` returns
  `(&mut V, bool)` and never inserts (user's call, 2026-12-03: change an
  entry only if it is there; absent: a zero nothing keeps).
- **Boxes**: `*T`, lazily allocated (**`*T` zero value is lazy**),
  `unbox(own p)`; **`*T` cycles must pass through an enum**.
- **Interfaces**: Go-style, implicit; receiver modes must match; borrowed
  as parameters, owned in variables; `is` tests types; `any`; zero value
  holds nothing. **Interfaces are never replaced through parameters**;
  whole-program compilation (closed world).
- **Generics**: Go-style, monomorphized; constraints any copy comparable
  ordered number clonable or an interface; generic structs and enums.
- **Generic methods**: a method with its own type parameters on a
  non-generic type (does not satisfy interfaces).
- **Methods**: Go-style; `drop` runs automatically; a type with drop is
  not copy, clonable only with a `clone` method.
- **Struct embedding**: Go's, promoted fields and methods by depth.
- **Method values**: `x.M` without a call is a closure (paths only, not
  variadic).
- **Errors**: Go-style values; `let v, ?err = f()` returns early,
  `?err { ... }` handlers; sentinels `let ErrX = error("...")` with
  `errors.Is`; **no nil**: `error.No`; **errors carrying data**
  (`errors.From/As/Unwrap`, `%w`, `errors.Join`).
- **Shared strings**: `string` is a copy type, reference-counted; the
  ownership pass moves copies speculatively, so most counts cost nothing.

**Ownership**
- **Parameter modes**: read borrow by default, `mut T`, `own T`; call sites
  write `mut x`, not `own` (moves are implicit since 2026-11-25). Borrows
  are second-class: never stored, returned, sent or passed own.
- **Local borrows**: `let t = place` / `let t = mut place`; invalidated
  (flow-sensitively) when their base changes.
- **Borrowed results** (2026-12-02, Phase 2 stage 1): `func (s Stack[T])
  Top() &T`, `&mut T`, `&string from a, b` / `from p.Right` when the
  source is not the receiver or the only borrowed parameter; `&` only in
  types (no `&x`); the caller's `let x = f()` borrows the source
  arguments; a borrowing call is a place. "Not found" is
  `return _, false` (a static zero for
  `&T`, a slot of the caller's block for `&mut T`). Stage 3: `[]&T` and
  `&T` locals/parameters, used like `*T` (fields, methods, read args),
  generic code over them (`slices.SortFunc` with `func(a &Task, b &Task)`);
  holders carry value locks (own.hk `valLocks`). **`&string` is a
  view** (2026-12-20): a read `&string` is the string's bytes (cap -1),
  so `s[a:b]` can be one; any change to the string invalidates it;
  `strings.SplitRef/SplitNRef/FieldsRef/LinesRef` return `[]&string
  from s`; `str(p)` copies. **Box contents** (2026-12-20): a `*T` place
  where a `&T`/`&mut T` is expected borrows what the box holds (`P.*`);
  a read one ends on any change inside the box. Stage 4: borrowing
  structs (a `&` field) and generic types over borrows (`Stack[&Task]`);
  `from c.words` through a `&` field borrows what it borrows. Stage L:
  L2a/L2b done (Lean judges borrowed results); L2c-1/2 (holders in the
  Lean checker and proof) and L2c-3 (verify.hk writes them) done: no
  example function pending. Stage
  5: maps' get/entry are borrowing calls; a not-found `&mut` slot is the
  calling function's (passed on by `return f()`, never escaping
  otherwise); a borrowing call's result is "somewhere inside" its source
  (`.?`) for holders.
- **Borrows through function values and interfaces** (2026-12-22):
  function types and interface methods may return `&T`; a dynamic call's
  result borrows every borrowed argument (receiver included; only the mut
  ones for a `&mut` result) and the function value itself; function
  literals may return `&T` of their parameters and captures, so method
  values of borrowing methods work; `&func(...)`
  results are borrowing closures built in the caller's frame (Go's
  `for x in t.All()` iterators), capturing only sources and numbers;
  forwarded (`return t.inner.All()`) and allowed in function types and
  interfaces (2026-12-23: a dynamic call's slot fits the program's
  largest closure).
- **Borrows in boxes, recursive enums and maps** (2026-12-23, item 3):
  boxes and maps holding borrows are holders (`enum Expr { Name(&string),
  Add(*Expr, *Expr) }`, `map[&string]i64` keyed by views, lookups take a
  string); a borrow has no zero value, nested ones included (a read
  `&string` inside a value has: ""); chans, rc/weak, kept closures,
  interfaces still refuse holders.
- **Interface arguments holding borrows** (2026-12-23, item 5): a holder
  converts to an interface only as a read argument of a call that does
  not keep it (keep summaries, check/keeps.hk; `fmt.Println(parts)`
  works, `fmt.Errorf` keeps; interface methods: the union of the
  program's methods) and whose results do not borrow from it.
- **Partial moves**: a field of an owned local moves out; the whole is
  unusable until the field is assigned again. One mut or many read
  borrows per call; `xs[i]`/`xs[j]` with pure indexes checked at run time.
- **Temporaries** are dropped at the end of their statement; containers
  drop their elements last first.
- **Closures**: borrow their captures (second-class); a kept position
  (returned, stored, passed own, started by p.Go: **closures kept without
  own func**) moves them in; `own func` itself is gone (2026-11-29, an
  error naming the rule); function values move; owning literals need
  clonable captures.
- **Range over functions**: Go 1.23's `for x in it` over
  `func(func(K, V) bool)`.
- **Item 1 of the simplification review**: no `own` at call sites, no
  `is V(own a)` (use `take`), composite literal elision as Go's.
- **Values dropped when a goroutine stops mid-construct**: partial values
  are pended and dropped.
- **Write sets** (Phase 1 of the simplification plan; on by default since
  2026-12-03, user's call, `HONK_WRITESETS=0` turns them off): a `mut`
  argument to a known function changes only what the callee may change
  (check/writes.hk, summaries from the ownership pass at a fixed point),
  so a borrow of `c.ts` survives `c.errorf()` writing `c.errs`; the Lean
  verifier judges them (`argw`, write sets in param lines).
- **honk check -verify**: own.hk's verdicts re-judged by the Lean checker
  (proven sound: `checkFn_sound`); verify.sh requires every function inside;
  then the trusted code the program calls (check/trust.hk).
- **Memory safety plan** (2026-12-22): the claim in the spec's *Memory
  safety* section; phases S1 (claim + trust report) and S2 (hole hunting:
  mutation testing, generators) done, S3 (verifier everywhere) to S6
  (backend validation) in decisions.md.

**Compile-time reflection** (no runtime reflect)
- **match type** `T { pattern {..} }`: the one type switch.
- **std/reflect** (2026-11-30, user's call; they were built-ins): `for name,
  f in reflect.Fields(v)`, `reflect.Variant(v)`, `reflect.Held(v)`,
  `reflect.Variants(T)`, zip forms over two values; `reflect.Tag(f, k)`,
  `reflect.Embedded(f)`, `reflect.TypeName(T)`, `reflect.IsZero(v)`. The
  checker maps a call of the std/reflect import to the old built-in
  (fields.hk `reflectName`); the bare names are errors naming the new ones.
  (**fields, variants, typeName**, **walks unified as loops** in the log.)
- **Field tags**: Go's backtick tags, checked at compile time; `reflect.Tag(f, k)`.
- **%T, mut variadics, fmt scanning, rune arithmetic**.
- Users: **encoding/json without reflection**, **encoding/binary**,
  **encoding/xml**, **encoding/asn1 and encoding/gob**, **zip walks and
  cmp.DeepEqual**, **flag struct binding**; **coherence quick fixes**.

**Modules, concurrency, low level**
- **Modules**: `honk.mod` at the root, one directory = one module, root-
  relative imports, exports by capitalization; required modules by git tag
  + honk.sum + cache/vendor, `replace`; **std imports have no prefix**.
- **Stability and honk doc**: from 1.0 only compatible changes except what
  is marked "Experimental" (and asm).
- **Concurrency**: `p.Go(f(args))` on a `thread.Pool` the program made,
  `thread.Spawn`; chans, `select`; no default pool (**threads and explicit
  pools**, **thread pools**); goroutines are stopped and unwound when main
  ends.
- **asm**: inline asm in trusted modules, checked text, memory operands.
- **Native functions**: bodyless functions in trusted std modules are
  natives; in project modules they are C functions (FFI).
- **SIMD**: portable vectors in std/simd, methods over natives.
- **Backend**: LLVM IR text compiled by clang (MinGW on Windows); every
  type's zero value is all-zero bits; M:N goroutines.
- **The sys seam**, **floats without libc**, **freestanding programs, first
  light**, **hosted services refused, the rest without an OS**, **export
  func, symbolAddr, the vector table**: the bare-metal plan's P1-P5
  (`-os none`, a board module from the honk.mod `platform` line; what needs
  an OS is an error at the program's line with the std chain; channels,
  math, time in UTC work; `export func`/`export("sym")` give a trusted
  function a C symbol, `symbolAddr("sym")` a symbol's address,
  `export(vector: "irq") func` a slot of the compiler's arm64 vector table;
  **goroutines on one core**: a cooperative scheduler, preempted after
  10 ms by any interrupt, stack bounds checked at function entry;
  **std/interrupt**: `Listen(line, size) chan u64`, a handler's `Raise`;
  the runtime masks interrupts around channels, scheduler, allocator).
- **Standard library**: Go-like, mostly Honk; no global mutable state
  (no global rand, flag CommandLine...). Entries: **std gaps filled**,
  **compress**, **regexp** (on Rust's engines since 2026-12-21, Go's
  semantics kept), **slices**, **std in Honk instead of natives**,
  **os/exec**, **time zones and Parse**, **flag**, **math/big**.
- **Variadics**: `...T` (read) or `own ...T`; `mut ...I` (interfaces)
  only in std since 2026-12-03 (fmt's scanning keeps `fmt.Sscan(s, mut a,
  mut b)`).

**Implementation notes** (`docs/implementation.md`): self-hosting and the
seed, the scheduler, sync, rc/weak, context, stack traces, native panics
and stack overflow, FFI and C variadics, views, fixed arrays, honk test,
fuzzing and sanitizers, net/url/http/h2/h3/QUIC, crypto and TLS, debug
info, performance passes, parallel units, the network poller, panic
isolation, streaming bodies.

## Code map

| Path | Role |
| --- | --- |
| `honk.mod`, `main.hk`, `help.hk`, `test.hk` | the `honk` command: build, run (build to temp + exec), check (any module: `load.LoadModule`), test (`load.LoadTest`), fmt, help texts, dumps |
| `syntax/format.hk` | the formatter (token-based, comments via `LexComments`; keeps line breaks, re-indents, normalizes spacing, aligns struct fields and trailing comments; refuses unless the output lexes to the same tokens) |
| `lsp/` | `honk lsp`: JSON-RPC over stdio, a module checked on open/save/change (unsaved buffers through `load.LoadModuleOverlay`), diagnostics, definition, references, hover, symbols, call hierarchy, completion, rename, implementations, answers from the checker's index (check/lsp.hk: `LspIndex`, built from `syntax.Index`, renumber.hk's walk in index mode); sessions tested as examples with an `lsp` file (examples/lsp_*) |
| `check/symbols.hk` | `honk symbols`: modules, members, fields, methods, imports and locals (with type keys and approximate scope lines) as tab-separated lines; plus `stdmod` lines from `load.StdModules` |
| `editors/zed/` | Zed extension: a Tree-sitter grammar (`grammar/grammar.js`; declarations parsed, bodies a permissive token sequence; `src/parser.c` generated with tree-sitter-cli and committed), highlights/brackets/outline/indents queries, and a Rust crate (zed_extension_api 0.7) starting `honk lsp` (PATH or lsp.honk.binary.path); install steps in its README |
| `editors/vscode/` | VS Code extension (plain JS, no build; `npm install` then `npx @vscode/vsce package`): TextMate grammar, the `honk lsp` client (vscode-languageclient: diagnostics, definition, references, hover, symbols, call hierarchy; `honk.lsp` off: diagnostics from `honk check` on open/save; `honk.path` `./honk` is the workspace's), completion from `honk symbols` (member chains, modules, imports) plus a scan of unsaved text, formatting via `honk fmt` on stdin, Run (title button, lens on func main, Ctrl+F5; `& "path"` in PowerShell terminals), tasks + `` problem matcher |
| `syntax/` | lexer.hk, ast.hk, parser.hk, dump.hk (AST dump for debugging) |
| `load/` | honk.mod discovery, module loading (paths with '/'; modules by index, main last), imports, cycles, `_arch` files |
| `check/` | types.hk (interned type table; ids compare for identity), check.hk (state, `Info` keyed by node ids, declarations), stmt/expr/call/builtins/place.hk, range.hk, generics.hk, own.hk (ownership), views.hk (mutable views), verify.hk (-verify's ownership IR), asm.hk (asm text), ffi.hk (C functions), natives.hk (accepted native keys), and the backend (g*.hk, consts.hk, irtext.hk; gnet.hk: sockets; gdebug.hk: DWARF) |
| `std/<pkg>/` | the standard library, in Honk |
| `tests/` | the test runner (`honk run tests`) |
| `examples/<name>/` | runnable projects + `expected.out` (+ optional `args`, `stdin`, `check-only`, `test`: honk test instead of run) |
| `examples/errors/` | must-fail programs; first line `// expect: <message>`, optional `// skip: <why>` |
| `docs/` | `decisions.md` (every language decision in full, one heading each, as summarized above), `implementation.md` (runtime, backend and std internals and their history) |
| `seed/` | the compiler as LLVM IR per OS (`honk run tests -update-seed`): clang builds a first honk from it |
| `proof/` | Lean 4 proof of the soundness argument (spec, Memory model): fragments 1-10 (`HonkProof/*.lean`; `check_sound`, no sorry); `lake build`; `Interp.lean`/`InterpGen.lean`: the reference interpreter for differential execution (`scripts/interpdiff.py`, nightly); `tla/`: the channel protocol in TLA+ (`scripts/tla.sh`) |

The backend lives in the checker's module so it reads the checker's
private state. The checker never holds the AST: every method takes
`p load.Program` as a read parameter; local scopes are a stack.

## Known gaps / next steps

- **Limits to address later** (user's call, 2026-11-19: keep this list
  current; remove an item when it is done):
  - encoding/json: Go's nil slices/maps encode as null, Honk's empty
    ones as []/{} (no nil in the language); no `json:",inline"`; a `match held` (an interface
    value being encoded) instantiates the encoder for every type the
    program boxes, which grows code in big programs using json with
    interfaces.
  - errors: As needs a clonable T (no interface targets); a value whose
    type misses Error() reports the constraint twice (the call, then
    From's body).
  - Freestanding (-os none): arm64 only; no OS threads (thread.Spawn,
    time.AfterFunc refused); goroutines: fixed 256 KB stacks, main's
    stack unchecked, leaf functions not stack-checked (a leaf frame over
    16 KB could pass the bound), pools' sizes ignored (Size() 1),
    preemption only with a board timer interrupt, a real deadlock hangs
    (waits for an interrupt) when the board has an irq handler,
    std/interrupt events are u64 only and Raise drops them when the
    buffer is full; errors
    from platformSetup have no position; panics have no stack traces; no
    .data copy from flash (images run from RAM); _start stays the
    compiler's (a board cannot write its own reset code: no top-level asm);
    exception handlers only for the current EL (lower ELs' slots panic),
    not nested; export funcs take scalars only (no []u8, structs or
    pointers by C type); a hosted native reached first
    through a method table and only later directly may be judged before
    the direct reference is seen (then it panics instead of an error);
    os.Executable/Getpid/Hostname refused rather than given a value;
    the QEMU board has no randomness (no virtio-rng driver).
  - math: hosted Sin, Exp, Log, Pow... are libm's (about 1 ulp from Go on 3-67%
    of random inputs, by function); -os none uses Go's algorithms
    (std/math/port.hk), identical to Go's portable code.
  - encoding/gob: streams decode both ways with Go's but differ in bytes
    (Go numbers types per process and names them where first seen);
    types of modules other than main are named mod.T (Go's names carry
    the import path); decoding a struct compares field names per field
    (O(fields²) per value); interface decoding instantiates the
    conversion for every type the program boxes (like json's held).
  - encoding/asn1: NullRawValue is a function and NullBytes an array (no
    slice constants).
  - fmt scanning: a Scanner reads only its operand's token (Go's sees
    the rest of the input); defined types (time.Duration...) cannot be
    scanned into ("can't scan type": Go scans them by kind).
  - cmp.DeepEqual: two channels are equal only when both are absent (Go
    compares them by identity; Honk has no == on chans); cyclic rc
    graphs recurse without end (Go tracks visited pointers).
  - encoding/xml: no Decoder.CharsetReader (UTF-8 input only); enums are
    not encoded.
  - Embedding: encoding/xml and gob encode an embedded struct as a nested
    element/field (Go flattens xml); json's same-depth conflicts keep the
    first name (Go drops both); promoted generic methods (methods with type
    parameters of their own) are not promoted; honk doc does not list
    promoted methods.
  - Method values: none for variadic methods (function literals cannot
    be variadic), none for a receiver that is not a path.
  - Templates (text/template, html/template): set aside by the user
    (2026-11-26); the open choice is compile-time checked templates (code
    generated from fields/match type) or Go's runtime ones over a read-only
    `dyn` view (descriptors for the types converted to it).
  - regexp: no CompilePOSIX/POSIX syntax; no MatchReader/FindReaderIndex;
    replaceall ~1.2x Rust's time (no Teddy or multi-literal prefilters;
    the inner literal strategy only when P cannot read L's bytes); AVX2
    only through asm on amd64 (Honk cannot compile one function for
    another CPU level).
  - simd: a struct holding a vector type (simd.U8x16...) as a field makes
    invalid IR when the whole struct is copied (clang: insertvalue operand
    must be aggregate); std/regexp keeps [16]u8 instead.
  - net/http ServeFile/FileServer: no Range requests (Accept-Ranges,
    206, multipart/byteranges), no If-None-Match/ETag.
  - os/signal on Windows (console control events) and os.Stat on macOS
    (stat$INODE64 layout): compiled, never run; Windows stat (devices,
    pipes, symlink reparse points) and exec's spawn/kill run only under
    wine.
  - os: File.Stat is by name (a renamed open file); no Setenv, Getuid,
    Symlink/Readlink, Chtimes, Truncate, File.ReadAt/Sync.
  - log: no Lshortfile/Llongfile (no caller positions at run time).
  - compress/brotli: the encoder makes ~10% bigger output than the
    reference at quality 5 and ~11% at 11 (no block splitting, context
    modeling, static dictionary words or optimal parsing; quality only
    changes the match search); windows 18/20 bits only (any decoded).
  - compress/flate: no zlib preset dictionaries; the block writer is not
    Go's (tokens are Go's at every level but 9's gain test, which uses the
    real distance code; streams differ by a few bytes:
    Huffman codes by halving counts, no Huffman-only blocks for
    match-poor input);
    gzip Header.Comment/Name only Latin-1 (as Go).
  - testing: no b.Fatal (benchmarks run on main: t.FailNow there, and
    in fuzz inputs under libFuzzer, panics); a test's panic fails only
    that test (Go ends the binary); test binaries always start a pool
    (stop checks compiled in); no t.Setenv, no t.Parallel; subtests do not take
    -test.run patterns with /; benchmarks: no b.Run (sub-benchmarks), no
    -benchmem/ReportAllocs, -bench matches a substring (not a regexp),
    results print when the module's run ends.
  - Write sets: the summary passes add ~50% to honk check of the
    compiler (1.04 s → 1.58 s; a worklist was slower); no HONK_REDUNDANT
    listing of the clones they free.
  - min/max: not constant expressions (Go's min of constants is one), so
    not usable in a top-level `let`.
  - Borrow values (Phase 2): a dynamic call (function value, interface)
    borrows every borrowed argument and the function value (false
    refusals; `make(s)(0)` cannot be let-bound); no `&func` result in a
    function literal (method values' synthesized ones only forward), no
    `&mut func`; a dynamic `&func` call's slot is sized for the program's
    largest borrowing closure (stack cost); a call passing a holder mut makes it hold what every
    other argument borrows (a superset of what the callee may store);
    `m.get(k)` of a copy type V copies, so it cannot be returned as a
    `&V`; `honk check -verify` still writes `pending`
    for a closure capturing a holder, a write through a holder of a
    borrowing call's result, and a borrowing call whose source is another
    borrowing call's result.
  - Holders in containers (item 3): rc/weak, chans, kept closures and
    interfaces still refuse them; a map whose absent value would hold a
    &T (not a &string) has no get/getMut/getClone/del/entry (range over
    it); only read `&string` borrow keys; no way to reserve a `[]&T`'s
    capacity (make refuses zero borrows), so FieldsRef grows by appending;
    wordcount1M 31 ms vs Go 29 / Rust 28, wordcopy1M 72 vs 43 / 39.
  - Interface arguments holding borrows (item 5): no interface variables,
    fields, containers or results holding borrows (the user's scope); a
    call through a function value counts as keeping; an interface method
    call keeps when any method of that name and parameters does, and a
    generic type's method always counts as keeping.
  - Mutation testing (S2): own.hk's "this closure borrows" refusal (a kept
    closure escapeLit misses, seen only on the retry without speculation)
    has no test reaching it; scripts/ownmutate.py is not in nightly.sh.
  - fmt: no %p, %[n].
  - `&string` views: a returned `[]&T` is judged by what it holds so far,
    so an early `return parts` of the still-empty slice is refused as a
    local escaping (std's SplitNRef returns once, at the end); `clone(p)`
    and `string(p)` of a `&string` are refused (`str(p)` copies); `&T` of other copy types is not
    read by operators (`==`, `+` on a `&i64`).
  - Build cache: no-op detection is off for programs that import embed
    (embed paths are not tracked); entries age from when they were
    written (no os.Chtimes); macOS links one module (no units, so no
    cache); check and generate are single-threaded (an edit still costs
    ~2.5 s of front end on the compiler).
  - CPU profiler: Linux only; process-wide ITIMER_PROF (a SIGPROF on a
    thread blocked in epoll_wait/poll/nanosleep returns EINTR, which the
    runtime does not retry); frames without DWARF (libc, runtime helpers)
    are left out, their time is the caller's; no pprof protobuf output.
  - utf16: surrogate halves are u16 (a Honk rune is never a surrogate).
  - std gaps filled 2026-12-22 (examples/std_gaps, std/path/filepath's
    tests: expected values generated by Go): path/filepath's Separator
    and ListSeparator are functions (no per-OS constants); Windows Abs is
    lexical (Getwd + Join; Go asks GetFullPathName); strings.Replacer's
    empty old matches between runes (Go's between bytes, which would
    split a rune) and has only Go's generic algorithm (no byte tables);
    io.Pipe copies each Write into a channel; container/heap is Go's
    `any` interface (no generic heap); exec's Process.Signal on Windows
    can only Kill; math's Gamma/Lgamma are within 1e-14 of Go hosted
    (libm under them).
- Keep `docs/Language Core Spec v0.1.md` in sync when a decision changes, and
  `docs/decisions.md` / `docs/implementation.md` with the code.
