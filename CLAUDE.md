# Honk â€” project context

Honk is a small, C-like, Turing-complete language with Rust-level memory
safety (single ownership, no GC, no lifetimes) and Go-like syntax. This repo
is its interpreter, written in Go. The language spec is the
**Honk Core Spec v0.1**: `Language Core Spec v0.1.md` in this repo (also at
https://claude.ai/artifact/EC43EcjBohyJjNrQpLyYbr). Where the spec and the
decisions below disagree, the decisions below are newer.

## Commands

```
go build -o honk .
./honk run examples/eval       # run the main module in a directory (needs honk.mod above it)
./honk run dir a b             # a and b are the program's arguments (os.Args() = ["dir", "a", "b"])
./honk run -max-run 2s dir     # warn about goroutines running >2s without blocking (default 10s, 0 = off)
./honk check examples/modules  # type-check + ownership-check only
./honk check -arch arm64 examples/asm   # target for _arm64.hk files and asm registers (default: host)
./honk build -o native.exe examples/native   # compile to a native executable via LLVM IR + clang
./honk build -emit-llvm examples/native       # write the .ll instead
go test ./...                  # all examples and rejection cases
go test -run TestExamples -update ./...   # rewrite examples/*/expected.out after an intended output change
```

Always run `gofmt -w .`, `go vet ./...` and `go test ./...` before committing.

## Language decisions (settled; don't change without asking)

- **Syntax** is Go-like: `func`, results after params with no `->`
  (`func f(a int, b int) (int, error)`), declarations are `name type` with no
  colon (params, fields, `let n int = 0`); only struct literals use `x: 1`.
- **19 keywords**: module import func struct enum interface let mut if else for
  break continue return is own go select asm. `in/out/clobber` are contextual.
- `let` / `let mut`; top-level `let` is a compile-time constant (copy type,
  string, or a sentinel `error("literal")`). No global mutable state.
  `let mut f, ?err = g()`: mut applies to the named variables only.
- **Shadowing**: allowed in nested blocks; an error in the same block; the
  function body is the parameters' block (no shadowing a parameter).
- `return f()` forwards all results of f when they match the function's.
- Float literals take exponents: `1e9`, `2.5E-3`.
- `if / else if / else`; one loop keyword `for` (C-style, while, forever).
  No ternary, no match, no generics, no `+` on strings (use `concat`).
- **Enums** are tagged unions; `v is Variant(a, b)` tests and binds (bindings
  are borrows: read, or mut if the subject is mutable; payloads can't be
  moved out). An `is` chain of two or more tests must cover every variant
  or end in `else`; a single `if x is V(...)` is a plain condition and
  needs no else (relaxed 2026-10-30).
- **Boxes** (decided 2026-10-30): `unbox(own p) T` consumes a `*T` and
  moves its value out (a never-used box gives a zero T); a `*T` (or `**T`)
  argument for a read or mut `T` parameter (or an interface T implements)
  is borrowed through the box, like `.`/`is`/method calls (`Info.DerefArgs`;
  not for own parameters).
- **Parameter modes**: read borrow by default, `mut T`, `own T`. Call sites
  repeat `mut x` / `own x` (`own` required only for named non-copy values).
  Borrows are second-class: only parameters, never stored or returned.
  One `mut` borrow or many read borrows per call (overlapping fields count);
  copy-type values in read mode are copies, not borrows (`add(mut c, c.n)`).
- **`*T` zero value is lazy**: no allocation until first use (the
  interpreter allocates on first access; a never-used box still drops a
  zero T).
- **Methods** Go-style: `func (c mut Counter) inc()`; calling a mut method
  needs `let mut`. `drop` (`func (x mut T) drop()`) runs automatically and
  can't be called; a type with `drop` isn't copy and isn't clonable unless it
  defines `func (x T) clone() T`.
- **Errors** Go-style values. `let v, ?err = f()` checks and returns early;
  a handler `?err { return wrap(own err, "ctx") }` applies to the rest of its
  block; handlers must return. `func main() error` prints `error: msg`, exit 1.
  **Sentinel errors**: `let ErrX = error("...")` constants have an identity;
  `wrap` keeps it; `errors.Is(err, ErrX)` tests it (ErrVal.Kinds). `==` on
  errors still only compares with nil. Sentinels are shared, never moved.
- **Maps**: `m.has(k)`, `m.get(k)` (returns a clone), `m.set(k, v)`,
  `m.del(k)`, `m.keys()`; `len(m)`. No `m[k]`.
- **Integers**: int (=i64), i8..i64, u8..u64 (byte=u8), no implicit
  conversions, shifts never overflow, division truncates. Untyped constants
  are folded before range checks (`i8(-128)` is fine).
- **Overflow is defined: it panics** (exit 2): `+ - * / %`, unary `-`,
  `MIN / -1`, and conversions (`u8(300)`, floatâ†’int out of range, NaN/Inf).
  Constant overflow is a compile error. Wrapping is explicit: built-ins
  `wrap_add/wrap_sub/wrap_mul(a, b)` (same int type; an untyped constant
  takes the other's type); no wrapping operators (decided).
- **`*T` cycles must pass through an enum** (decided, even with lazy zero
  pointers): `struct Node { next *Node }` is rejected.
- `rune` type; `s[i]` is a byte; `decode_rune`, `append_rune`.
- **Output is `fmt`** (decided): programs use `fmt.Println/Print/Printf/
  Fprintln...`; the built-ins `print`/`eprint` exist only inside std
  modules (compile error elsewhere). `parse_int` is gone: `strconv.Atoi`,
  `strconv.ParseInt(s, 0)`. The backend compiles `fmt.Print*`/`Sprint*`
  inline (`fmtCall`, static argument types) until it can build std, and
  compiles other std functions only when referenced (`stdQueue`).
- Formatting: `str`, `str_base`, `format("{}", ...)` (literal
  template; checked at compile time) â€” integers, floats, strings, runes, bools, and
  structs/enums made of those. Floats: shortest round-trip, always with `.`
  or an exponent (`2.0`, `1e+21`, `NaN`, `+Inf`). Structs print as
  `Point{x: 1, y: 2}`, enums as `Circle(1.5)` / `Empty` (module-qualified
  outside main); nested strings and runes are quoted.
- **Equality**: `==` on scalars, funcs, and structs/enums whose fields are all
  comparable (field by field; variant, then payload). Floats are IEEE
  (NaN != NaN). Errors compare only with nil, so an error field blocks `==`.
- **Modules**: `honk.mod` at the root; one directory = one module; all files in
  a directory must declare the same module name, matching the directory's last
  segment; imports are root-relative paths (`import "util/text"`, alias
  `import t "util/text"`); exports by capitalization. `honk run <dir>`.
- **Concurrency**: `go f(args)` (args must be copy types or `own`); `chan T`
  (copy handle), `make(chan T, n)`, `send`, `recv` â†’ `(T, bool)`, `close`,
  `select { let v, ok = recv(ch) {..}  send(ch, own v) {..}  else {..} }`.
  `go f()` where f returns `error` yields a `chan error` (unused â†’ compile error).
  Goroutines run in parallel (one Go goroutine each, on all processors), have
  ids (main is 1), and a watchdog (`-max-run`) warns about any that runs too
  long without blocking. Channel handles are reference-counted: dropping the
  last one drops the values still buffered (the one hidden cost of a copy;
  documented as such). When main ends (or any goroutine panics) the others
  are stopped at their next loop iteration, call or channel wait and unwind,
  running their drops; `Run` returns after that. A goroutine blocked inside
  a native call (stdin read) is abandoned instead.
- **Temporaries** (unnamed values: call results used as read arguments,
  `f().x` subjects, `==` operands) are dropped when their statement ends; a
  `for` condition's at the end of each iteration. A field moved out of a
  temporary (`let b = pair().b`) is not dropped with it.
- **asm**: `asm(in x: "rdi", out r: "rax", clobber "rdx") {` then verbatim
  text up to a line holding only `}`. Parsed and checked (trusted module,
  scalar locals, `out` needs `let mut`, registers per target); the
  interpreter panics on reaching it. Trusted modules are listed in a
  `trusted` file at the root (root-relative paths, `.` for the root dir).
  `_amd64.hk` / `_arm64.hk` files are loaded only for that target
  (`-arch`, default host). No pluggable allocators (decided).
- Struct literals in `if`/`for`/`select` headers need parentheses.
- **Backend** (`honk build`): emits LLVM IR text directly (no C), compiled by
  clang (`-cc`, `$HONK_CC`, else `clang` on PATH); on Windows it targets
  `x86_64-w64-windows-gnu` (MinGW), so no VS environment is needed. Files:
  `codegen.go` (functions, statements, scopes, drops), `codegen_expr.go`
  (expressions, calls, built-ins), `codegen_types.go` (layouts, drop/clone
  helpers, fmt/eq helpers per struct/enum), `codegen_iface.go` (interfaces),
  `codegen_rt.go` (runtime in IR over libc: calloc/realloc/free/memcmp/
  write/exit, snprintf/strtod for floats). Supported: integers (overflow
  panics), bool, rune, floats (formatting: shortest round-trip via
  snprintf+strtod, Go's %v rule), strings (owned; cap 0 = static literal),
  errors (null ptr = nil) with ?err and handlers, structs, enums with is,
  == and formatting of both, []T, *T (null = zero, allocated on first use),
  maps (ptr to %maphdr, null = empty; insertion-ordered entries + open
  addressing index), interfaces (%iface {data, desc}; per-type descriptor
  with drop + method table of thunks; owned = boxed, borrowed = points to
  the caller's value), variadics, methods, function values, constants,
  moving fields out of temporaries, the built-ins except chans. Errors are
  `%err = { %str msg, i64 kinds }`: one bit per sentinel constant of the
  program (max 64; `wrap` keeps them, `Errorf` ORs its error args'),
  `errors.Is` tests a common bit. **std natives** (`codegen_natives.go`,
  `nativeBodies` keyed like `natives.go`): a bodyless function compiles
  with an IR body over the runtime/libc: os (`codegen_os.go`: fds, args,
  env, exit, remove, getwd; stdin/out/err are never closed), math (LLVM
  intrinsics + libm), unicode (`codegen_unicode.go`: tables generated from
  Go's unicode over all code points), time (`codegen_time.go`), fmt
  (`str_value` via the type descriptor's text fn, `error_from`),
  strconv.strtod/FormatFloat (snprintf), strings.Repeat. std functions are
  compiled only when referenced; fmt is compiled from its Honk source.
  **Goroutines natively** (`codegen_sched.go`): one OS thread per goroutine
  (CreateThread / pthreads, 64 MB stacks), one global lock + a condition
  variable per goroutine, pools as slot counters (a goroutine releases its
  slot while parked, sleeping or in a native read), deadlock = every live
  goroutine parked. `go` builds a heap env + a per-site trampoline (read
  args are copies, dropped after the call; `chan error` result: cap 1,
  refs 2). Chans: ptr to `%chan` (refcount, ring buffer, recv/send queues
  of waiters; null = zero chan, blocks forever, close panics). Copying a
  value holding chans from a place retains them (`move` â†’ cloneFn; chans
  need drop though copy: `plainCopy`). Stop: in programs with `go`,
  `stopCheck` after calls/chan ops/loop iterations unwinds like a return
  once main has returned (`@honk_shutdown` sets dead, wakes all, waits for
  all but those in a native read); a thread-local `@honk_unwinding` depth
  lets the drops run to completion. `select`: runtime picks a random ready
  arm; send arms move a variable only if their arm runs. No watchdog
  (`-max-run`) natively.
  Not yet: time.format_ns, os.MkdirAll, FormatFloat 'x'; nested-string quoting in
  formatted structs treats every valid rune >= U+00A0 as printable (Quote
  itself is exact). Every type's zero value is all-zero bits.
- **std in Honk instead of natives** (exact ports of Go, checked against Go
  by `TestStdPorts` in `std_test.go`): path.*, strings.ToUpper/ToLower/
  EqualFold (over unicode natives; `unicode.SimpleFold` added),
  strconv.Atoi/ParseInt/Quote/Unquote/ParseFloat (syntax in Honk, value by
  the `strconv.strtod` native), time.DurationString, os.ReadFile/WriteFile.
  Deviation: Unquote of escapes making invalid UTF-8 (`"\xff"`) is
  ErrSyntax (Honk strings are always valid UTF-8). `math.Float64bits/
  Float64frombits` added (the self-hosted compiler needs them); `os.GOOS()`/
  `os.GOARCH()` (natives: the host's in the interpreter, the target's when
  built) for honkc build. Owning variables
  get drop flags (cleared on move); scopes drop at end/return/break/continue;
  temporaries at statement end. `TestNativeBuild` diffs every supported
  example against `honk run` (skips without a usable clang).
- **Native functions**: a function declared without a body (`func Sqrt(x
  float) float`) is implemented natively â€” by `natives.go` in the
  interpreter, by the backend later. Only in trusted modules, only plain
  functions (no methods); keyed `"<module path>.<name>"`.
- **Standard library** (`std/`, embedded in the binary with go:embed; edit
  then rebuild): Go-like `os bufio strings strconv math time unicode sort
  path errors io fmt bytes thread routine exec flag big`; io/bufio/fmt are built on
  `io.Reader`/`io.Writer`. Mostly Honk, natives for OS/math/Unicode. Sentinels:
  `os.Stat`/`ReadDir` (FileInfo/DirEntry: Name, IsDir). `io.EOF` (File.Read at end), `os.ErrNotExist/ErrExist/ErrPermission/
  ErrClosed`, `strconv.ErrSyntax/ErrRange`; natives attach them
  (`Interp.errVal`). Deviations forced by the language: durations are `int`
  ns, per-type `sort`, fmt templates use `{}` and Print* return nothing,
  `strings.Builder.WriteString` returns nothing, `bufio.Writer` flushes on drop, `os.Exit` runs no drops.
- **exec** (`std/exec`, Go's os/exec subset): `Command(name, args...)`
  (LookPath when name has no separator), `Cmd{Path, Args, Dir, Env, Stdin,
  Stdout, Stderr}`, `Run`, `Output`, `CombinedOutput`, `ExitCode()`,
  `String`, `LookPath` (PATHEXT on Windows), `ErrNotFound`; `os.Environ`.
  Errors "exit status N" / "signal: N". Deviations: an os.File stream is
  passed as is (streamed), any other Writer gets the output after the
  command exits, any other Reader is read whole first, a zero stream is
  the null device; empty Env inherits (no nil/empty distinction); no
  Start/Wait yet. One native `exec.run` (`natives_exec.go`; backend
  `codegen_exec.go`: CreateProcessW + exec.cmdLine quoting (Go's
  EscapeArg) / posix_spawn, pipes drained by threads, spawn lock against
  handle leaks). `TestExecArgs` round-trips tricky arguments through the
  test binary as helper.
- **flag** (`std/flag`, Honk only; decided: FlagSet + typed getters):
  `NewFlagSet(name)`, define with `fs.String/Bool/Int/Float/Duration(name,
  default, usage)`, `fs.Parse(args)` (args without the program name),
  read with `fs.GetString/GetBool/GetInt/GetFloat/GetDuration(name)` (zero
  for an unknown name), `Args/NArg/Arg/NFlag/IsSet/Set/Parsed/Name`,
  `PrintDefaults(mut w)`, `Usage(mut w)`, `ErrHelp`. Go's syntax and error
  texts; Parse returns the error instead of printing (no global
  CommandLine: no global mutable state). `TestFlagPort` compares with Go's
  flag. `time.ParseDuration` added (exact port, in `TestStdPorts`).
- **big** (`std/big`, Honk only; decided over capping untyped constants):
  `big.Int` = sign + `[]u32` limbs (normalized; zero has none). Values,
  not receivers (Go's `z.Add(x, y)` aliasing can't be expressed):
  `x.Add(y)`, Sub, Mul, Quo/Rem (truncated, like `/ %`), Div/Mod/DivMod
  (Euclidean), QuoRem, Lsh/Rsh(n int) (Rsh floors), And/Or/Xor/AndNot/Not
  (infinite two's complement), Neg, Abs, Cmp, CmpAbs, Sign, BitLen,
  Int64/IsInt64, Uint64 (low bits of |x|, like Go)/IsUint64,
  String/Text(2..36), `NewInt`, `NewUint64`, `big.Parse(s, base)` (base 0 =
  Go literal syntax with prefixes and underscores). Division: schoolbook
  multiply, short division for one limb, else bit-by-bit (fine for
  constants). Division by zero panics through an integer division.
  `TestBigPort` compares every operation on 20 edge values pairwise (and
  Parse cases) with Go's math/big.
- **Interfaces** (Go-style, implicit): `interface W { mut Write(d []u8) (int, error); Embedded }`.
  Method receiver modes must match (a read method serves a mut one).
  Borrowed (interface params: no allocation; never assigned whole) and owned
  (vars, fields, slices: hold the value). `is` tests types: `w is os.File(f)`,
  `v is int(n)`, `v is Stringer(s)`. Zero value holds nothing (NilIface;
  method call panics). `any` = empty interface. Not copy, not clonable, no ==.
  In the interpreter an interface value IS the concrete value (dynType).
- **Variadics**: last param `name ...T` (read borrows) or `name own ...T`;
  never mut. Callee sees `[]T`; `xs...` spreads a slice (only argument for
  the variadic part). CallInfo.Params is expanded per argument.
- **Thread pools**: `thread.NewPool(n)`/`thread.New()` (1 thread)/`Default()`;
  `p.Go(f(args))` = `go` on that pool (CallPoolGo, PoolGos); `go f()` = default
  pool (NumCPU threads, `routine.SetMaxThreads`). A goroutine holds a pool slot
  while running and releases it while waiting (park, native call). Pools are
  detached handles. `routine`: ID, Name, Count, Yield, NumCPU.
- **std imports have no prefix**: `import "strings"`; `std/x` is an error; a
  project dir named like a std module makes the import ambiguous (error).
  Internally std modules keep the path `std/<name>` (natives, trust).

## Code map

| File | Role |
| --- | --- |
| `loader.go` | honk.mod discovery, module loading, import resolution, cycles |
| `lexer.go`, `parser.go`, `ast.go` | syntax |
| `types_def.go` | static types, symbols, `Info` (everything the checkers record) |
| `typecheck.go`, `typecheck_builtins.go` | type checker |
| `asm.go` | asm checks: trusted modules, operands, register tables |
| `natives.go` | native functions of the standard library, file table |
| `codegen*.go`, `build.go` | LLVM IR backend and `honk build` (clang driver) |
| `std/<pkg>/` | the standard library, in Honk (embedded at build time) |
| `own.go` | static ownership checker (runs only if typing succeeded) |
| `interp.go`, `types.go`, `builtins.go` | interpreter driven by `Info` |
| `sched.go` | goroutines (parallel), deadlock detection, watchdog, channels |
| `examples/<name>/` | runnable projects + `expected.out` |
| `examples/errors/` | must-fail programs; first line `// expect: <message>` |

The interpreter trusts the checkers: it resolves names via `Info.Uses`,
scopes are keyed by `*Symbol`, literals take their checked types, and calls
dispatch on `Info.Calls[call].Kind`.

## Self-hosting (done 2026-10-30: honkc builds itself)

`compiler/` (`honk.mod`: `module honkc`) is the compiler ported to Honk:
`compiler/syntax` = lexer.hk, ast.hk, parser.hk, dump.hk; `compiler/load`
= the loader (paths with '/' everywhere; modules by index, main last);
`compiler/stdlib/stdlib.hk` = std sources as string constants, generated
by `go test -run TestStdlibGenerated -update` (the test fails when stale);
`compiler/check` = the type checker and the ownership checker (types.hk:
interned type table, ids compare for identity; check.hk: state, Info keyed
by node ids, declarations; stmt.hk, expr.hk, call.hk, builtins.hk,
place.hk, own.hk) and the LLVM backend, in the same module so it reads the
checker's state (gen.hk: Generate, functions, statements, scopes, drops;
gexpr.hk, gbuiltins.hk, giface.hk, gtypes.hk, gsched.hk, gnatives.hk
(native bodies that depend on the program, runtime assembly per OS),
consts.hk (constant values); irtext.hk = the Go backend's fixed IR text
and fixed native bodies, generated by go test -run TestIRTextGenerated
-update). The checker never holds the AST: every method takes
`p load.Program` as a read parameter; local scopes are a stack. The
interpreter's native keys are generated into stdlib.hk (`Natives()`).
`main.hk` has dump commands (`honkc tokens|ast file...`, `honkc load dir
[arch]`, `honkc check dir...`, `honkc ir goos dir...`) and `honkc build
[-arch a] [-o file] [-emit-llvm] [-cc clang] [dir]` (like honk build; the
.ll goes next to the output, not in a temp dir). `TestSelfHostCheck` compares errors on
every example, error case and a 48-program corpus (`checkCorpus`).
`TestSelfHostIR` compares the IR of every example for windows, linux and
darwin (`HONK_IR_DIRS`/`HONK_IR_GOOS` narrow it); `TestSelfHostBootstrap`
(skipped with -short) builds stage2 with stage1 and checks that stage2's IR
for the compiler equals the Go backend's (the IR is the fixed point; the
executables differ only by the PE link timestamp). A new dynamic native
body (one that needs the gen state) must be ported by hand in gnatives.hk
(`TestDynamicNatives` lists them). The tests build honkc natively once (clang) and fall back to the
interpreter. Porting it found backend bugs, now fixed: clone of a `*T`
cloned the pointee; moving a string out of an element of a temporary
double-freed (now cloned; with a drop method: unsupported natively);
temporaries in the right operand of `&&`/`||` were dropped even when it
did not run (now drop flags). Decisions: port only the
compiler (`build`, `check`; the interpreter stays Go); AST = owned tree of
structs/enums, every node with a program-wide `Id` (side tables keyed by
id), optional nodes = the enum's first variant (`TNone/SNone/ENone`),
recursive children `*T`; types/symbols will live in tables referenced by
index; std sources to come from a generated Honk file of string constants;
validation = byte-identical output to the Go implementation, phase by
phase (`selfhost_test.go`: tokens, then AST via `selfhost_dump_test.go`'s
Go dumper mirroring `dump.hk`), then identical LLVM IR, then a stage2 =
stage3 bootstrap. Revisit the language gaps found after self-hosting:
no local borrows (`let t = xs[i]` of a
non-copy value is a move error: use helpers taking parameters). Fixed
2026-10-30: `unbox`, `*T` arguments, single `is` tests without else.

## Known gaps / next steps

- A stopped goroutine does not drop values held only by a half-evaluated
  expression (e.g. a struct literal whose next field calls a function that
  gets stopped). A goroutine that panics drops nothing (the program aborts).
- **M:N scheduler natively** (decided; build after self-hosting, the
  thread-per-goroutine version stays until then): goroutines multiplexed on
  their pool's worker threads. Stackful coroutines with a hand-written
  context switch (x86-64 SysV, Win64 incl. xmm6-15 + TIB stack bounds,
  arm64); fixed stacks reserved ~1 MB, committed lazily, guard page;
  preemption at the existing stopCheck points (a monitor thread flags
  goroutines running > ~10 ms; it also does -max-run); a blocking native
  call releases the slot and a spare OS thread takes over the pool; sleep
  parks in a timer heap; goroutines may migrate within their pool (one
  run queue per pool under the global lock), so per-goroutine state lives
  in the G record, read through a non-inlinable call (no cached TLS
  addresses); the main OS thread is a worker of pool 0.
- Routine-safe map: deferred until after self-hosting (user's call). Options
  on the table: a built-in `syncmap[K]V` (ref-counted handle like chan,
  locked methods, maybe `update(k, f)`), `Rc`/`Arc` + `sync.Mutex`, or a
  goroutine owning the map behind channels.
- Open spec questions: `own` receivers hiding the move at call
  sites, shared ownership (`Rc`), cancellation,
  ordering (`<`) and map keys for structs/enums.
- Backend gaps: time.format_ns, os.MkdirAll, FormatFloat 'x', variadic
  interface methods, `go` with variadic/interface-method calls, the
  -max-run watchdog; Windows argv/getenv are ANSI, not UTF-8. A goroutine's
  name for `go f()` through a func value is the expression, not the
  function. Native panics don't print
  operand values or a stack yet; no recursion-depth limit natively.
- Not built: running asm, FFI, generics, slices/views, `[N]T`.
- Keep `Language Core Spec v0.1.md` in sync when a decision above changes.
