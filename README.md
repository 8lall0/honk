# Honk

**A small language with Go's syntax and Rust's memory safety: single
ownership, no garbage collector, no lifetime annotations.**

Honk compiles to native code through LLVM. The compiler is written in Honk
itself. It ships with a Go-like standard library, from `strings` to
`net/http` over HTTP/3. A Lean proof backs the ownership rules, and
`honk check -verify` re-checks a whole program against that proof.

> **This is an AI-assisted experiment.** Much of the compiler, the standard
> library, the proofs and the documentation was written with an AI assistant
> (Claude), directed by a person. It is young and has few users: try it, but
> do not rely on it for anything important yet.

```go
module main

import "fmt"
import "strings"

struct Inventory {
    items []string
}

// add takes the item: the caller cannot use it afterwards.
func (inv mut Inventory) add(item own string) {
    append(mut inv.items, item)
}

// longest borrows from inv: no copy, and inv cannot change while it is used.
func (inv Inventory) longest() (&string, bool) {
    let mut best = -1
    for i, it in inv.items {
        if best < 0 || len(it) > len(inv.items[best]) {
            best = i
        }
    }
    if best < 0 {
        return _, false
    }
    return inv.items[best], true
}

func main() {
    let mut inv Inventory
    for w in strings.FieldsRef("lamp rope lantern tent") {
        inv.add(str(w))
    }
    let l, ok = inv.longest()
    if ok {
        fmt.Println("longest:", l)    // longest: lantern
    }
}
```

Change `inv` while `l` still borrows from it, and the program does not compile:

```
main.hk:37:33: l borrows inv, which was changed at 35:5 (the change may have dropped what l points to): use l before the change, or keep a clone of it
            fmt.Println("longest:", l)    // longest: lantern
                                    ^
```

## Why Honk

- **Memory safe without a GC.** Values have one owner and are dropped
  when it goes away. Parameters are borrowed unless they say `mut` or
  `own`. Borrows are checked flow-sensitively, and nothing needs lifetime
  annotations. What is ruled out, what panics and what is trusted is
  spelled out in the spec's *Memory safety* section.
- **Familiar.** If you read Go, you read Honk. It has packages as modules,
  interfaces, generics, errors as values, `for x in xs`, `select` and
  channels.
- **Defined behaviour.** Integer overflow, out-of-range indexes and
  division by zero panic with a position. Nothing is undefined.
- **Concurrency.** Goroutines are scheduled M:N on thread pools that the
  program creates (`pool.Go(f(x))`). When `main` ends they are stopped
  and unwound, dropping what they own.
- **Low level when you need it.** Inline `asm` and C functions are
  allowed in modules marked trusted. Portable SIMD lives in `std/simd`.
  `-os none` builds freestanding programs: for a Raspberry Pi Pico
  (docs/boards/pico.md), for arm64 and for 32-bit RISC-V chips (tested on QEMU).
- **WebAssembly.** `honk build -os wasm` makes a program for a web page or
  Node (Chrome and Firefox; 32-bit memory, or 64-bit with `-arch wasm64`), goroutines included, on
  one thread. In Node they use the real files, network and processes; in
  a page the files are in memory, and the network is the program's own
  servers and HTTP requests by the browser.
  `examples/web_page` is a page to open.
  `playground/` is a page that checks programs as you type and runs them.
- **Batteries included.** A formatter, test runner, fuzzer (libFuzzer +
  ASan), benchmarks, CPU profiler, DWARF debug info, a language server and
  a module system with versioned dependencies.

## Getting started

```sh
curl -fsSL https://8lall0.github.io/honk/install.sh | sh     # Linux (x86-64)
irm https://8lall0.github.io/honk/install.ps1 | iex          # Windows, in PowerShell
```

