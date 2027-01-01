# Honk for people who know Go or Rust

Honk looks like Go and frees memory like Rust: no garbage collector, no
lifetimes to write. This guide shows what is new if you come from either one.
[Honk on one page](card.md) has the tables of what is called what; the
[language](Language%20Core%20Spec%20v0.1.md) has every rule.

Every program here is run by Honk's own tests, and the messages are the
compiler's own.

## The one new idea

Every value has one owner: a variable, a field, an element. When the owner
goes, the value is dropped, at once. Handing a value to a new owner **moves**
it, and the old name cannot be used any more.

```go
module main

import "fmt"

func main() {
    let a = []string{"goose", "swan"}
    let b = a // b owns the list now
    fmt.Println(b)
    fmt.Println(a)
}
```

```text
main.hk:9:17: use of moved value a (moved at 7:13): write clone(a) there to keep a
        fmt.Println(a)
                    ^
```

If you know Go: there, `a` and `b` would share the list, and changing one
could change the other. Here that cannot happen. If you know Rust: this is
what you expect, but for strings, which are copied.

**Copied** instead of moved: numbers, bools, strings, channels, `rc` values, and
structs, enums and arrays made only of these. A string is never changed in
place, so its copies share the text, and copying is cheap. Slices, maps, boxes
(`*T`), closures, errors and interface values move.

## Passing values to functions

A function says what it does with each argument, and the call shows it when
the argument may change.

```go
module main

import "fmt"

struct Flock {
    names []string
}

// reads f
func size(f Flock) i64 {
    return len(f.names)
}

// changes f
func join(f mut Flock, name string) {
    append(mut f.names, name)
}

// takes f
func names(f own Flock) []string {
    return f.names
}

func main() {
    let mut f = Flock{}
    join(mut f, "goose")
    join(mut f, "swan")
    fmt.Println(size(f))
    let all = names(f) // f is gone from here on
    fmt.Println(all)
}
```

```text
2
["goose" "swan"]
```

| | the function | the call | Go | Rust |
| --- | --- | --- | --- | --- |
| `f T` | reads it | `size(f)` | `f *T`, by agreement | `f: &T` |
| `f mut T` | changes it | `join(mut f)` | `f *T` | `f: &mut T` |
| `f own T` | keeps or ends it | `names(f)` | no word for it | `f: T` |

Reading and changing copy nothing, however large the value is. So the plain
form is the right first choice; write `own` when the function stores the value
or gives it on.

Methods are the same: `func (f Flock) Size()`, `func (f mut Flock) Join(...)`,
`func (f own Flock) Names()`. A call of a method that changes its receiver
needs no `mut`: `f.Join("goose")`.

## What the compiler says, and what to do

These are the errors everybody meets in the first days.

### A value was moved

```go
module main

import "fmt"

func keep(all mut [][]string, names own []string) {
    append(mut all, names)
}

func main() {
    let mut all [][]string
    let names = []string{"goose"}
    keep(mut all, names)
    fmt.Println(len(names))
}
```

```text
main.hk:13:21: use of moved value names (moved at 12:19): write clone(names) there to keep names
        fmt.Println(len(names))
                        ^
```

Three ways out: use the value first and give it away last; let the function
read it instead of owning it; or `clone(names)` where two values are really
needed. Try them in that order.

### Taking something out of a place

`let row = rows[0]` moves nothing: `row` is another name for the element, to
read it where it is. Giving the element to a new owner is refused, since it
would leave a hole in the slice.

```go
module main

import "fmt"

func main() {
    let mut rows = [][]i64{[]i64{1, 2}, []i64{3}}
    let row = rows[0]
    fmt.Println(row)
    let mut picked [][]i64
    append(mut picked, rows[0])
    fmt.Println(picked)
}
```

```text
main.hk:10:28: cannot move out of rows[0] (a field or element); use take(mut rows[0]) or clone(rows[0])
        append(mut picked, rows[0])
                               ^
```

`take` moves the value out and leaves an empty one in its place.
`slices.Delete` closes the gap, and `swap(mut rows, i, j)` exchanges two elements.

