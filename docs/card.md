# Honk on one page

For people who know Go or Rust. Everything here compiles; the details are in
the [spec](Language%20Core%20Spec%20v0.1.md).

Honk reads like Go. It has no garbage collector: each value has one owner, and
is dropped when its owner goes. There are no lifetimes to write.

## If you know Go

| Go | Honk |
| --- | --- |
| `x := 1`, `var x int` | `let x = 1`, `let mut x = 1` to change it |
| `int`, `byte` | `i64`, `u8`; no implicit conversions |
| `type T struct {...}` | `struct T {...}` |
| `x, err := f(); if err != nil { return err }` | `let x, ?err = f()` |
| `err == nil` | `err == error.No`; there is no `nil` |
| `v, ok := m[k]`, `m[k] = v` | `m.get(k)`, `m.set(k, v)` |
| `xs = append(xs, x)` | `append(mut xs, x)` |
| `ch <- v`, `v, ok := <-ch` | `send(ch, v)`, `recv(ch)` |
| `go f(x)` | `p.Go(f(x))`, on a pool made with `thread.NewPool(n)` |
| `defer` | not needed for memory: values are dropped by themselves |
| `for i := 0; i < n; i++` | `for i in 0..n` |
| overflow wraps | overflow panics; `wrapAdd` and the like wrap |
| package variables | constants only; a function that only computes may give one: `let Table = makeTable(7)` |

## If you know Rust

| Rust | Honk |
| --- | --- |
| `f(&x)` | `f(x)`: a parameter borrows unless it says otherwise |
| `f(&mut x)`, `x: &mut T` | `f(mut x)`, `x mut T` |
| `f(x)`, `x: T` | `f(x)`, `x own T` |
| `Option<T>` | a second `bool` result, or a generic enum |
| `trait Source { type Item; }` | `interface Source[T any]`, used as `Source[i64]` or as a limit `[S Source[T]]` |
| `Result<T, E>`, `?` | `(T, error)`, `let v, ?err = f()` |
| `Box<T>`, `Arc<T>` | `*T`, `rc T` |
| `fn first<'a>(xs: &'a [T]) -> &'a T` | `func first(xs []T) &T` |
| `thread::scope`, `rayon::join` | `p.All(f(x), g(y))` |
| `match` inside an expression | only after `=` or `return`: `let s = match n { 1 { "one" } else { "many" } }`; every arm's last line is its value |

## Who owns what

```go
module main

import "fmt"

struct Cart {
    items []string
}

// reads c: the caller keeps it
func count(c Cart) i64 {
    return len(c.items)
}

// changes c: the caller writes mut too
func add(c mut Cart, item own string) {
    append(mut c.items, item)
}

// takes c: the caller cannot use it afterwards
func checkout(c own Cart) []string {
    return c.items
}

func main() {
    let mut c = Cart{}
    add(mut c, "lamp")
    fmt.Println(count(c))
    let bought = checkout(c)
    fmt.Println(bought) // using c here does not compile
}
```

To keep a value and give one away, `clone(x)` it. A borrow lives in a local
variable and cannot be sent to another goroutine. While it is in use, what it
points into cannot change.

## Errors, enums, maps

```go
module main

import "fmt"
import "strconv"

enum Shape {
    Circle(f64)
    Rect(f64, f64)
}

func area(s Shape) f64 {
    match s {
        Circle(r) {
            return 3.14 * r * r
        }
        Rect(w, h) {
            return w * h
        }
    }
}

func double(s string) (i64, error) {
    let n, ?err = strconv.Atoi(s) // returns early with the error
    return n * 2, error.No
}

func main() {
    fmt.Println(area(Shape.Rect(2.0, 3.0)))
    let n, err = double("21")
    if err != error.No {
        fmt.Println(err)
    }
    let mut stock map[string]i64
    stock.set("lamp", n)
    let left, ok = stock.get("lamp")
    fmt.Println(left, ok)
}
```

## At the same time

```go
module main

import "fmt"
import "thread"

func fill(xs mut []i64, v i64) {
    for i in 0..len(xs) {
        xs[i] = v
    }
}

func sum(xs []i64) i64 {
    let mut s = 0
    for x in xs {
        s += x
    }
    return s
}

func main() {
    let p = thread.NewPool(4)
    let mut xs = make([]i64, 10)
    // at once, and waited for: the calls may borrow. One changes a value,
    // or many read it
    p.All(fill(mut xs[:5], 1), fill(mut xs[5:], 2))
    let a, b = p.All(sum(xs), len2(xs))
    fmt.Println(a, b)
    // a goroutine goes on by itself: it takes what it uses
    let done = make(chan i64, 1)
    p.Go(work(xs, done))
    let total, _ = recv(done)
    fmt.Println(total)
}

func len2(xs []i64) i64 {
    return len(xs)
}

func work(xs own []i64, done chan i64) {
    send(done, sum(xs))
}
```

The compiler refuses data races. It does not refuse race conditions or
deadlocks: a wrong order of correct steps is still yours to find.

## What stops a program

Out of range, integer overflow, division by zero and a failed `rc` update
panic, with the place. When main returns, goroutines are stopped and what they
own is dropped.

## Commands

`honk run dir`, `honk build -o app dir`, `honk check dir`, `honk test dir`,
`honk fmt -w dir`, `honk doc strings.Split`, `honk help`.
