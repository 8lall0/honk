# Known limits

The limits of the language, std and tools to address later (user's call,
2026-11-19: keep this list current; remove an item when it is done; a new
limit of new work is added here). One item per area.

## encoding/json

Go's nil slices/maps encode as null, Honk's empty ones as []/{} (no nil in the language); no `json:",inline"`; a `match held` (an interface value being encoded) instantiates the encoder for every type the program boxes, which grows code in big programs using json with interfaces.

## errors

As needs a clonable T (no interface targets); a value whose type misses Error() reports the constraint twice (the call, then From's body).

## WebAssembly (-os wasm)

4 GB of memory at most unless `-arch wasm64` (Safari was never tried, and lacks 64-bit memory); no C functions (refused at build time), and in a page no processes (an ordinary error) and no signals (none ever comes); local time is always UTC, and no watchdog warns of a goroutine that never waits; in Node the network is the system's (Node 25: some errors of a connection come one call later than on Linux, and looking up a name or opening a listener stops every goroutine until it is done); a page's is only the one inside the program (its own servers at 127.x.x.x, ::1 and localhost; any other address is "network is unreachable", any other name "no such host") and http's requests, which the browser makes (its fetch: only servers that allow the page, CORS; an upload is sent once it is whole; the browser follows redirects, keeps cookies and trusts certificates by its own rules, not the Client's; no reason is given when it fails), without system certificates, and a Unix socket's file looks like an ordinary one there; a page's clock moves in steps of 0.1 ms (Chrome) to 1 ms (Firefox); files are the real ones in Node and in memory in a page (what `run` is given as files, lost on reload; no symbolic links, and permissions are kept but not enforced), on Windows' and macOS's Node not tried; the host name is always localhost; goroutines, pools and thread.Spawn take turns on one thread (nothing runs at the same time: a pool makes nothing faster) and need an engine that can suspend a program (JSPI: Chrome 137, Firefox 153, Node 25), else honk.js says so; a switch costs 1 to 3 us (Linux: 0.6); a goroutine's stack is a fixed 256 KB of address space (what it touches is used), main's 8 MB; at once about 1,000 goroutines may wait in Firefox (then the program stops: "too many continuation stacks") and 12,000 in Chrome (then the page fails), 20,000 and more in Node; a page gives a program less of the engine's own stack than Node (very deep recursion ends with "stack overflow": JSON nested over about 3,000 deep in Chrome, 4,000 in Firefox; examples/json_deep, json_port); arrays of more than about 1000 elements inside a struct passed by value make a function engines refuse to load; a page passes text on stdin and reads stdout, it cannot call a Honk function; without JSPI time.Sleep blocks its thread: run it in a worker; crypto uses the portable code, not checked for constant time on WebAssembly; memory freed is reused but never given back to the page, and a block over 512 bytes is up to twice the size asked; no stack traces, no -g; Node 25 or newer for goroutines, 24 for the rest; the 8 MB stack is fixed, and an engine's own stack may end first (both stop the program with "stack overflow").

## honk mcp

One request at a time, and a cancelled one still finishes (run stops after 10 s, test after 60 s a module). The programs it runs are not confined. A process that a stopped program had started goes on.

## Playground and website

Programs run in the page skip the Lean verifier (honk build asks it); no input, network or more than one file. Its LLVM is built by hand with playground/build.sh, outside the suite: after a change to clangWasm in main.hk (features, linker arguments) or std/internal/wasm, build it again. No Safari.

## Freestanding (-os none)

maps' hash keys are fixed numbers, not random, on a board without `random`; arm64, armv6m (Cortex-M0), riscv32, xtensa (ESP32-S3) and avr (Arduino) only; no OS threads (thread.Spawn, time.AfterFunc refused); goroutines: fixed stacks (256 KB on arm64; on the others what the compiler works out, 8 KB when a function calls itself), main's stack unchecked on arm64, a stack overflow by a function whose own variables take more than the 3 KB kept free stops a chip without its message, preemption only with a board timer interrupt, a real deadlock hangs (waits for an interrupt) when the board has an irq handler, std/interrupt events are u64 only and Raise drops them when the buffer is full; errors from platformSetup have no position; panics have no stack traces; on arm64 no .data copy from flash (images run from RAM); _start stays the compiler's (a board may add a boot.S); exception handlers only for the current EL (lower ELs' slots panic), not nested; export funcs take scalars only (no []u8, structs or pointers by C type); a hosted native reached first through a method table and only later directly may be judged before the direct reference is seen (then it panics instead of an error); os.Executable/Getpid/Hostname refused rather than given a value; the QEMU board has no randomness (no virtio-rng driver).