Or unpack the [latest release](https://github.com/8lall0/honk/releases) yourself:
keep `honk` and `honkverify` side by side. Honk needs clang 15 or newer to build
programs. The Windows programs are not signed yet: Windows may warn about them.

To build Honk yourself, you need clang alone: see
[docs/hacking.md](docs/hacking.md).

Then:

```sh
./honk init hello && ./honk run hello   # a new project: honk.mod + main.hk
./honk run examples/eval                # one of the ~200 examples
```

If you know Go or Rust, the [guide](docs/guide.md) shows what is new, by examples, and
[Honk on one page](docs/card.md) has it in tables.

## The `honk` command

| Command | What it does |
| --- | --- |
| `honk run dir [args]` | build and run the main module in `dir` |
| `honk build -o app dir` | a native executable (`-g` debug info, `-emit-llvm` the IR, `-sanitize address`) |
| `honk check dir` | type and ownership checks only; `-verify` re-judges ownership with the Lean checker |
| `honk test [-run x] ./...` | the `_test.hk` tests; `-fuzz FuzzX` fuzzes, `-bench .` benchmarks |
| `honk race dir` | many orders of its goroutines: panics, deadlocks and results that depend on who goes first |
| `honk fmt -w .` | format the code |
| `honk doc [pkg] [Name]` | documentation from doc comments |
| `honk get path@version` | add a dependency (git tags, `honk.sum`, minimal version selection) |
| `honk mod tidy\|vendor\|verify` | manage dependencies |
| `honk lsp` | the language server |
| `honk mcp` | a server for AI assistants: they check, run and test Honk, and read its docs (`honk help mcp`) |
| `honk help [command]` | everything else |

Exit codes: `0` for success; `1` for a compile error or an error returned
by `main` (printed on stderr); `2` for a panic (message and position on
stderr).

## Projects

A project has a `honk.mod` at its root. Each directory of `.hk` files is
one module, and imports are paths from the root, as in Go:

```
myapp/
    honk.mod               module myapp
    main.hk                module main
    geometry/shape.hk      module geometry
    util/text/text.hk      module text      (import "util/text")
```

- `name_linux.hk`, `name_windows.hk`, `name_darwin.hk`, `name_amd64.hk`, `name_arm64.hk`, `name_riscv64.hk` and `name_386.hk` are built only for that target, `name_windows_arm64.hk` for both together.
- A directory with `dir cpu { allow asm }` in `honk.mod` may use `asm`, whose text is
  checked against the registers and memory it declares.
- With `allow c` it may declare bodyless functions, which are C
  functions. `link` lines in `honk.mod` add libraries.

See `examples/asm` and `examples/ffi`.

## Standard library

Imported as in Go (`import "strings"`) and modelled on Go's packages:

| Area | Packages |
| --- | --- |
| Basics | `fmt` `strings` `strconv` `bytes` `unicode` `errors` `sort` `slices` `cmp` `container/list` `math` `math/big` `math/bits` `math/cmplx` `math/rand` |
| I/O and OS | `io` `io/fs` `bufio` `os` `os/exec` `os/signal` `os/user` `path` `path/filepath` `flag` `log` `time` `embed` |
| Concurrency | `thread` `routine` `sync` `context` |
| Encoding | `encoding/json` (and `jsontext`) `toml` `xml` `binary` `gob` `asn1` `base64` `hex` `pem` |
| Compression | `compress/flate` `gzip` `zlib` `brotli` `lzw` |
| Pictures | `image` `image/png` `jpeg` `gif` `webp` `tiff` `bmp` `svg` `draw` `vector` `font` |
| Databases | `database/sql` (drivers are modules of their own) |
| Networking | `net` `net/netip` `net/url` `net/rpc` `net/http` (HTTP/1.1, 2, 3; client and server) `net/quic` `mime/multipart` |
| Crypto | `sha256` `sha512` `hmac` `hkdf` `aes` `cipher` `chacha20poly1305` `ecdh` `ecdsa` `rsa` `x509` `tls` (1.2, 1.3) `mlkem` `mldsa` `hpke` |
| Other | `regexp` `simd` `reflect` (compile time) `testing` |

`honk doc std` lists them all. A few differences from Go come from the
language: there is no global state (no global `rand` or `flag` set), and
`fmt.Print*` return nothing.

## Editors

- **VS Code**: `editors/vscode`, a client for `honk lsp`.
- **Zed**: `editors/zed`, a Tree-sitter grammar plus the language server.
- **JetBrains** (CLion and the others): `editors/jetbrains`, highlighting,
  `honk check` on save, `honk fmt`, completion and run configurations.

The first two give diagnostics, go to definition, references, hover, completion and
formatting. See each editor's README to install it.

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

## Documentation

- [Language Core Spec v0.1](docs/Language%20Core%20Spec%20v0.1.md): the
  language.
- [docs/decisions.md](docs/decisions.md): every design decision and why it
  was made. These are newer than the spec where the two differ.
- [docs/implementation.md](docs/implementation.md): runtime, backend and
  standard library internals.
- [docs/safety.md](docs/safety.md): what is proven, tested and trusted, in short.
- [proof/README.md](proof/README.md): what is proven, and how.

## Status

Tests run locally, on Linux (32-bit x86 too); arm64 and RISC-V (Linux) through QEMU; Windows and macOS
on real machines before a release. Freestanding builds are for arm64 and
Cortex-M0 (the Raspberry Pi Pico). Known gaps are
listed in `docs/limits.md`.

## License

MIT (`LICENSE`). Code and data from other projects, among them Go, Rust's regex
and Lean, keep their own licenses: `THIRD_PARTY_NOTICES.md`.
