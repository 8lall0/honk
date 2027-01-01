# Honk Core Spec v0.1

Oct 29, 2026 · @Blallo

## Goals

Honk is a small, C-like, Turing-complete language with Rust-level memory safety and no garbage collector, built from a minimal core so that everything else lives in the standard library.

- **Few keywords.** 18 in total. If a feature can be a library function, it is not syntax.
- **Small primitives.** The compiler provides only what cannot be written in the language itself.
- **Simple memory management.** Single ownership and deterministic drops. No GC, no lifetime annotations, and no reference counting except in handles: channels (and the `sync` types built on them), and the shared values `rc T` asks for by name.
- **Memory safety.** No use-after-free, no double free, no data races through aliasing, no uninitialized memory, no null pointers outside `error`.
- **Little syntactic sugar.** No ternary, no operator overloading, no exceptions.

The key trick: **borrows are second-class.** They exist only as function parameters and local bindings (`let t = xs[i]`, `is` bindings), never stored in a struct, returned, or sent to a goroutine. A borrow therefore can never outlive its owner, so no lifetime analysis is needed; the checker only makes sure the owner does not change underneath a local borrow while it is used.

## Lexical structure

The language has 18 keywords (and `go`, reserved), the literal words `true` and `false`, and C-style operators and comments; `in`, `out`, `clobber` (asm), `match` (a statement), `type` and `export` (top-level declarations) are words only where they apply. `nil` is reserved: there is none.

| Group | Words | Purpose |
| --- | --- | --- |
| Modules | `module` `import` | declare a file's module, use another module |
| Declarations | `func` `struct` `enum` `interface` | functions, record types, tagged unions, method sets |
| Bindings | `let` `mut` | name a value; `mut` allows reassignment and mutation |
| Control flow | `if` `else` `for` `break` `continue` `return` | branching and the single loop form |
| Patterns | `is` | test an enum variant and bind its fields |
| Ownership | `own` | parameter/argument that transfers ownership |
| Concurrency | `select` | wait on several channels (goroutines start with `p.Go`, threads with `thread.Spawn`: no keyword; `go` stays reserved, an error naming them) |
| Escape hatch | `asm` | inline assembly block (trusted modules only) |

`in`, `out`, `clobber` and `match` are contextual: `in` has meaning in a range loop (`for x in xs`) and an `asm(...)` operand list, `out` and `clobber` only in the latter, `match` at the start of a statement followed by a subject and `{` (a subject may start with a prefix operator: `match -x {`); all four remain usable as names elsewhere.

**Literals:** `true`, `false`, integers (`42`, `0xFF`), floats (`3.14`, `1e9`, `2.5E-3`; an exponent makes a float; untyped constants, see Floats), runes (`'a'`, `'é'`, `'\n'`, `'\u{1F600}'`), strings (`"hi"`, UTF-8), raw strings (`` `C:\dir` ``). `error.No` is the `error` value that means no error (there is no `nil`).

**Operators**, by precedence (Go's table, which avoids C's `a & b == c` trap):

| Level | Operators |
| --- | --- |
| 5 (tightest) | `* / % << >> &` |
| 4 | `+ - \| ^` |
| 3 | `== != < <= > >=` |
| 2 | `&&` |
| 1 | `\|\|` |

Unary: `-x`, `!b` (bool not), `^x` (bitwise not). Also `=`, `.`, `[ ]`, `:` (views, `xs[1:3]`), and `...` (variadic parameters and spread arguments). Compound assignment (`+=`...) and `x++`/`x--` are statements (see Compound assignment).

Integer literals: `42`, `0xFF`, `0b1010`, `0o755`, with optional `_` separators (`1_000_000`).

**Comments:** `// line` and `/* block */`.

**Statements** end at a newline; no semicolons. Blocks use `{ }`, and braces are always required after `if`, `else` and `for`.

## Types

The compiler provides the parameterized types `*T`, `[]T`, `[N]T`, `map[K]V`, `rc T`, `weak T`, `chan T` and function types; functions, structs and enums can take type parameters of their own (see Generics).

### Built-in types

| Type | Meaning | Zero value | Copy or move |
| --- | --- | --- | --- |
| `i8` `i16` `i32` `i64` | signed integers | `0` | copy |
| `u8` `u16` `u32` `u64` | unsigned integers | `0` | copy |
| `f64` | 64-bit IEEE float | `0.0` | copy |
| `f32` | 32-bit IEEE float (a C `float`) | `0.0` | copy |
| `rune` | Unicode code point, 32-bit | `'\0'` | copy |
| `bool` | `true` / `false` | `false` | copy |
| `string` | immutable UTF-8 bytes, shared (counted) | `""` | copy |
| `error` | `error.No` or an owned message | `error.No` | move |
| `*T` | owned heap pointer, never null | a zero `T`, allocated on first use | move |
| `[]T` | owned growable array | empty | move |
| `[N]T` | `N` values of `T` stored in place (no heap) | `N` zero values | copy if `T` is, else move |
| `map[K]V` | owned hash map | empty | move |
| `rc T` | shared handle to a counted `T` | holds nothing: using it panics; `rc(v)` makes one | copy (shared handle) |
| `weak T` | handle to an `rc T`'s value that does not keep it | never upgrades; `r.weak()` makes one | copy (shared handle) |
| `chan T` | handle to a channel of `T` | the zero channel: `send` and `recv` block forever, `close` panics (Go's nil channel); `make` creates a real one | copy (shared handle) |
| `func(A) R` | a function: top-level, a method, or a closure | a function that panics | move |

`*T` is the only way to build recursive types, since a struct cannot contain itself directly. Because `*T` is never null, every cycle of `*T` must pass through an enum whose first variant does not contain it (e.g. `enum List { Nil, Cons(i64, *List) }`). Otherwise the zero value would be infinite; the compiler rejects such types.

### Integers and bitwise operations

- **Every integer type names its width** (decided 2026-11-26): there is no `int` and no `byte`; using either is an error naming the replacement (`i64`, `u8`). Lengths, indexes and capacities are `i64` (`len(xs)`, `xs[i]`, `make([]T, n)`, range indexes and integer ranges), and an untyped integer constant with no context is an `i64`: `let n = 10` is an `i64`. Signed lengths keep `len(xs) - 1` meaningful on an empty slice.
- **No implicit conversions.** `a + b` requires both sides to have the same type; convert with `u32(x)`, `i64(x)`, etc. Untyped literals take the type their context needs.
- **Bitwise operators** `& | ^ << >>` and unary `^` work on any integer type. `>>` is arithmetic on signed types and logical on unsigned ones.
- **Shifts** take an unsigned or non-negative count; shifting by the type's width or more gives `0` (or `-1` for a negative signed value under `>>`), never undefined behavior.
- **Division** truncates toward zero: `-7 / 2 == -3` and `-7 % 2 == -1`. Division by zero panics.

**Overflow** in v0.1: any arithmetic result that does not fit its type **panics**: `+`, `-`, `*`, `/` and `%` (including `MIN / -1`), unary `-`, and conversions such as `u8(300)` or a float that is out of range, NaN or infinite converted to an integer. Overflow in a constant expression is a compile error. Bitwise operators and shifts never overflow. The panic shows the operands and the exact result: `integer overflow: 200 + 100 = 300 does not fit in u8`. Recursion that exhausts the stack panics with `stack overflow in f`.

**Floats.** `f64` is 64 bits and `f32` 32. Float literals and constant expressions are **untyped**, like integer ones: `let x f32 = 0.1` and `v.x * 0.5` with an `f32` field are `f32` arithmetic, and a float constant with no context is a `f64`. Each `f32` operation rounds to 32 bits (also when a constant expression is folded). Mixing `f32` and `f64` needs a conversion: `f32(d)` rounds to the nearest `f32` (an infinity when too big), `f64(x)` is exact. Converting either to an integer truncates and panics when out of range, as for `f64`.

**Wrapping arithmetic** is explicit: `wrapAdd(a, b)`, `wrapSub(a, b)` and `wrapMul(a, b)` compute modulo 2^n for an n-bit integer type and never panic (`wrapAdd(u8(250), 10) == 4`, `wrapAdd(i8(127), 1) == -128`). Both operands have the same integer type; an untyped constant takes the other operand's type (`wrapMul(h, 1099511628211)` with `h u64`). Use them for hashes, checksums and PRNGs.

### Runes and strings

A `string` is a sequence of UTF-8 bytes (always valid UTF-8); a `rune` is one decoded character. Indexing a string gives a **byte** (`s[i]` is O(1)); walking characters is a range loop, `for i, r in s` (`i` the byte offset); `unicode/utf8` has Go's functions for the rest.

```
let s = "héllo"
for i, r in s {
    fmt.Println(i, r)
}
let r, size = utf8.DecodeRuneInString(s[1:])    // 'é', 2

let mut out = ""
out += str('é')               // encodes to 2 bytes
```

 Conversions: `rune(b)` from a `u8`, `i64(r)` for the code point, `rune(n)` from an i64 (panics if not a valid code point).

**Raw strings** are written between backticks, as in Go: `` `C:\dir\file` `` has no escapes and may span lines (carriage returns are dropped). A raw string cannot contain a backtick.

### String operations

| Operation | Result |
| --- | --- |
| `a == b`, `!=`, `<`, `<=`, `>`, `>=` | byte-wise comparison |
| `a + b + c` | a new string (a chain is one allocation) |
| `s += t`, `append(mut s, t)` | appends `t` to `s`: in place when no other copy shares `s`'s buffer, else into a new one |
| `s[i:j]` | a view of bytes `[i, j)` (a borrow; panics if out of range or not on a character boundary); `clone(s[i:j])` is a string of its own |
| `[]u8(s)` | a copy of the bytes |
| `string(bs) (string, error)` | from `[]u8`; error if not valid UTF-8 |

Searching, splitting and the like are in `strings` (`strings.Index`, `strings.Split`...).

**Strings are shared.** A string never changes in place where another copy can see it, so copying one is cheap: the copies share the bytes and count them (the count is atomic, as goroutines move between threads; literals are static and never counted), and the last copy dropped frees them. A `string` is therefore a copy type, as in Go: no `clone` and no `own` are needed to pass, store, return or keep one (`names.set(s, 1)`, `p.Name = s`, `let t = s`, and `s` stays usable). The compiler keeps the common cases free: a string variable used for the last time moves instead of counting, a read parameter borrows the caller's string, and `let n = p.name` (or a range loop's variable) borrows the field or element instead of counting it, unless the place changes while `n` is in use, in which case it is a counted copy; none of this changes what a program means. Building text in a loop is still best done with `s += t` on one variable or a `strings.Builder`, which append in place. A view `s[i:j]` borrows (no count), so it follows the borrow rules; `clone(s[i:j])` makes a string of its own.

A rune becomes a one-character string with `str(r)` (there is no `string(r)`: `string` converts bytes only).

**Equality** (`==`, `!=`) is defined for integers, floats, `bool`, `rune`, `string`, function values (same function), `error` against `error.No`, `rc T` and `weak T` handles (the same shared value), and structs, enums and arrays whose fields or elements are all comparable. Structs compare field by field; enums compare the variant, then its payload; arrays element by element. Floats follow IEEE 754: `NaN != NaN` and `0.0 == -0.0`. Since an `error` compares only with `error.No`, a struct or enum holding an `error` (or a `[]T`, `*T`, map, channel or interface) has no `==`.

**Ordering** (`<`, `<=`, `>`, `>=`) is defined for numbers, runes and strings, and for structs, enums and arrays made of integers, runes and strings (no floats, whose NaN has no place in an order, and no bools, which have no `<` either). Structs compare field by field in declaration order, the first difference deciding; enums compare the variant's position in the declaration, then its payload. Such types satisfy the `ordered` constraint, so `slices.Sort` sorts them.

```
enum Level {
    Low
    Mid(i64)
    High(string)
}

Level.Low < Level.Mid(-5)          // true: Low is declared first
Level.Mid(3) < Level.Mid(4)        // true: same variant, payload decides
```

### Formatting and output

**Every value formats, and the same way everywhere**: `str(x)`, `fmt.Sprintf("%v", x)` and `fmt.Println(x)` give the same text. A type with a `String() string` method (read receiver) formats through it; otherwise:

- **Floats** print the shortest text that reads back as the same value, always with a `.` or an exponent so they never look like integers: `2.0`, `0.1`, `1e+21`, `NaN`, `+Inf`, `-Inf`.
- **Structs** print like their literal, `Point{x: 1, y: -2}`, and **enums** like their constructor, `Circle(1.5)` or `Empty`. Outside module `main` the name is qualified: `geometry.Circle(2.0)`.
- Inside a struct, enum, slice or map, strings and runes are quoted (`Label{text: "a, b", mark: 'x'}`, `["a" "b"]`); at the top level they print as they are.
- **Slices** print as `[1 2 3]`, **maps** as `map["a":1]` (insertion order), **arrays** like slices, a `*T` as `&` and its value, an `rc T` as `rc(` its value `)`, an interface as the value it holds (`<empty>` if none), and `weak T` handles, channels and function values as `weak`, `chan` and `func`. `String()` is used for the value itself, not for its fields or elements.

| Built-in | Result |
| --- | --- |
| `str(x) string` | text of any value (`"42"`, `"é"`, `"true"`, `"2.5"`, `"Point{x: 1, y: 2}"`, `"[1 2]"`) |
| `fmt.Sprintf(tmpl, args...) string` | Go's verbs: `%v` (the value, as Println prints it), `%d`, `%s`, `%q`, `%x`, `%X`, `%o`, `%b`, `%c`, `%U`, `%e`, `%f`, `%g` (and upper-case forms), `%t`; flags `+ - # 0` and space, width and precision (`%8.2f`, `%-10s`, `%*d`); `%%` is a percent sign |
| `strconv.FormatInt(n, base)` | an integer in base 2 to 36: `strconv.FormatInt(255, 16) == "ff"` (`FormatUint` for a `u64`) |

**Output goes through the `fmt` module**, as in Go: `fmt.Println(a, b)`, `fmt.Print`, `fmt.Printf("%d items\n", n)`, and `fmt.Fprintln(mut w, x)` for any `io.Writer` (`os.Stderr()` for standard error). Parsing numbers is in `strconv`: `strconv.Atoi(s)`, or `strconv.ParseInt(s, 0)` to accept a `0x`, `0b` or `0o` prefix. The standard library itself writes with two internal built-ins, `print(x)` and `eprint(x)` (a value and a newline, to stdout or stderr), and implements `fmt`, `strings`, `strconv`, `errors` and `unicode/utf8` over a few more (`format`, `index`, `str_base`, `wrap`, `decode_rune`, `append_rune`); they are a compile error outside it, which names the function to use instead.

```
let line = 12
let msg = fmt.Sprintf("%s: found %d items, %t", path, n, ok)
fmt.Println(msg)

?err {
    return errors.Wrap(own err, fmt.Sprintf("line %d", line))
}
```

- When the template of `fmt.Printf`, `Sprintf`, `Errorf`, `Fprintf` (or any function whose name ends in `f` and whose last parameters are `string, ...any`, as `go vet` reads them) is a **string literal**, the compiler checks it: each verb must fit its argument (`%d` an integer or rune, `%s` a string, `[]u8`, error or Stringer, `%f` a float, `%t` a bool; a defined type such as `time.Duration` takes `%v` or `%s`, or a conversion) and the count must match. `%T` prints the type's name, `%w` (in `fmt.Errorf` only, with an `error` argument) formats like `%v` and wraps the error; `%p` and `%[n]` indexes are not supported. A template of bare `%v` verbs is built inline; others, and templates that are not literals, are formatted at run time, where a wrong verb prints `%!d(value)`, a missing argument `%!d(MISSING)` and extra ones `%!(EXTRA value, ...)`. (Until 2026-11-19 templates used `{}`; a literal template with `{}`, arguments and no verb is an error for now.)
- `fmt` functions take values of any type (`...any`) and format them by the rules above. An `error` prints its message; `error.No` prints `error.No`.

### Defined types

`type Name T` declares a type of its own over a basic type `T` (an integer type, `f32`, `f64`, `bool`, `rune` or `string`), a slice, an array or a map, as Go's defined types:

```
type Duration i64

let Second = Duration(1000000000)

func (d Duration) String() string { ... }

let d = 2 * Second        // Duration: arithmetic stays within the type
let n = i64(d)            // conversions are explicit both ways
```

- It behaves as its base type (arithmetic and overflow, comparison, ordering, map keys, `+` and indexing for strings; a copy type), but it is a different type: `d + n` with `n i64` is an error, as `d + Duration(n)` is not. A defined bool works in conditions and with `&&`, `||`, `!` (`!x` keeps its type), and takes `true` and `false` (untyped constants, as in Go); built-ins such as `len` take a defined string as a string.
- Untyped constants take it (`let ms Duration = 1000000`), and `Duration(x)` converts like `i64(x)` (`Celsius(x)` like `f64(x)`, `On(b)` like `bool(b)`), also in constants. A string converts as is: `Name(s)` (`Name("ada")` for a literal), and back with `string(n)` (a copy; `string(s)` of a string is a copy too, so generic code can write it).
- It may have methods (not `drop` or `clone`: it is a copy type), and satisfies interfaces through them; a `String()` method is how it formats.

- Over a slice, array or map (`type ObjectIdentifier []i64`, `type Hash [32]u8`, `type Values map[string][]string`), it has the operations of that type (indexing, `len`, `append`, ranges, views, `has`/`get`/`set`...; its own methods come first), a literal of its elements for slices and arrays (`ObjectIdentifier{1, 2, 840}`), and, as in Go, a value of the unnamed type it is made of goes into it and back without a conversion (`takes([]i64{1, 2})`, `let xs []i64 = oid`); `Name(xs)` converts (moving the value, so `Name(own xs)` for a named one). Two defined types over the same type need a conversion through it (`Path(own oid)`: `oid` goes into `[]i64` implicitly). It may refer to itself (`type List []List`).
- **Assignability**, as Go's: a value goes into a variable, parameter or field of another type only if the two are an interface and a type implementing it, or one is a defined slice, array or map type and the other the unnamed type it is made of. Everything else converts explicitly: between a basic type and a defined type over it (`Duration(n)`, `i64(d)`) and between two defined types (the error names the conversion).

### Structs

```
struct Point {
    x i64,
    y i64,
}

let p = Point{ x: 1 }     // y is zero-initialized
let px = p.x
```

A struct is copied if every field is a copy type, otherwise moved.

**Embedding.** A field written as a type alone is embedded, as in Go: it is named after the type, and its fields and methods are **promoted** to the outer struct.

```
struct Logger { prefix string }
func (l mut Logger) Log(msg string) { ... }

struct Server {
    Logger          // the field Logger
    addr string
}

let mut s = Server{ Logger: Logger{ prefix: "[srv] " }, addr: ":80" }
s.Log("ready")      // s.Logger.Log("ready")
s.prefix = "[x] "   // s.Logger.prefix
```

- What can be embedded: a struct, enum, interface or defined type, a generic instance (`Stack[i64]`, also `Stack[T]` in a generic struct), from any module (`log.Logger`). Not a box (`*T`): embed the type itself.
- Promotion follows Go's depth rule: the shallowest name wins; two names at the same depth are ambiguous, an error only where used (`x.Field.Name` picks one); the outer struct's own fields and methods hide promoted ones.
- A promoted method is a method of the outer type, with the embedded method's receiver mode (a `mut` one needs a mutable outer value), so the outer type satisfies interfaces through it: `Server` is a `Counter` if `Logger` has `Count`. `drop` and `clone` are not promoted.
- A promoted field is a path: `s.prefix` is exactly `s.Logger.prefix` for borrows, moves and assignment. A struct literal names the embedded field itself (`Logger: ...`), not the promoted ones.
- `encoding/json` flattens an embedded struct without a json name into the outer object (a name of the outer struct hides the same name inside, as in Go); with a name (`json:"meta"`) it is a nested object. `reflect.Fields(v)` sees the embedded field, and `reflect.Embedded(f)` tells whether the walked field is one.

### Enums (tagged unions)

```
enum Shape {
    Circle(f64),
    Rect(f64, f64),
    Empty,
}

let s = Circle(2.0)
```

Variant names are in scope wherever the enum is. Fields are reached only through `is` (see Control flow).

Several enums of a module may have a variant of the same name (`Empty`, `None`, `Off`). A use of such a name is resolved by its context: the type an `is` tests (`if s is Empty`), or the type expected where it appears (a typed `let`, an assignment, an argument, a return value, a struct field, the right side of `==`). Where nothing tells, it is an error that asks for the enum: `Shape.Empty`, `Shape.Circle(1.5)`, `geometry.Shape.Circle(2.0)`. That qualified form works for every variant, in `is` tests and `match` patterns too (`if s is geometry.Shape.Circle(r)`). A variant name cannot also name a function, type or constant of the module.

### Function types

A function type such as `func(i64, i64) bool` holds a top-level function, a method, or a **closure** (a function literal, below). Function values **move**, like slices: an own closure owns its captures, so copies that shared them would be shared mutable state (and a data race between goroutines). `clone(f)` gives a new function value: for a closure, one with clones of its captures, so it has state of its own. So an `own` closure may keep only values that can be cloned (a `File` cannot: keep it in an `rc`), except a closure started at once by `p.Go` or `thread.Spawn` (`p.Go(func() { ... }())`), which is never cloned. Naming a function (`add`, `strings.ToUpper`, `Counter.inc`) makes a new value each time, so it never needs a clone.

An own closure that changes what it captured **runs once at a time**. Only an `rc` can lend one twice (to two goroutines, or to the closure itself while it runs); calling or cloning it while it runs then panics, as `r.update` does on a value already borrowed. Goroutines that must wait for each other put it in a `sync.Mutex`. A closure that only reads its captures has no such limit.

```
func less(a i64, b i64) bool {
    return a < b
}

func sort(xs mut []i64, before func(i64, i64) bool) {
    for let mut i = 1; i < len(xs); i = i + 1 {
        for let mut j = i; j > 0 && before(xs[j], xs[j - 1]); j = j - 1 {
            swap(mut xs, j, j - 1)
        }
    }
}

sort(mut nums, less)
```

- Parameter modes are part of the type: `func(mut []i64, own []string) error`.
- A method becomes a function value by naming it on its type: `Counter.inc` has type `func(mut Counter)`.
- Two function values compare equal with `==` if they are the same function with the same captures: the same named function, or the same closure value (a clone is a different closure).

### Closures

A **function literal** is a function written as an expression: `func(params) results { body }`. It can use the variables around it, its **captures**. Ownership decides how:

- A literal that is only called or passed to a read parameter (`each(xs, func(x i64) {...})`) **borrows** its captures: it reads them, or changes them if they are `let mut`, in place. Like any borrow it is second-class. While it is in scope, changing a variable it captures (assigning, moving, passing it `mut`) invalidates it, and calling it counts as changing the variables it changes.
- A literal that is **kept** (returned, stored in a struct, slice, map or enum payload, assigned, passed to an `own` parameter, or started by `p.Go`/`thread.Spawn`) **owns** its captures: non-copy ones move in, copy types are copied. It is a value like any other. A literal bound with `let` and kept later owns its captures too, from the `let` on. (`own func(...) {...}`, which said so explicitly, is gone since 2026-11-29: being kept is what makes a closure own its captures.) An owning closure may change its own copies (when they were `let mut`); the state persists between calls.
- **Its copies are its own.** A closure that owns a copy-type capture and changes it changes its copy; the variable outside keeps its value, so reading that variable after making the closure is an error (`count` is changed by the closure at L:C, which owns its own copy of it). State several places share goes in a `sync.Mutex` or an `rc`, which every copy of the closure sees.
- A closure body cannot move a captured variable out, since the closure may be called again (clone it).
- A closure that borrows cannot be cloned (nor can a read parameter of function type, which may be one): the clone would point to the same captures and could outlive them. Take it `own` to keep a copy. What an owning closure keeps must be clonable (a function value can be cloned: `net/http` gives each connection its own copy of the handlers, so their state is never shared between goroutines), unless a goroutine starts it at once; a value that cannot be cloned is shared through an `rc` or a `sync.Mutex`.
- An owning closure cannot capture a borrow (a read parameter, a local borrow, an `is` binding, a closure that borrows): it would own what it only borrows. Clone the value into a variable first.
- A function received as a **read parameter** may be a borrowing closure, so it follows the same rule: call it or pass it on; to keep it, take it `own`. `p.Go` and `thread.Spawn` need their function and function arguments `own`.

