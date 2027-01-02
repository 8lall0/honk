# What is proven, tested and trusted

Honk is designed so that **a program that `honk build` accepts is memory-safe
and has no data races**, and it is heavily tested for that. No use of freed memory, no double free, no read outside an allocation
or of memory nobody set, no two threads at one place at once with one writing.

This page says what stands behind that sentence, and what does not. In short:
the ownership rules are proven, every build is judged by a checker made from
that proof, the machine code is tested, and the runtime is trusted.
**Honk as a whole is not proven**, and we still find mistakes.

## What the claim does not say

- That a program is right, or never stops. An index out of range, an integer
  that overflows, or no memory left stop it, with a message and a place. That
  is defined behaviour, and no memory is damaged.
- That nothing leaks. A ring of `rc` values is never freed.
- That goroutines never wait for each other for ever, or work in a wrong order.
- Anything about assembly and C functions that you let in with `allow asm` and
  `allow c`, or a build with `HONK_VERIFY=0`.

## Proven

**The ownership rules.** A proof in Lean 4 shows that programs which follow the
rules for moves, borrows, drops and views never use freed memory or free twice.
It is about a small core language, not about all of Honk.
([proof/README.md](../proof/README.md) lists what it covers.)

**The second checker.** Honk's compiler checks ownership in ordinary code, which
could be wrong. So each build writes down what every
function does with its values, and a second program, `honkverify`, judges that
again. `honkverify` is written in Lean, and its judgement is proven right. If it
refuses a function, there is no program.

This leaves one gap that matters: the compiler could write down something else
than what the function does. That step is trusted.

## Checked on every build

**The generated code.** Before the compiler hands its code to LLVM, it looks at it
again: every index inside its buffer, every value dropped at most once and not
used afterwards, every borrowed result pointing into an argument. This catches
many mistakes of the code generator, not all.

## Tested

- **Must-fail programs.** Hundreds of small programs that have to be refused, each
  with its message.
- **Every combination.** Scripts write thousands of programs that cross every way
  to borrow a value with every way to change it, in one function, in one call, at
  the same time in goroutines, and compare the compiler's answer with a separate
  statement of the rules. The ones that are accepted run under AddressSanitizer
  or ThreadSanitizer.
- **Two answers.** Random programs are judged by both checkers, and run both as
  machine code and by an interpreter written in Lean.
- **Broken on purpose.** We plant mistakes in the checker and in the generated code,
  and see that the tests notice.
- **The runtime's protocols.** The rules by which goroutines wait, wake and stop are
  modelled in TLA+, and all states of small cases are tried. The model is not
  the code.
- **Real machines.** The whole suite runs on Linux, and before a release on Windows and
  macOS too. Boards are tried on the real board when we have it.

## Trusted

If one of these is wrong, a program can be unsafe although Honk accepted it:

- the step that turns checked code into LLVM's language, where the check of the
  generated code does not see it;
- the runtime, written by hand: memory, the scheduler, channels, `rc`;
- the library's assembly (mostly cryptography) and its calls to the system. Each
  has its reason in [natives.md](natives.md), and `honk check -verify`
  lists the ones your program uses;
- Lean, LLVM and clang, the C library, the operating system, the processor.

**Boards are experimental** and rest on more: the start-up code, the drivers, and
on the 8-bit Arduinos a step that repairs LLVM's mistakes after everything was
checked.

## Has it ever been wrong?

Yes. Honk is young, and most of the work on safety is finding where the claim
does not hold yet. For example, up to 0.6.9 two types with the same name in
different modules could share code that was right for only one of them, and one
could be read as the other. We found it ourselves and fixed it in 0.6.10. Up to
0.7.3, a name taken out of a part of a borrowed result (`if b.item(0).e is
Word(w)`) could still be used after `b` had changed and freed it. Fixed in 0.7.4. Up
to 0.7.4, `fmt.Println(a[0].n, clear(mut a))` printed a number from memory that
`clear` had freed. Fixed in 0.7.5, which also adds a generator that crosses every
kind of borrow with every place it can stand and every way to change what it
came from. Up to 0.7.5, a value offered by a `send` in a `select` was taken out of
its variable even when another arm ran: that arm could read a text already freed.
Fixed after 0.7.5; the check of the generated code now refuses this whole kind of
mistake. When we find such a hole, the fix goes out at once, and the release
notes say so.

So: Honk is more careful about memory than C, C++ or Go with `unsafe`, and it can
show its reasons. It does not have the years and the many users that Rust has.
Do not put it yet where a mistake costs a life or a fortune.

If you make Honk accept a program that damages memory, please
[tell us](https://github.com/8lall0/honk/issues): that is the most useful report
there is.

## Look for yourself

```sh
honk check -verify dir       # judge a program, and list the trusted code it uses
honk check -func name dir    # what the second checker sees of a function
```

In a copy of the repository, `scripts/verify.sh` runs the proof's side of the tests, and
`honk run tests` the suite.