## RISC-V (-arch riscv64)

Linux only, tested under QEMU, never on a real board; no `asm` and none in the library (the portable code runs: cryptography is slower); `-sanitize` was not tried.

## 32-bit x86 (-arch 386)

Linux only; a program has at most 4 GB of memory, one allocation 2 GB, a goroutine 256 KB of stack (deeper recursion stops it with "stack overflow"); C functions declared in a program's own trusted modules must use the C types' 32-bit sizes there (`size_t`, `long` and addresses are `u32`/`i32`: put them in an `_386.hk` file); no `asm` and none in the library (slower cryptography); an atomic 64-bit value crossing a cache line is slow; `-sanitize` was not tried.

## RISC-V microcontrollers (-os none, riscv32)

Experimental: run on QEMU's virt board only, no chip's board comes with honk yet (ESP32-C3 and the like: a board of your own, as examples/bare_riscv/board); floating point in software; one core; no `asm` (code in the board's boot.S); the limits of freestanding programs apply.

## Raspberry Pi Pico (armv6m, std/chip/rp2040)

one core; no PWM or PIO drivers; SPI was tried only with its output joined to its input inside the chip, I2C only without a part (it runs at about 15000 bits a second at most, whatever is asked); the Pico W's radio and the Pico 2 (another chip) not supported; interrupts reach the board's one irq handler only; memory natives with a size over 2 GB are refused; needs arm-none-eabi-gcc's libgcc; flash is read one bit at a time (the way every chip knows: slow code outside the 16 KB cache); no backend validation beyond the common one: libgcc, rt.c and boot.S are trusted; flash.sh and `honk run` on a Pico are for Linux; the USB identity is Raspberry Pi's for a Pico's serial port; `-panic=short` keeps the texts the program or the runtime makes itself (slice bounds, panic(msg) with a message built when running).

## WeAct MiniSTM32H743 (armv6m, std/chip/stm32h743)

experimental, tried on one board; the Cortex-M7 runs Cortex-M0+ code at 64 of its 480 MHz: no FPU, no caches; SPI and I2C were tried only without a part (SPI1 sends the right bits, SPI2 receives what a pull resistor gives); no PWM, SD card, second flash or camera; the H750 version (128 KB of flash) untried; one goroutine at a time may use the display; about 1 restart in 6 the chip's loader does not appear on USB, and a new program needs the BOOT0 button; flash.sh and `honk run` are for Linux and need dfu-util; the USB identity is ST's for a serial port.

## ESP32-S3 (xtensa, std/chip/esp32s3)

experimental, tried on one board; needs Espressif's clang (HONK_CC) and esptool 5; program in the flash (up to 4 MB), 288 KB of RAM for its data; one processor at 160 of 240 MHz, no FPU, no register windows; I2C tried only without a part (none answers) and against a simulated one, SPI with its output as its input; voltages on GPIO1-10 only, tried without a known voltage; no Wi-Fi, Bluetooth, PWM or PSRAM; the example programs have no emulator run for Xtensa, so the suite only checks that the board's program compiles to IR; the 221 examples of riscv-ok.txt were run on the board by hand (2026-12-29): 193 right, the others too large for its memory or stack, too slow for the wait, waiting for input that never ends, or (std_ports) with a function too long for clang's Xtensa code; clang 22 can fail on functions with 256 bytes to 2 KB of stack: main.hk widens those and tries again (widenFrame); no backend validation beyond the common one: soft.c, rt.c and boot.S are trusted; flash.sh and `honk run` are for Linux.

## Uno R4 WiFi (armv6m, std/chip/ra4m1)

Experimental, one board, Linux only. Wi-Fi: TCP out only (no TLS, UDP, server),
one network a program; after a missing answer the radio is lost until a reset.
Bluetooth: a device only, one connection, no pairing, not with Wi-Fi; tried
with a PC and a phone, on the second chip's program 0.6.1 only. No PWM, DAC, clock with
battery; the chip's decimals unit, DMA and hardware I2C are not used (I2C is
worked by the program, about 100000 bits a second). I2C with a part, SPI with a
part and known voltages were not tried. The loader cannot read the program back, so honk run
checks only that each block was answered. The shared boards' heap never joins
freed blocks: with 32 KB, goroutines whose stack cannot be told (8 KB each)
soon use it up (a panic). The matrix has no brightness.