```
func counter() func() i64 {
    let mut n = 0
    return func() i64 {          // returned: owns n
        n = n + 1
        return n
    }
}

let mut total = 0
each(names, func(s string) {     // borrows total, mutably
    total = total + len(s)
})
```

### Generics

Functions, structs and enums can take **type parameters**, written in brackets after the name, each with a **constraint**:

```
func Max[T ordered](a own T, b own T) T {
    if a < b {
        return b
    }
    return a
}

struct Stack[T any] {
    items []T
}

func (s mut Stack[T]) Push(v own T) {
    append(mut s.items, own v)
}

let m = Max(3, 7)              // T inferred: i64
let b = Max[u8](200, 100)      // explicit type arguments
let mut s = Stack[string]{}    // a generic struct's instance

enum Option[T any] {
    None
    Some(T)
}

let o = Some(42)               // Option[i64], inferred from the payload
let n Option[string] = None    // from the expected type
let z = None[f64]            // explicit
if o is Some(v) { ... }
```

- Constraints: `any`; `copy` (copy types); `comparable` (`==`); `ordered` (`<` and `==`: integers, floats, runes, strings, and the ordered structs, enums and arrays); `number` (arithmetic: integers and floats); `clonable` (`clone`); or an **interface**, whose methods the type must have, possibly a generic one that names the parameters: `[T Ordered[T]]`, `[T any, S Source[T]]`. Names in a list share the next constraint: `[K, V any]`.
- A generic body may only do what its constraints promise, and it obeys ownership for every possible type: under `any`, `T` is not a copy type, so a read parameter of type `T` can be read or passed on but not returned or stored (take it `own`, or require `copy`). The body is checked once, at its definition.
- Type arguments are inferred from the arguments' types (also through a generic type: `T` of `Box[T]` from a `Box[i64]`, of an interface `Source[T]` from the methods the argument has), then from what the constraints of the inferred ones say (`T` of `S Source[T]`), or written explicitly: `f[i64](x)`, `Pair[string, i64]{...}`. A generic function used as a value needs them: `let f = Max[i64]`.
- A method of a generic struct or enum names the type parameters in its receiver: `func (p Pair[K, V]) Key() K`. Methods take no type parameters of their own.
- A generic enum's variant finds its instance from explicit type arguments (`None[i64]`, `Some[u8](7)`), else from the expected type (a typed `let`, an assignment, an argument, a return value, a struct field, the right side of `==`/`!=` such as `o == None`, `new(None)` where a `*Option[i64]` is expected), else by inference from its payload (`Some(42)`). A variant that none of these settles is an error (`let x = None`). In `x is Some(v)`, the instance is `x`'s type.
- Each set of type arguments is compiled separately (monomorphization): no boxing and no runtime cost.
- **Constant parameters:** `[N i64]` takes an integer constant instead of a type: `func sum[N i64](a [N]u64) u64`, `struct Elem[N i64] { l [N]u64 }`. `N` is inferred from an array's length (`sum([4]u64{...})`) or written (`zeros[4]()`, `Elem[6]`), and in each instance it is that constant: array lengths, loop bounds and indexes are constants, so the compiler unrolls and checks them as such. A declaration in the body may not reuse the name `N`. A template with constant parameters is checked per instance (no single value stands for every `N`), so its errors show where it is used.

#### match type

`match type T { ... }` chooses an arm at compile time by a type, typically a type parameter: each instance keeps the first arm whose pattern fits its type argument, and only that arm is checked and compiled, so the others may use what the type lacks. It is how generic code does different things per type without run-time reflection:

```
func describe[T any](v T) string {
    match type T {
        i64, i64 { return fmt.Sprintf("i64 %d", v) }
        string { return fmt.Sprintf("%q", v) }
        implements fmt.Stringer { return v.String() }
        []E { ... }               // E is the element type, in this arm
        map[K]V { ... }
        [N]E { ... }              // N is the length: a constant in the arm, in types and values
        func(mut A, ...B) R { ... } // function types: modes, counts and variadics as written
        *E { ... }
        Pair[A, B] { ... }        // an instance of a generic type
        enum { ... }              // any enum; struct and interface likewise
        else { return "other" }
    }
}
```

A pattern is a type, in which a plain name that is not a type binds the matching part for the arm (`_` matches anything without binding; a name bound twice must match the same type: `map[K]K`); `struct`, `enum` or `interface` (the kind of a named type); `implements I`; or `~T`, T or any defined type whose underlying type is T (Go's: `~i64` fits `i64`, `time.Duration` and `Level`). Otherwise identity decides: `i64` does not fit a defined type over i64. In an arm, `T(x)` converts to the type a type parameter stands for (a basic, defined, or unnamed slice, array or map type: `v = T(n)` stores an i64 into a `~i64`). With no fitting arm and no `else`, it is an error. A template (or a generic type whose methods) holding a `match type` is checked per instance, not against its constraints alone. `match` and `type` stay names elsewhere; `match type {` is a match on a variable named `type`.

#### Compile-time walks: std/reflect

Generic code walks any value at compile time through std/reflect (`import "reflect"`; these were built-ins named `fields`, `variant`, `held`, `variants`, `tag`, `embedded`, `typeName` and `isZero` until 2026-11-30, now errors naming the replacement): every walk is a `for` loop over a `reflect.` call, unrolled for the instance's types (nothing is looked up at run time, and std/reflect has nothing at run time):

```
for name, f in reflect.Fields(v) { ... }          // each field of struct v: name a string, f the field (a borrow, or a copy)
for name, f in reflect.Fields(mut v) { ... }      // the same, writable
for name, p in reflect.Variant(v) {               // enum v: once, for the variant v holds
    for i, f in reflect.Fields(p) { ... }         // its payload fields, i the index (an i64); reflect.Fields(mut p) to write
}
for x in reflect.Held(v) { ... }                  // interface v: once, with the value it holds (zero times if empty)
for name, v in reflect.Variants(T) { ... }        // each variant of enum T, as a fresh mutable value with a zero payload
reflect.TypeName(T)                               // T as text, a constant: "Point", "geo.Point", "[]i64"
```

Two values of one type walk together (generic equality, comparison, merging):

```
for name, x, y in reflect.Fields(a, b) { ... }    // the same field of a and of b
for name, pa, pb in reflect.Variant(a, b) {       // once if a and b hold the same variant, else zero times
    for i, x, y in reflect.Fields(pa, pb) { ... }
}
for x, y in reflect.Held(a, b) { ... }            // once if interfaces a and b hold the same concrete type
```

Each is a loop: `break` and `continue` work, and its body is checked once per field or variant with that field's type (so it is usually a generic call, or a `match type`). `f` follows the rules of a local borrow (`let f = v.x`): the walked value cannot change while `f` is used. The subject may be any value: a computed one (`reflect.Fields(mk())`, `reflect.Variant(parse(s))`) is walked in a hidden local, while `reflect.Fields(mut ...)` needs a variable or a field of one, since changes to a computed value would be lost. Unrolling costs what hand-written code would: one copy of the body per field (or variant), so a body that is a generic call adds one call per field. From another module only exported fields are walked (inside its own module, all of them). `fields`, `variant`, `held`, `variants` and `typeName` are built-in names (a declaration of the same name takes precedence).

#### Field tags

A struct field may end with a **tag**, a string literal (usually raw) of space-separated `key:"value"` pairs, as in Go:

```
struct User {
    ID     i64    `json:"id"`
    Email  string `json:"email,omitempty" xml:"mail"`
    secret string `json:"-"`
    region string `json:"region"`
}
```

A malformed tag (not `key:"value"` pairs, a key twice) is an error. Tags mean nothing to the language; generic walks read them at compile time:

```
for name, f in reflect.Fields(v, "json", "omitempty string") {
    let t = reflect.Tag(f, "json")     // "email,omitempty": a constant ("" when the field has no json key)
}
```

`reflect.Fields(v, key)` also walks the lowercase fields that carry `key` in their tag, from any module: tagging a field is its module's choice to show it to that key's readers (untagged lowercase fields stay hidden). `reflect.Fields(v, key, options)` checks the tags it walks: in each `key` value, the items after the first (the first is a name) must be among `options` (separated by spaces or commas), else it is an error at the tag. The key and options are string literals; `reflect.Tag(f, key)` takes the field variable of an enclosing `fields` loop. `honk fmt` aligns tags in a column.

#### Generic methods

A method may have type parameters of its own, on any struct, enum or defined type (generic or not):

```
func (e mut Encoder) Encode[T any](v T) error { ... }
func (b Box) Zero[T any]() T { ... }

enc.Encode(user)          // T inferred from the arguments
b.Zero[i64]()             // or written
```

They are instantiated per call like generic functions (checked per instance against their constraints). They are not part of the type's method set for interfaces: a generic method cannot satisfy an interface method. `drop` and `clone` cannot have type parameters.

#### held

`for x in reflect.Held(v) { body }` runs `body` once with `x` bound to the value interface `v` holds, typed as its concrete type, whatever that type is (zero times when `v` is empty); `for x, y in reflect.Held(a, b)` runs it when `a` and `b` hold values of the same concrete type. The program is compiled whole, so the compiler knows every concrete type converted to an interface anywhere, and the loop becomes a chain of type tests over them (`if v is T1(x) { body } else if v is T2(x) ...`), each arm checked with its type. Generic code walks values in interfaces this way without run-time type information (`json.Marshal` of a `map[string]any` holding structs). Each arm costs code like any instance: one per type the program boxes.

#### isZero

`reflect.IsZero(v)` reports whether `v` is its type's zero value, every field included (private ones too): numbers by their bits (so `-0.0` is not zero, as Go's reflect), empty strings, slices and maps, absent channels, functions and `rc`, empty interfaces, `error.No`, a box never used or holding a zero, structs and arrays field by field, enums in their first variant with a zero payload.

### Interfaces

An interface names a set of methods. A type implements it **implicitly**, as in Go, by having those methods; there is no `implements` declaration.

```
interface Writer {
    mut Write(data []u8) (i64, error)      // a mut receiver
}

interface Shape {
    Area() i64                             // a read receiver
    Name() string
}

interface ReadWriter {
    Reader                                 // embedding: all of Reader's methods
    Writer
}
```

- **Receiver modes** are part of a method: `mut Write` needs a type whose `Write` takes `mut` or read; `own Close` needs `own`. Parameters and results must match exactly.
- **Borrowed interfaces.** A parameter of interface type borrows a value of any type that implements it, with no allocation: `func copy(dst mut io.Writer, src mut io.Reader)` is called as `copy(mut out, mut file)`. It is a view of the caller's value, which may be of a concrete type, so it is used through its methods and never assigned a whole new value. To replace a value of any type in the caller (Go's `*any`), take a type parameter: `func Unmarshal[T any](data []u8, v mut T)` may assign `v`, because a `mut T` argument must have exactly T's type (`f[any](mut n)` with `n` an `i64` is an error). A local borrow of an interface field or element (`let f = mut s.Any`), an enum's interface payload binding and a map `get` borrow can be assigned (they reach an interface slot); a type test's binding (`v is Stringer(s)`) cannot.
- **Owned interfaces.** A variable, field, slice element, map value or channel element of interface type owns its value, moved in (and allocated on the heap by a compiled backend): `let mut shapes []Shape`, `append(mut shapes, Rect{ w: 2, h: 5 })`. Dropping it drops the value it holds.
- **Type tests** reuse `is`: `if w is os.File(f) { ... }` tests the concrete type and binds `f` as a borrow of the value (mutable if `w` is). The target may be another interface (`if v is Stringer(s)`), a built-in type (`if v is i64(n)`), or any composite type (`if v is []i64(xs)`, `v is [2]string(p)`, `v is map[string]i64(m)`, `v is func(i64) i64(f)`). An `is` chain over an interface needs no `else`.
- **The zero value** of an interface type holds nothing: `is` tests are false, and calling a method panics with `call of method M on a zero I`.
- `any` is the predeclared empty interface: every value implements it.
- Interface values are not copy types, are not clonable, and have no `==`. Methods cannot be declared on an interface.

**Generic interfaces** (0.7) take type parameters, as structs and enums do:

```
interface Source[T any] {
    mut next() (T, bool)
}
interface Ordered[T any] {
    before(o T) bool
}
interface Pipe[A any, B any] {
    Sink[A]                                // embeds an instance
    Source[B]
}

func all[T any](s mut Source[T]) []T       // a value: one body for each T, calls through it
func count[T any, S Source[T]](s mut S) i64    // a limit: one body for each S, direct calls
func least[T Ordered[T]](xs []T) i64       // T compared with its own kind
```

- Each instance is an interface of its own: `Count` with `mut next() (i64, bool)` is a `Source[i64]` and no `Source[string]`. `Source` alone is no type.
- A type test may name an instance of any generic type: `v is Box[i64](b)`, and in a `match` arm `Box[i64](b) { ... }` (with its parentheses, `_` for no name).
- A type that needs a larger instance of itself without end (`struct N[T any] { x []N[[]T] }`) is an error.

### Composite literals

`[]T{a, b}`, `[N]T{a, b}`, `map[K]V{k: v}` and `S{x: 1}` build values; a defined slice, array or map type writes its name: `ObjectIdentifier{1, 2, 840}`, `Values{"a": xs}`. As in Go, an element of a slice, array or map literal (a key or a value too) may leave out its type when it is itself a composite literal: `[]Point{{X: 1, Y: 2}, {X: 3}}`, `[][]i64{{1, 2}, {}}`, `map[string][]string{"a": {"x"}}`, `map[Point]string{{X: 1}: "one"}`. A struct literal's field values keep their types written. A struct literal always names its fields, elided or not: `{X: 1, Y: 2}`, never `{1, 2}` (decided: the names stay visible where values are built).

### Fixed arrays: `[N]T`

`[N]T` holds exactly `N` values of `T` in place: inside a struct, on the stack, in a slice's buffer. There is no allocation of its own, and it is a **copy type when `T` is one** (`[16]u8`, `[3]f64`, `[4]Point`); otherwise it moves like a struct. `N` is an integer constant expression: a literal, a constant (`let N = 16`), or both combined with `+ - * / % << >>`.

```
let Size = 3
struct Board {
    cells [Size][Size]u8
}

let mut b Board                   // all zero
b.cells[1][1] = 9
let row = [3]i64{1, 2}            // [1 2 0]: missing elements are zero
let mut copy = row                // a copy: row is unchanged by what follows
copy[0] = 7
for i, x in b.cells { ... }       // range, as over a slice
```

- `a[i]` panics when `i` is out of range; a constant index out of range is a compile error. `len(a)` is the constant `N`.
- A literal gives at most `N` elements; the rest are zero.
- `==` compares element by element (when `T` has `==`), `<` orders them lexicographically (when `T` is ordered), and an array of key types can be a map key. `clone` clones each element; formatting prints `[1 2 0]`.
- Elements are places like a slice's: assignable through a mutable array, borrowable, but not moved out (use `take` or `swap`). A struct containing itself through an array is infinite and rejected.
- `a[:]` views an array as a `[]T` (see Views); `clone(a[:])` copies it into a new `[]T`.

### Views: `x[lo:hi]`

A **view** borrows part of a `[]T`, a `[N]T` (both give a `[]T`) or a `string` (a `string`), without copying: `xs[1:3]`, `xs[:2]`, `s[4:]`, `a[:]`. It is a borrow, so it follows the borrow rules: second-class and **read only**.

```
func total(xs []i64) i64 { ... }

total(xs[1:3])                 // a read argument: no copy
let head = line[:5]            // a local borrow of line's bytes
for x in xs[2:] { ... }        // range over part of a slice
let mine = clone(xs[1:3])      // a []i64 of its own
```

- A view can be used where a read borrow can: a read argument, `let v = x[lo:hi]` (a local borrow), a range subject, an operand, `len`, `str`, `fmt.Sprintf`. It cannot be moved, stored, returned, sent, passed `mut` or `own`, or assigned to; `clone` makes an owned copy.
- Like any borrow, it is invalidated when its base changes (`append(mut xs, ...)`, assigning `xs`, ...), and using it afterwards is an error.
- Missing bounds are `0` and `len(x)`. It panics unless `0 <= lo <= hi <= len(x)` (`slice bounds out of range [1:3] with length 2`); a string view must also cut between characters. Constant bounds are checked at compile time where they can be.
- **Mutable views**: `f(mut xs[2:5])` passes a view to a `mut []T` parameter **that never grows or replaces its slice**: it may change elements (`xs[i] = v`, `for x in mut xs`, `swap`), not `append`, `truncate`, `take` or assign the whole slice, nor pass it on as `mut` to a function that does (or to a function value, which the compiler cannot see). An interface method's parameter counts as growing if it grows in any method of the program that implements the interface, so `r.Read(mut buf[n:])` through an `io.Reader` works when no reader grows its buffer. The compiler works this out over every function, so `slices.Sort(mut xs[2:5])` and `f.Read(mut buf[n:])` work, and a function that may grow its argument is an error at the call with a view. Views of strings stay read only, and two views of one slice cannot be passed `mut` to the same call. (`clone(s[i:j])` makes an owned copy of part of a string.)

### Shared values: `rc T`

`rc T` shares one `T` between owners. `rc(own v)` moves `v` into a counted block; **copying an `rc` makes another handle to the same value** (the count goes up, like a `chan` handle), and the last handle to go drops the value. Handles can be stored in fields, slices and maps, and sent to goroutines (the count is atomic).

```
struct Node {
    name string
    kids []rc Node                 // children shared between parents
}

let leaf = rc(Node{name: "leaf"})
let a = rc(Node{name: "a", kids: []rc Node{leaf}})
let b = rc(Node{name: "b", kids: []rc Node{leaf}})   // leaf.count() == 3

leaf.update(func(n mut Node) { n.name = "shared" })  // a and b see it
leaf.read(func(n Node) { fmt.Println(n.name) })
let copy = leaf.get()             // a clone of the Node
```

| Method | Meaning |
| --- | --- |
| `r.read(f func(T))` | lends the value to `f` to read |
| `r.update(f func(mut T))` | lends the value to `f` to change |
| `r.get() T` | a clone of the value (`T` clonable) |
| `r.set(own v)` | replaces the value (the old one is dropped) |
| `r.count() i64` | the number of handles |
| `r.weak() weak T` | a weak handle to the value |

- The value is reached only through these lends, which the closure cannot keep (it borrows). A **conflicting access panics** instead of waiting: `update` or `set` while the value is lent, or `read`/`get` while it is being updated (in the same goroutine, such as `r.update` calling `r.get`, or in another). Several `read`s at once are fine. To wait for a turn instead, use `sync.Mutex`.
- `==` on `rc` handles is identity: the same shared value. Formatting prints `rc(` and the value `)`.
- The zero `rc T` holds nothing; calling a method on it panics.
- A cycle of handles (a node holding an `rc` to itself, directly or not) is never dropped: it leaks, which is safe but wasteful. Break cycles with **weak handles**: `weak T` refers to an `rc T`'s value without keeping it; `w.upgrade() (rc T, bool)` gives a handle while the value is there (`false` once the last `rc` is gone). A `weak T` is a copy handle too; its zero value never upgrades. A tree whose nodes hold `kids []rc Node` and `parent weak Node` has no cycle.

### Maps: `map[K]V`

A built-in hash map, the one collection besides `[]T` that the compiler provides. A literal lists key: value pairs (moved in; a constant key twice is an error): `map[string]i64{ "a": 1, "b": 2 }`, `map[string]i64{}`, and for a defined map type `Header{ "Accept": []string{"*/*"} }`.

```
let mut ages map[string]i64             // zero value: empty map
ages.set("ada", 36)                     // insert or replace (old value dropped)
ages.set("alan", 41)

if ages.has("ada") {
    let a, _ = ages.get("ada")          // a copy (an i64, a string); a borrow for slices, maps, structs that move
    fmt.Println(a)
}
let old, found = ages.del("alan")       // removes and moves the value out
let names = ages.keys()                 // []string, cloned keys
```

| Method | Receiver | Behavior |
| --- | --- | --- |
| `m.has(k) bool` | read | whether `k` is present |
| `m.get(k) (&V, bool)` | read | for a move type V, a **borrow** of the entry (a borrowed result, see "Borrowed results"), or a zero value nothing keeps and `false` if absent: nothing is copied, and changing the map ends the borrow. `let v, ok = m.get(k)` cannot be `let mut` (use `getClone`); `return m.get(k)` passes the borrow on (the map must be a source). For a copy type V it is `(V, bool)`, a copy |
| `m.entry(k) &mut V` | mut | a mutable borrow of k's entry, to change it in place; an absent key is inserted with a zero value first, so `counts.entry(w)++`, or `let n = counts.entry(w)` then `n++`, counts words, and `append(mut index.entry(k), x)` builds a multimap. To change an entry only if it is there: `getMut` |
| `m.getMut(k) (&mut V, bool)` | mut | a mutable borrow of k's entry to change it in place, never inserting: absent, `false` and a zero value nothing keeps (writes go nowhere). `let l, ok = m.getMut(k)` then `if ok { l.Hits++ }` changes an entry only if it is there |
| `m.getClone(k) (V, bool)` | read | an owned copy of the value (V clonable), or `(zero, false)` |
| `m.set(own k, own v)` | mut | inserts, or replaces and drops the old value |
| `m.del(k) (V, bool)` | mut | removes `k` and moves its value out, or `(zero, false)` if absent |
| `m.keys() []K` | read | the keys, cloned |

`set` and `del` need a mutable map: `m` must be `let mut` or a `mut` parameter. `len(m)` stays a built-in, as for strings and slices.

- Maps are used **only** through these methods; there is no `m[k]` syntax. To change a value in place: `del` it, modify it, `set` it back.
- `get` returns a copy because a borrow into the map cannot be returned. For large values, prefer `del` + `set`, or keep them in a `[]T` and store indices in the map.
- **Keys** must be integers, `bool`, `rune`, `string`, or structs, enums and arrays made only of those (any depth: `map[Point]i64`, `map[Option[string]]i64`, `map[[2]i64]bool`). Keys compare with `==`; floats are excluded, since NaN is never equal to itself.
- Iterate with `for k, v in m` (borrows, no copies), or over `m.keys()` (cloned keys). The order is unspecified and may change between runs.
- Values are owned by the map. Deleting a key or dropping the map drops its values.

### Zero values

Every type has a zero value and every variable starts at it. There is no uninitialized memory.

- A struct's zero value has every field at its zero value.
- An enum's zero value is its **first** variant with zeroed fields.
- A function type's zero value is a built-in function that panics with `call of zero function`, so a function value is never null.

## Constants

A `let` at module level declares a constant. No new keyword: a top-level `let` is simply restricted to what can be computed at compile time.

