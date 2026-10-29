package main

import "strings"

// The time natives in compiled programs: the wall clock, a monotonic clock
// counted from the start of the program (+1, so it is never 0, like the
// interpreter's), and sleep. Windows uses kernel32 (precise system time,
// the performance counter, Sleep in whole milliseconds), other targets
// clock_gettime and nanosleep. format_ns (Go's layouts in local time) is
// not compiled yet.

func init() {
	nativeBodies["std/time.wall_ns"] = ir(`
  %r = call i64 @honk_wall_ns()
  ret i64 %r`)
	nativeBodies["std/time.mono_ns"] = ir(`
  %now = call i64 @honk_mono_raw()
  %start = load i64, ptr @honk_mono_start
  %d = sub i64 %now, %start
  %r = add i64 %d, 1
  ret i64 %r`)
	nativeBodies["std/time.sleep_ns"] = ir(`
  call void @honk_sleep_ns(i64 %p0)
  ret void`)
}

func (g *gen) timeRuntime() string {
	if g.goos == "windows" {
		return timeCommonIR + timeWindowsIR
	}
	mono := "1" // CLOCK_MONOTONIC on Linux
	if g.goos == "darwin" {
		mono = "6"
	}
	return timeCommonIR + strings.Replace(timePosixIR, "{{MONO}}", mono, 1)
}

const timeCommonIR = `
; ---------- time (see codegen_time.go) ----------

@honk_mono_start = private global i64 0

define private void @honk_mono_init() {
  %t = call i64 @honk_mono_raw()
  store i64 %t, ptr @honk_mono_start
  ret void
}
`

const timeWindowsIR = `
declare void @GetSystemTimePreciseAsFileTime(ptr)
declare i32 @QueryPerformanceCounter(ptr)
declare i32 @QueryPerformanceFrequency(ptr)
declare void @Sleep(i32)

; 100 ns intervals since 1601 -> ns since 1970
define private i64 @honk_wall_ns() {
  %ft = alloca i64
  call void @GetSystemTimePreciseAsFileTime(ptr %ft)
  %v = load i64, ptr %ft
  %u = sub i64 %v, 116444736000000000
  %ns = mul i64 %u, 100
  ret i64 %ns
}

define private i64 @honk_mono_raw() {
  %cp = alloca i64
  %fp = alloca i64
  call i32 @QueryPerformanceCounter(ptr %cp)
  call i32 @QueryPerformanceFrequency(ptr %fp)
  %c = load i64, ptr %cp
  %f = load i64, ptr %fp
  %whole = sdiv i64 %c, %f
  %rest = srem i64 %c, %f
  %a = mul i64 %whole, 1000000000
  %b0 = mul i64 %rest, 1000000000
  %b = sdiv i64 %b0, %f
  %ns = add i64 %a, %b
  ret i64 %ns
}

define private void @honk_sleep_ns(i64 %d) {
entry:
  %some = icmp sgt i64 %d, 0
  br i1 %some, label %sleep, label %done
sleep:
  %up = add i64 %d, 999999
  %ms = sdiv i64 %up, 1000000
  %ms32 = trunc i64 %ms to i32
  call void @Sleep(i32 %ms32)
  br label %done
done:
  ret void
}
`

const timePosixIR = `
declare i32 @clock_gettime(i32, ptr)
declare i32 @nanosleep(ptr, ptr)

define private i64 @honk_clock(i32 %id) {
  %ts = alloca { i64, i64 }
  call i32 @clock_gettime(i32 %id, ptr %ts)
  %s = load i64, ptr %ts
  %np = getelementptr { i64, i64 }, ptr %ts, i32 0, i32 1
  %n = load i64, ptr %np
  %a = mul i64 %s, 1000000000
  %ns = add i64 %a, %n
  ret i64 %ns
}

define private i64 @honk_wall_ns() {
  %t = call i64 @honk_clock(i32 0)
  ret i64 %t
}

define private i64 @honk_mono_raw() {
  %t = call i64 @honk_clock(i32 {{MONO}})
  ret i64 %t
}

define private void @honk_sleep_ns(i64 %d) {
entry:
  %some = icmp sgt i64 %d, 0
  br i1 %some, label %sleep, label %done
sleep:
  %ts = alloca { i64, i64 }
  %s = sdiv i64 %d, 1000000000
  %n = srem i64 %d, 1000000000
  store i64 %s, ptr %ts
  %np = getelementptr { i64, i64 }, ptr %ts, i32 0, i32 1
  store i64 %n, ptr %np
  call i32 @nanosleep(ptr %ts, ptr null)
  br label %done
done:
  ret void
}
`
