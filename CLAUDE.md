# Honk — project context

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
./honk check -arch arm64 examples/asm   # target for _arm64.honk files and asm registers (default: host)
go test ./...                  # all examples and rejection cases
go test -run TestExamples -update ./...   # rewrite examples/*/expected.out after an intended output change
```

Always run `gofmt -w .`, `go vet ./...` and `go test ./...` before committing.

## Language decisions (settled; don't change without asking)

- **Syntax** is Go-like: `func`, results after params with no `->`
  (`func f(a int, b int) (int, error)`), declarations are `name type` with no
  colon (params, fields, `let n int = 0`); only struct literals use `x: 1`.
- **18 keywords**: module import func struct enum let mut if else for break
  continue return is own go select asm. `in/out/clobber` are contextual (asm).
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
  moved out). An `is` chain must cover every variant or end in `else`
  (strict on purpose; the user may relax it later).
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
  `MIN / -1`, and conversions (`u8(300)`, float→int out of range, NaN/Inf).
  Constant overflow is a compile error. Wrapping/checked ops may come later.
- `rune` type; `s[i]` is a byte; `decode_rune`, `append_rune`.
- Formatting: `str`, `str_base`, `parse_int`, `format("{}", ...)` (literal
  template), `print`, `eprint` — integers, floats, strings, runes, bools, and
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
  (copy handle), `make(chan T, n)`, `send`, `recv` → `(T, bool)`, `close`,
  `select { let v, ok = recv(ch) {..}  send(ch, own v) {..}  else {..} }`.
  `go f()` where f returns `error` yields a `chan error` (unused → compile error).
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
  `_amd64.honk` / `_arm64.honk` files are loaded only for that target
  (`-arch`, default host). No pluggable allocators (decided).
- Struct literals in `if`/`for`/`select` headers need parentheses.
- **Backend** (not built): emit LLVM IR directly (textual `.ll` → clang), no
  C transpile step.
- **Native functions**: a function declared without a body (`func Sqrt(x
  float) float`) is implemented natively — by `natives.go` in the
  interpreter, by the backend later. Only in trusted modules, only plain
  functions (no methods); keyed `"<module path>.<name>"`.
- **Standard library** (`std/`, embedded in the binary with go:embed; edit
  then rebuild): Go-like `os bufio strings strconv math time unicode sort
  path errors io`. Mostly Honk, natives for OS/math/Unicode. Sentinels:
  `io.EOF` (File.Read at end), `os.ErrNotExist/ErrExist/ErrPermission/
  ErrClosed`, `strconv.ErrSyntax/ErrRange`; natives attach them
  (`Interp.errVal`). Deviations forced by the language: durations are `int`
  ns, `path.Join([]string)`, per-type `sort`, `strings.Builder` methods
  return nothing, `bufio.Writer` flushes on drop, `os.Exit` runs no drops.
- **Interfaces** are wanted later (then `io.Reader`/`io.Writer`); keep std
  APIs shaped so concrete types can satisfy them.

## Code map

| File | Role |
| --- | --- |
| `loader.go` | honk.mod discovery, module loading, import resolution, cycles |
| `lexer.go`, `parser.go`, `ast.go` | syntax |
| `types_def.go` | static types, symbols, `Info` (everything the checkers record) |
| `typecheck.go`, `typecheck_builtins.go` | type checker |
| `asm.go` | asm checks: trusted modules, operands, register tables |
| `natives.go` | native functions of the standard library, file table |
| `std/<pkg>/` | the standard library, in Honk (embedded at build time) |
| `own.go` | static ownership checker (runs only if typing succeeded) |
| `interp.go`, `types.go`, `builtins.go` | interpreter driven by `Info` |
| `sched.go` | goroutines (parallel), deadlock detection, watchdog, channels |
| `examples/<name>/` | runnable projects + `expected.out` |
| `examples/errors/` | must-fail programs; first line `// expect: <message>` |

The interpreter trusts the checkers: it resolves names via `Info.Uses`,
scopes are keyed by `*Symbol`, literals take their checked types, and calls
dispatch on `Info.Calls[call].Kind`.

## Known gaps / next steps

- A stopped goroutine does not drop values held only by a half-evaluated
  expression (e.g. a struct literal whose next field calls a function that
  gets stopped). A goroutine that panics drops nothing (the program aborts).
- Open spec questions: shadowing, `own` receivers hiding the move at call
  sites, wrapping/checked arithmetic, shared ownership (`Rc`), cancellation,
  ordering (`<`) and map keys for structs/enums.
- Not built: running asm, FFI, interfaces, slices/views, `[N]T`, a
  compiler backend.
- Keep `Language Core Spec v0.1.md` in sync when a decision above changes.