```go
module main

import "fmt"

func main() {
    let mut rows = [][]i64{[]i64{1, 2}, []i64{3}}
    let mut picked [][]i64
    append(mut picked, take(mut rows[0]))
    fmt.Println(picked, rows)
}
```

```text
[[1 2]] [[] [3]]
```

### Changing what is being read

```go
module main

import "fmt"

func main() {
    let mut rows = [][]i64{[]i64{1, 2}, []i64{3}}
    let row = rows[0]
    append(mut rows, []i64{4})
    fmt.Println(row)
}
```

```text
main.hk:9:17: row borrows rows[0], which was changed at 8:16 (the change may have dropped what row points to): use row before the change, or keep a clone of it
        fmt.Println(row)
                    ^
```

`append` may move the elements to a larger place, and `row` would point to the
old one. Go keeps the old list alive for `row`, and the two quietly go apart.
Here: finish with `row` first, or look the element up again afterwards. The same
holds in a loop, `for row in rows`: after a change to `rows`, `row` cannot be
used until the next turn. The loop visits as many elements as there were at the
start.

### Two arguments at once

```go
module main

import "fmt"

func move(from mut []i64, to mut []i64) {
    append(mut to, from...)
    truncate(mut from, 0)
}

func main() {
    let mut xs = []i64{1, 2, 3}
    move(mut xs, mut xs)
    fmt.Println(xs)
}
```

```text
main.hk:12:22: move: cannot borrow xs as mut while xs is also borrowed in the same call (one mut borrow, or many read borrows): pass a clone of one, or read what the call needs before it
        move(mut xs, mut xs)
                         ^
```

What a call changes, no other argument of the call may touch. Different fields
of one struct are fine: `move(mut s.a, mut s.b)`. So are parts of a slice that
do not overlap: `f(mut xs[:n], mut xs[n:])`.

## Borrowing without lifetimes

A borrow is a name for a value that somebody else owns. Honk has it in a few
places only, which is why there are no lifetimes to write.

**As a parameter**: that was `f T` and `f mut T`.

**As a name** for a place that is long to write:

```go
module main

import "fmt"

struct Bird {
    name string
    age  i64
}

func main() {
    let mut birds = []Bird{Bird{ name: "goose", age: 3 }, Bird{ name: "swan", age: 5 }}
    let b = mut birds[1]
    b.age++
    b.name += "!"
    fmt.Println(birds[1].name, birds[1].age)
}
```

```text
swan! 6
```

Without `mut` it is a name for reading. While `b` is in use, `birds` cannot
change in another way; after its last use it can again.

**As a result**: `&T` says that a function gives a part of an argument, not a
new value.

```go
module main

import "fmt"

struct Bird {
    name string
    age  i64
}

func oldest(birds []Bird) &Bird {
    let mut best = 0
    for i, b in birds {
        if b.age > birds[best].age {
            best = i
        }
    }
    return birds[best]
}

func main() {
    let birds = []Bird{Bird{ name: "goose", age: 3 }, Bird{ name: "swan", age: 5 }}
    let b = oldest(birds)
    fmt.Println(b.name)
}
```

```text
swan
```

With several parameters, `from` says which one it comes from:
`func pick(a []Bird, b []Bird) &Bird from a`.

A borrow cannot be stored for good or sent to another goroutine. A struct that
holds borrows (`struct Token { text &string }`) lives in local variables, for
parsers and the like. When a value has to outlive its owner, own it, `clone`
it, or share it with `rc`.

## Trees, graphs and shared values

A **tree** owns its children, in a slice or in boxes: `*T` is a value on the heap
with one owner, and `new` makes one. The whole tree is dropped with its root.

```go
module main

import "fmt"

enum Tree {
    Leaf
    Node(*Tree, i64, *Tree)
}

func insert(t mut Tree, v i64) {
    if t is Node(l, x, r) {
        if v < x {
            insert(mut l, v)
        } else {
            insert(mut r, v)
        }
    } else {
        t = Node(new(Tree.Leaf), v, new(Tree.Leaf))
    }
}

func walk(t Tree, out mut []i64) {
    if t is Node(l, x, r) {
        walk(l, mut out)
        append(mut out, x)
        walk(r, mut out)
    }
}

func main() {
    let mut t = Tree.Leaf
    for v in []i64{5, 2, 8, 1} {
        insert(mut t, v)
    }
    let mut sorted []i64
    walk(t, mut sorted)
    fmt.Println(sorted)
}
```

