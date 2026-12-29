# The std natives and their safety arguments

Every body-less function of a trusted std module is a **native**: its body
is LLVM IR the compiler writes (check/gnatives.hk, check/gnet.hk,
check/gsignal.hk over the runtime in check/irtext.hk), or a libc call.
own.hk and the verifier cannot judge them, so each is trusted (the
spec's *Memory safety*, "What it rests on"; `honk check -verify` lists the
ones a program calls). The keys are `nativeKeys()` in check/natives.hk;
the suite checks that this file has a row for each, and no other.

## The kinds

- **S, scalars only**: integers, floats, runes, bools in and out; no
  memory is read or written (math, math/bits, unicode, getpid, the
  clocks).
- **R, reads at most len**: a `[]u8`, `string` or `[]string` argument is
  read only within its length (a header's pointer and length, passed to
  the OS call as they are).
- **W, writes at most len**: a `mut []T` argument is written only within
  its length, and a count returned is at most that length; such natives
  only fill (never grow) their slices (check/stmt.hk `fillsOnly`, so views
  may be passed). Fixed-size records are checked against the length.
- **A, fresh result**: strings and slices returned are allocated for the
  call (the caller owns them); errors are made as Honk errors.
- **H, handle**: an integer naming an OS object (a file descriptor, a
  socket, a pool, a timer, a process); no pointer crosses. A wrong
  handle is an error code from the OS, never memory.
- **C, runtime contract**: the native works with the scheduler, closures,
  `any` or channels (spawning, stopping, timers, panics in tests,
  formatting values); its argument is in the runtime's documentation
  (docs/implementation.md: the scheduler, panic isolation, honk test,
  fuzzing) and its protocol in proof/tla where modeled.
- **V, raw address**: `std/volatile` reads and writes a caller-given
  address: outside the claim by design (freestanding drivers, trusted
  modules only), as asm is.

The evidence for all of them: the examples and std tests below run in the
suite, under AddressSanitizer + LeakSanitizer (`./honk run tests -sanitize
address`, nightly), and the fuzz targets under fuzz/ with ASan.

## std/crypto/rand

Tests: `examples/bare_refused`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/crypto/rand.fill` | `func fill(b mut []u8) i64` | W |  |

## std/crypto/x509

Tests: `examples/h2_client`, `examples/h2_server`, `examples/h3_local`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/crypto/x509.cert_copy` | `func cert_copy(ctx i64, buf mut []u8)` | HW | copies `cert_len(ctx)` bytes, clamped to `len(buf)` (2026-12-23: it trusted the caller to size buf) |
| `std/crypto/x509.cert_len` | `func cert_len(ctx i64) i64` | H |  |
| `std/crypto/x509.store_close` | `func store_close(store i64)` | H |  |
| `std/crypto/x509.store_next` | `func store_next(store i64, prev i64) i64` | H | ctx/store are OS pointers carried as i64: only roots.hk passes them, each from the call before |
| `std/crypto/x509.store_open` | `func store_open() i64` | S |  |

## std/embed

