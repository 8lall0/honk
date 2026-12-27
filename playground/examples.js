// The playground's examples. The ones that say so have an error on purpose.
export const examples = [
    {
        name: "Hello",
        source: `module main

import "fmt"

func main() {
    let names = []string{"goose", "swan"}
    for i, n in names {
        fmt.Println(i, "honk from", n)
    }
}
`,
    },
    {
        name: "Who owns it (one error)",
        source: `module main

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
    fmt.Println(checkout(c))
    fmt.Println(count(c)) // c is gone: the checker says what to write
}
`,
    },
    {
        name: "Borrowing (one error)",
        source: `module main

import "fmt"

// longest gives a borrow: no copy is made
func longest(names []string) &string {
    let mut best = 0
    for i, n in names {
        if len(n) > len(names[best]) {
            best = i
        }
    }
    return names[best]
}

func main() {
    let mut names = []string{"rope", "lantern"}
    let l = longest(names)
    append(mut names, "tent") // may move what l points to
    fmt.Println(l)
}
`,
    },
    {
        name: "Errors",
        source: `module main

import "fmt"
import "strconv"

func double(s string) (i64, error) {
    let n, ?err = strconv.Atoi(s) // returns early with the error
    return n * 2, error.No
}

func main() {
    for s in []string{"21", "goose"} {
        let n, err = double(s)
        if err != error.No {
            fmt.Println("error:", err)
            continue
        }
        fmt.Println(n)
    }
}
`,
    },
    {
        name: "Goroutines",
        source: `module main

import "fmt"
import "thread"

func square(n i64, out chan i64) {
    send(out, n * n)
}

func main() {
    let p = thread.NewPool(4)
    let out = make(chan i64, 10)
    for i in 0..10 {
        p.Go(square(i, out))
    }
    let mut sum = 0
    for _ in 0..10 {
        let v, _ = recv(out)
        sum += v
    }
    fmt.Println(sum)
}
`,
    },
    {
        name: "Coming from Go (errors)",
        source: `module main

import "fmt"

func main() {
    x := 5
    fmt.Println(x)
}
`,
    },
    {
        name: "Stopped by a check",
        source: `module main

import "fmt"

func main() {
    let list = []i64{1, 2, 3}
    let mut i = 0
    for {
        fmt.Println(list[i])
        i++ // past the end: the program stops, it never reads other memory
    }
}
`,
    },
]
