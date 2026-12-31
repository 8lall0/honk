# Getting started

The quickest look at Honk is the [playground](../playground/): it checks and
runs programs in your browser, with nothing to install.

## Install

On Linux (x86-64), download the
[latest release](https://github.com/8lall0/honk/releases) and unpack it. Keep
`honk` and `honkverify` in the same directory. Honk needs clang 15 or newer to
build programs.

To build Honk yourself you need clang alone: see
[Working on Honk](https://github.com/8lall0/honk/blob/main/docs/hacking.md).

## A first program

```sh
./honk init hello
./honk run hello
```

`init` makes a directory with a `honk.mod`, which marks a project, and a
`main.hk` that says hello. Change it to try something more:

```go
module main

import "fmt"

func main() {
    let names = []string{"goose", "swan"}
    for i, n in names {
        fmt.Println(i, "honk from", n)
    }
}
```

`honk build -o app hello` makes an executable. `honk check hello` only looks
for errors, which is faster.

## Projects

Each directory of `.hk` files is one module. Imports are paths from the
project's root, as in Go:

```
myapp/
    honk.mod               module myapp
    main.hk                module main
    geometry/shape.hk      module geometry
    util/text/text.hk      module text      (import "util/text")
```

Names that start with a capital letter are exported. `honk get path@version`
adds a dependency.

## Editors

- **VS Code**: the extension is attached to the
  [latest release](https://github.com/8lall0/honk/releases).
- **Zed**: see [editors/zed](https://github.com/8lall0/honk/tree/main/editors/zed).

Both show errors, go to definition, complete names and format.

## When a program stops

The exit code is `0` for success, `1` for an error returned by `main`, and `2`
for a panic: an index out of range, an integer overflow, a division by zero.
A panic prints its message and place.

## Next

- [Honk for people who know Go or Rust](guide.html): what is new, by examples
- [Honk on one page](card.html), for people who know Go or Rust
- [The language](spec.html), in full
- [Assembly and C](asm.html), in modules you trust
- [Boards](boards/): a Raspberry Pi Pico, with no operating system
- [The standard library](std/)
