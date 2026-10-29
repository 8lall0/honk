# honk

An interpreter for the **Honk** language, written in Go (1.22+, no
dependencies). It implements the [Honk Core Spec v0.1](Language%20Core%20Spec%20v0.1.md)
except the parts listed under *Not yet* below.

```
go build -o honk .
./honk run examples/eval          # run the main module in a directory
./honk run mytool in.txt out.txt  # arguments after the directory go to the program
./honk run -max-run 2s examples/eval   # watchdog limit (default 10s, 0 = off)
./honk check examples/modules     # type-check and ownership-check only
./honk check -arch arm64 examples/asm  # target: amd64 or arm64 (default: the host's)
go test ./...                     # all examples and rejection cases
./honk build -o app.exe examples/native   # native executable (LLVM IR + clang)
```

Exit codes: `0` success, `1` compile error or `main` returned an error
(`error: <message>` on stderr), `2` runtime panic (message, position and
call stack on stderr). Integer overflow is a runtime panic: arithmetic,
negation, `MIN / -1` and out-of-range conversions all stop the program.

## Goroutines

Each goroutine runs on its own Go goroutine, so goroutines run in parallel
on all processors and a busy one cannot starve the others. Every goroutine
has an id (`main` is 1). A deadlock panic lists each goroutine and the
channel operation it is blocked in, and the watchdog prints a warning such as

```
honk: goroutine 2 (spin) has been running for 10s without blocking (alive for 12s)
```

for each goroutine that runs longer than `-max-run` without blocking on a
channel. Channel handles are reference-counted: when the last handle is
dropped, values still buffered in the channel are dropped as well.

When `main` returns (or any goroutine panics), the other goroutines are
stopped at their next loop iteration, call or channel wait. Each unwinds and
drops what it owns, including a value it was blocked sending, before the
program exits.

## Standard library

Built into the binary and imported like Go's: `import "strings"`. It
mirrors Go's packages where Honk can express them; see `examples/stdlib`.

```
os        Args, Getenv, Exit, Stdin/Stdout/Stderr, Open, Create, File.Read/Write/Close, ReadFile, WriteFile, Remove
io        Reader, Writer, Closer, ReadWriter, ...; Copy, ReadAll, WriteString; EOF
fmt       Println, Printf("{} items", n), Sprint, Sprintf, Errorf, Fprintln(mut w, ...), Stringer
bufio     Scanner (lines or words) over any io.Reader, Writer over any io.Writer
strings   Contains, Index, Split, Fields, Join, Trim*, Replace, ToUpper, Builder, Reader, ...
bytes     Buffer (a Reader and a Writer), Equal, Index, Contains
strconv   Atoi, Itoa, ParseInt, ParseFloat, FormatFloat, ParseBool, Quote
math      Pi, MaxInt..., Sqrt, Pow, Floor, Sin, Inf, NaN, ...
time      Now, Since, Sleep, Unix, Time.Format, Second/Millisecond/...
unicode   IsLetter, IsDigit, IsSpace, ToUpper, ...
sort      Ints, Strings, Floats, *Func variants, SearchInts
path      Join, Base, Dir, Ext, Clean, Split
errors    New, Is
thread    Pool: NewPool(n), New(), Default(); p.Go(f(args)), Size, Resize
routine   ID, Name, Count, Yield, SetMaxThreads
```

Errors are tested like in Go: sentinel errors are top-level constants made
with `error("...")` (`io.EOF`, `os.ErrNotExist`, or your own), and
`errors.Is(err, os.ErrNotExist)` sees through `wrap`.

Differences from Go come from the language: a duration is an `int` of
nanoseconds, `sort` has one function per element type (no generics), `fmt`
templates use `{}` and `fmt.Print*` return nothing (errors cannot go unused),
and a dropped `bufio.Writer` flushes itself. Most of the library is Honk;
functions declared without a body (allowed only in trusted modules) are
native, implemented in `natives.go`.

The language also has Go-style interfaces (implicit, owned or borrowed,
type tests with `is`), `any`, variadic parameters (`args ...any`, spread
with `xs...`) and thread pools (`thread.NewPool(4).Go(work(x))`); see
`examples/interfaces`, `examples/variadics`, `examples/threads` and
`examples/stdlib_io`.

## Compiling

`honk build` compiles a program to a native executable: it emits LLVM IR
directly (no C step) and runs `clang` on it (`-cc path`, or `HONK_CC`, else
`clang` on PATH; on Windows it targets MinGW, so a Scoop/LLVM clang plus
MinGW is enough). `-emit-llvm` writes the `.ll` instead. The backend
supports integers (with Honk's overflow panics), strings, errors and `?err`,
structs, enums, slices, pointers, methods, function values and drops: the
`native`, `ints_funcs`, `ownership`, `eval` and `modules` examples compile and
print exactly what `honk run` prints. Maps, channels and goroutines,
interfaces, variadics and the standard library come next; a program that
uses them says what is not supported yet.
`TestNativeBuild` checks that compiled programs print exactly what `honk run`
prints.

## Projects and modules

A project has a `honk.mod` at its root (`module <project name>`). Every
directory of `.honk` files is one module; all files in it must declare the
same `module` name, which must match the directory's last segment. Imports
are relative to the root, as in Go:

```
myapp/
    honk.mod                 module myapp
    main.honk                module main
    geometry/shape.honk      module geometry
    geometry/area.honk       module geometry
    util/text/text.honk      module text        import "util/text"
```

`honk run <dir>` runs the module in `<dir>`, which must be `module main`.

A file named `name_amd64.honk` or `name_arm64.honk` belongs to its module
only when building for that target (`-arch`). `asm` blocks are allowed only
in modules listed in a `trusted` file at the root (one root-relative path
per line, `.` for the root directory). They are fully checked, but the
interpreter panics if it reaches one: running assembly needs a compiler
backend. See `examples/asm`.

## How it works

```
loader.go     find honk.mod, load each directory as a module, resolve imports, detect cycles
lexer.go      tokens, Go-style automatic statement terminators
parser.go     recursive-descent parser
typecheck*.go static type checker: symbols across modules, exports, untyped
              constants (folded), calls, built-ins, map methods, go/select
asm.go        asm checks: trusted modules, operands, registers per target
natives.go    native functions of the standard library (std/, embedded)
own.go        static ownership checker: flow-sensitive moved / maybe-moved
              states over branches, loops, ?err handlers and select arms;
              borrow conflicts within a call
interp.go     tree-walking interpreter driven by the checker's results
sched.go      parallel goroutines, deadlock detection, watchdog, channels
types.go      zero values, copy, drops and drop methods, clone
builtins.go   built-in functions and map methods at run time
```

The interpreter runs only programs that passed both checkers, so it keeps
almost no checks of its own beyond what the spec defines as panics
(overflow, index out of range, division by zero, closed channels, deadlock).

## Tests

- `examples/<name>/` — programs with golden output in `expected.out`
  (`go test -update` rewrites them).
- `examples/errors/` — programs that must be rejected. A file `x.honk` runs
  as a one-file project; a directory is a project of its own. The first line
  of the (main) file is `// expect: <message>`.

## Not yet

- Running `asm` (needs a compiler backend), FFI, generics.
- Slices/views and fixed-size arrays.
- Wrapping or checked arithmetic (overflow always panics).
- `<` on structs and enums; structs and enums with payloads as map keys.
- A stopped goroutine does not drop values held only by a half-evaluated
  expression; a goroutine that panics drops nothing.
- Borrow-conflict checks treat `xs[i]` and `xs[j]` with non-constant
  indices as the same element (conservative); `xs[0]` and `xs[1]` are distinct.
