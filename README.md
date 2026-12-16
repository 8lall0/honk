# honk

The compiler for the **Honk** language, written in Honk. It implements the
[Honk Core Spec v0.1](Language%20Core%20Spec%20v0.1.md) except the parts
listed under *Not yet* below, and compiles to native executables through
LLVM IR and clang.

```
./honk init hello                 # start a project: hello/honk.mod and hello/main.hk
./honk run hello                  # build the main module in a directory and run it
./honk run examples/eval          # another one
./honk run mytool in.txt out.txt  # arguments after the directory go to the program
./honk check examples/modules     # type-check and ownership-check only
./honk test ./...                 # run the tests (_test.hk files) of every module below .
./honk test -fuzz FuzzX -fuzztime 1m dir  # fuzz a fuzz test (libFuzzer + ASan; Linux)
./honk build -sanitize address -o app dir # an AddressSanitizer build (also run and test; Linux)
./honk check -arch arm64 examples/asm  # target: amd64 or arm64 (default: the host's)
./honk build -o app.exe examples/native   # native executable
./honk build -emit-llvm examples/native   # the LLVM IR (.ll) instead
./honk build -g -o app examples/native    # with debug info for gdb/lldb (break main.f, step by line, info locals)
./honk debugscript lldb > honk_lldb.py    # lldb formatters for Honk values (gdb's are inside Linux executables)
./honk fmt -w .                   # format every .hk file below .
./honk help run                   # a command's help (honk help: the overview)
./honk run tests                  # all examples and rejection cases (see Tests)
```

Exit codes: `0` success, `1` compile error or `main` returned an error
(`error: <message>` on stderr), `2` runtime panic (message and position on
stderr). Integer overflow is a runtime panic: arithmetic, negation,
`MIN / -1` and out-of-range conversions all stop the program.

## Editor support

`editors/vscode` is a VS Code extension: highlighting, `honk check`'s errors
as you save, formatting with `honk fmt`. See its README to install it.

## Building from source

honk needs `clang` 15 or newer (`-cc path`, or `HONK_CC`, else `clang` on PATH, or the newest `clang-NN` when `clang` is older; on
Windows it targets MinGW, so a Scoop/LLVM clang plus MinGW is enough).
With a honk binary, rebuild it with itself:

```
./honk build -o honk.new . && mv honk.new honk
```

The standard library is embedded in the honk executable (`embed.Dir`), so
the binary works anywhere. To work on `std/`, set `HONKROOT` to the
repository: honk then reads `$HONKROOT/std` instead, without a rebuild.

From scratch, with only clang: `seed/` holds the compiler compiled to LLVM
IR (one file per OS, standard library included). clang turns it into a
first honk, which builds the current one:

```
clang -O2 -Wno-override-module -pthread -lm seed/honk-linux.ll -o honk0      # Linux
clang -O2 -Wno-override-module -pthread -lm seed/honk-darwin.ll -o honk0     # macOS
clang --target=x86_64-w64-windows-gnu -O2 -Wno-override-module seed/honk-windows.ll -o honk0.exe
./honk0 build -o honk .
```

`./honk run tests -seed` checks that the seed still builds the compiler;
when it no longer can (the compiler started using something newer),
`./honk run tests -update-seed` regenerates it from the current compiler.

## Goroutines

Goroutines start on a thread pool the program creates and sizes:
`let pool = thread.NewPool(routine.NumCPU())`, then `pool.Go(f(args))`
(there is no `go` keyword and no default pool). They are scheduled M:N,
like Go's: each is a coroutine with its own stack, run by the worker
threads of its pool, so a program can have many thousands of them; a busy
one is preempted so it cannot starve the others. Every goroutine has an id
(`main` is 1). A deadlock (every goroutine blocked) panics. Channel
handles are reference-counted: when the last handle is dropped, values
still buffered in the channel are dropped as well.

`thread.Spawn(f(args))` runs a function on an OS thread of its own
instead: no scheduler is involved (a program with threads only has none),
blocking blocks the thread, and the thread ends with the process.

When `main` returns (or panics), the other goroutines are
stopped at their next loop iteration, call or channel wait. Each unwinds and
drops what it owns, including a value it was blocked sending, before the
program exits.

## Standard library

In `std/`, imported like Go's: `import "strings"`. It
mirrors Go's packages where Honk can express them; see `examples/stdlib`.