```
module math

let Pi = 3.141592653589793           // exported
let Tau = Pi * 2.0
let MaxRetries u32 = 5
let Greeting = "hello"               // stored read-only in the binary
let mask = 0xFF << 8                 // private
let K = [4]u32{0x428a2f98, 0x71374491, 0xb5c0fbcf, 0xe9b5dba5}   // a table
let Origin = Point{ x: 0, y: 0 }      // a struct of copy fields
let Width = Screen.max.x - Screen.min.x   // fields of struct constants fold
let Crc = crcTable(0xEDB88320)       // a function run by the compiler

let (                                 // a group: iota counts its lines
    FlagRead u8 = 1 << iota           // 1
    FlagWrite                         // 2: the expression and type repeat
    FlagExec                          // 4
)
```

- The initializer must be a **constant expression**: literals, other constants, arithmetic, bitwise and comparison operators, conversions, fixed array literals `[N]T{...}` and struct literals `T{...}` of constant elements and fields (nested too: `[2][3]i8{...}`, `[2]Point{...}`), fields of struct constants, and `embed.File("path")` (a file of the project, read when compiling; see *Standard library*), `min` and `max`, and calls of functions. No `new`, `make` or `clone` in the expression itself, and no slices.
- **Functions run while compiling** (0.7). A constant may be what a function gives: `let Table = crcTable(0xEDB88320)`. It is an ordinary function, with nothing to mark it, and may be called when the program runs too, with the same answer. It may use variables, loops, `if`, `match`, slices, strings, structs, enums, `mut` parameters, methods, generic functions and other constants; `Sqrt`, `Floor`, `Ceil`, `Trunc`, `Round` and `Abs` of `math`. It must only compute: files, the clock, random numbers, printing, goroutines, channels, closures, interfaces, boxes, maps, C functions and `asm` are refused, naming the line. A panic in it (an overflow, an index out of range) is an error of the build. So is taking too long (20 million steps), too much memory (2 million elements) or more than 200 calls in each other. The constant is written in the program as its value: the function itself is there only if the program calls it. Such a constant cannot be an array's length.
- An **array or struct constant** is kept once in the program, read in place: `K[i]` and `Origin.x` read it without copying it, and `let k = K` copies it like any value.
- A **group** `let ( ... )` declares one constant per line. A line with only a name (and maybe a type) repeats the previous line's expression and type; `iota` is the line's index in the group (0 first).
- The type must be made of copy types and strings (a copy type, `string`, or a fixed array or struct of those, without a `drop` method: `let StdEncoding = Encoding{ alphabet: "ABC...", pad: true }`), or `error` made with `error("literal")`: a **sentinel error** (see Errors). A string in a constant is static, so taking a constant's value costs no allocation. No `let mut` at module level: there is **no global mutable state**, which is what keeps goroutines race-free.
- Constants are exported by capitalization like everything else (`math.Pi`).
- **A constant is never moved.** Using it anywhere a value is consumed (returning it, passing it to an `own` parameter, storing it in a field or slice) gives a copy, with no `clone` and no `own` at the call site. A `string` constant is a static literal, so the copy costs nothing and dropping it frees nothing; a sentinel error constant is shared by every use. Constants cannot be passed `mut` or assigned.

## Creating values and allocation

There is no allocation keyword and no `free`. *What* you create decides *where* it lives, and every allocation is freed when its owner drops.

| You write | You get | Lives in |
| --- | --- | --- |
| `5`, `'a'`, `true` | a copy value | stack, or inline in its owner |
| `Point{ x: 1, y: 2 }` | a struct | stack, or inline in its owner |
| `Circle(2.0)` | an enum value (tag + largest variant) | stack, or inline in its owner |
| `"hi"` | a string | heap (bytes) |
| `new(v)` | a `*T` pointing at `v` | heap |
| `unbox(own p)` | the `T` that box `p` held, moved out (the box is freed; a never-used box gives a zero `T`) | as for `T` |
| `[]i64{1, 2, 3}` | an array with those elements | heap (buffer) |
| `make([]i64, n)` | an array of `n` zero values | heap (buffer) |
| `let x T` | the zero value of `T` | as for `T` |
| `clone(x)` | a deep copy of `x` | same places as `x` |

```
func build() []Point {
    let p = Point{ x: 1, y: 2 }        // no allocation
    let mut pts = make([]Point, 0)     // empty, no allocation yet
    append(mut pts, p)                 // buffer allocated; p copied in
    let tmp = new(Point{ x: 9 })       // one heap allocation
    return pts                         // moved to caller, not freed
}                                      // tmp freed here
```

**Rules**

- **Assignment drops the old value first.** `x = new(...)` frees what `x` held before. That is how you release memory early; or end a block.
- **`clone(x)` is the only way to duplicate** a non-copy value. It is a compiler built-in that deep-copies field by field, but only for clonable types (see below).
- **Allocation failure panics.** There is one global allocator, built into the runtime. It is deliberately not pluggable: no allocator parameters, no per-module allocators.
- **Large structs on the stack are fine;** wrap them in `*T` only when you need a recursive type or want moves to copy just a pointer.

### Clonable types

A deep copy is wrong for a type that owns a resource: cloning a `File` would copy its descriptor, and both copies would close it. So `clone` is restricted:

| Type | Clonable? |
| --- | --- |
| copy types, `string`, `error` | yes |
| `*T`, `[]T`, `[N]T`, `map[K]V` | if `T` (or `K` and `V`) is clonable |
| struct or enum with no `drop` method | if every field is clonable |
| type with a `drop` method | **no**, unless it defines its own `clone` method |
| `chan T`, `rc T`, `weak T` | yes; copies the handle, as with any copy |
| function values | yes, a closure with clones of its captures (a capture that cannot be cloned panics); not a closure that borrows (see Function types) |
| interfaces | no |

A type that can be duplicated safely despite owning a resource opts in by writing the method itself, which `clone(x)` then calls:

```
func (f File) clone() File {
    return File{ fd: sys_dup(f.fd), open: f.open }
}
```

- `clone(x)` on a non-clonable type is a compile error that names the field or `drop` method responsible.
- The same rule covers a cloning `get` on a map (`let mut v, ok = m.get(k)`, assignment, `return`). A borrowing `let v, ok = m.get(k)` reads any value; to take one out, use `del`.

`new`, `make`, `clone` and `[]T{...}` are built-ins, not keywords: they parse as ordinary calls and literals, but the compiler implements them for every type.

## Statements and control flow

Blocks are statements, not expressions: `if` and `for` produce no value.

### Bindings

```
let x = 5         // immutable
let mut y = 5     // reassignable and mutable through methods/borrows
y = y + 1
let a, err = parse(s)   // destructure multiple return values
```

A type annotation is optional when it can be inferred from the right-hand side: `let n i64 = 0`. In a `let` with several names, `mut` applies to the named variables only, so `let mut f, ?err = os.Open(path)` gives a mutable `f`.

**Compound assignment:** `x += v` is `x = x + v`, for `+ - * / % & | ^ << >>`; `x++` and `x--` are statements (`x = x + 1`), not expressions, as in Go: `for let mut i = 0; i < n; i++ { ... }`. The target's place is found once, so a call in it runs once (`h[i64(b)] += 1`). The right side may not change the target: `c.n += f(mut c)` is an error (`x = x + v` would read `c.n` before `f` changes it and lose that change); compute the right side first.

**Several assignments at once:** `a, b = f()` assigns the results of a call, and `a, b = b, a` assigns several values; `_` discards one. Every value is made first (moved, as by `=`), then the targets are assigned in order, each dropping what it held. A target may not appear twice, and a target's index or field may not use another target of the same statement (`i, xs[i] = ...` is an error: write two statements).

**Unused names** (as Go): a local declared and never used is an error (`let` names, loop variables, `is` and `match` bindings; not parameters), and so is an import never used. `_` discards a value: `let _ = f()` drops it at once. A name starting with `_` binds without having to be used: `let _guard = lock()` keeps an owned value (and its drop) to the end of the block.

**Shadowing:** a nested block may declare a name that an outer block already has; the inner one hides the outer one until the end of the block. Declaring a name twice in the same block is an error, and a function's body is the same block as its parameters, so a `let` cannot hide a parameter.

**Declarations put the name before the type, with no colon,** as in Go: parameters (`a i64`, `s mut string`), receivers (`(c mut Counter)`), struct fields (`x i64`), `let` (`let n i64 = 0`) and constants (`let Max u32 = 5`). Only struct literals use a colon: `Point{ x: 1 }`.

### if / else if / else

```
if x < 0 {
    ...
} else if x == 0 {
    ...
} else {
    ...
}
```

Conditions must be `bool`; there is no truthiness.

### is: enum pattern tests

`v is Variant(a, b)` is a `bool` expression that, when true, binds the fields as borrows of `v` inside the `if` block. Use `_` to ignore a field.

```
if s is Circle(r) {
    fmt.Println(r)
} else if s is Rect(w, _) {
    fmt.Println(w)
} else if s is Empty {
    fmt.Println("nothing")
}
```

**Exhaustiveness rule:** an `if` chain of two or more conditions, every one an `is` test on the same enum, must either cover every variant or end in a plain `else`. A single `if x is V(...)` is a plain condition and needs no `else`.

**What a binding allows.** Fields bound by `is` are borrows of `v`, valid only inside that `if` block:

- If `v` is a read borrow or a plain `let`, the bindings are **read** borrows.
- If `v` is `let mut` or a `mut` parameter, the bindings are **mutable** borrows: `if s is Circle(r) { r = r * 2.0 }` changes `s`.
- A binding is a borrow; to keep a field, take it: `if m is Text(s) { let mine = take(mut s) }` (with `let mut m`) leaves a zero value in its place.

### match

```
match shape {
    Circle(r) { ... }              // an enum variant, binding its fields (as is)
    Rect(w, h) { ... }
    Empty { ... }
}
match n {
    0 { ... }
    1, 2, 3 { ... }                // several patterns: any of them
    Limit { ... }                  // a named constant
    else { ... }                   // none of the above
}
match v {                          // an interface: the held type
    i64(n) { ... }
    []string(xs) { ... }
    else { ... }
}
match shape {
    Box(Color.Red, 3) { ... }      // patterns inside a pattern (0.7)
    Box(Color.Mix(k, t), n) if k > n { ... }   // and a condition
    Box(_, n) { ... }
    else { ... }
}
let word = match n {               // a value (0.7)
    1 { "one" }
    2 { return }                   // an arm may leave instead
    else { str(n) }
}
```

The subject is evaluated once, and its temporaries live until the `match` ends, as an `if` condition's do (`match mk().name { ... }` keeps the value made by `mk()` through the arms; a field of a temporary whose type has a `drop` method is compared on a copy); the first arm with a matching pattern runs, else the `else` arm, if any. A pattern is an enum variant (with bindings, exactly like `is`, so the bindings are borrows of the subject), a type for an interface subject, or a value compared with `==` (literals, constants, any comparable expression, struct literals too). An arm with several patterns cannot bind names.

**Patterns inside patterns.** In a variant's parentheses a plain name is a new name, `_` ignores the field, and anything else must fit it: a literal, a variant with its enum's name (`Color.Red`, `Color.Mix(k, _)`, `mod.Color.Red`), a variant with its fields (`Mix(k, _)`), a constant of a module (`math.Pi`), a type for an interface field (`i64(n)`). `Box(Red, n)` would be a new name `Red`, so it is an error when the field's enum has a variant `Red`. A field that is a box (`*Shape`) is looked through.

**Conditions.** `pattern if cond { ... }`: the arm runs if the pattern fits and `cond`, which may use the pattern's names, is true; otherwise the next arm is tried. With several patterns the condition is for all of them.

**A match as a value** stands alone after `=` (`let x = match ...`, `x = match ...`) or `return`; it is no operand or argument. The last line of each arm is its value, all of one type: the first arm's, or the one written (`let x f64 = match ...`). An arm may end in `return`, `break`, `continue`, `panic(...)` or another match instead. Unless the subject is an enum with every case covered, it needs an `else`. It is the same as assigning the variable in every arm, so a value moves as it does there; a borrow cannot be given.

On an enum subject without `else`, every case must be covered, also inside patterns (`missing Box(Green, _)`); an arm with a condition covers nothing. The same constant in two arms is an error. A `match` always returns when every arm does and it has an `else` or covers every variant. `break` and `continue` inside an arm apply to the enclosing loop.

### for

One loop keyword, four shapes:

```
for i in 0..10 { ... }                         // counted: 0 to 9
for let mut i = 0; i < 10; i++ { ... }         // C-style
for n > 0 { ... }                              // while
for { ... }                                    // forever
for x in xs { ... }                            // over a collection
```