Tests: `examples/brotli_port`, `examples/compress_port`, `examples/cookie_port`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/embed.Dir` | `func Dir(path string) []Entry` | RA |  |
| `std/embed.File` | `func File(path string) string` | RA | the file's bytes are a constant of the program (read at check time) |

## std/encoding/binary

Tests: `examples/binary_order`, `binary_struct`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/encoding/binary.load32` | `func load32(b []u8) u32` | R | the callers (the byte orders' methods) index `b[3]` first |
| `std/encoding/binary.load64` | `func load64(b []u8) u64` | R | `b[7]` first |
| `std/encoding/binary.store32` | `func store32(b mut []u8, v u32)` | W | `b[3]` first |
| `std/encoding/binary.store64` | `func store64(b mut []u8, v u64)` | W | `b[7]` first |

## std/errors

Tests: `examples/backend_gaps`, `examples/constants`, `examples/context`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/errors.Is` | `func Is(err error, target error) bool` | C |  |
| `std/errors.Unwrap` | `func Unwrap(err error) error` | AC |  |
| `std/errors.from_args` | `func from_args(msg string, args []any, ws []i64) error` | RAC |  |
| `std/errors.from_value` | `func from_value(msg string, v own any) error` | RAC | boxes v in the error (owned: moved in) |
| `std/errors.values` | `func values(err error, yield func(any) bool)` | C |  |

## std/interrupt

Tests: `examples/bare_virt`, `examples/interrupt_raise`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/interrupt.listen` | `func listen(line u64, size i64) chan u64` | AC |  |
| `std/interrupt.raise` | `func raise(line u64, value u64) bool` | C |  |

## std/board/pico

| Native | Signature | Argument | Notes |
| --- | --- | --- | --- |
| `std/board/pico.bootsel` | `func bootsel()` | V | restarts the chip into its ROM's USB mode (boot.S); never returns, reads and writes no value of the program |

## std/volatile

Tests: `examples/bare_virt` (its board module, under QEMU: scripts/bare.py)

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/volatile.Load8` | `func Load8(addr u64) u8` | V |  |
| `std/volatile.Load16` | `func Load16(addr u64) u16` | V |  |
| `std/volatile.Load32` | `func Load32(addr u64) u32` | V |  |
| `std/volatile.Load64` | `func Load64(addr u64) u64` | V |  |
| `std/volatile.Store8` | `func Store8(addr u64, v u8)` | V |  |
| `std/volatile.Store16` | `func Store16(addr u64, v u16)` | V |  |
| `std/volatile.Store32` | `func Store32(addr u64, v u32)` | V |  |
| `std/volatile.Store64` | `func Store64(addr u64, v u64)` | V |  |
| `std/volatile.Copy` | `func Copy(dst u64, src u64, n i64)` | V |  |
| `std/volatile.Fill` | `func Fill(dst u64, b u8, n i64)` | V |  |

## std/os/exec

Tests: `examples/aead_port`, `examples/cpuprofile`, `examples/native_exec`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/os/exec.is_executable` | `func is_executable(path string) bool` | R |  |
| `std/os/exec.kill` | `func kill(h i64, sig i64) i64` | H |  |
| `std/os/exec.reap` | `func reap(h i64) i64` | H |  |
| `std/os/exec.spawn` | `func spawn(path string, cmdline string, args []string, dir string, env []string, inherit bool, fds []i64) (i64, i64, i64, i64, i64, error)` | RA | argv/envp built as C strings in IR (honk_cstr_list/array), freed after the spawn; fds are the caller's pipe ends |
| `std/os/exec.wait` | `func wait(h i64, p0 i64, p1 i64, p2 i64, input []u8) ([]u8, []u8)` | HRA | reads the pipes into fresh slices; input written at most len(input) |
| `std/os/exec.windows` | `func windows() bool` | S |  |

## std/os/signal

Tests: `examples/signals`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/os/signal.enable` | `func enable(sig i64)` | S |  |
| `std/os/signal.disable` | `func disable(sig i64)` | S |  |
| `std/os/signal.ignore` | `func ignore(sig i64)` | S |  |
| `std/os/signal.reset` | `func reset(sig i64)` | S |  |
| `std/os/signal.snapshot` | `func snapshot(last mut []i64)` | RW | 65 counters, nothing written into a shorter slice (2026-12-23) |
| `std/os/signal.wait` | `func wait(mask i64, last mut []i64) i64` | RW | 65 counters; a shorter slice: 0 (no signal) (2026-12-23) |
| `std/os/signal.bump` | `func bump()` | S |  |

## std/fmt

Tests: `examples/aead_port`, `examples/append_values`, `examples/arrays`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/fmt.error_from` | `func error_from(msg string, args []any, ws []i64) error` | RAC |  |
| `std/fmt.str_value` | `func str_value(v any) string` | AC |  |
| `std/fmt.type_name` | `func type_name(v any) string` | AC |  |
| `std/fmt.verb_used` | `func verb_used(r rune) bool` | AC |  |

## std/math/bits

Tests: `examples/bits_port`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/math/bits.Add32` | `func Add32(x u32, y u32, carry u32) (u32, u32)` | S |  |
| `std/math/bits.Add64` | `func Add64(x u64, y u64, carry u64) (u64, u64)` | S |  |
| `std/math/bits.Len32` | `func Len32(x u32) i64` | S |  |
| `std/math/bits.Len64` | `func Len64(x u64) i64` | S |  |
| `std/math/bits.LeadingZeros32` | `func LeadingZeros32(x u32) i64` | S |  |
| `std/math/bits.LeadingZeros64` | `func LeadingZeros64(x u64) i64` | S |  |
| `std/math/bits.Mul32` | `func Mul32(x u32, y u32) (u32, u32)` | S |  |
| `std/math/bits.Mul64` | `func Mul64(x u64, y u64) (u64, u64)` | S |  |
| `std/math/bits.OnesCount32` | `func OnesCount32(x u32) i64` | S |  |
| `std/math/bits.OnesCount64` | `func OnesCount64(x u64) i64` | S |  |
| `std/math/bits.ReverseBytes32` | `func ReverseBytes32(x u32) u32` | S |  |
| `std/math/bits.ReverseBytes64` | `func ReverseBytes64(x u64) u64` | S |  |
| `std/math/bits.RotateLeft32` | `func RotateLeft32(x u32, k i64) u32` | S |  |
| `std/math/bits.RotateLeft64` | `func RotateLeft64(x u64, k i64) u64` | S |  |
| `std/math/bits.Sub32` | `func Sub32(x u32, y u32, borrow u32) (u32, u32)` | S |  |
| `std/math/bits.Sub64` | `func Sub64(x u64, y u64, borrow u64) (u64, u64)` | S |  |
| `std/math/bits.TrailingZeros32` | `func TrailingZeros32(x u32) i64` | S |  |
| `std/math/bits.TrailingZeros64` | `func TrailingZeros64(x u64) i64` | S |  |

## std/internal/textcode

Tests: `examples/encodings_long`, `examples/text_rewrite`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/internal/textcode.load32` | `func load32(s string, at i64) u32` | R | its one caller, group, reads 8 letters from at, and the loops of Letters check at + 8 (at + 32) <= len(s) before they call it |
| `std/internal/textcode.Known` | `func Known(b own []u8) string` | A | Text for bytes that are UTF-8 by how they were made (runes encoded one by one, letters of an ASCII alphabet): the same buffer rule, no check |
| `std/internal/textcode.Text` | `func Text(b own []u8) (string, error)` | A | takes b's buffer over: its first 16 bytes, which are b's (at most 16 bytes: an empty text), become the string's count; both kinds of buffer are freed alike; UTF-8 is checked as string(b) checks it, and on an error b is freed |

## std/math

Tests: `examples/bare_virt`, `examples/binary_struct`, `examples/deep_equal`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/math.Abs` | `func Abs(x f64) f64` | S |  |
| `std/math.Acos` | `func Acos(x f64) f64` | S |  |
| `std/math.Asin` | `func Asin(x f64) f64` | S |  |
| `std/math.Atan` | `func Atan(x f64) f64` | S |  |
| `std/math.Atan2` | `func Atan2(y f64, x f64) f64` | S |  |
| `std/math.Ceil` | `func Ceil(x f64) f64` | S |  |
| `std/math.Cos` | `func Cos(x f64) f64` | S |  |
| `std/math.Exp` | `func Exp(x f64) f64` | S |  |
| `std/math.Float64bits` | `func Float64bits(f f64) u64` | S |  |
| `std/math.Float64frombits` | `func Float64frombits(b u64) f64` | S |  |
| `std/math.Float32bits` | `func Float32bits(f f32) u32` | S |  |
| `std/math.Float32frombits` | `func Float32frombits(b u32) f32` | S |  |
| `std/math.Floor` | `func Floor(x f64) f64` | S |  |
| `std/math.Hypot` | `func Hypot(p f64, q f64) f64` | S |  |
| `std/math.Inf` | `func Inf(sign i64) f64` | S |  |
| `std/math.IsInf` | `func IsInf(f f64, sign i64) bool` | S |  |
| `std/math.IsNaN` | `func IsNaN(f f64) bool` | S |  |
| `std/math.Log` | `func Log(x f64) f64` | S |  |
| `std/math.Log10` | `func Log10(x f64) f64` | S |  |
| `std/math.Log2` | `func Log2(x f64) f64` | S |  |
| `std/math.Max` | `func Max(x f64, y f64) f64` | S |  |
| `std/math.Min` | `func Min(x f64, y f64) f64` | S |  |
| `std/math.Mod` | `func Mod(x f64, y f64) f64` | S |  |
| `std/math.NaN` | `func NaN() f64` | S |  |
| `std/math.Pow` | `func Pow(x f64, y f64) f64` | S |  |
| `std/math.Round` | `func Round(x f64) f64` | S |  |
| `std/math.Sin` | `func Sin(x f64) f64` | S |  |
| `std/math.Sqrt` | `func Sqrt(x f64) f64` | S |  |
| `std/math.Tan` | `func Tan(x f64) f64` | S |  |
| `std/math.Trunc` | `func Trunc(x f64) f64` | S |  |

## std/net

Tests: `examples/bare_refused`, `examples/h2_client`, `examples/h2_server`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/net.error_text` | `func error_text(code i64) string` | A |  |
| `std/net.interfaces` | `func interfaces(out mut []u8) (i64, i64)` | W | whole records of 128 bytes, no more than len(out)/128, a sockaddr cut at 32 bytes; Windows fills out itself, told its length, and the pointers it leaves there are only read by std/net as offsets, each checked |
| `std/net.lookup` | `func lookup(host string, out mut []u8) (i64, i64)` | RW | at most len(out)/17 records |
| `std/net.lookup_error_text` | `func lookup_error_text(code i64) string` | A |  |
| `std/net.sock_accept` | `func sock_accept(fd i64) (i64, i64)` | H |  |
| `std/net.sock_bind` | `func sock_bind(fd i64, ip []u8, port i64) i64` | HR |  |
| `std/net.sock_bind_unix` | `func sock_bind_unix(fd i64, path string) i64` | HR |  |
| `std/net.sock_close` | `func sock_close(fd i64) i64` | H |  |
| `std/net.sock_connect` | `func sock_connect(fd i64, ip []u8, port i64, ms i64) i64` | HR |  |
| `std/net.sock_connect_unix` | `func sock_connect_unix(fd i64, path string) i64` | HR |  |
| `std/net.sock_dup` | `func sock_dup(fd i64) (i64, i64)` | H | a second descriptor: each is closed by its own half, once; the poller's record is per descriptor, so the halves wait apart |
| `std/net.sock_join` | `func sock_join(fd i64, group []u8, index i64) i64` | HR | group of 4 or 16 bytes, else EINVAL |
| `std/net.sock_listen` | `func sock_listen(fd i64) i64` | H |  |
| `std/net.sock_name` | `func sock_name(fd i64, peer i64, ip mut []u8) (i64, i64)` | HW | writes 16 bytes of address; a shorter ip buffer gets none (2026-12-23: it trusted the caller's [16]u8) |
| `std/net.sock_open` | `func sock_open(mode i64) (i64, i64)` | S |  |
| `std/net.sock_open_udp` | `func sock_open_udp(mode i64) (i64, i64)` | S |  |
| `std/net.sock_open_unix` | `func sock_open_unix() (i64, i64)` | S |  |
| `std/net.sock_recv` | `func sock_recv(fd i64, buf mut []u8) (i64, i64)` | HW |  |
| `std/net.sock_send` | `func sock_send(fd i64, data []u8) (i64, i64)` | HR |  |
| `std/net.sock_recvfrom` | `func sock_recvfrom(fd i64, buf mut []u8, from mut []u8) (i64, i64)` | HW | buf bounded by len; the 19-byte from record is not written into a shorter slice (2026-12-23) |
| `std/net.sock_sendto` | `func sock_sendto(fd i64, data []u8, ip []u8, port i64) (i64, i64)` | HR |  |
| `std/net.sock_shutdown` | `func sock_shutdown(fd i64, how i64) i64` | H |  |
| `std/net.sock_wait` | `func sock_wait(fd i64, write i64, ms i64) (i64, i64)` | H |  |

## std/os

Tests: `examples/aead_port`, `examples/bare_refused`, `examples/bare_virt`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/os.GOARCH` | `func GOARCH() string` | A |  |
| `std/os.GOOS` | `func GOOS() string` | A |  |
| `std/os.Getwd` | `func Getwd() (string, error)` | A |  |
| `std/os.Remove` | `func Remove(name string) error` | RA |  |
| `std/os.chmod` | `func chmod(name string, mode i64) error` | RA |  |
| `std/os.rename` | `func rename(oldpath string, newpath string, both string) error` | RA |  |
| `std/os.seek_fd` | `func seek_fd(fd i64, offset i64, whence i64, name string) (i64, error)` | HRA |  |
| `std/os.mkdir` | `func mkdir(name string) error` | RA |  |
| `std/os.executable` | `func executable() string` | A |  |
| `std/os.args` | `func args() []string` | A |  |
| `std/os.close_fd` | `func close_fd(fd i64) error` | HA |  |
| `std/os.environ` | `func environ() []string` | A |  |
| `std/os.exit` | `func exit(code i64)` | S |  |
| `std/os.lookup_env` | `func lookup_env(key string) (string, bool)` | RA |  |
| `std/os.open_fd` | `func open_fd(name string, mode i64) (i64, error)` | RA |  |
| `std/os.read_dir` | `func read_dir(name string) ([]string, error)` | RA |  |
| `std/os.read_fd` | `func read_fd(fd i64, buf mut []u8) (i64, error)` | HWA |  |
| `std/os.stat` | `func stat(name string) (bool, error)` | RA |  |
| `std/os.stat_info` | `func stat_info(name string, follow bool) (i64, i64, i64, i64, error)` | RA |  |
| `std/os.chdir` | `func chdir(dir string) error` | RA |  |
| `std/os.hostname` | `func hostname() string` | A |  |
| `std/os.getpid` | `func getpid() i64` | S |  |
| `std/os.write_fd` | `func write_fd(fd i64, data []u8) (i64, error)` | HRA |  |
| `std/os.write_str` | `func write_str(fd i64, s string) (i64, error)` | HRA |  |
| `std/os.sys_path` | `func sys_path(op i64, a string, b string, x i64, y i64) i64` | RA | open, link, symlink, utimensat, chown, lchown: a and b copied as C strings and freed after the call; an unknown op does nothing |
| `std/os.sys_fd` | `func sys_fd(op i64, fd i64, x i64) i64` | H | ftruncate, fsync, fchmod |
| `std/os.sys_pread` | `func sys_pread(fd i64, buf mut []u8, off i64) i64` | HW | writes at most len(buf) |
| `std/os.sys_pwrite` | `func sys_pwrite(fd i64, data []u8, off i64) i64` | HR | reads len(data) |
| `std/os.sys_readlink` | `func sys_readlink(name string) (string, i64)` | RA | at most 4096 bytes into a buffer of 4097 (Windows: 16 KB, what the system gives at most) |
| `std/os.sys_names` | `func sys_names(dir i64) ([]string, i64)` | H | the directory is opened again and closed after; Windows: a 64 KB buffer of whole records, each name by its own length |
| `std/os.sys_rel` | `func sys_rel(op i64, dir i64, a string, dir2 i64, b string, x i64, y i64) i64` | RA | openat, mkdirat, unlinkat, renameat, symlinkat (Windows: NtCreateFile, NtSetInformationFile): a and b copied and freed after the call; no memory of the program is written |
| `std/os.sys_rellink` | `func sys_rellink(dir i64, name string) (string, i64)` | RA | at most 4096 bytes into a buffer of 4097; the length is the system's |
| `std/os.sys_relstat` | `func sys_relstat(dir i64, name string) (i64, i64, i64, i64, i64)` | RA | name copied and freed after the call |
| `std/os.sys_fstat` | `func sys_fstat(fd i64) (i64, i64, i64, i64, i64)` | H | |
| `std/os.sys_error` | `func sys_error(e i64) string` | A | strerror's text, copied |
| `std/os.sys_id` | `func sys_id(which i64) i64` | S | |

## std/routine

Tests: `examples/backend_gaps`, `examples/chan_drop`, `examples/closures`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/routine.Count` | `func Count() i64` | C |  |
| `std/routine.ID` | `func ID() i64` | C |  |
| `std/routine.Name` | `func Name() string` | AC |  |
| `std/routine.NumCPU` | `func NumCPU() i64` | C |  |
| `std/routine.Yield` | `func Yield()` | C |  |

## std/strings

Tests: `examples/aead_port`, `examples/bare_virt`, `examples/borrow_closure_holder`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/strings.Repeat` | `func Repeat(s string, n i64) string` | RA | one allocation of len(s)*n bytes, n*len(s) overflow checked |

## std/testing

Tests: `examples/benchmarks`, `examples/fuzzing`, `examples/httptest_demo`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/testing.fuzz_drive` | `func fuzz_drive(f own func()) i64` | C | libFuzzer calls f per input; fuzz_input copies the input into a fresh slice |
| `std/testing.call_stop` | `func call_stop(f func(mut T), t mut T) bool` | C |  |
| `std/testing.call_stop_input` | `func call_stop_input(f func(mut T, []u8), t mut T, data []u8) bool` | RC |  |
| `std/testing.goexit` | `func goexit() bool` | C |  |
| `std/testing.panic_msg` | `func panic_msg() string` | AC |  |
| `std/testing.fuzz_input` | `func fuzz_input() []u8` | AC |  |
| `std/testing.fake_clock` | `func fake_clock(on bool) bool` | C | sets the runtime's clock words, under its lock (proof/tla/Clock.tla) |
| `std/testing.alloc_count` | `func alloc_count() i64` | C | an atomic load of the runtime's own counter, 0 unless `honk test -benchmem` built the program |

## std/thread

Tests: `examples/backend_gaps`, `examples/bare_refused`, `examples/box_zero_reads`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/thread.new_pool` | `func new_pool(threads i64) i64` | C |  |
| `std/thread.pool_resize` | `func pool_resize(id i64, threads i64)` | HC |  |
| `std/thread.pool_size` | `func pool_size(id i64) i64` | HC |  |

## std/time

Tests: `examples/asn1_port`, `examples/bare_virt`, `examples/context`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/time.after_func` | `func after_func(ns i64, f own func()) i64` | C | f is moved into the timer and dropped once, after it runs or when stopped |
| `std/time.stop_timer` | `func stop_timer(id i64) bool` | HC |  |
| `std/time.mono_ns` | `func mono_ns() i64` | S |  |
| `std/time.sleep_ns` | `func sleep_ns(d i64)` | C |  |
| `std/time.wall_ns` | `func wall_ns() i64` | S |  |
| `std/time.zone_dst` | `func zone_dst(sec i64) bool` | S |  |
| `std/time.zone_name` | `func zone_name(sec i64) string` | A |  |
| `std/time.zone_offset` | `func zone_offset(sec i64) i64` | S |  |
| `std/time.zone_put` | `func zone_put(id i64, words []i64) bool` | RA | copies the words, their count first, into a new block, and puts it in slot id of a table of 1024 by one compare-and-swap from empty, so a slot is filled once and never changed or freed; an id outside the table is refused |
| `std/time.zone_word` | `func zone_word(id i64, k i64) i64` | S | reads word k of slot id, an acquire load; 0 for an id outside the table, an empty slot, or a k outside the block's count |

## std/unicode

Tests: `examples/native_unicode`, `examples/std_gaps`, `examples/std_more`

| native | signature | kind | note |
| --- | --- | --- | --- |
| `std/unicode.IsControl` | `func IsControl(r rune) bool` | S |  |
| `std/unicode.IsDigit` | `func IsDigit(r rune) bool` | S |  |
| `std/unicode.IsLetter` | `func IsLetter(r rune) bool` | S |  |
| `std/unicode.IsLower` | `func IsLower(r rune) bool` | S |  |
| `std/unicode.IsNumber` | `func IsNumber(r rune) bool` | S |  |
| `std/unicode.IsPrint` | `func IsPrint(r rune) bool` | S |  |
| `std/unicode.IsPunct` | `func IsPunct(r rune) bool` | S |  |
| `std/unicode.IsSpace` | `func IsSpace(r rune) bool` | S |  |
| `std/unicode.IsUpper` | `func IsUpper(r rune) bool` | S |  |
| `std/unicode.SimpleFold` | `func SimpleFold(r rune) rune` | S |  |
| `std/unicode.ToLower` | `func ToLower(r rune) rune` | S |  |
| `std/unicode.ToTitle` | `func ToTitle(r rune) rune` | S |  |
| `std/unicode.ToUpper` | `func ToUpper(r rune) rune` | S |  |
