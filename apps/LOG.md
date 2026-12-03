# Baseline: writing two programs from scratch

The simplification plan's first step (its Phase 5, first run): two
medium programs written the way a Go programmer new to Honk would, every
compile error logged as it came, with its fix. After Phases 1 and 2 the
same programs are revisited: the counts below are what they should
lower.

- `apps/tasks`: a todo manager over a JSON file (flags, files, JSON,
  time, sorting); 215 lines. `honk build -o tasks apps/tasks`, then
  `tasks -file t.json add -due 2026-12-05 -tag home buy paint`, `list`,
  `done 1`, `stats`.
- `apps/shorten`: an HTTP link shortener, its state shared by the
  handlers behind a `sync.Mutex` (closures, JSON bodies, the client);
  223 lines. `honk run apps/shorten -selftest` starts it on a local port
  and exercises it.

Written 2026-11-29, compiler at 8791d40.

## Counts

| | tasks | shorten | total | after Phases 1-2 (2026-12-03) |
| --- | --- | --- | --- | --- |
| ownership and borrowing errors | 3 | 3 | 6 | 2 (E2, E5; both with a message naming the fix) |
| clones forced by the rules | 1 | 1 (`getClone`) | 2 | 0 |
| non-ownership surprises (Go habits, std gaps, traps) | 2 | 6 | 8 | 8 (unchanged: not the plan's) |
| runtime bugs from a language trap | 1 (handler order) | 1 (`getMut` inserts) | 2 | 0 (an unused handler is an error; `getMut` never inserts, `entry` does) |

## Ownership and borrowing errors

| # | Program | What I wrote (Go habit) | Error | Fix | Kind of fix | Plan phase that removes it |
| --- | --- | --- | --- | --- | --- | --- |
| E1 | tasks | `func findTask(s mut Store, id i64) (mut Task, bool)`: return a reference to the found element, as a Go pointer | `expected a type, found "mut"`: a borrow cannot be returned | return the index; the caller borrows `s.Tasks[i]` | restructure | Phase 2 (`&mut Task from s`) |
| E2 | tasks | `append(mut s.Tasks, task)` then print `task.ID` | `use of moved value task` | print first | reorder | none: moves are the model (the message is clear) |
| E3 | tasks | in `for t in s.Tasks`, `append(mut shown, t)` to collect the filtered tasks for sorting | `cannot move out of t: it is borrowed` | `append(mut shown, clone(t))`: a deep copy of each task and its tags | clone | Phase 2 (a local `[]&Task`) |
| E4 | shorten | `let l = s.links.getMut(c)` used as a reference | `m.getMut borrows the entry: let v, ok = m.getMut(k)`, then `cannot assign to l.Hits` | `let l, _ = s.links.getMut(c)` | learn the form | Phase 2 (`GetMut` an ordinary `&mut V` method) |
| E5 | shorten | `io.ReadAll(resp.Body)` with `let resp, ?err = client.Get(...)` (Go's way), then `let mut body = resp.Body` | `body borrows resp.Body, so it cannot be let mut`; the hint (`let body = mut resp.Body`) needs `resp` mutable first | `let mut resp`, `io.ReadAll(mut resp.Body)` | learn the form | Phase 1 does not; a hint naming `let mut resp` would |
| E6 | shorten | `getMut(c)` as "find and change if present" | none: compiled, ran, and created an empty link for every unknown code (`getMut` inserts a zero value, Go's `counts[k]++` idiom) | `if s.links.has(c)` first | restructure | Phase 2/3 (`GetMut` returning nothing when absent; the inserting form named for what it does) |

What did *not* trip me: closures writing captured locals inside
`state.Lock(func(s mut State) {...})` (four handlers), appending a map's
values to a slice (`Link` holds only strings and integers, copy types
since shared strings), the `match` over commands, moving a parsed `Store`
around, passing `mut s` down to the commands.

## Non-ownership surprises

| Program | What | Note |
| --- | --- | --- |
| tasks | `errors.Is` without `import "errors"` | ordinary |
| tasks | `?err { ... }` handlers written after the `let` they were meant for (twice) | compiled silently, the handler never ran (wrong error text at run time). A handler applies to the rest of its block, so it must come first; a handler after the last use of its name could be an error |
| shorten | `err.Error()` | Honk's errors have no method; `str(err)` |
| shorten | `min(a, b)` | not a built-in (Go 1.21 has it) |
| shorten | `http.NewRequest` used as one value | it returns an error too, as Go's: my slip |
| shorten | `string(b)` used as one value | returns `(string, bool)` (UTF-8 validity) |
| shorten | `client.CheckRedirect` / a no-redirect client | none in Honk's client: the selftest points the links back at the server |
| shorten | `resp.Request.URL` | `http.Response` has no `Request` field |

## Reading

Ownership cost the two programs six errors in 438 lines, about one per
70 lines, each fixed in a minute; four of the six are what Phase 2 is
for (returning a reference, collecting borrows, the map's borrowing
forms), one (E2) is the model itself and has a clear message, one (E5)
is a hint that could name the real fix. The most expensive problems were
not compile errors: two traps compiled and misbehaved (the handler
order, `getMut` inserting), and the plan's Phase 3 should address both.
The std gaps (`min`, `CheckRedirect`, `Response.Request`) belong on the
limits list.

Phase 2 stage 1-2 (2026-12-02): E1 is gone, `findTask(mut s, id)`
returns `(&mut Task, bool)` (`return _, false` when absent). Stage 3: E3
is gone too, `list` collects a `[]&Task` (no clone) and sorts it with
`func(a &Task, b &Task)`. Stage 5 (2026-12-03): E4 is gone, `entry`
returns `&mut V`, so `let l = s.links.entry(c)` (what I first wrote, with
the new name) and `s.links.entry(c).Hits++` both work; `get` returns
`(&V, bool)` usable anywhere (`return s.links.get(code)`). E6 stays: the
mutable lookup that does not insert has no form yet (`if has` first).

Fixed the same day: a handler that no binding uses is an error (the
first trap), and `getMut` became `let v = m.entry(k)`, a name that says
the entry is made if missing (the second; `apps/shorten` migrated).

## Re-measured after Phases 1 and 2 (2026-12-03)

Each error's first form (the "What I wrote" column) checked again:

| # | Now | Message for the first form |
| --- | --- | --- |
| E1 | gone: `(&mut Task, bool)`, `return _, false` | `mut Task` as a result: "mut is a parameter's mode; a borrow that can be changed is &mut T" |
| E2 | stays: moves are the model | unchanged (clear) |
| E3 | gone: a `[]&Task` collects borrows, sorted with `func(a &Task, b &Task)` | appending the range variable to a `[]Task`: "clone it, or keep the borrow: a &T result, a []&T" |
| E4 | gone: `let l = s.links.entry(c)`, `s.links.entry(c).Hits++` | compiles |
| E5 | stays (not a borrow-rule question: resp is not mutable) | now names the fix: "declare resp with let mut, then pass mut resp.Body where it is changed" |
| E6 | gone (later the same day): `let l, ok = s.links.getMut(c)` never inserts | compiles: the redirect handler uses it |

The clones went too: tasks's `clone(t)` (E3) and shorten's `getClone`,
which was never needed (`Link` holds strings and integers, a copy type:
`get` copies it). Write sets (Phase 1, on by default) changed nothing in
these two programs (no borrow was held across a mut call), but remove
that class of error from the compiler's own code. Four of six ownership
errors gone, the remaining two answered by their messages, and E6 gone
too (`getMut`); what is left is the non-ownership surprises, which are std gaps (`min`, `CheckRedirect`,
`Response.Request`) on the limits list.