`break` and `continue` apply to the innermost `for`, or to the loop named by a label: `outer: for ... { for ... { break outer } }` (`continue outer` goes on with outer's next iteration). Labels name loops only; one used by an enclosing loop cannot be reused inside it. Leaving loops drops the variables of every scope left, innermost first.

**Range loops** walk a slice, an array, a view, a string, a map, a channel or a function:

| Loop | Gives |
| --- | --- |
| `for x in xs`, `for i, x in xs` | each element of a slice or array (and its index) |
| `for x in mut xs` | each element as a mutable borrow: assigning `x` changes the slice or array |
| `for r in s`, `for i, r in s` | each rune of a string (and its byte offset) |
| `for k in m`, `for k, v in m`, `for k, v in mut m` | each key of a map (and its value; mutable with `mut`), in an unspecified order; the body may delete keys |
| `for v in ch` | each value received, until the channel is closed and drained |
| `for i in lo..hi` | each integer from `lo` up to `hi - 1` (none if `lo >= hi`); `hi` is evaluated once; the type is the bounds' (`i64` for constants) |
| `for x in it`, `for k, v in it` | each value a function `it` of type `func(func(K[, V]) bool)` yields, as Go's range over func |

- The variables are **borrows**, exactly like `let x = xs[i]` (a copy for copy types): they cannot be moved out or kept, and changing the collection inside the loop (an `append`, a `set`, an assignment) invalidates them for the rest of that iteration. A channel's values are received: `v` owns each one.
- The subject is evaluated once (a call's result lives until the loop ends), and so is its length: a loop over a slice or map visits at most the elements it had at the start, and stops early if the body shrinks it.
- **Over a function**, the loop calls it with the body as its yield function: `func (t Tree) All(yield func(i64) bool)` is looped over as `for v in t.All` (a method named without a call: the loop calls it, so nothing is copied or captured), and a function value returned by a call (`for i, s in pairs(xs)`) as well. Yield returns false when the loop stops early, and the iterator must then stop calling it. `break`, `continue`, `return`, `?err` (with the handlers in scope) and labeled jumps to outer loops work in the body, which borrows the variables around it as a closure would.
- `_` skips a variable: `for _, v in m`. `in` is a keyword only here (and in `asm`); it remains usable as a name elsewhere.

### return

`return` exits the function, optionally with values: `return v, error.No`. A function with several results may also return a call that produces exactly those results: `return divmod(n, 2)`. A function with no return type ends by falling off the end of its block.

### Evaluation order

Everything evaluates **left to right**: function arguments, both sides of a binary operator, the fields of a struct literal, and the right-hand side of `let a, b = ...`. An assignment `place = expr` evaluates `expr` first, then the place. A method call evaluates its receiver first, with its checks (an index's bounds, an interface's zero value: `z.M(f())` panics before calling `f`), then the arguments. An operand or argument of a copy type keeps the value it had when it was evaluated, even if a later one changes the variable (`s + f(mut s)` starts with the old `s`); one that is borrowed (a `&T`, a slice, a view, an element being indexed) is an error to change in a later one if that could free what it points at; a borrow of a whole variable or field, which stays where it is, sees the new value. What is called is an argument too: a function value, like a method's receiver, is borrowed until the call ends, so `s.f(mut s)` is an error (the body could replace `s.f`, and drop what it captured while it runs), and so is `s.f(g(mut s))` when `g` may change `s.f`; a box, an interface or a function value read by a call may not be replaced by a later argument.

This makes moves predictable: in `f(a, g(a))` with an `own` first parameter, `a` is moved before `g(a)` runs, so the call is rejected as a use after move.

### Return checking

A function with results must return on every path. The compiler accepts a block as "always returns" when its last statement is:

- a `return`, or
- an `if` / `else if` / `else` chain where **every** branch always returns, or
- an `if` chain of `is` tests that covers every variant of the enum (exhaustive), where every branch always returns, or
- a `match` whose arms all return, with an `else` or an arm for every variant of its enum, or
- a `for` with no condition and no `break`.

Anything else that can fall off the end is a compile error.

## Functions and methods

Every parameter has a **mode**. Reading is the default; mutation and ownership transfer are marked in the signature, and mutation again at the call site (`mut x`, as Go's `&x`). A move into an `own` parameter is not marked at the call site: the signature says it, and using the value afterwards is reported as a use after move, naming the call.

| Mode | Signature | Call site | Callee may | Caller afterward |
| --- | --- | --- | --- | --- |
| read borrow | `xs []i64` | `f(xs)` | read `xs` | still owns `xs`, unchanged |
| mutable borrow | `xs mut []i64` | `f(mut xs)` | read and change `xs` | still owns `xs`, possibly changed |
| ownership | `xs own []i64` | `f(xs)` | anything; drops or keeps it | `xs` is unusable |

Copy types (`i64`, `f64`, `u8`, `bool`, `string`, all-copy structs) passed in read mode are simply copied (a string by borrowing the caller's, or counting a copy when the call could change the original); passed own, the callee gets its own copy and the caller keeps its value. Passing `mut s` requires `s` to be bound with `let mut`.

### Variadic functions

The last parameter may be written `name ...T`: the call passes any number of `T` values, which the function sees as a `[]T`. A slice can be passed instead, spread with `...`.

```
func sum(label string, nums ...i64) i64 { ... }

sum("none")
sum("three", 1, 2, 3)
sum("spread", xs...)       // xs is a []i64
```

- By default the arguments are **read borrows**, like any read parameter: the caller keeps them. With `own ...T` the function takes ownership of every argument (`own` at the call site for named values), and the slice it receives is its own.
- `xs...` must be the only argument for the variadic part.
- A `mut` variadic parameter (only in std, since 2026-12-03: fmt's scanning) takes interface values (`a mut ...any`): each argument is a mutable place lent for the call, as a `mut` interface argument (`fmt.Sscan(s, mut x, mut y)`). The function fills them through type tests (`if a[i] is i64(n) { n = 5 }`) or methods; it cannot assign them, move them out, grow the list or pass it on whole, except spread to another `mut` variadic parameter (`mut a...`).
- `...any` accepts values of every type, as `fmt.Println(args ...any)` does.

### Multiple returns

```
func divmod(a i64, b i64) (i64, i64) {
    return a / b, a % b
}

let q, r = divmod(7, 2)
```

Returned values are always owned by the caller. A borrow can never be returned.

### Methods (Go-style receivers)

```
struct Counter { n i64 }

func (c mut Counter) inc() {
    c.n = c.n + 1
}

func (c Counter) get() i64 {
    return c.n
}

let mut c = Counter{}
c.inc()
fmt.Println(c.get())
```

The receiver takes a mode like any parameter. At the call site the mode is **not** repeated: `c.inc()`, not `mut c.inc()`. The signal is the `let mut` on the binding, which is required to call a `mut` method. An `own` receiver consumes the value: after `c.close()`, `c` is moved. Methods are plain functions; there is no inheritance (interfaces are satisfied implicitly, see Interfaces).

**Method values.** A method named without a call, `c.inc` or `c.get`, is a function value: the closure `func(args) R { return c.M(args) }`. Like any closure it borrows the receiver (mutably for a `mut` method) while it lives, so `c` cannot change meanwhile; kept (returned, stored, passed `own`), it owns it (the receiver moves in, or `clone(c)` it). The receiver must be a variable or a field path, so that it is clear what is borrowed (`mk().get` is an error: bind the result first). A variadic method has no method value (write the closure). An interface's methods have method values too (`w.Write`). `T.M` is the method as a plain function, receiver first.

```
apply(c.inc_by, []i64{1, 2, 3})   // c changed through the borrow
let get = c.get                   // borrows c
return c.get                      // in func f(c own Counter) func() i64: owns c
```

### Built-in functions

Primitives the library cannot write itself. They live in the outermost scope, like Go's: a module may declare a function, type member or variable of the same name (`func copy(s Store) Store`), which then hides the built-in there. Built-in type names (`i64`, `string`, `any`...) cannot be redeclared.

| Group | Built-ins |
| --- | --- |
| Creation | `new(v) *T`, `rc(v) rc T`, `make([]T, n) []T`, `make(chan T, n) chan T`, `clone(x)` |
| Errors | `error(msg) error`; `errors.Wrap(own err, msg) error` (message becomes `msg: inner`) is in `errors` |
| Arrays | `len(x)` (also of `[N]T`), `append(mut xs, v)` or several values `append(mut xs, a, b, c)` (each moved in; all evaluated first, as Go), `append(mut xs, ys...)` (all of a slice, or a string's bytes onto a `[]u8`), `copy(mut dst, src) i64` (`min(len(dst), len(src))` elements; `dst` may be a view: `copy(mut buf[n:], src)`), `truncate(mut xs, n)`, `swap(mut xs, i, j)`, `take(mut x)`. `copy` and `append(..., ys...)` move bytes (one `memmove`), so their elements must be copy types |
| Strings | `a + b` (a new string; a chain is one allocation), `s += t` (appends in place), `append(mut s, t)`, `s[i:j]` (a view), `[]u8(s)`, `string(bs) (string, error)` |
| Runes | `for i, r in s`, `str(r) string`; `unicode/utf8` for decoding by hand |
| Maps | methods `m.has(k)`, `m.get(k)`, `m.set(k, v)`, `m.del(k)`, `m.keys()`; `len(m)` is a built-in |
| Channels | `send(ch, own v)`, `recv(ch) (T, bool)`, `close(ch)` |
| Conversions | `i64(x)`, `f64(x)`, `f32(x)`, `rune(x)`, and one per sized integer: `i8(x)` ... `u64(x)` |
| Wrapping arithmetic | `wrapAdd(a, b)`, `wrapSub(a, b)`, `wrapMul(a, b)` (modulo 2^n, never panic) |
| Smallest, largest | `min(x, y...)`, `max(x, y...)` as Go's: one ordered type (integers, floats, runes, strings, defined types over them), untyped constants take it; floats: a NaN wins, `-0 < +0` |
| Formatting | `str(x) string`; `fmt.Sprintf(tmpl, args...)` and `strconv.FormatInt(n, base)` are in std |
| Output | none for programs: use `fmt` (`print(x)` and `eprint(x)` are internal to the standard library) |
| Failure | `panic(msg)`: prints `panic: msg` and the stack, exits with status 2 (for broken invariants; expected failures are `error` values) |

**Moves need no mark.** Passing a value to an `own` parameter moves it, as `let b = a`, `x = a`, `return a`, a struct literal field or a map or slice literal element do: the syntax (or the signature) already says the value goes away, and a later use is an error naming where it moved (writing `own x` at a call site is accepted, and says nothing more). Copy types are never moved. And `*T` dereferences automatically for `.`, `is`, method calls and arguments: a `*T` passed to a read or `mut` parameter of type `T` (or an interface `T` implements) is borrowed through the box. An `own T` parameter needs the value itself: `unbox(own p)` moves it out of the box.

## Memory model

Counted copy types (strings, channels, `rc` and `weak` handles, and structs, arrays and enums made of copy types that hold them) copy by counting. The ownership pass moves such a variable at its last use and binds `let n = place` of one as a borrow when nothing changes the place while `n` is used; it decides both speculatively and turns a move or borrow that a later use or change rules out back into a counted copy, so the result is never an error. `honk check -verify` writes these moves and borrows into the ownership IR, and the checker written in Lean judges them like any other.

Six rules, all checkable one function at a time with no lifetime annotations.

1. **Single owner.** Every non-copy value is owned by exactly one variable, field, or array slot.
2. **Moves.** `let b = a`, `f(a)` to an `own` parameter, and returning `a` move it. Using `a` after a move is a compile error, unless it is reassigned first. A field of an owned local can be moved out where a value is consumed (see *Moving out of fields and arrays*).
3. **Copies.** Copy types are duplicated instead of moved.
4. **Drops.** When an owner goes out of scope (end of block, `break`, `continue`, `return`), its value is freed, recursively, in reverse declaration order. A moved-from variable is not dropped.
5. **Second-class borrows.** Borrows exist only as parameters and local bindings (see *Local borrows*). They cannot be stored in a struct or array, returned, or passed `own`.
6. **Exclusive mutation.** In one call, a value may be passed as many read borrows **or** as one `mut` borrow, never both. `f(mut a, a)` and `f(mut a, mut a)` are rejected. This also applies to parts: `f(mut a.x, a)` is rejected. A copy-type value passed in read mode is a copy, not a borrow, so it never conflicts: `add(mut c, c.n)` is fine when `c.n` is an `i64`. A local borrow counts as the place it borrows (`let t = xs[0]` then `f(t, mut xs)` is rejected), and a closure passed to the call (or called) as the variables it captures, mutably for those it changes (`each(xs, func(s string) { append(mut xs, s) })` is rejected). Nor may a later argument change what an earlier one borrows inside the call: `f(xs[0], g(mut xs))` is rejected, since `g` could free the element; compute `g(mut xs)` first. (Changing a whole variable or its struct fields there is fine, `g.emit(g.next())`, unless it is moved away.)
   **Elements told apart by their indexes.** Two elements of one container are distinct when their indexes are different constants (literals, named constants, or operators over them, compared by value: `xs[1]` and `xs[0x1]` are one element; a local `let` is a variable, not a constant). When at least one index is not a constant, `swap(mut xs[i], mut xs[j])` is still allowed if every argument of the call runs nothing (variables, constants, fields, elements and operators: no call, no closure literal): the call first compares the indexes and **panics** if they are equal (`xs[i] and xs[j] are the same element, borrowed twice by one call`), like a bounds check. This covers a method's receiver too (`xs[i].absorb(xs[j])`), a place through fields or a local borrow (`s.items[i]`, `row[j]`), and a constant against a variable (`mut xs[0], mut xs[k]`). **Ranges are told apart the same way**: `f(mut xs[:k], mut xs[k:])` and `f(mut xs[:k], mut xs[k])` panic when the two share an element (`xs[:k] and xs[k:] overlap, borrowed by one call`); ranges that touch share none, and an empty range shares nothing. An index written the same in both is one value, so `f(mut m[i][:k], mut m[i][k:])` compares the ranges. It does not cover a slice against one of its own elements (`f(mut xs, xs[i])`), arguments reached through different variables (`mut r, mut xs[i]` where `r` borrows an element), or indexes computed by calls: compute those first (`let k = at(0)`).

### What the checker tracks

Per local variable, one state at each program point:

| State | Meaning | Allowed uses |
| --- | --- | --- |
| owned | holds a live value | all |
| moved | value was given away | assign only |
| maybe-moved | moved on some branch | assign only |

At a join point (after `if`/`else` or a `match`, loop back-edges), the states merge: owned + moved = maybe-moved. A `match` that covers every variant merges its arms only. A move inside a `for` body of a variable declared outside it is an error unless reassigned before the next iteration.

### Moving out of fields and arrays

You cannot move an element out of an array, or a field out of a borrowed value, and leave a hole. A **field of an owned local** can be moved out where a value is consumed (`f(p.name)` to an own parameter, a struct literal field, `return`, an assignment's value) when no type on the way has a `drop` method: the field is then moved, the other fields stay usable, and the whole value cannot be used until the field is assigned again (`p.name = ...`). The rest is dropped as usual. Elsewhere, use the built-in `take(mut x)`, which returns the value and leaves the zero value behind:

```
let name = take(mut person.name)   // person.name is now ""
```

The one exception is a **temporary**: a field of a value that has no name can be moved out, since nothing can observe the hole. `let b = pair().b` keeps `b` and drops the rest of the pair. As for partial moves of locals, no type on the way may have a `drop` method: that method must see the whole value, so `mk().name` of a type with a `drop` method is an error (`clone(mk().name)` copies it). A copy field moves nothing: `let n = mk().id` drops the whole temporary at the end of the statement, by its `drop` method if it has one.

### Local borrows

`let t = place` where the place is a field or element of a non-copy type (`xs[i]`, `p.name`, `p.items[0].tags`) does not move: `t` **borrows** it, read-only, until the end of the block. `let t = mut place` borrows it mutably (the place must be mutable), so assignments and `mut` calls on `t` change the place. `is` bindings are borrows of the same kind. A local borrow cannot be `let mut`, returned, stored, sent, or passed `own`.

```
let it = items[i]          // a read borrow: no copy
let last = mut items[n-1]  // a mut borrow
append(mut last.tags, "new")
```

Changing the borrowed place, or anything containing it, while the borrow is in use is an error: assigning it, moving it, or passing it as `mut` (which could drop or reallocate what the borrow points to). The checker reports a use of the borrow after such a change, on every path:

```
let first = names[0]
append(mut names, "x")     // may reallocate names
fmt.Println(first)         // error: first borrows names[0], which was changed
```

Reading the place, and changing places that do not overlap it (`p.a` while `p.b` is borrowed), are fine. Passing a value as `mut` to a function changes only what that function may change of it (its **write set**, computed from its body and its callees'): when `c.errorf(...)` only appends to `c.errs`, a borrow of `c.ts` survives the call. A function value, an interface method, a built-in or a C function changes all of a `mut` argument. (`HONK_WRITESETS=0` turns write sets off.)

### Borrowed results

A function or method can return a **borrow** of (part of) one of its borrowed parameters: its result type is `&T` (read) or `&mut T` (mutable; the source must be a `mut` parameter). `&` appears only in types: calls and returns are written as usual.

```
func (s Stack[T]) Top() &T { return s.items[len(s.items)-1] }        // from s
func (s mut Store) At(i i64) &mut Task { return s.tasks[i] }
func Longest(a string, b string) &string from a, b { ... }          // either one
func RightOf(p Pair) &[]i64 from p.Right { return p.Right }          // only that field
```

The source is implicit when there is one candidate: the receiver (unless taken `own`), otherwise the only read or `mut` parameter that is not a number. Otherwise a `from` clause after the results names the parameters, or field paths of them, the result may borrow from; returning anything else (a local, another parameter) is an error. `from` is a word only in that position.

The caller's `let x = f(...)` makes `x` a borrow of the call's source arguments, with the rules of local borrows: changing a source while `x` is in use is an error, and `x` cannot be `let mut`, stored, sent or moved. A source argument must be a variable, field or element when the result is bound by `let` (a temporary would be gone at the end of the statement). Within one statement a borrowing call is a place: `st.At(0).done = true`, `bump(mut st.At(0))`, `for t in s.Tasks()`. Storing it, or passing it `own`, moves only a copy type; for a move type it is an error (`clone(...)` makes a value of its own).

A function that may find nothing returns `_` for the borrow, usually with a `bool`: the caller gets a zero `T` that nothing keeps, readable and, for `&mut T`, writable (writes go nowhere). That zero value belongs to the calling function: each call starts it afresh (a borrow of the previous result is then gone), and a borrow of it cannot leave the function, except by returning the call itself (`return s.Find(id)`), which hands it to the caller's caller. A function with two borrowed results that both need such a value (`&mut T`, or a `T` holding a box) cannot return `_`.

```
func (s mut Store) Find(id i64) (&mut Task, bool) {
    for i in 0..len(s.tasks) {
        if s.tasks[i].id == id { return s.tasks[i], true }
    }
    return _, false
}
```

#### Borrow values

`&T` and `&mut T` are also types of their own for locals, parameters and slice or array elements: a `[]&Task` collects borrows of tasks instead of copies. A borrow value is a small copy type; fields and methods go through it as through a `*T`, and it can be passed where a `T` (or, for `&mut T`, a `mut T`) is expected; when `T` is itself a box, only where it is read. Where a `&T` is expected, a variable, field or element of type `T` is borrowed: there is no `&x` expression.

```
let mut open []&Task
for t in s.tasks {
    if !t.done { append(mut open, t) }       // borrows, no copies
}
slices.SortFunc(mut open, func(a &Task, b &Task) i64 { return a.id - b.id })
for t in open { fmt.Println(t.id, t.text) }
```

A variable holding borrows is checked like a borrow: changing (or moving) what holds its targets, such as appending to `s.tasks`, makes it unusable; changing a target in place (`t.done = true` through a `&mut Task`) does not, and assigning the variable anew makes it borrow only the new targets. It cannot outlive what it borrows: appending a variable of an inner block (a range variable of a copy type is a copy) to an outer `[]&T` is an error. Moving a field out through a borrow is an error, and an interface value cannot hold borrows (but as a read argument, below). A borrow has no zero value: a `&T` (or `[N]&T`) needs a value when declared, and `take` or `make` cannot leave zero ones.

A read borrow of a string, `&string`, is a view of the string's bytes rather than a pointer to the variable holding it, so a slice expression `s[a:b]` can be borrowed as one: `strings.SplitRef(s, ",")` returns the parts of `s` as a `[]&string` without copying them. A `&string` reads like a string (comparisons, `+`, indexing, `match`, formatting); `str(p)` copies it into an owned string. Because it points at the bytes, any change to a string it borrows, even assigning that variable a new value or passing it `mut` to a function that writes it, makes the holder unusable.

A box (`*T`) can be borrowed where a `&T` or `&mut T` is expected: what the box holds is borrowed, without copying it (`func inner(e Expr) &Expr { if e is Neg(x) { return x } return e }`). A read borrow of a box's contents becomes unusable after any change to the box or anything inside it; a `&mut T` borrow of a never-used box allocates it.

A function may return a value holding borrows (`func (s Store) Open() []&Task`), with the same sources as a `&T` result; a generic function instantiated with borrows (`first[V copy](xs []V) V` with `V = &Task`) borrows what its arguments holding borrows do.

#### Borrowing structs

A struct (or enum) with a field holding borrows is a **borrowing struct**: there is no keyword, the field says it. Generic types over borrows (`Stack[&Task]`) are the same. A borrowing struct is checked like any value holding borrows. A `from` path through such a field means "what that field borrows", so what a method returns can outlive the struct's own changes:

```
struct Cursor { words &[]Word; at i64 }

func Over(ws []Word) Cursor { return Cursor{ words: ws } }          // from ws

func (c mut Cursor) Next() (&Word, bool) from c.words {
    if c.at >= len(c.words) { return _, false }
    c.at++
    return c.words[c.at-1], true
}

let mut cur = Over(text)
let a, _ = cur.Next()
let b, _ = cur.Next()      // fine: a borrows text, not cur
```

Boxes and maps holding borrows are holders too: a box or map is owned by its holder, so what it borrows is what its contents borrow. A tree can point into the text it was parsed from (`enum Expr { Name(&string), Add(*Expr, *Expr) }`), and a map can be keyed by views of a text (`map[&string]i64`: `m.set(k, v)` and `m.entry(k)` add what `k` and `v` borrow; lookups take any `string`). A value copied out of such a map (`get` of a `&T` value, `keys()`, a range loop's key and value) borrows what the map holds. A borrow has no zero value, nested ones included: a struct literal must set a field holding a `&T`, `let h H` of such a struct is an error, and a map whose absent value would hold a `&T` (other than a read `&string`, whose zero is the empty string) has no `get`, `del`, `getMut` or `entry`; with a `&T` value, an absent `get` points to a zero `T`. A value holding borrows can be passed as a read interface argument, for the call only (`fmt.Println(parts)` of a `[]&string`, `show(sh)` with `func show(c Counted)`), when the callee does not keep that parameter and the call's results do not borrow from it. The compiler knows which functions keep a parameter: those that pass it own, to a function value, to an interface method that some method of the program keeps, or to a function that keeps it (`fmt.Errorf` does). `%v`, `%s` and `%q` format a `[]&string` as a `[]string`. Values holding borrows still cannot go into interface variables, fields or containers, channels or `rc`, be captured by a kept closure, or be passed to a goroutine. A function may store into a `mut` argument holding borrows what its other arguments borrow (a container's `Push`); the caller then counts the argument as holding those too.

Function types and interface methods may return borrows too, and a function with borrowed results can be a function value. A call through a function value or an interface value cannot see which argument the result comes from, so the result borrows every argument it could: the receiver and each read or `mut` argument that is not a number.

```
interface Store { Get(k string) (&Entry, bool) }

func show(s Store) {
    let e, ok = s.Get("a")      // e borrows s
}

func apply(f func([]Entry) &Entry, xs []Entry) string {
    let e = f(xs)               // e borrows xs
    return e.Name
}
```

A result type `&func(...)` is a **borrowing closure**: the function returns a function literal that may capture the function's sources (and numbers, which it copies), and the caller's frame holds it. It is a borrow like any other: called, ranged over or passed as a read argument, never stored, cloned or sent, and what it borrows cannot change while it lives, the body of a loop over it included.

```
func (p Plan) All() &func(func(i64, &Task) bool) {
    return func(yield func(i64, &Task) bool) {
        for i in 0..len(p.tasks) {
            if !yield(i, p.tasks[i]) { return }
        }
    }
}

for i, t in p.All() { fmt.Println(i, t.Name) }
```

A call through a function value also borrows the function value, so a closure may return a borrow of what it captures, and a method value of a borrowing method is an ordinary function value (`let get = st.Get; let e = get(1)` keeps `get`, and through it `st`, borrowed while `e` lives). A function literal may return a borrow of one of its parameters or captures (`func(q Pair) &Entry { return q.a }`); one that returns a borrow of a capture cannot change its captures. A call whose result includes a `&mut T` borrows only its `mut` arguments (and the function value).

A `&func` result may also be forwarded (`return t.inner.All()`: the callee builds the closure in the slot this function's caller gave), and may appear in function types and interface methods (`interface Seq { All() &func(func(string) bool) }`): a call through either borrows its arguments and the function value as above, and gets a slot large enough for any borrowing closure of the program. Method values of methods returning `&func` are function values like any other. A function literal cannot itself return a `&func`.

### Temporaries

A temporary is a value that is never bound to a name: a call result passed to a read parameter or read by a built-in (`str(make_label())`), the subject of a field or index (`f().x`, `g()[0]`), an operand of `==`, or the subject of `is`. A temporary lives until the end of the statement that created it, then it is dropped, newest first. For an `if`, that is the end of the whole `if` statement, so `is` bindings into a temporary stay valid in its blocks. For a `for` condition, it is the end of each iteration. A range loop evaluates its subject (a counted loop its bounds) once, before the loop, like an init statement: their temporaries end before the first iteration. A `return`, `break` or `continue` ends every statement it leaves, innermost first, and each in the usual order: a block's variables, then the temporaries of the statement holding that block. `if mk().ok { let v = ...; return 1 }` drops `v`, then the condition's temporary, then the function's variables.

### Cleanup: drop methods

A type can run code when it is dropped by declaring a method named `drop`. The compiler calls it automatically wherever rule 4 drops a value, including early returns from `?err` and the end of a goroutine.

```
module os

struct File {
    fd i64,
    open bool,           // zero value: false, so a zero File closes nothing
}

func (f mut File) drop() {
    if f.open {
        let _ = sys_close(f.fd)   // error ignored: drop cannot fail
    }
}

func (f mut File) Close() error {
    if !f.open {
        return error.No
    }
    f.open = false
    return sys_close(f.fd)
}
```

- **Signature** is exactly `func (x mut T) drop()`: no arguments, no results. `drop` can never be called by hand.
- **Order:** the `drop` method runs first, then the fields are dropped in reverse declaration order. Containers drop their elements in reverse too: a slice or array from the last element to the first, a map from the last inserted entry to the first, an enum's payload from its last field to its first.
- **Moved-from values are not dropped**, so `drop` runs exactly once per value.
- A type with a `drop` method is never a copy type.
- **Drop on zero values.** Zero values are real values and get dropped too, so design the zero value to mean "nothing to clean up" (above: `open: false`).
- **Errors:** `drop` cannot return an error. When closing can fail meaningfully, also provide an explicit `Close() error`, as above; `drop` is the safety net.
- When `main` returns, remaining goroutines are **stopped and their values dropped** (see Concurrency), so `drop` runs for them too.

### What this rules out, by construction

| Bug | Prevented by |
| --- | --- |
| use after free | rules 2 and 5: borrows end before the owner can drop |
| double free | rules 1 and 2: one owner, moved-from values are not dropped |
| dangling pointer | rule 5: no stored or returned borrows; `*T` is owned |
| null dereference | there is no null: `*T` is never null, and an `error` is `error.No` or a message |
| uninitialized read | zero values |
| aliased mutation | rule 6 |
| out-of-bounds | runtime bounds checks on indexing and views; panics |

**Trade-off:** no data structure can hold a pointer into another one. Use indices into a `[]T` (e.g. a graph as `[]Node` with `i64` edges), move values in and out, or share a value through `rc T` handles, whose access is checked at run time.

### Memory safety

**The claim.** A program `honk build` accepts is memory-safe and free of data races, decided at compile time, with no annotation beyond the language's own (`mut`, `own`, `&T`, `from`): no use after free, no double free, no read outside an allocation or of uninitialized memory, no two threads touching one location at once with one writing. What the language does not rule out statically is defined at run time: an index or view out of bounds, integer overflow, a zero interface called, an `rc` conflict, a send on a closed channel and running out of memory **panic**, unwinding the goroutine and dropping what it owned; stack overflow stops the program with a message. Leaks are possible (`rc` cycles, `os.Exit`, values of a panicking thread) and are not unsafe.

**What it rests on.** The ownership checker (`check/own.hk`, `check/views.hk`) runs on every build. Every build also judges its verdicts again, every function, with a checker written in Lean whose soundness is proven (`checkFn_sound`), and a function it refuses fails the build (it also links every call to its callee: the write sets and borrowed-result sources the caller assumes must cover what the callee's own check allows, through every implementation of an interface method), and so does a missing verifier: the claim needs it (`scripts/install-verifier.sh` builds it from `seed/honkverify` with git and clang; `HONK_VERIFY=0` builds without it, outside the claim); `honk check -verify` does the same and prints the trusted code the program calls. Trusted, not proven:
- the backend: the LLVM IR the compiler writes means what was checked; every build judges that IR before clang for bounds (`check/gvalidate.hk`: each index into a buffer proven inside it, each slice or string header fitting its buffer; `docs/implementation.md`, "Translation validation"), drops (each value dropped at most once, never used after) and borrowed results (each pointing into a source parameter); the translation of checked code into the verifier's IR (`check/verify.hk`) is trusted;
- the hand-written runtime IR (allocator wrappers, scheduler, channels, `rc`), modeled in TLA+ (proof/tla: channels, park/wake, run queues, main hosting, the poller and timers as wakers, a pool's bound and fairness, the program's end), each group with its invariant in `docs/implementation.md` ("Runtime IR");
- the std natives and std asm, listed by name by `honk check -verify`; each native's safety argument is in `docs/natives.md`;
- LLVM, libc and the operating system;
- a program's own trusted modules, `asm` blocks and C functions (also listed): outside the claim, they must keep the contracts stated below.

The plan to shrink this base (the runtime modeled, the backend's output validated) is in `docs/decisions.md`, "Memory safety plan".

### Soundness argument

This is the argument that the rules above make a checked program memory-safe and free of data races, stated as invariants the checker maintains. It is the blueprint of the machine-checked proof (Lean 4: see *Status* below), which proves it for a core calculus; `honk check -verify` re-judges each function of a real program with a checker proven sound in it.

**Theorem (intended).** Let `P` be a program the checker accepts, whose trusted modules (asm, C functions) keep the contracts below. Then no execution of `P` reads or writes memory that is freed, frees memory twice, reads memory outside an allocation, reads uninitialized memory, or has two threads access the same memory location at once with at least one writing (outside the runtime's own synchronized structures). Every execution either runs on, ends, or stops with a defined panic (bounds, overflow, a zero interface, an `rc` conflict, a closed channel). Leaks are not excluded: `rc` cycles, `os.Exit`, panics and threads cut off at the end of the program leak by design.

**Trusted, not proven** (the trusted computing base): the compiler's backend (that the IR it emits means what the checked program means), the hand-written runtime (allocator wrappers, channels, the scheduler, `rc`), the std natives, LLVM, libc and the OS; and in a program, its trusted modules: an `asm` block keeps to its declared registers and touches memory only inside its `in`/`mut` operands, and a C function keeps to the types of its declaration and keeps no pointer past the call (a callback runs only during the call).

**Model.** An *owner* is a variable, a field or element of an owner, a channel's buffer slot, an `rc` block, or an own closure's environment. A *place* is a path from a variable (`x.f[i].g`); its *storage* is what the path reaches through owners. A *borrow* is a read or mut reference to a place: a read or mut parameter, a `let` borrow, an `is` binding, a range loop variable, a view `x[i:j]`, or a borrowing closure's captures.

**Invariants**, true at every point of every execution:

1. **Unique ownership.** Every heap allocation of a non-copy value is reachable from exactly one owner, except the counted ones (a channel, an `rc` block, a shared closure environment being cloned), whose count equals the number of handles. Preserved by: moves transfer and invalidate the source (rule 2); copies copy only copy types (rule 3), whose values own nothing (a `chan`/`rc` copy increments the count); `clone` allocates anew; `take` leaves a zero value, which owns nothing.
2. **Drops match ownership.** A value is dropped exactly once, when its last owner ends; a moved-from owner is not dropped. Preserved by: the checker's per-path move states (owned / moved / maybe-moved, partial moves per field) and the backend's drop flags, cleared on every move and checked at each scope exit; zeroed moved-out fields; temporaries dropped once at their statement's end.
3. **Borrows are second-class.** A borrow never outlives the scope that made it: it is never stored in an owner, returned, sent, captured by an own closure, passed `own`, or given to `p.Go`/`thread.Spawn`. Preserved by: the checker's placement rules (rule 5); function types of read parameters and borrowing closures count as borrows; `clone` of a borrowing function value is refused.
4. **Borrows stay valid.** While a borrow of place `p` may still be used, nothing frees or moves what `p`'s storage contains: no assignment to `p` or a place containing it, no move out of them, no `mut` use that may reallocate (append, truncate, take, a `mut` argument, a closure that changes it). Preserved by: the ownership pass's locks (`OLock`): such a change invalidates every borrow whose storage overlaps it, resolved through other borrows, and a later use is an error, on every path; a call's own arguments lock what they borrow for the rest of the call.
5. **Exclusive mutation.** At any point, a storage location reachable through a live `mut` borrow is reachable through no other live borrow. Preserved by: rule 6 within a call (overlapping storage, closure captures, temporaries); invariant 4 across statements; mutable views only for parameters proven never to grow their slice (a fixed point over the whole program, interface methods included).
6. **In bounds, initialized.** Every index and view is checked against the length at the moment of access; every value of every type starts as all-zero bits, which is a valid value of the type (a never-used `*T` box allocates on first use, with a compare-and-swap so concurrent readers agree).
7. **No unsynchronized sharing.** Two threads (goroutines included) share only channel handles, `rc` handles and pool handles. A value crosses to another thread only by move (a send, an `own` argument) or as a copy type that owns nothing. Every access to a shared structure goes through the runtime's synchronization: a channel's lock, `rc`'s atomic count and its read/update states (a conflicting access panics, never waits), the scheduler's lock. The calls of a `p.All` may also borrow the caller's places, any number reading one or a single call changing it, while the caller waits. Preserved by: `p.Go` and `thread.Spawn` taking only copy or `own` arguments and own closures; invariant 3 (no borrow reaches another thread but a `p.All`'s, whose calls are checked as one, rule 6); an own closure that changes its captures running once at a time; `rc.read` lending only read access, during which nothing writes (lazy boxes excepted, see 6).

**Why the invariants give the theorem.** Use after free needs a reference to freed memory: owners never point to freed memory (1, 2), and borrows only to live storage (3, 4). A double free needs two owners or two drops (1, 2). Out-of-bounds and uninitialized reads are excluded by 6. A data race needs two threads reaching one location outside synchronization (7), and within a thread aliasing writes are excluded by 5.

**Status.** Verified today by testing, not by proof: the must-fail cases in `examples/errors`, `scripts/ownmatrix.py` (1262 generated programs over a value that moves: every borrow form against every kind of change, use order and control flow; a use after an overlapping change must be rejected, the rest accepted), `scripts/callmatrix.py` (two arguments of one call, every pair of forms, run under AddressSanitizer, string copies included), the compiler and the examples run under AddressSanitizer, and audits of the views analysis, the trust boundary and the natives reachable from safe code. The machine-checked part is in `proof/` (Lean 4). Proven so far: owned boxes, moves, copies, scoped drops and reassignment (fragment 1), with branches that join move states and loops that may not leave a net move (fragment 2), never use freed memory or free twice: invariants 1 and 2, maybe-moved variables included, and partial moves out of struct fields (fragment 8); owned values inside owned values (a slice of strings: elements freed when replaced, buffers when reallocated), with borrows of an element's slot, of its contents, and `let r = mut xs[i]` writing in place, never dangle under the lock rule, maps being that model (entries as the buffer, `del` a removal) (fragment 9); a view passed `mut` to a function never has its buffer freed by it when the growth summary is closed over the call graph, as `check/views.hk` computes it (fragment 10); generics reduce to these (own.hk checks every instance) and interfaces to boxes and borrows; and element borrows into slices whose append reallocates, under the lock rule, never dangle, including a call that takes a mut borrow and a read borrow at once (fragment 3: invariants 3 to 5), borrowing closures that lock their captures, calls passing a closure with a borrow, own closures that move their captures in, and all of it with branches and loops, where invalidation is flow-sensitive (fragment 4). For threads and channels (fragment 5), every interleaving of threads that each check is free of use after free and double free, and every location a thread touches is held by that thread alone, so there is no data race, and a borrow only ever reaches memory its own thread's variable holds: invariant 7 for message passing; for `rc` (fragment 6), while a thread writes a shared value no other thread is in a lend of it, and while one reads no other updates it, a conflicting access being a defined panic; and rc's reference counting never lets a thread reach a freed block, nor frees one twice (fragment 7). The plan states the invariants 1 to 5 for a growing core calculus (owned values, moves and partial moves, read and mut borrows as parameters and `let`, slices that reallocate, borrowing and own closures) and proves progress and preservation for it; invariant 7 is proven for message passing and for `rc`'s run-time guard (`sync.Mutex` being a one-slot channel). The model checker is executable, and `scripts/modeldiff.py` compares it with `own.hk` on generated programs: a program the compiler accepts and the proven checker rejects would be a hole. On 10000 programs of fragment 4 (branches, loops, borrows, reallocating slices, closures) they agreed on all but one, where `own.hk` is stricter than the model (a closure invalidated by another closure's change to the shared capture). Fragments 9 and 10 have their own generators: 5000 programs each (slices of strings with element, contents and mut borrows; functions passing views to each other) agree on every verdict, after the model was refined to `own.hk`'s precision on constant indices (an element write invalidates only borrows of that index).

## Errors

Errors are ordinary values, returned as the last result, Go-style. There are no exceptions.

```
func parse_digit(c rune) (i64, error) {
    if c < '0' || c > '9' {
        return 0, error("not a digit")
    }
    return i64(c - '0'), error.No
}

let d, err = parse_digit(c)
if err != error.No {
    fmt.Println(err)
    return
}
```

- `error` is a built-in type: either `error.No` or an owned message string.
- There is no `nil` or null in the language: `error.No` belongs to `error`, and comparing an error with it is how a failure is tested.
- On failure, a function still returns a value for every result. By convention it is the zero value.
- An unused `error` result is a compile error, so errors cannot be silently ignored. Discard explicitly with `let _, _ = f()`.

### Sentinel errors

A top-level constant made with `error("literal")` is a **sentinel**: an error with an identity that callers can test for. `errors.Is(err, target)` reports whether `err` is the sentinel `target`, and it sees through `wrap`, which keeps the inner error's identity while adding context. Errors can still only be compared with `error.No` using `==`.

```
// in module store
let ErrNotFound = error("not found")

func Get(key string) (string, error) {
    ...
    return "", errors.Wrap(ErrNotFound, fmt.Sprintf("get %s", key))   // "get k: not found"
}

// a caller
let v, err = store.Get("k")
if errors.Is(err, store.ErrNotFound) {
    ...
}
```

The standard library defines its own: `io.EOF`, `os.ErrNotExist`, `os.ErrExist`, `os.ErrPermission`, `os.ErrClosed`, `strconv.ErrSyntax`, `strconv.ErrRange`, `context.Canceled`, `context.DeadlineExceeded`, `exec.ErrNotFound`, `flag.ErrHelp`.

**Errors that carry data.** `errors.From(v)` makes an error from any value with an `Error() string` method: its message is `v.Error()`, and the error keeps `v`. `errors.As[T](err) (T, bool)` finds the first value of type `T` along the error's chain and returns a copy (T must be clonable). The chain runs through `wrap` / `errors.Wrap`, through `fmt.Errorf`'s `%w` verbs (it formats like `%v`; several are allowed), and through `errors.Join(errs...)` (the errors that are not `error.No`, their messages one per line). `errors.Is` and `errors.As` see every error wrapped. `errors.Unwrap(err)` returns the one error that `err` wraps, or `error.No` (also when it wraps several).

```
struct PathError { Op string; Path string }
func (e PathError) Error() string { return e.Op + " " + e.Path + ": not found" }

func open(p string) error {
    return errors.From(PathError{ Op: "open", Path: p })
}

let err = fmt.Errorf("load config: %w", open("/etc/app"))   // "load config: open /etc/app: not found"
let pe, ok = errors.As[PathError](err)                        // ok, pe.Path == "/etc/app"
```

Copies of an error share its chain (counted), so passing errors around stays cheap; an error made by `error(...)` or a sentinel has no chain and costs what it did before.

### Propagating errors: `?err`

Writing `?err` in place of `err` in a `let` binds the error, checks it, and returns early if it is not `error.No`. A **handler** block, declared with the same sigil, decides what gets returned.

```
func LoadConfig(path string) (Config, error) {
    ?err {
        return errors.Wrap(own err, "load config")
    }

    let data, ?err = read_file(path)
    let cfg, ?err = parse(data)
    return cfg, error.No
}
```

Each `?err` line means exactly this:

```
let data, err = read_file(path)
if err != error.No {
    return Config{}, errors.Wrap(own err, "load config")   // zero values + the handler's error
}
```

**Rules**

1. **Where `?` is allowed.** Only on the `error` position of a `let`, and only in functions whose last result is `error`. The error must always be named: `?err`, never a bare `?`.
2. **No usable name.** After the check the error is known to be `error.No`, so a `?err` binding introduces no variable. The same `?err` can therefore repeat on every line, with no `err2`.
3. **Default behavior.** With no handler in scope, `?err` returns the error unchanged, with zero values for the other results.
4. **Handler scope.** `?name { ... }` applies from its declaration to the end of the enclosing block. A handler in an inner block overrides the outer one there. Handlers do not chain. Inside the handler, `name` is the owned, non-`error.No` error.
5. **Handlers must return.** Every path through a handler ends in `return`, with the function's full result list or just the error (other results are then zero-filled). A handler cannot swallow the error and fall through.
6. **Ownership is checked per site.** The handler is expanded at each `?err`, so any local it reads must still be owned at every `?err` below it.

### Calls that return only an error

There is no special form; the same `let` works with a single result:

```
let ?err = close(f)
let ?err = send_all(conn, own buf)
```

### Errors in `main`

`main` may be declared as `func main()` or `func main() error`. Only the second may use `?err`, so `main` follows the same rule as every other function, with no special case.

When `main` returns a non-`error.No` error, the runtime prints `error: <message>` to stderr and exits with status 1. A `error.No` return, or falling off the end, exits with status 0.

```
func main() error {
    let cfg, ?err = LoadConfig("app.conf")
    run(cfg)
    return error.No
}
// on failure: error: load config: no such file   (exit 1)
```

**Panics** are for bugs, not errors: out-of-bounds indexing, division by zero, integer overflow, a conflicting access to an `rc` value. A panic prints a message and exits the program; it cannot be caught. Programs cannot panic on purpose (they return errors); the standard library does, with `panic(msg)`, when a caller breaks a documented rule (`rand.IntN(0)`: `invalid argument to IntN`).

## Concurrency

Go's model with Rust's guarantee: goroutines share nothing but handles, and values travel between them through channels by **moving**. Since a sent value has exactly one owner on each side of the send, data races are impossible without locks. The one shared value, `rc T`, is reached only through lends that the runtime guards.

Concurrency is explicit about where code runs. A goroutine runs on a **thread pool** the program creates and sizes (there is no default pool, and no keyword: `go` was removed); a function can also get an **OS thread** of its own, which needs no scheduler at all.

```
module main

import "fmt"
import "routine"
import "thread"

func worker(jobs chan i64, results chan i64) {
    for {
        let j, ok = recv(jobs)
        if !ok {
            return                 // jobs closed and drained
        }
        send(results, j * j)
    }
}

func main() {
    let pool = thread.NewPool(routine.NumCPU())
    let jobs = make(chan i64, 10)
    let results = make(chan i64, 10)

    for _ in 0..3 {
        pool.Go(worker(jobs, results))
    }
    for i in 1..6 {
        send(jobs, i)
    }
    close(jobs)

    let mut total = 0
    for _ in 0..5 {
        let r, _ = recv(results)
        total += r
    }
    fmt.Println(total)                   // 55
}
```

### Goroutines: `p.Go`

A `thread.Pool` (from the `thread` module) is a fixed number of threads. `p.Go(f(args))` starts `f` as a goroutine on pool `p` and returns immediately; the pool never runs more of its goroutines at once than its size, and a goroutine that waits (on a channel, a sleep, a lock) leaves its thread to the others. `f` must return either **nothing** or **just `error`**; a goroutine that produces data sends it on a channel you pass in.

```
let workers = thread.NewPool(4)        // 4 threads
workers.Go(process(job, results))
let done = workers.Go(fetch(own url))  // chan error (below)
let serial = thread.NewPool(1)         // one thread: its goroutines take turns
```

- **Every argument must be a copy type or taken `own`.** A goroutine outlives the call, and borrows cannot outlive a call. `p.Go(f(buf))` with an `own` parameter hands `buf` to the goroutine; `p.Go(f(buf))` with a read-borrow parameter is a compile error.
- `p.Go` takes a function call: a named function, a method, or a function value (a closure, which owns its captures: `p.Go(func() { ... }())`).
- **The zero `Pool` holds no threads**: `p.Go` on it panics (`thread: Go on the zero Pool`), so a pool is always one the program made. `p.IsZero()` tests it; `p.Size()` and `p.Resize(n)` read and change the size. A pool's size counts the threads running Honk code: a goroutine blocked in a C call or a blocking read leaves the count, and another worker starts meanwhile.
- A `Pool` is a handle, copied like a channel. Goroutines are **detached**: they keep running when the handle is dropped, and the pool lives as long as they do.
- When `main` returns, remaining goroutines are stopped. Each stops at its next loop iteration, function call or channel wait, then unwinds: everything it owns is dropped, innermost scope first, including a value it was blocked sending. The program exits once all of them have unwound. A `drop` method that would block on a channel during this is abandoned, and a panic inside one is ignored.
- **A panic in a goroutine of a pool stops that goroutine only** (decided 2026-11-13, unlike Go): the panic and its trace are printed, the goroutine unwinds as a stopped one does, running the drops of everything it owned (sockets close, guards release), and the other goroutines go on. A function started by `p.Go` that returns `error` delivers `goroutine panicked: <message>` on its channel. There is no `recover`: a panic still means a bug, it just costs one goroutine instead of the whole server. `net/http` builds on it: a handler's panic closes its HTTP/1.1 connection (as Go's server does) and answers an HTTP/2 or HTTP/3 stream with a 500. A panic in `main` or in a `thread.Spawn` thread, a second panic while the goroutine unwinds, or a panic inside the runtime itself (a slice view out of range, out of memory, an `rc` conflict) ends the program as before, exit status 2.
- A goroutine blocked inside a native call (reading stdin, say) cannot be interrupted: at the end of the program it is abandoned, as Go abandons its goroutines, and its values are not dropped.
- Every goroutine has an id: `main` is 1, and each `p.Go` takes the next number. Panics, deadlock reports and runtime warnings name goroutines as `goroutine 2 (worker)`. The `routine` module reports on them: `routine.ID()`, `Name()`, `Count()`, `Yield()`, and `NumCPU()` (a pool's usual size).
- Each pool multiplexes its goroutines on its worker threads: each goroutine is a coroutine with its own stack, preempted at loop iterations and calls when it has run for 10 ms. A program that never calls `p.Go` has no scheduler, no worker threads and no preemption checks.

### Calls at once: `p.All`

`let a, b = p.All(sum(xs), count(names))` runs two or more calls at once on pool `p` and waits for all of them. Its results are the calls' results, in order. Unlike a goroutine's, the calls **may borrow**: they end before `p.All` returns.

- **All the calls are checked as one**: what one of them takes `mut` no other may borrow, and any number may read the same value. Separate fields (`mut q.a`, `mut q.b`) pass, and so do ranges and elements of one list: told apart only by their indexes, they are compared when the program runs, before any call starts (`p.All(fill(mut xs[:k]), fill(mut xs[k:]))`).
- Every argument of every call is evaluated first, in order. Then the last call runs on the caller's own thread and the others on the pool, so a `p.All` inside another one cannot run out of threads, even on a pool of one.
- **A panic** in one of the calls stops that call. The others run to their end, then the caller panics with its message.
- Each argument of `p.All` is a call of a Honk function, a method or a function value: not a built-in, a conversion, an interface's method or a C function (call those from a function). A call's result cannot borrow: return a copy.

### A panic as an error: `p.Try`

`let n, err = p.Try(parse(text))` runs one call on pool `p`, waits for it, and gives a panic in it back as an error. There is no `recover`.

- Its results are the call's, then an `error`; if the call's last result is an error already, that one serves for both. `errors.Is(err, thread.Panicked)` tells a panic from an error the call returned. The error's text has the panic's message and its line; nothing is printed.
- After a panic the other results are zero values, and everything the call owned is dropped.
- The call may borrow the caller's variables **to read them only**: no `mut` argument, `mut` receiver, or closure that changes what it captures, as a panic could leave a value half changed. What it shares by a `sync.Mutex`, an `rc` or a channel is as the panic left it.
- The call always runs on the pool, also when `main` makes it. Apart from that, it takes what `p.All` takes.
- Not caught: a stack overflow, no memory left, and a second panic in a drop while the first unwinds, cloning a closure that cannot be cloned, and a pool or a thread count that is out of range. They end the program, as everywhere.

### Threads: `thread.Spawn`

`thread.Spawn(f(args))` runs `f` on a new **OS thread** of its own, with the same rules as `p.Go` (copy or `own` arguments; a `chan error` for an error-returning `f`). A thread is not a goroutine and needs no scheduler: a program that uses threads only starts none, and its code carries no preemption checks.

- Blocking (a channel, a sleep, a `sync` lock) blocks the thread. A C call from a thread is a plain call.
- **A thread ends with the process.** When `main` returns, threads are not stopped and their values are not dropped (Rust's rule): wait for a thread that must finish, through its `chan error`, a channel or a `sync.WaitGroup`.
- Threads are outside deadlock detection: while a thread runs (or a timer is pending, below), no deadlock is reported, since it may still wake a goroutine.

`time.AfterFunc(d, own f)` calls `f` on a thread of its own once `d` has passed, unless the returned `Timer`'s `Stop()` is called first; a stopped timer costs no thread.

### Getting errors back

When `f` returns `error`, `p.Go(f(args))` (or `thread.Spawn(f(args))`) is an expression of type `chan error`. The goroutine sends exactly one value when `f` finishes (`error.No` on success), then closes the channel.

```
let done = pool.Go(fetch(own url))  // done: chan error
...
let ?err, _ = recv(done)            // wait for fetch; propagate its error
```

- The unused-error rule applies: a bare `p.Go(f())` on an error-returning `f` is a compile error. Ignore it on purpose with `let _ = p.Go(f())`.
- For a function that returns nothing, `p.Go(f())` is a statement with no value.

Common patterns use only channels, `recv` and `select`:

```
// wait for several, fail on the first error
let a = pool.Go(fetch(own url1))
let b = pool.Go(fetch(own url2))
let ?err, _ = recv(a)
let ?err, _ = recv(b)

// react to whichever finishes first
select {
    let e, _ = recv(a) { ... }
    let e, _ = recv(b) { ... }
}

// many workers (Go's errgroup, no library needed)
let mut done []chan error
for i in 0..len(urls) {
    append(mut done, pool.Go(fetch(own take(mut urls[i]))))
}
for i in 0..len(done) {
    let ?err, _ = recv(done[i])
}
```

Nothing stops `b` by itself when `a` fails. To stop workers early, pass them a `context.Context` and have them watch `ctx.Done()` in a `select`:

```
let ctx, cancel = context.WithCancel(context.Background())
pool.Go(worker(ctx, jobs))        // a Context is a copy type: a shared handle
...
cancel()                          // closes ctx.Done(); ctx.Err() is context.Canceled

func worker(ctx context.Context, jobs chan Job) {
    let done = ctx.Done()
    for {
        select {
            let _, _ = recv(done) { return }
            let j, ok = recv(jobs) { ... }
        }
    }
}
```

`context.WithTimeout(parent, d)` and `WithDeadline(parent, t)` are done by themselves when the time comes (`ctx.Err()` is `context.DeadlineExceeded`; a timer, not a goroutine), and a context is done when its parent is.

### Channels: `chan T`

| Operation | Behavior |
| --- | --- |
| `make(chan T, n)` | creates a channel buffering up to `n` values; `n = 0` is unbuffered |
| `send(ch, own v)` | moves `v` into the channel; blocks while the buffer is full |
| `recv(ch) (T, bool)` | moves the next value out; blocks while empty; returns `(zero, false)` once closed and drained |
| `close(ch)` | no more sends; receivers drain what is left |
| `len(ch)` | values currently buffered |

- Sending on a closed channel and closing twice both **panic**.
- `chan T` is a shared handle: copying it copies the handle, not the channel. The runtime frees the channel when the last handle drops, and drops the values still buffered in it. This is safe because every channel operation is synchronized, and the values inside still have single owners.
- **The hidden cost:** a channel handle is reference-counted, so copying it (or a struct that holds one, such as a `sync.Mutex`) increments an atomic counter, and dropping it decrements one. `rc T` and `weak T` handles do the same. Everything else in Honk that looks like a copy is a plain memory copy.
- Any type can be sent, including `*T`, `[]T` and other channels.

### Waiting on several channels: `select`

`select` blocks until one of its arms can proceed, then runs that arm only. If several are ready, one is picked at random. An `else` arm makes it non-blocking.

```
select {
    let msg, ok = recv(inbox) {
        if ok {
            fmt.Println(msg)
        }
    }
    send(outbox, own reply) {
        fmt.Println("sent")
    }
    else {
        fmt.Println("nothing ready")
    }
}
```

In a `send` arm, the value is moved only if that arm runs; otherwise the sender still owns it. The checker treats it as maybe-moved after the `select`.

### What is not included

- **No shared memory beyond `rc T`, and no atomics:** share memory by communicating. The `sync` module (`Mutex[T]`, `Map[K, V]`, `WaitGroup`) is written in Honk on channels: a `Mutex` keeps its value in a one-slot channel and lends it to one function at a time, so the value still has a single owner. A trusted module could build atomics with `asm`.
- **Deadlock:** if every goroutine is blocked, the runtime panics with `all goroutines are asleep - deadlock!`, as Go does, and lists each goroutine with the channel operation and position it is blocked at.

### Runtime notes

The runtime schedules goroutines M:N onto OS threads, like Go, and preempts long-running ones, so a goroutine that never blocks cannot starve the others. Since goroutines share no unguarded memory, this changes no program's meaning. The global allocator must be thread-safe.

A watchdog warns on stderr about any goroutine that runs longer than a limit without blocking on a channel: `honk: goroutine 2 (spin) has been running for 10s without blocking (alive for 12s)`. The limit is 10 seconds by default and set with `honk run -max-run <duration>` (`0` turns it off). It only warns; it never stops the goroutine. Sleeping, waiting on a channel and a blocking read pause the clock; being preempted does not. The program gets the limit as the `HONK_MAX_RUN` environment variable (nanoseconds), so an executable from `honk build` can be watched too; a program that starts no goroutine is not watched.

## Whole-program compilation

A program is compiled whole: the compiler sees every module, std included, from source (a build may cache compiled modules, keeping generic bodies, but the program is closed when it is built). Features rely on it at no run-time cost: generics are instantiated for the types used, `reflect.Held(v)` knows every type converted to an interface, checks across calls (views) see every caller and every implementation of an interface method, and std code is compiled only when referenced. It rules out loading Honk code at run time (plugins) and shipping Honk libraries without their source; C libraries link as usual.

## Modules

A project is a directory tree with a `honk.mod` file at its root. Every directory of `.hk` files is one module, and every file starts with `module <name>`. A name that starts with an uppercase letter is exported; anything else is private to its module.

```
// honk.mod
module myapp
```

```
myapp/
    honk.mod
    main.hk            module main
    geometry/
        shape.hk       module geometry
        area.hk        module geometry
    util/text/
        text.hk        module text      (imported as "util/text")
```

`honk run <dir> [args...]` builds the module in that directory to a temporary executable and runs it, like `go run .`; it must be `module main`, and the arguments after the directory are the program's (`os.Args()` returns the directory, then them). `honk check <dir>` type-checks and ownership-checks without running.

```
// geometry/shape.hk
module geometry

import "math"

enum Shape { Circle(f64), Rect(f64, f64) }     // exported, with its variants

struct Point {
    X f64,           // exported field
    Y f64,           // exported field
    cache f64,       // private field
}

func (s Shape) Area() f64 {                     // exported method
    if s is Circle(r) {
        return math.Pi * r * r
    } else if s is Rect(w, h) {
        return w * h
    }
}

func round(x f64) f64 { ... }                 // private
```

```
// main.hk
module main

import "fmt"
import "geometry"

func main() {
    let s = geometry.Circle(2.0)
    if s.Area() > 10.0 {
        fmt.Println("big circle")
    }
}
```

**Rules**

- **Root:** `honk.mod` marks the root: `module <project name>`, then optionally `honk <version>` (the Honk it is written for; an older one refuses to build it), `require <path> <version>` lines for modules from elsewhere, `replace <path> => <dir>` lines, `dir <directory>` lines, `link <lib>` lines for C libraries (see C functions) and one `platform` line. A line may open a block of options, one a line up to `}` (or a single one, `{ allow asm }`): `allow asm` and `allow c` for a `require` or a `dir` (see asm), `noserial` for a board, and for a `link` the systems it is for (`os windows`, `os linux darwin`; without it, all). `honk fmt` formats it. Honk looks for it in the run directory and its parents.
- **One directory, one module.** All `.hk` files in a directory form one module and must declare the same name; a file declaring a different name is an error. An imported module's name must match its directory's last segment.
- **Imports** are paths relative to the root: `import "geometry"`, `import "util/text"`. A module is referred to by its last segment (`text.Banner`), or by an alias: `import t "util/text"`. Imports are per file.
- **Files for one target:** a file whose name ends in a system (`_linux.hk`, `_windows.hk`, `_darwin.hk`), a processor (`_amd64.hk`, `_arm64.hk`, ...) or both, the system first (`_windows_arm64.hk`), is part of its module only for that target; `_test` comes last (`_windows_test.hk`). The files of a target are compiled together: none takes the place of another, so two that declare a name are an error, and so is a name no file of the target declares (the error names the files for other targets that do). A name with nothing before the ending (`windows.hk`) is an ordinary file. A program for a board or a page has no system. The target is the host's, or `$HONK_OS` and `$HONK_ARCH`; `honk check` checks one target at a time.
- **Modules from elsewhere** are git repositories at a path whose first segment is a host (`github.com/user/geo`), at a semantic version tag. `honk get github.com/user/geo@v1.2.0` adds them: `honk.mod` lists every module of the build (`require github.com/user/geo v1.2.0`; those only needed by others marked `// indirect`), each at the highest version anything requires (minimal version selection, as Go's), and `honk.sum` holds each module's tree hash. An import path starting with a host is a module's directory (`import "github.com/user/geo/shapes"`); inside such a module, plain paths are its own directories. Building never downloads: modules come from the module cache (where `honk get` and `honk mod download` put them, checked against `honk.sum`) or from `vendor/` (`honk mod vendor`); `honk mod tidy` drops the requirements no import needs. A module from elsewhere is trusted (asm, C functions) only if the project's `honk.mod` allows it, in the block of its `require` line, and only the project's `honk.mod` links C libraries. A required module imports only modules its own `honk.mod` requires. `replace github.com/user/geo => ../geo` in the project's `honk.mod` reads a required module from a local directory with its own `honk.mod` (to work on it locally), with no `honk.sum` entry; a dependency's replace lines are ignored. `honk mod compare v1.2.0` lists what changed for users since a tag, and `honk mod compare github.com/user/geo@v1.3.0` what an update would change here, breaking changes first.
- Export by capitalization applies to functions, methods, types, struct fields and constants. Enum variants share their enum's visibility, so `is` chains work across modules: `if s is geometry.Circle(r)`.
- Outside its module, a struct literal can set only exported fields; private ones start at zero. This is how a module guards its invariants.
- Methods can be declared only in the module that defines the type.
- Imports may not form a cycle.
- The program starts at `func main()` in module `main`.
- Built-in types and functions (`i64`, `len`, `new`, ...) are lowercase and visible everywhere.

## Inline assembly

`asm` drops to raw machine instructions inside a function. Its operands are restricted to keep everything around it checkable, and its text is checked to touch only its registers and the memory of the values it is given: what it computes is trusted, what it touches is not.

```
// cpu/cycles_amd64.hk
module cpu

func Cycles() i64 {
    let mut t i64
    asm(out t: "rax", clobber "rdx") {
        rdtsc
        shl rdx, 32
        or  rax, rdx
    }
    return t
}

func Add(a i64, b i64) i64 {
    let mut r i64
    asm(in a: "rdi", in b: "rsi", out r: "rax") {
        mov rax, rdi
        add rax, rsi
    }
    return r
}
```

**Syntax:** `asm(operands) { text }`. The text is passed verbatim to the assembler (and checked, see below). It starts on the line after `{` (nothing else may follow `{` on its line) and ends at the first line holding only `}`.

| Operand | Meaning |
| --- | --- |
| `in x: "reg"` | load local `x` into `reg` before the block; for a slice, array, struct (of plain values) or string, its address (memory readable) |
| `mut x: "reg"` | the address of slice or array `x` (memory readable and writable); `x` must be mutable |
| `out x: "reg"` | store `reg` into local `x` after the block; `x` must be `let mut` |
| `clobber "reg"` | the block overwrites `reg`; the compiler saves what it needs |

**Rules**

- Operands must be **locals** (variables or parameters, not constants): scalars (any integer type, `f64`, `f32`, `rune`, `bool`), or, by address (`in`, `mut`), a `string`, `[]T` or `[N]T` of plain values (scalars, and arrays and structs of them). Other values (`*T`, maps, interfaces...) cannot be passed, and a block gets only the address of the elements, never the header: assembly can never free, grow, alias or leak them.
- The compiler checks register names against the target. x86-64 uses Intel syntax.

  | Target | Registers |
  | --- | --- |
  | `amd64` | `rax` `rbx` `rcx` `rdx` `rsi` `rdi`, `r8`–`r15`, their 32-bit forms (`eax`…, `r8d`–`r15d`), `xmm0`–`xmm15` |
  | `arm64` | `x0`–`x28`, `w0`–`w28` (not `x18`), `d0`–`d31`, `s0`–`s31`, `v0`–`v31` |

- **The text is checked** to stay in its registers (no opt-out; trust only allows `asm` at all):
  - every register it names, by any of its names (`eax`, `al` are `rax`; `w0` is `x0`; `d0`, `s0`, `q0` are `v0`), must be declared by an operand;
  - every register it writes must be declared `out` or `clobber`: the first operand of an instruction, as a rule (not of `cmp`, `test` and the like), both of `xchg`, and the implicit ones of `rdtsc`, `rdtscp`, `cpuid`, `xgetbv`, `cqo`/`cdq`, `cdqe`, one-operand `mul`/`div`/`idiv`/`imul`, `cmpxchg`, `loop`. An `in` register must not be changed unless it is also `out` or `clobber`;
  - the stack and frame registers belong to the compiler: `rsp`, `rbp`, `rip`; `sp`, `x29` (`fp`), `x30` (`lr`), `x18`;
  - memory only through an address operand: every memory operand (`qword ptr [rsi + rdx*8 + 16]`; `[x0, x3, lsl #3]`, `[x0, #16]`) is based on exactly one register of an `in` or `mut` address operand, plus declared index registers; one that writes (the first operand of an x86-64 instruction, as a rule; arm64's `str`/`stp`/`st1`...) needs a `mut` one. No segments or absolute addresses, no writeback of the base (arm64 pre- and post-index: use an offset or an index register), arm64 loads and stores are the plain ones (`ldr*`, `ldur*`, `ldp`, `ld1`–`ld4`, and the stores; no exclusives or atomics, no literal loads); `lea` may compute any address;
  - no instructions that reach memory implicitly (string instructions, `maskmovdqu`), no stack instructions (`push`, `pop`), no calls or returns, no system calls, no directives (`.byte`);
  - jumps (`jmp`, `jcc`, `loop`; `b`, `b.cond`, `cbz`, `tbz`, ...) go to labels of the block (names; on arm64 also `1:` with `1b`/`1f`, which Intel syntax reads as numbers); any other name in an operand is an error. Each copy of a block gets its own labels (the compiler may inline it).

  So a block can compute anything from its `in` registers and the memory it is given into its `out` registers and the memory given `mut`, and nothing else. What the instructions compute is not checked, and neither are the offsets: staying within `len(x)` is the text's business (pass the length in a register).

- Architecture-specific code goes in files suffixed with the target (`_amd64.hk`, `_arm64.hk`), compiled only for that target (see Files for one target). Files without a suffix compile everywhere. The target is the host's by default and set with `honk run -arch` / `honk check -arch`.
- Memory safety holds for all code **outside** `asm` blocks, and the check above keeps a block to the memory of its operands (within bounds only as far as its text is right); searching for `asm` gives the list of code to audit by hand.
- `honk build` compiles the block in place: `in` operands are loaded into their registers, the text runs, `out` registers are stored into their variables. The compiler assumes the block also touches memory and the flags, and nothing else besides its `out` and `clobber` registers.
- To the ownership checker, an `out` operand is an assignment: a borrow of that variable (a closure that captures it) is invalid afterwards, as after `x = ...`. A `mut` operand is like a `mut` argument: borrows of the value are invalid afterwards; an `in` one is read.

### Trusted modules

`asm` is allowed only in modules the project marks as trusted. Everywhere else it is a compile error, so a dependency cannot slip assembly in unnoticed.

Trust is declared outside the code it is about, in the project's `honk.mod`:

```
module myprogram

dir cpu {
    allow asm
}

require github.com/user/fast v1.2.0 {
    allow asm c
}
```

`allow asm` lets the module use `asm`; `allow c` lets it declare C functions, export functions and take the address of a linker symbol. A module with either is **trusted**.

- Paths are relative to the root, as in imports; a module in the root directory itself is `.`, one from elsewhere its import path. Only the project's own `honk.mod` counts: a module from elsewhere cannot trust itself.
- A `require`'s block is for all the directories of that module; a `dir`'s is for that directory only.
- A line `trusted <path>` allows both (the way until 0.6), and so does a `trusted` file at the root, one path per line (until 0.6.2).
- The standard library modules that need `asm` (runtime, syscalls) are trusted by default.
- Trust is not inherited: importing a trusted module is always allowed, but the importer gains no right to use `asm` itself.
- Trust is per module, not per function. Keep trusted modules small and expose safe, exported functions (like `cpu.Cycles()`) to the rest of the program.
- The compiler can print the trusted list with every build, so it is visible in CI logs and code review.

### Native functions

A trusted module may also declare a plain function **without a body**, as Go does for functions written in assembly:

```
func Sqrt(x f64) f64
```

Its code comes from outside the language. In the standard library, the compiler emits its body in LLVM IR over the runtime and libc; this is how the standard library reaches the operating system. Methods cannot be native, and declaring one outside a trusted module is a compile error.

### C functions (FFI)

In a module with `allow c`, a function without a body is a **C function of the same name**, from libc or from a library named in `honk.mod` (a `link` line needs a module allowed to use C, as linking runs the library's own code, such as its constructors; a program that does not import such a module is not linked with it):

```
// honk.mod
module app
link sqlite3                     // passed to clang as -lsqlite3

// clib/clib.hk (honk.mod: dir clib { allow c })
module clib

func strlen(s string) u64
func toupper(c i32) i32
func memset(buf mut []u8, c i32, n u64) u64

func Upper(r rune) rune {        // export a safe wrapper
    return rune(toupper(i32(r)))
}
```

| Honk parameter | C sees |
| --- | --- |
| integers, `rune` | the integer of that size (`i32` = `int32_t`, `i64` = `int64_t`, `u8` = `uint8_t`, ...) |
| `f64` | `double` |
| `f32` | `float` (also inside structs: two `f32`s share a register where the C ABI says so) |
| `bool` | `_Bool` |
| `s string` (read) | `const char *`: a NUL-terminated copy, freed after the call |
| `b []u8`, `xs []T` of scalars, or of structs or arrays made only of scalars (read or `mut`, also a view) | `unsigned char *`, `T *`: the buffer itself (pass its length separately; an empty one may be `NULL`) |
| `x mut i32`, `f mut f64`, ... | `int32_t *`, `double *`: an out parameter |
| `p Point`, `p mut Point`, `a [16]u8` (a struct or array made only of scalars) | `const struct Point *`, `struct Point *`, `const uint8_t *`: Honk lays them out as C does |
| `p own Point` (a struct made only of scalars, with no `drop`) | `struct Point`, **by value**, in the registers or memory the target's C ABI says |
| `args ...any` (last; also `...T` of a scalar, string or `[]u8`) | C's `...`: each argument as its own type, with C's promotions (`bool`, `i8`, `u8`, `i16`, `u16` become C's `int`, `f32` a `double`); strings and `[]u8` as above; an untyped integer constant is a C `int` (`i32`) when it fits, as a C literal is (`i64(x)` makes it an `int64_t`) |
| `cmp func(i64, i64) i32` (scalar parameters and result) | a C function pointer: the argument must be a **named top-level function**, which C can call back while the call runs |

```
func qsort(base mut [8]i32, n u64, size u64, cmp func(i64, i64) i32)
func memmove(dst mut i32, src i64, n u64) i64

func byValue(a i64, b i64) i32 {   // C passes the elements' addresses
    let mut x i32
    let mut y i32
    let _ = memmove(mut x, a, 4)
    let _ = memmove(mut y, b, 4)
    if x < y {
        return -1
    }
    if x > y {
        return 1
    }
    return 0                       // (not x - y: overflow panics in Honk)
}

qsort(mut xs, 8, 4, byValue)
```

- The result, if any, is a scalar or a struct of scalars, returned by value (`func lldiv(n i64, d i64) LLDiv`). Structs by value follow each target's C ABI (x86-64 System V, Windows x64, arm64), which the compiler applies itself. A C pointer can travel as an `i64` (an opaque handle). A variadic C function (`func snprintf(buf mut []u8, n u64, format string, args ...any) i32`) is called with the static types of each call's arguments, so `xs...` cannot be spread into one, and structs cannot be passed to its `...`. A callback is a named function (a closure has an environment C cannot pass): passing a function value that does not hold one panics. A callback must be called on the thread that called C, during that call (as `qsort` does), not saved for later, called from a thread C started, or from a signal handler: such a call stops the program (`fatal: a C callback was called outside a call to C`, exit status 2) instead of running Honk code without its thread state.
- What the C code does is trusted, like `asm`: it is the one way to reach memory the checker cannot see, and only trusted modules can declare it. A C call takes its thread out of the scheduler's count while it runs, so a blocking call does not stall other goroutines.
- Names must not be the runtime's (`main`, `honk_...`).

### Exported functions

The other way round: `export func f()` in a trusted module gives function `f` a C symbol, for C code, a linker script or the hardware. `export func tick()` exports it as `tick`, `export("Reset_Handler") func reset()` under the name given. The function is plain (no receiver, no type parameters) with a body; it has C's ABI, so its parameters are read integers, floats, bools and runes, and it returns one of those at most. A symbol is letters, digits, `_`, `.` and `$`, not starting with a digit, and must not be the runtime's or the toolchain's (`main`, `_start`, `honk_...`, `llvm....`, `__...`); a symbol is exported once. Exported functions are kept by the linker even if nothing refers to them. When C code calls one, the rule of callbacks holds: during a call to C that Honk made, on its thread.

`symbolAddr("name") u64` (trusted modules) is the address of a symbol, resolved when the program is linked: a linker script's (`__heap_start`), an exported function's (to give C a function pointer: `bsearch(mut key, xs, 8, 4, symbolAddr("clib_compare"))`), or the vector table's (`honk_vectors`).

## Freestanding programs

*Experimental* (the bare-metal plan, P3 to P5). A program can run with no operating system: `honk.mod` names a **platform** module, its board, with `platform <dir> [arch]` (arch defaults to `arm64`; `armv6m` is a Cortex-M0, such as the RP2040 of a Raspberry Pi Pico: docs/boards/pico.md). A board that comes with `honk` is named alone, `platform pico`, or `platform pico noserial` without its serial port. `honk build` then makes a freestanding ELF image (`-os none`: clang's `aarch64-none-elf`, no C library, `ld.lld` with the board's `link.ld`). `$HONK_PLATFORM=<board dir>` gives a board to any program, without changing its `honk.mod`.

The board is an ordinary Honk module, trusted (so it may use `asm`, with system instructions such as `hlt` and `msr`, and `std/volatile`), whose functions the runtime calls for its platform services:

| Function | Service |
| --- | --- |
| `alloc(size i64) u64` | memory: a block of `size` bytes, 16-aligned, or 0 (the runtime zeroes it) |
| `realloc(addr u64, size i64) u64` | grow a block (`addr` 0: a new one) |
| `free(addr u64)` | give a block back |
| `write(fd i64, data []u8) i64` | output: `fmt.Print*`, panics (fd 1 and 2) |
| `exit(code i64)` | the end of the program (main returning, panics, errors) |
| `now() i64`, `sleep(ns i64)` | optional: a clock in nanoseconds, a pause (`time`) |
| `random(buf mut []u8) bool` | optional: randomness (`crypto/rand`; without it, a compile error) |
| `read(fd i64, buf mut []u8) i64` | optional: input (`os.Stdin`), bytes read, 0 at the end, -1 when nothing is there yet (the other goroutines run, then it is asked again); without it, input ends at once |
| `start()` | optional: the board's setup, before `main` and any other use of the board (a timer interrupt, which gives goroutines time slices) |

The compiler writes the entry, `_start` (section `.text.boot`, which `link.ld` puts first): it sets the stack at the linker symbol `__stack_top`, turns on the FP/SIMD unit, points `VBAR_EL1` at the exception vector table, zeroes `__bss_start`..`__bss_end`, and runs `main`.

The **vector table** (`honk_vectors`, section `.text.vectors`, 2 KB aligned) is the compiler's too. An exception handler is a function of the board: `export(vector: "irq") func irq()`, for `sync`, `irq`, `fiq` or `serror` exceptions taken at the current exception level (one handler per kind, no parameters or results). Its slot saves what the interrupted code may hold in registers (the caller-saved general and FP/SIMD registers, the return address and state, the FP control and status), calls the handler, restores them and returns to the interrupted code, which may be using floats. Exceptions without a handler panic with their syndrome: `panic: unexpected exception: sync at current EL (ESR 0x96000010, ELR 0x40082680, FAR 0x400000000)` for a read of an address with no memory. A handler wakes goroutines through **`std/interrupt`**: a program's `interrupt.Listen(line, size)` is a `chan u64` of the line's events (the same channel for the same line), and the handler's `interrupt.Raise(line, value) bool` sends one when there is room (false when nobody listens or the buffer is full: the event is lost). A handler cannot wait: a blocking channel operation or `Sleep` in one is the panic `an interrupt handler cannot wait`; it has no stop points. Interrupts are masked while it runs, and while the runtime changes its channels, scheduler and memory (so a handler may allocate); other state it shares with the program through memory it reaches with `std/volatile` (there is no global mutable state). With a handler, a core with nothing to run waits for an interrupt (`wfi`) instead of reporting a deadlock. A board enables interrupts itself (the device, the interrupt controller, `msr daifclr, #2`: in the platform module, `asm` may write system registers). `std/volatile` reads and writes memory by address (`Load8`..`Load64`, `Store8`..`Store64`, each access done once and in order, for device registers; `Copy` and `Fill` for raw memory); only trusted modules may import it. Panics print their message without a stack trace.

What needs an operating system is a compile error at the program's line that leads to it, naming the standard library calls in between: `main.hk:19:5: os.open_fd needs files, which -os none does not have (through os.ReadFile → os.Open → os.openMode)`. Refused: files and directories, processes (`os/exec`), sockets (`net` and above), signals, the system's certificate store, OS threads (`thread.Spawn`, `time.AfterFunc`), and `crypto/rand` on a board without `random`. A hosted function reached only through an interface's method table (an `os.File`'s `Seek` when the file is used as an `io.Writer`) is not an error: it panics if it is ever called. The rest works on one CPU: goroutines (`p.Go` on any pool: every pool runs on the one core, `Size()` is 1), channels and `select`, `sync`, `time.Sleep`, `routine` (`NumCPU` 1), `os.Args()` (`["main"]`), an empty environment, `time` in UTC (Go's `Local` without zone data), and `math` through Go's own algorithms instead of libm (the same results as Go's portable code).

**Goroutines on one core.** They are switched when one blocks (a channel, `select`, `Sleep`), yields (`routine.Yield`) or ends; with nothing to run, the board sleeps until the first sleeper is due, and with nothing asleep either, every goroutine waits: the deadlock panic. After any `irq` or `fiq` handler, a goroutine that has run over its 10 ms time slice while another is ready yields at its next stop point (a loop iteration or a call), as hosted preemption does; so a board whose `start` runs a timer interrupt (the QEMU board's: 100 Hz) preempts, and without interrupts goroutines are cooperative. When `main` returns the others are stopped and unwound, and a panic in a goroutine stops only it, as hosted. A goroutine's stack is a 256 KB block (8 KB on `armv6m`) from the board's `alloc`, with no guard page: every function checks at entry that it stays 16 KB (3 KB) above the block's start, and going below is the `stack overflow in f` panic (`main`'s own stack, the one `link.ld` gives, is checked on `armv6m` only). The board's own functions have no stop points (the runtime calls them in the middle of its work).

`examples/bare_virt` is a board for QEMU's aarch64 `virt` machine (a PL011 UART, the PL031 clock with the generic timer, semihosting exit, size-class free lists over the heap `link.ld` gives it, a ticker on the virtual timer's interrupt through the GICv2) and a program on it; `honk run` runs an image through `$HONK_EXEC` (`scripts/qemu-virt.sh`), and `scripts/bare.py` runs every example on that board and compares the results.

## Standard library

The standard library ships with the compiler and is imported by name, as in Go: `import "strings"`, used as `strings.Split(s, ",")`. Its modules are trusted. A project directory with the same name as a standard library module makes that import ambiguous, which is a compile error. It follows Go's packages and names wherever Honk can express them.

**Stability** (decision 4 of the 1.0 plan): from 1.0, the language and the standard library change only compatibly: a program that builds keeps building and means the same. The exception is what is marked **experimental**: a doc comment paragraph starting `Experimental` on a declaration, or in a module's doc comment for the whole module. Today: the `asm` statement (its operand and text rules may change), `net/quic`, `net/http/qpack`, `simd`, HTTP/3 in `net/http` (`Client.HTTP3`, `ListenAndServeHTTP3`, `ServeHTTP3`) and the QUIC parts of `crypto/tls`. Experimental APIs can be imported freely; `honk doc` marks them. `honk doc [module] [Name[.Method]]` shows any module's documentation from its doc comments (the comments right above a declaration, or above `module`), and `honk doc std` lists the standard library.

| Module | Contents |
| --- | --- |
| `os` | `Args`, `Getenv`, `LookupEnv`, `Environ`, `Exit`, `GOOS`, `GOARCH`, `Executable`, `TempDir`; `ErrNotExist`, `ErrExist`, `ErrPermission`, `ErrClosed`, `ErrDeadlineExceeded`; `File` (`Stdin`, `Stdout`, `Stderr`, `Open`, `Create`, `OpenAppend`; methods `Read`, `Write`, `WriteString`, `Seek`, `Close`, `Name`, `Stat`); `ReadFile`, `WriteFile`, `Stat`, `Lstat` (`FileInfo`: `Name`, `Size`, `Mode`, `ModTime`, `IsDir`; `FileMode` with Go's bits and `String`), `ReadDir` (`DirEntry`: `Name`, `IsDir`, `Info`), `Remove`, `Rename`, `Chmod`, `Mkdir`, `MkdirAll`, `RemoveAll`, `Getwd`, `Chdir`, `Hostname`, `Getpid`, `UserHomeDir`; `Signal` (`Interrupt`, `Kill`) |
| `os/signal` | `Notify(c, sigs...) Relay` (each arriving signal on c, never waiting; `Relay.Stop()`: Go's `signal.Stop(c)`, as channels have no `==`), `NotifyContext(parent, sigs...) (Context, func())`, `Ignore`, `Reset`; `SIGHUP`, `SIGINT`, `SIGQUIT`, `SIGKILL`, `SIGPIPE`, `SIGALRM`, `SIGTERM`. Windows: Ctrl+C/Ctrl+Break as `os.Interrupt`, console close/logoff/shutdown as `SIGTERM` |
| `log` | Go's log: `Print`, `Printf`, `Println`, `Fatal*`, `Panic*` (standard error, `LstdFlags`; no SetFlags/SetOutput: no global mutable state), `Logger` (`New(own w, prefix, flags)`, `Default`, the same methods, `SetFlags`, `SetPrefix`; a handle whose copies share one output, a line written whole); flags `Ldate`, `Ltime`, `Lmicroseconds`, `LUTC`, `Lmsgprefix`, `LstdFlags` (no `Lshortfile`) |
| `bufio` | `Scanner` over any `io.Reader` (`NewScanner`, `Scan`, `Text`, `Err`, `Split` with `ScanLines` or `ScanWords`), `Reader` over any `io.Reader` (`NewReader`, `NewReaderSize`, `Read`, `ReadByte`, `UnreadByte`, `ReadRune`, `ReadString`, `ReadBytes`, `Peek` (a copy), `Discard`, `Buffered`; `ErrBufferFull`), `Writer` over any `io.Writer` (`NewWriter`, `Write`, `WriteString`, `WriteRune`, `Flush`, `Buffered`) |
| `strings` | `Cut`, `CutPrefix`, `CutSuffix`, `Compare`, `IndexFunc`, `ContainsFunc`, `LastIndexByte`, `FieldsFunc`, `Contains`, `ContainsRune`, `ContainsAny`, `Index`, `IndexAny`, `LastIndex`, `IndexRune`, `IndexByte`, `HasPrefix`, `HasSuffix`, `TrimPrefix`, `TrimSuffix`, `TrimSpace`, `Trim`, `TrimLeft`, `TrimRight`, `TrimFunc`, `Split`, `SplitN`, `Fields`, `Join`, `Repeat`, `Count`, `Replace`, `ReplaceAll`, `ToUpper`, `ToLower`, `EqualFold`, `Builder`, `Reader` (`NewReader`) |
| `strconv` | `Itoa`, `Atoi`, `FormatInt`, `FormatUint`, `ParseInt`, `ParseUint`, `ParseFloat`, `ParseFloat32`, `FormatFloat`, `FormatFloat32` (Go's `bitSize` 32: an `f32`'s own digits), `FormatBool`, `ParseBool`, `Quote`, `Unquote`. Float conversions are Go's algorithms in Honk (shortest round trip, exact parsing), with no C library underneath |
| `math` | constants (`Pi`, `E`, `MaxInt8` … `MaxUint64`, …), `Sqrt`, `Pow`, `Exp`, `Log*`, trigonometry, `Floor`, `Ceil`, `Round`, `Trunc`, `Abs`, `Mod`, `Max`, `Min`, `Inf`, `NaN`, `IsNaN`, `IsInf` |
| `time` | `Duration` (a defined type: `Nanosecond` … `Hour`; `String` prints `1h2m0.5s`; `Seconds`, `Milliseconds`... ; `ParseDuration`), `Sleep(d)`, `Since`, `Until`, `After(d) chan Time`, `NewTimer` (`C`, `Stop`, `Reset`), `NewTicker`/`Tick` (`C`, `Stop`, `Reset`; a thread per ticker), `Duration.Truncate`/`Round`, `Time.Truncate`/`Round`/`Compare`, `Time` (`Now`, `Unix`, `UnixMilli`, `Date`, `Parse`, `ParseInLocation`; methods `Sub`, `Add`, `AddDate`, `Before`, `After`, `Equal`, `IsZero`, `Unix`, `UnixMilli`, `UnixNano`, `UTC`, `Local`, `In`, `Location`, `Zone`, `Date`, `Clock`, `Year`, `Month` (a `Month`: `January`… `December`, `String` its name), `Day`, `Hour`, `Minute`, `Second`, `Nanosecond`, `Weekday` (a `Weekday`: `Sunday`… `Saturday`), `YearDay`, `Format` and `String` with Go layouts; the layout constants `RFC3339`, `Kitchen`, `DateTime`, … as in Go), `Location` (`UTC()`, `Local()`, `FixedZone`), `Since`, `Until`, `Sleep`, `DurationString`, `ParseDuration`; months and weekdays are ints |
| `unicode` | `IsLetter`, `IsDigit`, `IsNumber`, `IsSpace`, `IsUpper`, `IsLower`, `IsPunct`, `IsControl`, `IsPrint`, `ToUpper`, `ToLower`, `ToTitle`, `MaxRune` |
| `slices` | Go's slices: `Sort[T ordered]`, `SortFunc(xs, cmp)` (heapsort), `SortStableFunc` (merge sort), `IsSorted`, `IsSortedFunc`, `BinarySearch(xs, x) (i64, bool)`, `BinarySearchFunc`, `Contains`, `ContainsFunc`, `Index`, `IndexFunc`, `Equal`, `Reverse`, `Max`, `Min`; `cmp(a, b) i64` is negative, zero or positive. The natural order puts NaN first, as Go does |
| `sort` | per type: `Ints`, `Strings`, `Floats`, `IntsAreSorted`, `StringsAreSorted`, `SearchInts`, `SearchStrings`. The natural order puts NaN first, as Go does |
| `path` | `Join`, `Split`, `Base`, `Dir`, `Ext`, `Clean`, `IsAbs` |
| `errors` | `New`, `Is` |
| `io` | interfaces `Reader`, `Writer`, `Closer`, `Seeker`, `StringWriter`, `ReadSeeker`, `ReadWriter`, `ReadCloser`, `WriteCloser`; `Copy`, `ReadAll`, `ReadFull`, `ReadAtLeast`, `WriteString`, `LimitReader` (`LimitedReader`), `Discard` (a type: `io.Discard{}`); `EOF`, `ErrUnexpectedEOF`, `ErrShortBuffer`, `ErrShortWrite`; `SeekStart`, `SeekCurrent`, `SeekEnd` |
| `fmt` | `Stringer`; `Print`, `Println`, `Printf`, `Sprint`, `Sprintln`, `Sprintf`, `Errorf`, `Fprint`, `Fprintln`, `Fprintf` (Go's verbs, checked when the template is a literal; `%T` is the type as Honk writes it; `Errorf` keeps sentinels); scanning as Go's: `Sscan`, `Sscanln`, `Sscanf`, `Fscan`, `Fscanln`, `Fscanf`, `Scan`, `Scanln`, `Scanf` into `mut ...any` operands (booleans, integers with base prefixes for `%v`, floats, strings, `[]u8`, `%q`, `%x`, `%c`, widths; Go's error texts), `Scanner` and `ScanState` for types that scan themselves (from their operand's token) |
| `bytes` | `Buffer` (`NewBuffer`, `NewBufferString`; a Reader and a Writer), `Equal`, `Index`, `Contains`, `HasPrefix`, `HasSuffix` |
| `thread` | `Pool` (`NewPool`, `New`, `Default`; methods `Go`, `Size`, `Resize`) |
| `context` | cancellation, Go's `context` without values: `Background`, `WithCancel(parent) (Context, func())`, `WithTimeout(parent, d)`, `WithDeadline(parent, t)`; methods `Done() chan bool` (closed when done), `Err()` (`error.No`, `Canceled` or `DeadlineExceeded`), `Deadline() (time.Time, bool)`. A child is done with its parent; canceling it leaves the parent alone |
| `routine` | `ID`, `Name`, `Count`, `Yield`, `NumCPU`, `SetMaxThreads`, `MaxThreads` |
| `sync` | `Mutex[T]` (`NewMutex`; `Lock(f func(mut T))` lends the value, waiting for its turn), `Map[K, V]` (`NewMap`; `Set`, `Get`, `Has`, `Delete`, `Len`, `Keys`, `Update`), `WaitGroup` (`NewWaitGroup`; `Add`, `Done`, `Wait`); all handles, written in Honk on channels |
| `os/exec` | `Command(name, args...)`, `Cmd` (`Path`, `Args`, `Dir`, `Env`, `Stdin`, `Stdout`, `Stderr`; methods `Run`, `Output`, `CombinedOutput`, `Start` and `Wait` (in the background), `ExitCode`, `String`), `LookPath`, `ErrNotFound`; used as `exec.` |
| `flag` | `FlagSet` (`NewFlagSet`; define with `String`, `Bool`, `Int`, `Float64`, `Duration`; `Parse(args)`; read with `GetString`, `GetBool`, `GetInt`, `GetFloat64`, `GetDuration`; `Args`, `NArg`, `Arg`, `NFlag`, `IsSet`, `Set`, `Parsed`, `Usage`, `PrintDefaults`), `ErrHelp`; no global flag set ; struct binding: `Bind(mut fs, cfg)`, `Fill(fs, mut cfg)`, `ParseInto(mut fs, mut cfg, args)` (fields tagged `flag:"name"` and `usage:"..."`, else the field name in lower case, `-` skips; string, bool, i64, f64, time.Duration; defaults from the struct) |
| `math/big` | `Int` (`NewInt`, `NewUint64`, `ParseInt(s, base) (Int, bool)`; methods return new values: `Add`, `Sub`, `Mul`, `Quo`, `Rem`, `Div`, `Mod`, `QuoRem`, `DivMod`, `Lsh`, `Rsh`, `And`, `Or`, `Xor`, `AndNot`, `Not`, `Neg`, `Abs`, `Cmp`, `CmpAbs`, `Sign`, `BitLen`, `Int64`, `IsInt64`, `Uint64`, `IsUint64`, `String`, `Text`); used as `big.` |
| `math/bits` | Go's: `Mul64`, `Mul32`, `Add64`, `Add32`, `Sub64`, `Sub32`, `LeadingZeros64`/`32`, `TrailingZeros64`/`32`, `OnesCount64`/`32`, `Len64`/`32`, `RotateLeft64`/`32`, `ReverseBytes64`/`32` |
| `simd` | portable vectors, compiled to the target's vector instructions (SSE/AVX, NEON): `U8x16`, `U16x8`, `U32x4`, `U64x2`, `I8x16`, `I16x8`, `I32x4`, `I64x2`, `F32x4`, `F64x2` and the 256-bit `U8x32`, `U16x16`, `U32x8`, `U64x4`, `I32x8`, `F32x8`, `F64x4`. Constructors `SplatT(x)`, `TOf([N]T)`, `LoadT(xs, at)`, `LoadTBytes(b, at)`; methods `Store`, `StoreBytes`, `Array`, `Get`, `With`, `Add`, `Sub`, `Mul`, `Div` (floats), `Min`, `Max`, `And`, `Or`, `Xor`, `AndNot`, `Not`, `Neg`, `Sqrt` (floats), `Shl`, `Shr`, `RotateLeft`, `RotateRight`, `Equal` and `Less` (masks: all ones or zero per lane, as the unsigned type of the same shape), `Any`, `All`, `Sum`, `InterleaveLo`, `InterleaveHi`, `RotateLanes(k)`, `AsT` (the same bits as another type of the same width), `String`. Integer lanes wrap (no overflow panics); shifts past the width give 0 (or the sign); loads, stores and lane indexes are bounds-checked. `honk build -cpu` picks the instruction set (default: the baseline) |
| `math/rand` | Go's `math/rand/v2` with its PCG source (the same numbers for the same seeds): `New(seed1, seed2)`, `Seeded()` (from the clock); methods `Uint64`, `Uint32`, `Int`, `Int64`, `Int32`, `IntN`, `Int64N`, `Int32N`, `Uint64N`, `Uint32N`, `Float64`, `Float32`, `Perm`, `Shuffle`. No global generator: a `Rand` is a value kept `let mut`; used as `rand.` |
| `encoding` | Go's interfaces: `TextMarshaler`, `TextUnmarshaler`, `BinaryMarshaler`, `BinaryUnmarshaler`, `TextAppender`, `BinaryAppender` |
| `encoding/xml` | Go's API without reflection: `Marshal`, `MarshalIndent`, `Unmarshal` (tags `name`, `ns name`, `attr`, `chardata`, `cdata`, `innerxml`, `comment`, `any`, `omitempty`, `-`, `a>b>c` paths, `XMLName`; `Marshaler`/`Unmarshaler`, `MarshalerAttr`/`UnmarshalerAttr`, `encoding.TextMarshaler`), `Decoder` (`NewDecoder`, `Token`, `RawToken`, `Decode`, `DecodeElement`, `Skip`, `InputOffset`, `InputPos`, `Strict`, `AutoClose`, `Entity`, `DefaultSpace`), `Encoder` (`NewEncoder`, `Indent`, `Encode`, `EncodeElement`, `EncodeToken`, `Flush`, `Close`, `Finish`), tokens `StartElement`, `EndElement`, `CharData`, `Comment`, `ProcInst`, `Directive` (in an `any`; the last three hold `Data []u8`: Go's are byte slices), `Name`, `Attr`, `Escape`, `EscapeText`, `EscapeString`, `HTMLEntity()`, `HTMLAutoClose()`, `Header`; Go's output and error texts. No `CharsetReader` (UTF-8 only); enums are not encoded |
| `encoding/json` | Go's API without reflection (compile-time walks): `Marshal`, `MarshalIndent`, `Unmarshal` of any type (structs by exported or tagged fields with `json:"name,omitempty,omitzero,string"`, `-`; maps with string, integer or `TextMarshaler` keys, sorted; `[]u8` as base64; `*T` as its T; interfaces as the value they hold; `Marshaler`/`Unmarshaler` (`MarshalJSON`, `UnmarshalJSON`) and `encoding.TextMarshaler` types write themselves; enums as `"Variant"`, `{"Variant": value}` or `{"Variant": [values]}`), `Encoder` (`NewEncoder`, `Encode`, `SetIndent`, `SetEscapeHTML`, `Finish`), `Decoder` (`NewDecoder`, `Decode`, `Token`, `More`, `UseNumber`, `DisallowUnknownFields`, `Buffered`, `InputOffset`, `Finish`), `Delim`, `Number`, `RawMessage`, `Valid`, `Compact`, `Indent`, `HTMLEscape`; Go 1.27's output and error texts (with Honk's type names). Also a tree of values: `Value` (`Null`, `Bool`, `Num` (its text), `String`, `Array`, `Object` of `Member{Key, Val}` in order), `Parse`, `MarshalValue`, `MarshalValueIndent`, `Int`, `Float` and `Get`, `Index`, `Len`, `Keys`, `AsString`, `AsInt`, `AsFloat`, `AsBool`, `IsNull`, `String`. Slices and maps have no nil: an empty one encodes as `[]`/`{}` (Go writes `null` for nil) |
| `net` | Unix domain sockets on Linux and macOS (`Listen("unix", path)`, `Dial("unix", path)`: the same `Listener` and `Conn`; the listener removes its file when closed). TCP (Nagle's algorithm off, as Go's: `TCP_NODELAY`; on Linux a goroutine waiting for a socket parks in the runtime's epoll poller, leaving its thread to the pool, so idle connections cost memory, not threads): `Listen(network, addr) (Listener, error)` (`Accept`, `Addr`, `SetDeadline`, `Close`), `Dial`, `DialTimeout`, `DialUDP` and `ListenUDP` (`UDPConn`: one datagram per `Read`/`Write`, or `ReadFrom`/`WriteTo` with "ip:port" addresses), `Conn` (an `io.Reader` and `io.Writer`: `Read`, `Write`, `Close`, `CloseWrite`, `LocalAddr`, `RemoteAddr`, `SetDeadline`, `SetReadDeadline`, `SetWriteDeadline`), `IP` (`ParseIP`, `IPv4`; `String`, `Equal`, `IsLoopback`, `IsUnspecified`), `SplitHostPort`, `JoinHostPort`, `LookupPort`, `LookupHost`, `ErrClosed`. `":8080"` listens on IPv6 and IPv4; a passed deadline fails with `os.ErrDeadlineExceeded`; errors read as Go's (`dial tcp 127.0.0.1:1: connect: connection refused`). Connections and listeners close when dropped |
| `net/url` | Go's: `Parse`, `ParseRequestURI`, `URL` (`Scheme`, `User`, `Host`, `Path`, `RawQuery`, `Fragment`, …; `String`, `EscapedPath`, `RequestURI`, `Hostname`, `Port`, `Query`, `ResolveReference`), `Values` (`Get`, `Set`, `Add`, `Del`, `Has`, `Encode`), `ParseQuery`, `QueryEscape`, `QueryUnescape`, `PathEscape`, `PathUnescape`; used as `url.` |
| `net/http` | HTTP/1.1, HTTP/2 and HTTP/3 server and client (HTTP/2 by ALPN over TLS, HTTP/3 over `net/quic`; the clients multiplex requests on pooled connections). `ServeMux` (`NewServeMux`; `HandleFunc(pattern, func(w mut ResponseWriter, r mut Request))` with Go 1.22 patterns: `"GET /items/{id}"`, `{rest...}`, `{$}`, a trailing `/` for a subtree), `ListenAndServe`, `ListenAndServeTLS`, `ListenAndServeHTTP3`, `Serve`, `Server` (timeouts, header and body limits, `TLSConfig`, `Context` and `ShutdownTimeout` for a graceful shutdown (`ErrServerClosed`); `ListenAndServeTLS`, `ServeTLS`, `ListenAndServeHTTP3`, `ServeHTTP3`), `ResponseWriter` (`Header` field, `WriteHeader`, `Write`, `Flush`; an `io.Writer`), `Request` (`Method`, `URL`, `Header`, `Body`, `Host`, `RemoteAddr`, `Pattern`, `TLS`; `PathValue`, `FormValue`, `PostFormValue`, `MultipartReader`, `MultipartForm`, `FormFile`), `Error`, `NotFound`, `Redirect`, `StatusText`, `DetectContentType`, `Cookie` (`ParseCookie`, `ParseSetCookie`, `SetCookie`, `String`, `Valid`; `Request.Cookies`, `Request.Cookie`, `Request.AddCookie`, `Response.Cookies`), the `Status*` constants; client: `Get`, `Head`, `Post`, `PostForm`, `Query` (the QUERY method: a safe request with a body), `NewRequest`, `Client` (`Timeout`, `TLSClientConfig`, `Jar` (from `net/http/cookiejar.New()`); `Do`, `Get`, `Post`, `Query`; `NewClient()` keeps connections alive, the zero `Client` opens one per request; `https` URLs over TLS, HTTP/2 when the server offers it by ALPN; `DisableHTTP2`; `HTTP3` tries HTTP/3 over QUIC first), `Response`, the `Method*` constants. Responses are framed as Go's server frames them; used as `http.`; static files: `ServeFile`, `FileServer(root)`, `StripPrefix` (no Range requests); `ServeMux.ServeHTTP` |
| `hash` | `Hash` (`Write`, `Sum`, `Reset`, `Size`, `BlockSize`; `Sum` is `mut`), `Hash32` (`Sum32`), `Hash64` (`Sum64`) |
| `hash/crc32`, `hash/fnv` | Go's: `ChecksumIEEE`, `Checksum`, `Update`, `MakeTable(IEEE/Castagnoli/Koopman)`, `New`, `NewIEEE`; `New32`, `New32a`, `New64`, `New64a` |
| `crypto/sha1`, `crypto/md5` | Go's `Sum`, `New`, `NewDigest` (legacy: for protocols that require them) |
| `encoding/asn1` | Go's API without reflection: `Marshal`, `MarshalWithParams`, `Unmarshal`, `UnmarshalWithParams` (returns a copy of the rest) of DER: structs as SEQUENCE with Go's `asn1:"..."` tags (`optional`, `explicit`, `tag:x`, `application`, `private`, `default:x`, `set`, `omitempty`, `utf8`, `ia5`, `printable`, `numeric`, `utc`, `generalized`), slices as SEQUENCE OF (SET OF for names ending in SET), `[]u8`, strings, integers (defined ones too), `big.Int`/`*big.Int`, `bool`, `time.Time`, `BitString`, `ObjectIdentifier` (a defined `[]i64`), `Enumerated`, `Flag`, `RawValue`, `RawContent`; into an `any`, the value of a universal tag. Errors hold `ErrStructure`/`ErrSyntax` with Go's texts. `NullRawValue()` is a function and `NullBytes` an array |
| `encoding/gob` | Go's wire format both ways: `NewEncoder(own w)`, `Encode[T]`, `Finish`, `RegisterName[T]`; `NewDecoder(own r)`, `Decode[T]`, `Skip`, `Register[T]`, `RegisterName[T]`, `Finish`; structs matched by field name, integers into any integer type of the same signedness that holds them, `GobEncoder`/`GobDecoder`, `encoding.BinaryMarshaler`, `encoding.TextMarshaler` (`time.Time`, `big.Int` in Go's formats); interface values by Go's type names, registered per Decoder (no global registry) |
| `encoding/binary` | `BigEndian`, `LittleEndian`, `NativeEndian` (`Uint16/32/64`, `PutUint16/32/64`, `AppendUint16/32/64` in place), `ByteOrder`; `PutUvarint`, `AppendUvarint`, `Uvarint`, `PutVarint`, `AppendVarint`, `Varint`, `MaxVarintLen*`; Go's `Read`, `Write`, `Size`, `Encode`, `Decode`, `Append` of fixed-size data (booleans, numbers, and arrays, slices and structs of them, private fields included; `i64` is 8 bytes) |
| `encoding/toml` | TOML 1.1: `Unmarshal` into structs and maps (`toml:"name,omitempty,omitzero"` tags; what the text does not mention stays; errors name the place, `servers[0].port`), `Marshal`, `Parse` to a `Value` (`String`, `Int`, `Float`, `Bool`, `Time`, `Array`, `Table`; `Get`, `Decode`), `MarshalValue`, `SyntaxError` (`Line`, `Column`) |
| `encoding/csv` | Go's `Reader` (`NewReader`, `Read`, `ReadAll`; `Comma`, `Comment`, `FieldsPerRecord`, `LazyQuotes`, `TrimLeadingSpace`; `ErrBareQuote`, `ErrQuote`, `ErrFieldCount` inside Go's texts) and `Writer` (`NewWriter`, `Write`, `WriteAll`, `Flush`, `Error`; `Comma`, `UseCRLF`) |
| `compress/flate`, `compress/gzip`, `compress/zlib`, `hash/adler32` | Go's: `NewReader` (gzip: `Header` with `Name`, `Comment`, `ModTime`, `Extra`, `OS`; members read as one stream, `Multistream(false)`), `NewWriter`, `NewWriterLevel` (levels -2 to 9), `Write`, `Flush`, `Close`; `ErrChecksum`, `ErrHeader`; Go's error texts. A Writer owns its io.Writer: `Finish()` closes and gives it back; `Compress(data, level)` and `Decompress(data)` work in memory (Honk additions). No zlib preset dictionaries |
| `compress/brotli` | RFC 7932 (HTTP's `br`): `NewReader` (any valid stream, static dictionary included), `NewWriter`, `NewWriterLevel` (quality 0-11), `Write`, `Flush`, `Close`, `Finish`, `Compress`, `Decompress`; `ErrCorrupt` |
| `regexp` | RE2 syntax and linear-time matching, a port of Go's regexp (Pike VM, leftmost-first or `Longest`): `Compile`, `MustCompile`, `MatchString`, `Match`, `QuoteMeta`; `Regexp`'s `MatchString`, `Find(String)(Index)`, `Find(String)Submatch(Index)`, `FindAll*` (n: at most, < 0 all), `ReplaceAll(String)` (`$1`, `${name}`, `$$`), `ReplaceAllLiteral(String)`, `ReplaceAllStringFunc`, `Expand`, `Split`, `NumSubexp`, `SubexpNames`, `SubexpIndex`, `Longest`, `LiteralPrefix`, `String`; every Unicode category and script for `\p{...}`; Go's error texts. No POSIX syntax or Reader methods |
| `unicode/utf16`, `cmp` | `Encode`, `Decode`, `AppendRune`, `RuneLen`, and `EncodeRune`/`DecodeRune`/`IsSurrogate` on `u16` halves (a rune is never a surrogate); `cmp.Compare`, `Less`, `Or`; `reflect.DeepEqual` (Go's: private fields too, interfaces by the value held; channels equal only when both are absent) |
| `crypto/sha256`, `crypto/sha512` | `New`, `New224`, `Sum256`, `Sum224`; `New`, `New384`, `New512_224`, `New512_256`, `Sum512`, `Sum384` |
| `crypto/hmac`, `crypto/hkdf` | `New(h, key)`, `Equal`; `Extract`, `Expand`, `Key` (with `info []u8`) |
| `crypto/subtle`, `crypto/rand` | `ConstantTimeCompare`, `ConstantTimeByteEq`, `ConstantTimeEq`, `ConstantTimeSelect`, `XORBytes`; `Read`, `Bytes`, `Text` (the system's secure generator) |
| `crypto/aes`, `crypto/cipher` | `NewCipher(key) (Block, error)`; `Block` and `AEAD` interfaces, `NewGCM(own b)`, `NewGCMWithSize`, `ErrOpen` |
| `crypto/chacha20`, `crypto/chacha20poly1305` | `NewUnauthenticatedCipher(key, nonce)` (`SetCounter`, `XORKeyStream`), `Block`; `New(key) (AEAD, error)` |
| `crypto/ecdh`, `crypto/ecdsa` | `X25519()`, `P256()`, `P384()` (`GenerateKey`, `NewPrivateKey`, `NewPublicKey`), `PrivateKey` (`ECDH`, `PublicKey`, `Bytes`); keys on `"P-256"` or `"P-384"`: `GenerateKey`, `ParseRawPrivateKey`, `ParseUncompressedPublicKey`, `SignASN1`, `VerifyASN1`, `Verify` |
| `crypto`, `crypto/rsa` | the hash names `SHA224` … `SHA512` (`HashSize`, `NewHash`); `PublicKey{N, E}`, `PrivateKey` (`Public`, `Size`), `VerifyPKCS1v15`, `VerifyPSS`, `SignPKCS1v15`, `SignPSS`, `ErrVerification` (no key generation or encryption) |
| `crypto/x509` | `ParseCertificate`, `Certificate` (subject, issuer, validity, key, SANs, constraints, usages; `Verify(VerifyOptions)`, `VerifyHostname`, `CheckSignatureFrom`), `CertPool` (`NewCertPool`, `AddCert`, `AppendCertsFromPEM`), `SystemCertPool`, `ParsePKCS1PrivateKey`, `ParseECPrivateKey`, `ParsePKCS8PrivateKey` |
| `net/quic` | QUIC v1, driven by its owner: `Dial(address, tls.Config, timeout)`, `Conn` (`OpenStream`, `OpenUniStream`, `CanOpenStream`, `Write(stream, data, fin)`, `Poll(deadline)`, `Take(stream)`, `Streams`, `Forget`, `Read(stream, deadline)`, `Close(code, reason)`, `NegotiatedProtocol`), `Listen(address, tls.Config)` (`Listener`: `RequireRetry`, `Poll(wait)`, `Accept` (a handle), `Streams`, `Take`, `Write`, `OpenUniStream`, `Forget`, `CloseConn`, `Alive`, `RemoteAddr`, `Addr`, `Close`), `PutVarint`, `ReadVarint`; congestion control and loss recovery |
| `net/http/qpack` | HTTP/3 header compression without the dynamic table: `Decode`, `Encode`, `HeaderField` |
| `net/http/hpack` | HTTP/2 header compression: `Decoder` (`NewDecoder`, `Decode`), `HeaderField`, `Encode`, `EncodeAll` |
| `crypto/tls` | `Config` (`ServerName`, `RootCAs`, `InsecureSkipVerify`, `NextProtos`, `MinVersion`, `MaxVersion`, `CipherSuites`, `Certificates`, `ClientAuth`, `ClientCAs`, `SessionTicketsDisabled`, `ClientSessionCache`, `SessionTicketKey`), `NewLRUClientSessionCache`, `Dial`, `DialTimeout`, `Client`, `Server`, `Listen`, `NewListener`, `Conn` (`Handshake`, `Read`, `Write`, `Close`, `CloseWrite`, deadlines, `ConnectionState` with `DidResume`), `X509KeyPair`, `LoadX509KeyPair` (ECDSA or RSA keys), `VersionName`, `CipherSuiteName`: TLS 1.3 and 1.2 clients and servers, client certificates, session resumption by tickets |
| `encoding/hex`, `encoding/base64`, `encoding/pem` | `EncodeToString`, `DecodeString`, `ErrLength`; constants `StdEncoding`, `URLEncoding`, `RawStdEncoding`, `RawURLEncoding` (`EncodeToString`, `DecodeString`, `Strict`); `Decode`, `EncodeToMemory`, `Block` |
| `mime`, `mime/multipart` | `ParseMediaType`, `FormatMediaType`, `TypeByExtension` (Go's built-in table; no mime.types files); `NewReader(body, boundary)` (`NextPart`, `NextRawPart`, `ReadForm` → `Form{Value, File}`), `Part` (`Header`, `Body`, `FormName`, `FileName`), `FileHeader`, `NewWriter()` (`WriteField`, `WriteFile`, `WritePart`, `SetBoundary`, `FormDataContentType`, `Close`, `Bytes`) |
| `embed` | `File`, `Dir`, `Entry` (see Embedding files) |
| `testing` | `T` (`Error`, `Errorf`, `Fail`, `Failed`, `Log`, `Logf`, `Skip`, `Skipped`, `Name`, `Run` (subtests, reported under the parent), `Helper`, `Cleanup`, `TempDir`) and `F` (`Add`, `Fuzz`, `Log`, `Name`) for `honk test` (see Testing) |
| `net/http/httptest` | `NewRecorder()` (an `http.ResponseWriter` that keeps the response: `Result`, `Code`, `BodyBytes`, `Flushed`), `NewRequest(method, target, body)`, `NewServer(own mux)` (`URL`, `Client`, `Close`) |

Where it differs from Go, the language is the reason:

- **Errors** are tested with `errors.Is` against sentinels (`io.EOF`, `os.ErrNotExist`, …), as in Go; `==` on errors only compares with `error.No`.
- **Errors cannot be ignored**, so methods that cannot fail return nothing (`strings.Builder.WriteString`).
- **Drops**: a dropped `File` closes itself and a dropped `bufio.Writer` flushes itself; `os.Exit` ends the program at once and runs no drops, so unflushed output is lost, as in Go.
- File errors read the same on every system: `open x.txt: no such file or directory`.
- **HTTP handlers** are functions, not a `Handler` interface, and each connection's goroutine gets its own clone of the `ServeMux`: a handler's captures must be clonable, and state shared between requests goes through `sync` or `rc` captures (no shared mutable values). A handler takes its `Request` mut: `Body` is an `http.Body`, an `io.Reader` read as the client sends it (and only while the handler runs; trailers come from `Body.Trailer()` after `io.EOF`), and the response header is the field `w.Header`, not a method. A client's `Response.Body` streams the same way: read to `io.EOF`, its connection serves the next request; closed or dropped before, the connection is closed (HTTP/1) or the stream canceled (HTTP/2, HTTP/3). A request's body is sent as it is read when it is not bytes in memory (`http.NewBodyReader(own r)`, or a handler's own `r.Body` forwarded); such a request is sent once, never again after a redirect or a failed connection. A handler's writes wait while its client reads slowly (TCP for HTTP/1; for HTTP/2 and HTTP/3, at most 1 MB beyond the stream's flow-control window), and fail with `http.ErrStreamClosed` once an HTTP/2 or HTTP/3 client resets the stream or the connection ends; past the server's `WriteTimeout` they fail with `os.ErrDeadlineExceeded` (HTTP/2 and HTTP/3 then reset the stream, so the client sees no end of body).
- **Network addresses** are strings (`"127.0.0.1:8080"`), not `net.Addr` values.

### Embedding files

The `embed` module puts files of the project into the program when it is compiled, like Go's `embed` package. Paths are **string literals**, relative to the project root (the directory of `honk.mod`, like imports), with `/`; they cannot leave the project. A missing or unreadable file, or a file that is not UTF-8 text for `File` and `Dir`, is a compile error.

```
import "embed"

let usage = embed.File("usage.txt")   // a constant: the file's contents
let icon = embed.Bytes("icon.png")    // []u8, not a constant: a copy of any file's bytes
let pages = embed.Dir("docs")         // []embed.Entry{Path, Data}, every file below docs/, sorted by path
                                      // (but names starting with . or _, and testdata directories)
```

The data is part of the executable as static strings, so it costs nothing at run time. The compiler embeds its own standard library this way.

### Testing

`honk test [-run text] [-v] [-sanitize address|thread] [dir... | dir/...]` runs a module's tests, as `go test` does, in the module's directory. Tests live in `_test.hk` files of the module itself, so they can use its private names; every other command except `honk check` leaves those files out.

```
// wordcount_test.hk
module wordcount

import "testing"

func TestCount(t mut testing.T) {
    let order, _ = Count("the goose and the goose")
    if len(order) != 3 {
        t.Errorf("got %d distinct words, want 3", len(order))
    }
}

func TestParse(t mut testing.T) error {   // fails if it returns an error
    let n, ?err = ParseLimit("12")
    ...
    return error.No
}
```

- A test is `func TestXxx(t mut testing.T)`, or one returning `error`, which fails it when not `error.No` (so `?err` works). Tests run one after the other, in file order.
- `t.Error`, `t.Errorf` (a `fmt.Sprintf` template) and `t.Fail` fail the test and let it go on; there is no `t.Fatal`, since nothing can stop a function from outside it: return instead. `t.Log` and `t.Logf` record lines shown when the test fails (or with `-v`); `t.Skip` marks it skipped.
- Each module reports `ok`, `FAIL` (with each failing test and what it logged) or `[no test files]`; `dir/...` tests every module below `dir` that has tests. The exit status is 1 if anything failed.
- A panic ends the module's run, naming the test that was running.
- In the compiler's tree, `honk test std/x` tests a standard library module itself, as `go test net/http` does: its `_test.hk` files see its private names, and the program uses that tree's `std/`.
- **Fuzz tests** (as Go's): `func FuzzXxx(f mut testing.F)` adds seed inputs with `f.Add(data []u8)` and gives `f.Fuzz` a target, `func(t mut testing.T, data []u8)`, that must not fail or panic on any input. `honk test` runs the target on the seeds and on each file of `testdata/fuzz/FuzzXxx` (raw bytes, one input per file: Go's files have a header, Honk's do not). `honk test -fuzz FuzzXxx [-fuzztime 30s] dir` (Linux) builds the module with AddressSanitizer and libFuzzer's coverage and runs the target on generated inputs (its corpus in `~/.cache/honk/fuzz`) until the time is up or an input makes it fail, panic, leak, or touch memory it must not; libFuzzer then saves that input in `testdata/fuzz/FuzzXxx`, so `honk test` runs it from then on.
- `-sanitize address` (also on `build` and `run`; Linux) builds with AddressSanitizer, which reports a use after free, an overflow or a double free in trusted code (natives, FFI, `asm`, the runtime), and leaks when `main` returns normally (`os.Exit` and panics run no drops, by design). Safe Honk code cannot cause these: the sanitizer checks the parts the compiler trusts. It costs nothing in normal builds. `-sanitize thread` builds with ThreadSanitizer instead, which reports two threads touching one location at once with one writing: safe Honk cannot do that either, and the race sweep (`scripts/racesweep.py`) uses it to check that what the checker accepts does not race; goroutines on pools are not checked yet (OS threads are).

## Grammar sketch

EBNF, enough to write a recursive-descent parser. `NL` is a newline; `{ x }` is zero or more, `[ x ]` is optional.

```
program    = "module" IDENT NL { import NL } { decl } ;
import     = "import" [ IDENT ] STRING ;
decl       = func_decl | export_decl | struct_decl | enum_decl | iface_decl | const_decl ;
export_decl = "export" [ "(" ( STRING | "vector" ":" STRING ) ")" ] func_decl ;   // export is contextual
iface_decl = "interface" IDENT "{" { iface_item NL } "}" ;
iface_item = [ "mut" | "own" ] IDENT "(" [ param { "," param } ] ")" [ ret_type ]
           | [ IDENT "." ] IDENT ;                      // an embedded interface
const_decl = "let" IDENT [ type ] "=" expr ;   // constant expression only

tparams    = "[" tgroup { "," tgroup } "]" ;           // [T any], [K, V comparable]
tgroup     = IDENT { "," IDENT } type ;                 // names share the next constraint
struct_decl = "struct" IDENT [ tparams ] "{" { IDENT type [ "," ] NL } "}" ;   // the comma is optional
enum_decl   = "enum" IDENT [ tparams ] "{" variant { ( "," | NL ) variant } [ "," ] "}" ;
variant     = IDENT [ "(" type { "," type } ")" ] ;

func_decl    = "func" [ "(" param ")" ] IDENT [ tparams ] "(" [ param { "," param } ] ")"
             [ ret_type ] [ block ] ;                   // no body: a native function
param      = IDENT [ "mut" | "own" ] [ "..." ] type ;   // ...T only last, not mut
ret_type   = type | "(" type { "," type } ")" ;
type       = [ IDENT "." ] IDENT [ targs ] | "*" type | "[" "]" type | "[" expr "]" type | "chan" type
           | "rc" type | "weak" type
           | "map" "[" type "]" type
           | "func" "(" [ ptype { "," ptype } ] ")" [ ret_type ] ;
targs      = "[" type { "," type } "]" ;                // Stack[i64], Pair[string, T]
ptype      = [ "mut" | "own" ] [ "..." ] type ;

block      = "{" { stmt NL } "}" ;
stmt       = let_stmt | assign | if_stmt | for_stmt | asm_stmt
           | select_stmt | handler
           | "break" | "continue" | "return" [ expr { "," expr } ]
           | expr ;
let_stmt   = "let" [ "mut" ] binding { "," binding } [ type ] [ "=" [ "mut" ] expr ] ;   // = mut place: a mut borrow
assign     = place "=" expr | place { "," place } "=" expr { "," expr }
           | place ( "+=" | "-=" | "*=" | "/=" | "%=" | "&=" | "|=" | "^=" | "<<=" | ">>=" ) expr
           | place ( "++" | "--" ) ;
place      = IDENT { "." IDENT | "[" expr "]" } ;
if_stmt    = "if" expr block [ "else" ( if_stmt | block ) ] ;
for_stmt   = "for" [ let_stmt ";" expr ";" [ assign ] | expr | range ] block ;
range      = IDENT [ "," IDENT ] "in" [ "mut" ] expr ;   // in is contextual
asm_stmt   = "asm" "(" [ operand { "," operand } ] ")" "{" ASM_TEXT "}" ;
operand    = ( "in" | "mut" | "out" ) IDENT ":" STRING | "clobber" STRING ;
binding    = IDENT | "?" IDENT ;                // ?err: check and propagate
handler    = "?" IDENT block ;                  // error handler for ?err below
select_stmt = "select" "{" { arm } [ "else" block ] "}" ;
arm        = ( let_stmt | expr ) block ;        // a recv in a let, or a send

expr       = or ;
or         = and { "||" and } ;
and        = cmp { "&&" cmp } ;
cmp        = sum [ ( "==" | "!=" | "<" | "<=" | ">" | ">=" ) sum ]
           | sum "is" pattern ;
sum        = term { ( "+" | "-" | "|" | "^" ) term } ;
term       = unary { ( "*" | "/" | "%" | "<<" | ">>" | "&" ) unary } ;
unary      = [ "!" | "-" | "^" ] postfix ;
postfix    = primary { "." IDENT | "[" expr "]" | "[" [ expr ] ":" [ expr ] "]" | targs | "(" [ args ] ")" } ;   // a view; targs: f[i64], None[f64]
args       = arg { "," arg } ;
arg        = [ "mut" | "own" ] expr [ "..." ] | type ;   // xs... spreads; a type arg only for make
primary    = INT | FLOAT | RUNE | STRING | RAW_STRING | "true" | "false" | "error.No"
           | IDENT
           | [ IDENT "." ] IDENT [ targs ] "{" [ IDENT ":" expr { "," IDENT ":" expr } [ "," ] ] "}"   // struct literal
           | "[" [ expr ] "]" type "{" [ expr { "," expr } ] "}"   // a slice or array literal
           | [ "own" ] "func" "(" [ param { "," param } ] ")" [ ret_type ] block   // a function literal
           | "(" expr ")" ;
pattern    = [ IDENT "." ] IDENT [ "(" ( IDENT | "_" ) { "," ( IDENT | "_" ) } ")" ]   // the qualifier: a module or the enum
           | type "(" IDENT ")" ;                       // a type test on an interface: []i64(xs)
```

One parsing ambiguity to handle: `if x {` could start a struct literal `x{...}`. In `if`, `for` and `match` headers, `Name {` (also `mod.Name {` and a generic `Name[T] {`) starts a literal only when the `{` is followed by `field:` or by `} {`; otherwise it opens the block. So `if p == Point{ x: 1 } {` and `if Box[i64]{ v: n }.v > 0 {` need no parentheses (a label inside the block, `outer: for`, is not a field). A second one: `x[a]` is an index, unless `x` names a generic function, struct or variant, or the brackets hold a type (`f[[]i64]`) or several (`Pair[K, V]`): then they are type arguments.

## Example program

An arithmetic evaluator that exercises the core: a recursive enum, heap pointers, methods, `is` chains, `?err` propagation, arrays and loops. It prints `15`, then fails with `error: division by zero` and exit status 1.

```
module main

import "fmt"

enum Expr {
    Num(i64),
    Add(*Expr, *Expr),
    Div(*Expr, *Expr),
}

func (e Expr) eval() (i64, error) {
    if e is Num(n) {
        return n, error.No
    } else if e is Add(l, r) {
        let a, ?err = l.eval()
        let b, ?err = r.eval()
        return a + b, error.No
    } else if e is Div(l, r) {
        let a, ?err = l.eval()
        let b, ?err = r.eval()
        if b == 0 {
            return 0, error("division by zero")
        }
        return a / b, error.No
    }
    // exhaustive is-chain: no fall-through possible
}

func sum(xs []i64) i64 {
    let mut total = 0
    for let mut i = 0; i < len(xs); i = i + 1 {
        total = total + xs[i]
    }
    return total
}

func main() error {
    let mut xs []i64
    for let mut i = 1; i <= 5; i = i + 1 {
        append(mut xs, i)
    }
    fmt.Println(sum(xs))                       // 15

    let e = Div(new(Num(10)), new(Add(new(Num(3)), new(Num(-3)))))
    let v, ?err = e.eval()               // fails: main returns the error
    fmt.Println(v)
    return error.No
}                                        // e and xs dropped here
```

Note what the checker sees: `xs` is passed as `mut` inside the loop (allowed, it is `let mut`) and as a read borrow to `sum`; `e` is a read-borrowed receiver; the early return hidden in `?err` drops `e` and `xs` before leaving `main`, and the runtime prints the error.

## Proof-of-concept scope

The compiler (written in Honk, compiling itself; `seed/` holds it as LLVM IR to build it from scratch with clang) implements the left column; the right column is specified but not built yet.

| Built today | Later |
| --- | --- |
| `i64` and sized integers, `bool`, `rune`, `string`, `f64`, `f32`; formatting, equality and ordering for every type that has them | |
| structs, enums and `is`, `[]T`, `[N]T`, views `x[lo:hi]` (also `mut`), `*T`, `map[K]V` with methods; C functions (FFI) with callbacks, structs by value and variadic functions | |
| functions, methods, function values and closures, constants; native functions; interfaces, `any`, variadics; generic functions, structs and enums | |
| thread pools (`thread`, `routine`) | |
| standard library: `os`, `bufio`, `strings`, `strconv`, `math`, `time`, `unicode`, `sort`, `path`, `errors`, `io`, `fmt`, `bytes`, `thread`, `routine`, `os/exec` (running commands), `flag` (command-line flags), `math/big` (arbitrary-precision integers), `sync` (`Mutex[T]`, `Map[K, V]`, `WaitGroup`), `context`, `embed`, `testing`, `math/rand`, `encoding/json`, `net` (TCP, UDP), `net/url`, `net/http` (HTTP/1.1, HTTP/2 and HTTP/3 servers and clients, https), `net/quic`, `crypto/...` (hashes, ciphers, curves, X.509, TLS 1.3 and 1.2) | more of the standard library (…) |
| `if` / `else`, `for`, `break`, `continue`, `return`, `?err` and handlers | |
| **static type checking** and **static ownership checking**; shared ownership (`rc T`, `weak T`) | |
| modules: `honk.mod`, one directory per module, imports, exports, files for one system or processor | |
| overflow panics; wrapping built-ins `wrapAdd`/`wrapSub`/`wrapMul` | |
| `honk build` / `honk run`: LLVM IR backend for integers, floats, strings, errors and `?err`, structs, enums, slices, `*T`, maps, interfaces, variadics, methods, function values, formatting, drops, goroutines (M:N, coroutines on each pool's threads), channels, `select`, thread pools, the `-max-run` watchdog; the standard library compiles natively; the compiler is self-hosted; tested on x86-64 Linux and Windows and arm64 Linux | macOS run in CI (only assembled today) |
| `p.Go` on thread pools, `thread.Spawn` (OS threads), `time.AfterFunc`, `chan T`, `send`/`recv`/`close`, `select`, `chan error` results; M:N scheduler with preemption per pool, goroutine ids, deadlock detection | |
| `asm`: checked operands and text, trusted modules, compiled to inline assembly | |

**Done when** the example program above runs, and the checker rejects each of these: a use after move, two `mut` borrows of one value in a call, a missing return, and a non-exhaustive `is` chain.

## Open questions

- [x] **Shadowing.** Decided: allowed in nested blocks, an error in the same block (see Bindings).
- [x] **`own` receivers.** Decided: a method that consumes its receiver (`func (c own Conn) close()`) is called as `c.close()`, with no marker, like `mut` receivers; `c` is moved, and the checker rejects any use after it.
- [x] **Wrapping arithmetic.** Decided: overflow panics, and the built-ins `wrapAdd`, `wrapSub`, `wrapMul` wrap (see Overflow). No wrapping operators.
- [x] **`*T` cycles.** Decided: a cycle of `*T` must still pass through an enum (see `*T`), even though zero pointers are now allocated lazily, so every recursive type has an explicit empty case.
- [x] **Shared ownership.** Decided: a built-in `rc T`, a counted handle like `chan T`, whose value is lent by `read`/`update` and guarded at run time (a conflicting access panics). Cycles leak unless broken with `weak T` handles.
- [x] **Cancellation.** Decided: in the standard library, not the language: `context` (Go's, without values), on channels: a closed `Done()` channel is the signal every goroutine can wait on in a `select`.
- [x] **Formatting and equality for other values.** Decided: derived automatically for floats, structs and enums (see Equality and Formatting). Map keys: decided, structs and enums made of integers, bools, runes and strings (see Maps). Ordering (`<`) for structs and enums: decided, those made of integers, runes and strings, field by field (see Ordering).

### Build order (how the first compiler was built)

1. Lexer and recursive-descent parser for the grammar above.
2. Tree-walking interpreter, no checks: get the example program running.
3. Type checker: struct/enum resolution, parameter modes, `is` exhaustiveness.
4. Ownership checker: the three-state analysis and rule 6.
5. Drop insertion, then a backend that emits **LLVM IR directly** (textual `.ll`, compiled and linked by `clang`), with no C step in between.