```text
[1 2 5 8]
```

A **graph** has no single owner for a node. Keep the nodes in one slice, and let
them name each other by index. It is what one often does in Rust, and it is
fast: the nodes lie next to each other.

```go
module main

import "fmt"

struct Node {
    name string
    next []i64 // indexes into the graph's nodes
}

func reach(nodes []Node, from i64) []string {
    let mut seen = make([]bool, len(nodes))
    let mut todo = []i64{from}
    let mut out []string
    for len(todo) > 0 {
        let i = todo[len(todo) - 1]
        truncate(mut todo, len(todo) - 1)
        if seen[i] {
            continue
        }
        seen[i] = true
        append(mut out, nodes[i].name)
        for n in nodes[i].next {
            append(mut todo, n)
        }
    }
    return out
}

func main() {
    let nodes = []Node{
        Node{ name: "pond", next: []i64{1} },
        Node{ name: "field", next: []i64{0, 2} },
        Node{ name: "barn" },
    }
    fmt.Println(reach(nodes, 0))
}
```

```text
["pond" "field" "barn"]
```

A **shared** value, with several owners, is an `rc T`: a copy of it is one more
owner, and the last one drops the value. It can go to other goroutines. To
change what is inside, `update` lends it for the length of a call; a second change
at the same moment stops the program. With `sync.Mutex` it waits instead.

```go
module main

import "fmt"

func main() {
    let count = rc(0)
    let same = count // one more owner, not a copy of the number
    same.update(func(n mut i64) { n += 5 })
    fmt.Println(count.get())
}
```

```text
5
```

## Errors

Errors are values, as in Go. `?err` returns early, as Rust's `?` does.

```go
module main

import "errors"
import "fmt"
import "strconv"

let ErrNegative = errors.New("negative")

func root(text string) (i64, error) {
    let n, ?err = strconv.Atoi(text)
    if n < 0 {
        return 0, errors.Wrap(ErrNegative, text)
    }
    let mut r = 0
    for (r + 1) * (r + 1) <= n {
        r++
    }
    return r, error.No
}

func main() {
    for text in []string{"50", "-4", "goose"} {
        let r, err = root(text)
        if errors.Is(err, ErrNegative) {
            fmt.Println("no root of", text)
        } else if err != error.No {
            fmt.Println(err)
        } else {
            fmt.Println(r)
        }
    }
}
```

```text
7
no root of -4
strconv.Atoi: parsing "goose": invalid syntax
```

An error that nobody looks at does not compile. `let _ = f()` says that it was
meant. `panic` is for mistakes in the program, and ends it.

Nothing is ever `nil`. A value that may be missing is a second `bool` result, as
with a map's `get`, or an enum with a variant for it.

## Doing things at the same time

Goroutines run on a pool, which you make, with as many threads as you want.
A goroutine takes what it uses: what it is given moves to it.

```go
module main

import "fmt"
import "thread"

func count(words own []string, letter u8, out chan i64) {
    let mut n = 0
    for w in words {
        for i in 0..len(w) {
            if w[i] == letter {
                n++
            }
        }
    }
    send(out, n)
}

func main() {
    let p = thread.NewPool(4)
    let out = make(chan i64, 2)
    p.Go(count([]string{"goose", "swan"}, 'o', out))
    p.Go(count([]string{"duck", "loon"}, 'o', out))
    let mut total = 0
    for _ in 0..2 {
        let n, _ = recv(out)
        total += n
    }
    fmt.Println(total)
}
```

```text
4
```

When all you want is to split work and wait, `p.All` runs its calls at once
and returns when all are done. Since it waits, its calls may borrow. The
compiler sees that these two change different halves:

```go
module main

import "fmt"
import "thread"

func square(xs mut []i64) {
    for i in 0..len(xs) {
        xs[i] = xs[i] * xs[i]
    }
}

func main() {
    let p = thread.NewPool(2)
    let mut xs = []i64{1, 2, 3, 4, 5}
    let half = len(xs) / 2
    p.All(square(mut xs[:half]), square(mut xs[half:]))
    fmt.Println(xs)
}
```