```
os        Args, Getenv, Exit, Stdin/Stdout/Stderr, Open, Create, File.Read/Write/Seek/Close, ReadFile, WriteFile, Remove, Rename, Chmod, MkdirAll, Stat, ReadDir, Environ, GOOS, GOARCH
io        Reader, Writer, Closer, ReadWriter, ...; Copy, ReadAll, WriteString; EOF
fmt       Println, Printf("%d items", n), Sprint, Sprintf, Errorf, Fprintln(mut w, ...), Stringer
bufio     Scanner (lines or words) over any io.Reader, Writer over any io.Writer
strings   Contains, Index, Split, Fields, Join, Trim*, Replace, ToUpper, Builder, Reader, ...
bytes     Buffer (a Reader and a Writer), Equal, Index, Contains
strconv   Atoi, Itoa, ParseInt, ParseFloat, FormatFloat, ParseBool, Quote
math      Pi, MaxInt..., Sqrt, Pow, Floor, Sin, Inf, NaN, ...
time      Now, Since, Sleep, Unix, Time.Format, Second/Millisecond/...
unicode   IsLetter, IsDigit, IsSpace, ToUpper, ...
slices    Sort, SortFunc, SortStableFunc, IsSorted, BinarySearch, Contains, Index, Equal, Reverse, Max, Min (generic)
sort      Ints, Strings, Floats, *Func, SearchInts
path      Join, Base, Dir, Ext, Clean, Split
errors    New, Is
thread    Pool: NewPool(n), New(), Default(); p.Go(f(args)), Size, Resize
routine   ID, Name, Count, Yield, SetMaxThreads
sync      Mutex[T] (Lock lends the value), Map[K, V], WaitGroup
os/exec   Command, Cmd.Run/Output/CombinedOutput/Start/Wait, LookPath
flag      FlagSet: String/Bool/Int/Float/Duration, Parse, Get*
math/big  Int: arbitrary-precision integers
math/bits Mul64, Add64, Sub64, LeadingZeros, OnesCount, RotateLeft, ... (Go's, natively)
simd      portable vectors: U32x4, U8x16, F64x2, U32x8, ... (Add, Xor, RotateLeft, Load, Store, Sum, ...)
math/rand Rand: New(seed1, seed2), IntN, Float64, Perm, Shuffle, ... (Go's math/rand/v2, PCG)
encoding/json  Value (Null, Bool, Number, String, Array, Object): Parse, Marshal, MarshalIndent, Get, AsInt, ...
context   Background, WithCancel, WithTimeout, WithDeadline; Done, Err
net       TCP and UDP: Listen, Accept, Dial(Timeout), DialUDP, ListenUDP (ReadFrom, WriteTo), Conn (an io.Reader and Writer), SetDeadline, SplitHostPort, ParseIP, LookupHost
net/quic  QUIC v1 client and server (Dial, Listen, streams), for HTTP/3
mime      ParseMediaType, FormatMediaType; mime/multipart: Reader, Writer, ReadForm
net/url   Parse, URL (String, Query, ResolveReference, ...), Values, QueryEscape, PathEscape (Go's)
net/http  ServeMux (Go 1.22 patterns), ListenAndServe(TLS|HTTP3), Server (graceful shutdown), ResponseWriter, cookies, multipart forms; Get, Post, Query, Client (HTTP/1.1, HTTP/2, HTTP/3, https); servers over HTTP/1.1, HTTP/2 and HTTP/3
crypto    sha256, sha512, hmac, hkdf, subtle, rand, aes, cipher (GCM), chacha20, chacha20poly1305, ecdh, ecdsa, rsa (signatures), x509, tls (1.3 and 1.2, clients and servers, client certificates, resumption); hash, encoding/hex, encoding/base64, encoding/pem
embed     File, Dir: project files compiled into the program
```

Errors are tested like in Go: sentinel errors are top-level constants made
with `error("...")` (`io.EOF`, `os.ErrNotExist`, or your own), and
`errors.Is(err, os.ErrNotExist)` sees through `wrap`.

Differences from Go come from the language: a duration is an `int` of
nanoseconds, `fmt.Print*` return nothing (errors cannot go unused),
and a dropped `bufio.Writer` flushes itself. Most of the library is Honk;
functions declared without a body (allowed only in trusted modules) are
native: the compiler emits their bodies in LLVM IR (`check/gnatives.hk`, `check/irtext.hk`).

The language also has Go-style interfaces (implicit, owned or borrowed,
type tests with `is`), `any`, variadic parameters (`args ...any`, spread
with `xs...`), thread pools (`thread.NewPool(4).Go(work(x))`), fixed
arrays `[N]T`, views `xs[lo:hi]` (borrowed parts of slices, arrays and
strings), and shared values `rc T` with `weak T` handles; see
`examples/interfaces`, `examples/variadics`, `examples/threads` and
`examples/stdlib_io`.

## Projects and modules

A project has a `honk.mod` at its root (`module <project name>`); `honk init`
writes one. Every
directory of `.hk` files is one module; all files in it must declare the
same `module` name, which must match the directory's last segment. Imports
are relative to the root, as in Go:

```
myapp/
    honk.mod                 module myapp
    main.hk                module main
    geometry/shape.hk      module geometry
    geometry/area.hk       module geometry
    util/text/text.hk      module text        import "util/text"
```

`honk run <dir>` runs the module in `<dir>`, which must be `module main`.

A file named `name_amd64.hk` or `name_arm64.hk` belongs to its module
only when building for that target (`-arch`). `asm` blocks are allowed only
in modules listed in a `trusted` file at the root (one root-relative path
per line, `.` for the root directory). They compile to LLVM inline
assembly, and their text is checked to touch only the registers they
declare and the memory of the slices, arrays and strings they are given
(`in x: "rsi"` passes the address, `mut x: "rdi"` a writable one). See
`examples/asm`.

In a trusted project module, a function without a body is a C function
of the same name (scalars, strings, byte buffers, plain structs by
address or by value, callbacks to named functions, variadic functions
such as `snprintf`); `link <lib>` lines in `honk.mod`
add libraries. See `examples/ffi`.

## How it works

```
main.hk          the honk command: build, run, check (and token/AST/IR dumps)
syntax/          lexer (Go-style automatic statement terminators), AST,
                 recursive-descent parser
load/            find honk.mod, load each directory as a module, resolve
                 imports, detect cycles
check/           type checker (types.hk, check.hk, stmt.hk, expr.hk, call.hk,
                 builtins.hk, place.hk), ownership checker (own.hk), and the
                 LLVM IR backend (gen*.hk, g*.hk; irtext.hk: the runtime in IR)
std/             the standard library, in Honk
tests/           the test runner
seed/            the compiler as LLVM IR, to build honk from scratch with clang
```

The ownership checker is flow-sensitive (moved / maybe-moved states over
branches, loops, `?err` handlers and `select` arms) and checks borrow
conflicts within a call. The backend runs only on programs that passed both
checkers, so the code it emits keeps no checks beyond what the spec defines
as panics (overflow, index or view out of range, division by zero, closed
channels, conflicting `rc` access, deadlock).

## Tests

`./honk run tests` (from the repository root) runs:

- `examples/<name>/`: programs with golden output in `expected.out`
  (stdout, stderr and exit code; `-update` rewrites them). An `args` file
  gives the arguments (one per line), a `stdin` file the input, a
  `check-only` file makes it a type-check for each target, a `test` file
  runs `honk test` on it instead (the `args` file then holds its flags).
- `examples/errors/`: programs that must fail. A file `x.hk` runs as a
  one-file project; a directory is a project of its own. The first line of
  the (main) file is `// expect: <message>`; a second line `// skip: <why>`
  skips it, or `// arch: amd64` checks it for that target.
- `fuzz/<module>/`: fuzz tests of the standard library and the compiler
  (`honk test` on their seeds and on the inputs that once failed,
  `testdata/fuzz/FuzzXxx`).
- a check that every source file is formatted (`honk fmt -l`).

`-run text` filters by name, `-j n` sets the parallelism, `-bootstrap`
also checks that the compiler built by honk emits the same IR for itself,
`-seed` that the seed still builds the compiler, and `-update-seed`
regenerates the seed. `-sanitize address` builds the examples with
AddressSanitizer (with `ASAN_OPTIONS=detect_leaks=1`, LeakSanitizer too).

The longer checks (Linux; `scripts/nightly.sh` runs them all, see
`scripts/nightly/README` for a systemd timer):

- `scripts/fuzz.sh [seconds] [jobs]`: every fuzz test under `fuzz/` with
  libFuzzer; a failing input lands in its `testdata/fuzz`.
- `scripts/diffexec.py ./honk [n]`: random programs (`scripts/progen.py`)
  built six ways (-O2, one unit, -O0, -g, ASan, arm64 under qemu) must
  print the same and end the same way.
- `scripts/interop.sh`: the TLS and HTTP stacks against curl (HTTP/1.1,
  2, 3), OpenSSL and Go, both directions, ECDSA and RSA keys.
- `scripts/bench.sh [save]`: benchmarks (crypto, runtime, HTTP, build
  times, sizes) against `bench/baseline.txt`.
- `scripts/modeldiff.py`, `scripts/ownmatrix.py`: the ownership checker
  against the proven model and every borrow/change combination.

## Not yet

- macOS builds are only assembled in CI, never run (Linux x86-64 and
  arm64, and Windows, run every test).
- A panic inside the runtime (a slice view out of range, out of memory,
  an `rc` conflict) still ends the program; one in a goroutine's code
  stops only that goroutine, running its drops.
- A call may borrow `xs[i]` and `xs[j]` (non-constant indices) at once
  only when its arguments run nothing (no call, no closure literal): it
  then checks at run time that the indices differ and panics otherwise.
  An index computed by a call, or elements reached through different
  variables, still count as the same element (compute the index first).
  Constant indices (also named constants) are compared at compile time.