## ESP32-C3 (riscv32, std/chip/esp32c3)

experimental, tried on one board (a XIAO); revision 3 of the chip or later (older ones do not start a program without a loader); needs esptool; 304 KB of RAM for the program's data; no decimals unit; one core without atomic instructions: rt.c holds interrupts back instead; I2C tried only without a part (none answers), SPI with its output as its input; voltages on GPIO0-4 only, tried without a known voltage; no Wi-Fi, Bluetooth or PWM; the suite builds its program, the examples run on QEMU's riscv32 board, which has atomic instructions.

## Arduinos (avr, std/chip/avr)

experimental; no goroutines or channels (compile errors: no room for their stacks); constants, texts included, are in the 2 to 8 KB of memory, not read from the flash, so the tables behind `%q` do not fit; printing an f64 with fmt.Println takes 14 KB of an Uno's 30 (5 with %.2f); a map has no index, so one of hundreds of entries is slow; strings and lists of at most 32767 bytes or elements (a list of values without a size could hold more: its length is then wrong, no memory is touched); panics are always codes; a Mega's program has 128 of the 256 KB; no PWM, pin interrupts, further serial ports, or the Nano's A6 and A7; `honk run` is for Linux; the rewrite of the IR for the chip (check/avr.hk) and of its assembly (FixAssembly, and WideReturns, for eight mistakes of LLVM 23: more may be found) come after ValidateIR: the examples on QEMU's Mega (scripts/bare.py with HONK_ARCH=avr) and scripts/avrfuzz.py stand for them; rt.c, soft.c and boot.S are trusted.

## math

hosted Sin, Exp, Log, Pow... are libm's (about 1 ulp from Go on 3-67% of random inputs, by function); -os none uses Go's algorithms (std/math/port.hk), identical to Go's portable code.

## encoding/gob

streams decode both ways with Go's but differ in bytes (Go numbers types per process and names them where first seen); types of modules other than main are named mod.T (Go's names carry the import path); decoding a struct compares field names per field (O(fields²) per value); interface decoding instantiates the conversion for every type the program boxes (like json's held).

## encoding/asn1

NullRawValue is a function and NullBytes an array (no slice constants).

## fmt scanning

a Scanner reads only its operand's token (Go's sees the rest of the input); defined types (time.Duration...) cannot be scanned into ("can't scan type": Go scans them by kind).

## reflect.DeepEqual

two channels are equal only when both are absent (Go compares them by identity; Honk has no == on chans); cyclic rc graphs recurse without end (Go tracks visited pointers).

## honk mod compare

compares declarations as written: a constant's changed value is listed as not breaking, a changed inferred type of one too; an embedded field's promoted names, and a type of another module that starts to move, are not followed.

## encoding/toml

comments and layout are not kept when a file is read and written again; a name in the file that no field has is ignored; a date without an offset is taken as UTC.

## encoding/xml

no Decoder.CharsetReader (UTF-8 input only); enums are not encoded.

## Embedding

encoding/xml and gob encode an embedded struct as a nested element/field (Go flattens xml); json's same-depth conflicts keep the first name (Go drops both); promoted generic methods (methods with type parameters of their own) are not promoted; honk doc does not list promoted methods.

## embed

embed.Dir takes text (UTF-8) only: a folder of images needs an embed.Bytes for each. embed.Bytes is no constant: each call makes a copy.