```text
[1 4 9 16 25]
```

A program with a data race does not compile. A deadlock, or steps in the wrong
order, are still yours to avoid: when every goroutine waits for another, the
program stops and says so.

`honk race dir` looks for them: it runs the program (or a module's tests) in
many orders of its goroutines and reports the ones that panic, hang, fail or
print something else, each with a number that runs it again. With `-every` it
goes through all orders of a small program.

What a goroutine gets, it owns, so most values are never shared at all. These
types of the library are made to be: a copy is the same thing once more, and
goroutines may use the copies at the same moment.

| Type | What happens when two use it at once |
| --- | --- |
| a channel | each value goes to one receiver |
| `sync.Mutex`, `Map`, `Once`, `WaitGroup` | one waits for the other |
| `context.Context` and its cancel functions | all see the first reason |
| `time.Timer` | `Stop` says true to one only, and not if it has fired |
| `log.Logger`, `slog.Logger` | lines are written whole |
| `http.Client`, its cookie jar; `tls.ClientSessionCache` | requests run side by side |
| `sql.DB` | each takes a connection of its own |
| `rpc.Client`, `jsonrpc.Client` | one call waits for the other |
| `expvar.Vars` and its variables | one waits for the other |

An `rc` is shared too, but changing one while another goroutine uses it stops
the program: put a `sync.Mutex` there. Several steps are one step only inside one
`Lock`: to read under one `Lock` and write back under another loses what came between.

## Generics and interfaces

Both read like Go's. A type satisfies an interface by having its methods. A
generic function is compiled for each type it is used with, as in Rust and
C++, so it costs nothing when it runs.

```go
module main

import "fmt"

interface Speaker {
    Speak() string
}

struct Goose {
    name string
}

func (g Goose) Speak() string {
    return g.name + " honks"
}

// any type with Speak, decided when compiling
func twice[T Speaker](s T) string {
    return s.Speak() + ", " + s.Speak()
}

func most[T ordered](xs []T) T {
    let mut m = xs[0]
    for x in xs {
        if x > m {
            m = x
        }
    }
    return m
}

func main() {
    fmt.Println(twice(Goose{ name: "Ada" }))
    let all = []Speaker{Goose{ name: "Bob" }} // any type with Speak, decided when running
    for s in all {
        fmt.Println(s.Speak())
    }
    fmt.Println(most([]i64{3, 9, 4}), most([]string{"goose", "swan"}))
}
```

```text
Ada honks, Ada honks
Bob honks
9 swan
```

## Coming from Go: what else is different

- An integer that overflows stops the program instead of wrapping. Where
  wrapping is meant (a hash), write `wrapAdd`, `wrapMul`.
- `i64` and `i32` do not mix without a conversion, `i64(n)`, as in Go; a
  conversion that loses digits stops the program too.
- Global variables are constants. What changes is passed to who needs it.
- There is no `defer`: a file is closed when its variable goes. Close it
  yourself when you want to see the error.
- When `main` returns, goroutines stop, as in Go.
- There is no reflection while running. `encoding/json` and the like work the
  types out while compiling, with the same tags.

## Coming from Rust: what else is different

- A borrow in a struct or a list stays in the function's local variables, or
  comes back from it; there is no `'a` to say more. A few programs that Rust
  can write with lifetimes need an index, a `clone` or an `rc` here.
- There is no `unsafe` in ordinary code. Assembly and C functions are possible
  in modules that `honk.mod` names, with `allow asm` and `allow c`.
- There are no macros. Functions that only compute may run while compiling:
  `let Table = makeTable(7)`.
- Interfaces have no default methods.
- There is one way to be asynchronous: goroutines, and calls that wait. No
  `async`, no choice of runtime.

## Good to know before you start

Honk is young, and one person and an AI make it. The language still changes
between versions, until 0.9. It has a large standard library, and few packages
by others. `honk mod compare` shows what an update would break. The memory
safety is checked by many tests and in part proved; that is said in detail in the
[specification](Language%20Core%20Spec%20v0.1.md).

Next: `honk init hello`, `honk run hello`, and `honk doc strings` for any module
of the library.
