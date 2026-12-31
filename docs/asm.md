# Assembly and C

Most programs need neither. To work on many numbers at once, try the
[simd](std/simd.html) package first: it is ordinary, checked Honk, and the
same code runs on every processor.

## Say which module you trust

Honk cannot check what assembly or C does to memory. So only the modules
your project names in its `honk.mod` may use them:

```
module myprogram

dir fast {
    allow asm
}
```

`fast` is a directory of the project; `.` is the one `honk.mod` is in. Only
your own `honk.mod` counts: a package you download cannot trust itself. If
you want one that uses assembly, say so where you require it:

```
require github.com/user/fast v1.2.0 {
    allow asm
}
```

C functions are allowed on their own, with `allow c`. (Until 0.6 a line
`trusted fast` allowed both. It still works, and `honk fmt -w honk.mod`
rewrites it.)

In VS Code and Zed you are asked the first time a module uses `asm`, and
there is a quick fix that adds the line.

Keep trusted modules small, with functions that are safe to call whatever
they are given. The rest of the program stays checked.

## A first function

`fast/fast_amd64.hk`:

```go
module fast

// Add is a + b.
func Add(a i64, b i64) i64 {
    let mut r i64
    asm(in a: "rdi", in b: "rsi", out r: "rax") {
        mov rax, rdi
        add rax, rsi
    }
    return r
}
```

| You write | It means |
| --- | --- |
| `in a: "rdi"` | `a` is in `rdi` when the block starts |
| `out r: "rax"` | `r` gets what `rax` holds at the end; `r` is a `let mut` |
| `mut xs: "rdi"` | `rdi` holds the address of `xs`, which the block may change |
| `clobber "rcx"` | the block also overwrites `rcx` |

`in` with a slice, an array, a string or a struct of plain values gives the
address of its data. On Intel and AMD the text is in Intel syntax.

Honk reads the text and refuses a register you did not name, a write to
memory that is only `in`, the stack, and jumps out of the block. It does
**not** know how long your data is: staying inside it is up to you.

## One file for each processor

Registers differ, so assembly goes in files that are used on one kind of
processor only: `fast_amd64.hk`, `fast_arm64.hk`,
`fast_riscv64.hk`, `fast_wasm64.hk`. Each
needs the same functions; where you have no assembly, write the function in
plain Honk.

## One file for each system

`window_linux.hk`, `window_windows.hk` and `window_darwin.hk` are used on that
system only, and `fast_windows_arm64.hk` only on Windows on arm64. A library
can be for some systems too, in honk.mod:

```
link xcb {
    os linux
}

link user32 {
    os windows
}
```

To check the files of another system: `HONK_OS=windows honk check`.

## C functions

In a module with `allow c`, a function with no body is the C function of that name:

```go
module clib

func abs(x i32) i32

// Abs is C's abs.
func Abs(x i32) i32 {
    return abs(x)
}
```

A line `link m` in `honk.mod` adds the library `m`. The
[language](spec.html) says which types can be passed.

## What is trusted, in a list

`honk check -verify` ends with the functions of your program that use
assembly or C: the ones outside what Honk promises about memory.