## Method values

none for variadic methods (function literals cannot be variadic), none for a receiver that is not a path.

## Templates (text/template, html/template)

set aside by the user (2026-11-26); the open choice is compile-time checked templates (code generated from fields/match type) or Go's runtime ones over a read-only `dyn` view (descriptors for the types converted to it).

## regexp

no CompilePOSIX/POSIX syntax; no MatchReader/FindReaderIndex; no Teddy or multi-literal prefilters; the inner literal strategy only when P cannot read L's bytes; AVX2 only through asm on amd64 (Honk cannot compile one function for another CPU level).

## simd

a struct holding a vector type (simd.U8x16...) as a field makes invalid IR when the whole struct is copied (clang: insertvalue operand must be aggregate); std/regexp keeps [16]u8 instead.

## net/http

A canceled Context ends a client's request while it waits for the answer
or its body, not while it connects or while a server does not read what is
sent (Timeout and the Context's deadline end those too). A handler is not
told that its client went away until it writes. EmbedServer copies the file
for each request. httputil.ReverseProxy passes on no trailers.

## net

IPv6 addresses have no zone (`fe80::1%eth0`), so what only has meaning on one
link cannot be dialed or sent to. In a WebAssembly program there are no
interfaces and no multicast groups (an error).

## Windows and macOS

No package for macOS, and no honkverify there (HONK_VERIFY=0). The Windows programs are not signed.

The suite runs on real machines (GitHub, started by hand): a few cases are left out there, each saying why in its directory (unix and linux files). A panic on macOS shows its message and place, not the calls under it (the debug information is outside the executable). os/signal on Windows (console control events) and Windows stat of devices, pipes and symlinks have no test of their own.

## os

os.Root.Symlink on Windows needs the right to make links (Developer Mode is
not enough, as it is for os.Symlink), and a relative target. In Node.js
(-os wasm) a Root cannot stop a program that changes the directories at the
same moment: Node has no openat.


## log

no Lshortfile/Llongfile (no caller positions at run time).

## compress/brotli

the encoder makes about as big an output as the reference at quality 5 and up to ~10% bigger at 11 (no block splitting, context modeling, static dictionary words or optimal parsing; quality only changes the match search); windows 18/20 bits only (any decoded).

## compress/flate

no zlib preset dictionaries; the block writer is not Go's (tokens are Go's at every level but 9's gain test, which uses the real distance code; streams differ by a few bytes: Huffman codes by halving counts, no Huffman-only blocks for match-poor input); gzip Header.Comment/Name only Latin-1 (as Go).

## database/sql

No driver in the library (examples/sqlite has one); no contexts or time limits of its own, prepared statements are a driver's matter.

## os/user

On Windows only Current, without the groups.

## image

No image.Decode that finds the kind by itself. GIF: 256 colors a frame, chosen for each picture. JPEG: no arithmetic coding, no 12 bits a sample, none of the lossless kind. PNG and JPEG reading take about 1.2 times as long as Rust's crates (bench/images). simd: AMD64's first 16 byte registers and ARM64's only (no AVX2).

image/font: a variable font only in its first form; no shaping (Arabic, Indic scripts), ligatures, right to left text or color emoji, and so none in image/svg.

image/svg: files in UTF-8 only; no scripts, animations or foreignObject; 1,658 of resvg's 1,861 test pictures come out as its own do.

## honk race

Linux only. What comes from outside (the network, other processes, standard input) arrives when it does: such a run may differ when run again. A C function (allow c) keeps its turn while it waits. Each goroutine that can run holds a thread: tens of thousands at once do not fit. A value handed over costs two thread switches, some 20 us.

## testing

no b.Fatal (benchmarks run on main: t.FailNow there, and in fuzz inputs under libFuzzer, panics); a test's panic fails only that test (Go ends the binary); test binaries always start a pool (stop checks compiled in); no t.Setenv; -bench matches names as -run does (not a regexp), results print when the module's run ends.

`t.FakeTime`: the clock stands still while a goroutine waits for a socket, a file or a process, and while a thread started with thread.Spawn waits for a channel (such a test hangs, until honk test's own time limit); it is one for the whole program; no such clock on WebAssembly (the test is skipped). An input that breaks memory or takes too long is not made smaller.

## Write sets

no HONK_REDUNDANT listing of the clones they free.

## min/max

not constant expressions (Go's min of constants is one), so not usable in a top-level `let`.

## Borrow values (Phase 2)

a dynamic call (function value, interface) borrows every borrowed argument and the function value (false refusals; `make(s)(0)` cannot be let-bound); no `&func` result in a function literal (method values' synthesized ones only forward), no `&mut func`; a dynamic `&func` call's slot is sized for the program's largest borrowing closure (stack cost); a call passing a holder mut makes it hold what every other argument borrows (a superset of what the callee may store); a value holding a borrow of itself (also through another: two nodes naming each other) can be read, but not passed `mut` or `own` nor appended to again; a call that changes x beside a holder that borrows x only after it is refused by the verifier, not by own.hk (its candidates know no order); a closure cannot store a borrow of its own parameter in a captured holder, even when it is only called directly, with values that live long enough (it can take the holder as a `mut` parameter); `m.get(k)` of a copy type V copies, so it cannot be returned as a `&V`.

## Holders in containers (item 3)

rc/weak, chans, kept closures and interfaces still refuse them; a map whose absent value would hold a &T (not a &string) has no get/getMut/getClone/del/entry (range over it); only read `&string` borrow keys; no way to reserve a `[]&T`'s capacity (make refuses zero borrows), so FieldsRef grows by appending; wordcount1M 31 ms vs Go 29 / Rust 28, wordcopy1M 72 vs 43 / 39.

## Interface arguments holding borrows (item 5)

no interface variables, fields, containers or results holding borrows (the user's scope); a call through a function value counts as keeping; an interface method call keeps when any method of that name and parameters does, and a generic type's method always counts as keeping.

## Mutation testing (S2)

own.hk's "this closure borrows" refusal (a kept closure escapeLit misses, seen only on the retry without speculation) has no test reaching it; scripts/ownmutate.py is not in nightly.sh.

## fmt

no %p, %[n].

## `&string` views

a returned `[]&T` is judged by what it holds so far, so an early `return parts` of the still-empty slice is refused as a local escaping (std's SplitNRef returns once, at the end); `clone(p)` and `string(p)` of a `&string` are refused (`str(p)` copies); `&T` of other copy types is not read by operators (`==`, `+` on a `&i64`).

## Build cache

no-op detection is off for programs that import embed (embed paths are not tracked); entries age from when they were written (no os.Chtimes); macOS links one module (no units, so no cache); check and generate are single-threaded (an edit still costs ~2.5 s of front end on the compiler).

## CPU profiler

Linux only; process-wide ITIMER_PROF (a SIGPROF on a thread blocked in epoll_wait/poll/nanosleep returns EINTR, which the runtime does not retry); frames without DWARF (libc, runtime helpers) are left out, their time is the caller's; no pprof protobuf output.

## utf16

surrogate halves are u16 (a Honk rune is never a surrogate).

## std gaps filled 2026-12-22

(examples/std_gaps, std/path/filepath's tests: expected values generated by Go): path/filepath's Separator and ListSeparator are functions (no per-OS constants); Windows Abs is lexical (Getwd + Join; Go asks GetFullPathName); strings.Replacer's empty old matches between runes (Go's between bytes, which would split a rune) and has only Go's generic algorithm (no byte tables); io.Pipe copies each Write into a channel; container/heap is Go's `any` interface (no generic heap); exec's Process.Signal on Windows can only Kill; math's Gamma/Lgamma are within 1e-14 of Go hosted (libm under them).

## Linking calls (S4)

The whole-program composition (each call running its callee) is argued in proof/README, not mechanized: VerifyLink.lean proves that a linked call gives the caller the contract it assumed, and checkFn_sound each function given its contracts. A result bound right after its call must lock what its `callsrc` declares (`locksMatch`); a result returned (`retborrow`), passed on as an argument or dropped takes no lock there and is judged where it is used, so `callsrc` is matched only for the bound shape. Externs (std natives, C functions) are trusted, as before.

## Translation validation (S6)

- Borrowed results: a function value's result is taken to point into
  its pointer arguments (which ones the checker settled is not in the
  IR); honk_map_entry's into its map (the runtime's contract).
- Owned origins (A4) know three kinds of borrow: honk_map_entry, the
  results of functions marked "; borrows" and the parameters marked
  "; byref" (and pointers derived from them, through GEPs, phis,
  selects and packed results), and through local slots (a load from an
  alloca is traced to every store into it); a value loaded through any
  other memory must be a move. Moves are recognized by Gen's shapes: a
  place's reset (dominated by the load, dominating the store), a map
  entry's honk_map_remove, a box owned here whose shell is freed, an rc
  handle given its own count; a move
  written another way would be refused (an internal error, not a hole).
- Drop flags are recognized by Gen's shape (an i1 slot tested before a
  drop.N block, dropVar's): a flagged drop written another way would be
  judged as unflagged.
- The validator judges the backend against what the checker accepted:
  a checker hole (2026-12-24, `xs, ok = m.get(k)`) passes it.
- Drops: only slots (allocas) are followed over every path; a value
  dropped through a field's or element's address is judged for a second
  drop and for what it is set to, not for a use after the drop. A call
  given the slot's address is taken to keep its value (append in place),
  not to free it (honk_chan_send apart).
- Moves: a value passed to a function value, or to a method through an
  interface, is not judged as moved: the call does not say whether it
  takes the value or reads it; what a select sends neither. A value lent
  to a buffer made for one call (a box, fmt's arguments) and dropped
  before the call uses it is not seen. That a parameter only borrows
  ("; byref") is Gen's word, from the function's type; a native's
  parameters are taken as read.
- What a runtime function does with its arguments is its contract: the
  validator has a list of the ones it knows, and refuses a call of any
  other, but a wrong argument to a known one (honk_slice_extend's size) is
  only partly judged.
- gensweep breaks what a pattern can find, in ten programs: it shows that
  the rules bite, not that no other kind of backend bug passes.
- Types are trusted: that an object of an address's type lies at it
  (struct fields, a header's element size against the buffer's) is not
  checked, only indexing; a header's data pointer is untyped, so a fresh
  buffer's count is taken in the elements of the allocation's sizeof.
- Headers in memory and from the runtime are trusted (the induction);
  pointers passed to asm, natives and C are not followed.
- A length stored in place (truncate) is compared with a length loaded
  from the same header address, any snapshot: that a call between does
  not change that header is assumed (only stores through it or calls
  given it could).
- The arithmetic of the bounds rules is proven (GenBounds.lean); that the
  Honk code is those rules is read, not checked, and what feeds them is
  trusted: which branch conditions hold at a point (dominators), that two
  loads of a length give one value (snap), the counts of buffers, the
  parsing of the IR. The state machine of the drops is proven the same way
  (GenDrops.lean), one slot at a time; which instructions are drops, moves
  and shells is trusted. The rules for owned origins, hand-offs and borrowed
  results are Honk code, not proven; owned origins trust
  Gen's word that a value is a &T ("; lent") and which results of a function
  value are borrows ("; loaned"); a buffer the function frees itself is
  taken to hold borrows.
- Lifetime marks (boards, sanitizer builds): an address kept in memory (a
  closure's captures, a struct holding a &T) is not followed; Gen leaves such
  slots in use, and the suite under `-sanitize address` checks that it does.
  `SlotResults` and `WithoutMarks` (gchip.hk) and `bigInMemory` (gbig.hk)
  rewrite the text after it was judged: trusted.
- A borrowing call stored directly (`Ref{ it: f(xs) }`) where a source lies
  behind another borrow is refused by the verifier, whose input cannot say
  it; its message says to bind the result with `let` first.

## The verifier's input (verify.hk)

- A store made in the function itself (append, an assignment) that the writer
  leaves out is missed by the links (VerifyLink.lean): no callee's facts
  speak of it.
- A function cannot store be given a temporary beside a holder it could
  store it in, even if it does not: a call with a holder lent mut refuses any
  temporary whose type has a part the holder could borrow; a `let` first.

- The IR has no place "somewhere inside b, the same one each time" (own.hk's
  `.?N`): a payload of a borrowed result bound to a name first (`let e =
  b.item(0)`, `e is Word(w)`), or several bindings of one that can be
  changed, are written as parts of b itself. Their borrow of b is own.hk's
  alone to judge: Verify.lean's `overlap` and `covered` need such a segment.
  Two changeable bindings straight from a call (`f() is V(a, b)`) are refused
  ("bind its result with let first").

- verify.hk, which writes the ownership IR honkverify judges, is
  unproven Honk code written per statement form: a form it writes no
  event for is accepted by the Lean verifier whatever own.hk does (the
  tuple assignment of borrowed results until 2026-12-24). Since A3 the
  statement and expression walkers are exhaustive (a new form needs a
  case to compile) and flows are classified in one place, but each case
  is still unproven: the proof covers the IR, not the translation. A5
  writes the translation of a core fragment in Lean (CoreTrans.lean) and
  compares verify.hk with it on random programs (scripts/transdiff.py);
  the Lean translation of the fragment is proven sound
  (`translate_sound`, CoreSim.lean), but verify.hk itself is only
  compared with it, and the forms outside the fragment
  (structs of other shapes than one or two slices) are to come, as are other maps than `map[i64][]i64` and its
  `has`, `get`, `getMut`, `entry` and `keys` (no borrow into a map). In
  the fragment a program's own functions take read, mut, own and i64
  arguments that are plain variables or literals and give a value of any
  type but a borrow: nested calls and borrowed results of such functions, and a mut
  parameter moved out or assigned whole, are not covered yet. A closure
  is a literal passed to a function that runs it once (`ap`), its body one
  expression that reads its captures and grows them: it moves nothing and
  calls no function of the program. A kept closure is made by one helper
  (`keep(x)`, returning a closure that owns the slice x): a literal bound
  in the function itself, one that changes or gives away what it owns, and
  one held in a field or lent `mut` are not covered, so of the rule that
  refuses `s.f(mut s)` only the part about moves is proven.
  Strings are locals and own parameters: not passed to a read parameter,
  indexed, sliced, viewed (`&string`),
  constant, held in a struct, slice or map, nor bound as a borrow by a `let`
  that is never changed. That Core's handles are the runtime's counts is by
  two theorems side by side (`translate_sound`, `Count.step_ok`), not one
  about the runtime's code. transdiff takes from verify.hk whether a copy
  is a last-use move: a move hidden in the IR is seen only if it was that
  local's only one (never for a parameter).
  A generic function in the fragment only moves, assigns and passes on its
  T values and branches: no constraints and their methods, no generic
  struct or enum, no `match type`, no borrow of a T. That each instance is
  checked is compared (transdiff), not proven; which instance a call names
  is not compared (they share a name).
- checkClosures (VerifyLink.lean) is not proven: it compares the lists of
  a closure's lines with its body's events. That an own closure's captures
  are moved in (`capmove`) is taken from verify.hk's word (`#own`).
- That the backend reads an operand or argument as a counted copy when a
  later one changes it (Info.KeptOperands) is own.hk's word: the IR lends
  the operands it does not say this of (`call b:hold`), so honkverify finds
  a missing one there, but not for a call's copied arguments.
- A parameter whose type holds a `&mut T` and contains itself (a list of
  `&mut`) cannot be passed on: what lies behind it has no finite list.
- Holders of borrows in the core fragment (A5.11, A5.12) are local
  `[]&[]i64` lists and structs of one `&[]i64`, in functions without `break` or `continue`. Not proven, only compared by
  the sweeps: a local borrow put in one, a list copied or returned, one
  passed on by a function it was lent to, two lists lent to one call, a
  call that may keep a `mut` argument, a struct holding a borrow copied,
  returned, built inside an argument or read field by field, and maps and
  closures that hold borrows.
- The core fragment's semantics grows a slice in place: a change never
  moves its buffer, so `translate_sound` says nothing of a borrow into a
  buffer that a later append moves (Core has no borrow of an element yet;
  one must come with a heap that moves buffers), nor that a callee's
  write set names all it changes (`wf` checks that a call and its callee
  agree on it, as VerifyLink does; the proof does not need it).
- An exhaustive `is` chain without an else that assigns a moved variable
  in every branch still leaves it "may have been moved": the ownership
  check joins the branches with a path on which none matched. Written as
  a `match`, or with an `else`, it is accepted.
- The reference interpreter (Interp.lean, scripts/interpdiff.py) counts
  every copy of an rc handle; honk moves one at its last use. Its programs
  read a handle again after each copy, so the moves are not compared.
- scripts/install-verifier.sh builds honkverify on Linux only (libuv's
  Linux sources, -lrt): on macOS and Windows builds need HONK_VERIFY=0,
  outside the claim, or a lake-built honkverify (HONK_VERIFIER).
- -sanitize thread: a goroutine that first runs on a worker after another
  left it is taken to come after that one, so a race between two short
  goroutines on one worker can be missed. The runtime itself is not
  instrumented: a race on a slice's header inside append is seen only
  through the element stored.
- A deadlock is reported when every goroutine is blocked on another: one
  that waits for a socket (a server's Accept) or a timer may still wake
  them, so beside it the blocked ones just wait, as in Go.
- seed/honkverify is regenerated by hand (scripts/seed-verifier.sh) after
  proof/ changes; verify.sh fails until it is, the 5-minute suite does not
  notice.

## Runtime models (S5)

- The runtime IR (about 14,600 lines) stays trusted: nothing in it moved
  to checked Honk (implementation.md "Runtime IR"). A string capacity
  builtin would let strings.Repeat move at the IR's speed (and help
  Builder, Join and padding): not decided.
- p.All: calls of interface methods, built-ins and C functions must be
  wrapped in a function, and a call's result cannot borrow. After a panic in
  one call the others may stop early, at their next stop check. A
  program that ends while one of the calls is in native code (a blocking
  read) waits for it.
- p.Try: the same calls as p.All's; it cannot change the caller's variables;
  a program with no other goroutine gets the scheduler with it. Its
  error's text under `-panic short` (boards) has not been looked at.
- No test looks at the time a leftover preemption mark costs (honk_unmark):
  it was measured by hand.
- scripts/chansweep.py compares the runtime with a model of the channels
  on programs that always end: blocked goroutines at the program's end,
  panics, timers and sockets are left to the examples (stop_drops,
  chan_drop...). Which of several waiters is served first cannot be seen by
  a program, so it is not judged. It takes the interleavings that happen
  (about 3 of 4 allowed outcomes are seen), not all of them.
- The assembly's tests (std/crypto, std/regexp) compare it with the
  portable code and look for writes beside its output; a read past its
  input's end is not looked for.
- The TLA+ models (proof/tla) run with sequentially consistent atomics:
  the IR's Dekker pairs are seq_cst on both sides (park_rel's state 5 and
  dead, the walk's dead and state, a goroutine's end: the count and dead),
  its weaker orderings are argued in comments, not checked.
- Pool.tla lets the pool start a thread for queued work at any time
  (`Fill`), where the IR does it at an enqueue, a retire or main's
  hosting's end: a fill the IR misses is not found.
- Wake.tla has one goroutine and one timer; Shutdown.tla's goroutines
  wait on one channel or sleep (no select, no threads: ChanFull.tla's
  shutdown scenario covers those under the older lock order).

## honk lsp

rename refuses, with the reason, what it cannot rename everywhere (the renamed files must still check), and a method an interface of std or of a required module asks for; files for another system or processor (`_windows.hk`, `_arm64.hk`...) are not looked at; incoming calls are those of the file's own module and what it imports.

## Local borrows

after `let t = mut w.l[0]`, writing through a borrow made from `t` (`let c = mut t.x`) ends `t`: a later use of `t` is refused. So does `t.x op= v` where the place calls a function other than `len` (`t.xs[f()] += 1`), or where `v` calls a closure or an interface's method, or passes one: write `let i = f()` or `let n = v` first.
