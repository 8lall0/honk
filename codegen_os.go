package main

import (
	"fmt"
	"strings"
)

// The os natives in compiled programs, over libc: file descriptors are the
// OS's own (0, 1, 2 are stdin, stdout and stderr, all in binary mode).
// Errors read like the interpreter's ("open x: no such file or directory")
// and carry the same sentinels (os.ErrNotExist, io.EOF, ...).

// osNames are the libc functions and open flags of each target.
type osNames struct {
	open, read, write, close, getcwd, rmdir, errno string
	rdonly, create, appendFl, perm                 int // the flags of the three open modes
}

func (g *gen) osNames() osNames {
	switch g.goos {
	case "windows":
		// _O_WRONLY 1, _O_APPEND 8, _O_CREAT 0x100, _O_TRUNC 0x200, _O_BINARY 0x8000
		return osNames{open: "_open", read: "_read", write: "_write", close: "_close", getcwd: "_getcwd", rmdir: "_rmdir",
			errno: "_errno", rdonly: 0x8000, create: 0x8000 | 1 | 0x100 | 0x200, appendFl: 0x8000 | 1 | 0x100 | 8, perm: 0x180}
	case "darwin":
		// O_WRONLY 1, O_APPEND 8, O_CREAT 0x200, O_TRUNC 0x400
		return osNames{open: "open", read: "read", write: "write", close: "close", getcwd: "getcwd", rmdir: "rmdir",
			errno: "__error", rdonly: 0, create: 1 | 0x200 | 0x400, appendFl: 1 | 0x200 | 8, perm: 0o644}
	}
	// Linux: O_WRONLY 1, O_CREAT 0x40, O_TRUNC 0x200, O_APPEND 0x400
	return osNames{open: "open", read: "read", write: "write", close: "close", getcwd: "getcwd", rmdir: "rmdir",
		errno: "__errno_location", rdonly: 0, create: 1 | 0x40 | 0x200, appendFl: 1 | 0x40 | 0x400, perm: 0o644}
}

// sentinelBits returns the kinds of the standard library error constant
// path.name, or 0 if the program does not load that module.
func (g *gen) sentinelBits(path, name string) uint64 {
	ev := g.in.sentinel(path, name)
	if ev == nil {
		return 0
	}
	return g.kindBits(ev, Pos{})
}

func init() {
	nativeBodies["std/os.args"] = ir(`
  %r = call %slice @honk_os_args()
  ret %slice %r`)
	nativeBodies["std/os.lookup_env"] = ir(`
  %k = load %str, ptr %p0
  %r = call { %str, i1 } @honk_os_getenv(%str %k)
  ret { %str, i1 } %r`)
	nativeBodies["std/os.exit"] = ir(`
  %c = trunc i64 %p0 to i32
  call void @exit(i32 %c)
  unreachable`)
	nativeBodies["std/os.open_fd"] = func(g *gen) string {
		return fmt.Sprintf(`
  %%n = load %%str, ptr %%p0
  %%r = call { i64, %%err } @honk_os_open(%%str %%n, i64 %%p1, i64 %d, i64 %d, i64 %d)
  ret { i64, %%err } %%r`, g.sentinelBits("std/os", "ErrNotExist"), g.sentinelBits("std/os", "ErrExist"), g.sentinelBits("std/os", "ErrPermission"))
	}
	nativeBodies["std/os.read_fd"] = func(g *gen) string {
		return fmt.Sprintf(`
  call void @honk_enter_native()
  %%r = call { i64, %%err } @honk_os_read(i64 %%p0, ptr %%p1, i64 %d)
  call void @honk_leave_native()
  ret { i64, %%err } %%r`, g.sentinelBits("std/io", "EOF"))
	}
	nativeBodies["std/os.write_fd"] = ir(`
  %s = load %slice, ptr %p1
  %p = extractvalue %slice %s, 0
  %n = extractvalue %slice %s, 1
  %r = call { i64, %err } @honk_os_write(i64 %p0, ptr %p, i64 %n)
  ret { i64, %err } %r`)
	nativeBodies["std/os.write_str"] = ir(`
  %s = load %str, ptr %p1
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  %r = call { i64, %err } @honk_os_write(i64 %p0, ptr %p, i64 %n)
  ret { i64, %err } %r`)
	nativeBodies["std/os.close_fd"] = ir(`
  %r = call %err @honk_os_close(i64 %p0)
  ret %err %r`)
	nativeBodies["std/os.Remove"] = func(g *gen) string {
		return fmt.Sprintf(`
  %%n = load %%str, ptr %%p0
  %%r = call %%err @honk_os_remove(%%str %%n, i64 %d, i64 %d, i64 %d)
  ret %%err %%r`, g.sentinelBits("std/os", "ErrNotExist"), g.sentinelBits("std/os", "ErrExist"), g.sentinelBits("std/os", "ErrPermission"))
	}
	nativeBodies["std/os.stat"] = func(g *gen) string {
		return fmt.Sprintf(`
  %%n = load %%str, ptr %%p0
  %%r = call { i1, %%err } @honk_os_stat(%%str %%n, i64 %d, i64 %d)
  ret { i1, %%err } %%r`, g.sentinelBits("std/os", "ErrNotExist"), g.sentinelBits("std/os", "ErrPermission"))
	}
	nativeBodies["std/os.read_dir"] = func(g *gen) string {
		return fmt.Sprintf(`
  %%n = load %%str, ptr %%p0
  %%r = call { %%slice, %%err } @honk_os_read_dir(%%str %%n, i64 %d, i64 %d)
  ret { %%slice, %%err } %%r`, g.sentinelBits("std/os", "ErrNotExist"), g.sentinelBits("std/os", "ErrPermission"))
	}
	nativeBodies["std/os.Getwd"] = ir(`
  %r = call { %str, %err } @honk_os_getwd()
  ret { %str, %err } %r`)
	// the target's, fixed when the program is built
	nativeBodies["std/os.GOOS"] = func(g *gen) string {
		return fmt.Sprintf("\n  ret %%str %s", g.strConst(g.goos))
	}
	nativeBodies["std/os.GOARCH"] = func(g *gen) string {
		return fmt.Sprintf("\n  ret %%str %s", g.strConst(g.prog.Arch))
	}
}

// osRuntime is the IR of the os support for the target.
func (g *gen) osRuntime() string {
	n := g.osNames()
	r := strings.NewReplacer("{{open}}", n.open, "{{read}}", n.read, "{{write}}", n.write, "{{close}}", n.close,
		"{{getcwd}}", n.getcwd, "{{rmdir}}", n.rmdir, "{{errno}}", n.errno,
		"{{rdonly}}", fmt.Sprint(n.rdonly), "{{create}}", fmt.Sprint(n.create), "{{append}}", fmt.Sprint(n.appendFl), "{{perm}}", fmt.Sprint(n.perm))
	decls := "declare i32 @{{open}}(ptr, i32, ...)\ndeclare i32 @{{read}}(i32, ptr, i32)\ndeclare i32 @{{close}}(i32)\n"
	if g.goos != "windows" {
		// _write is declared with the rest of the runtime on Windows
		decls = "declare i32 @{{open}}(ptr, i32, ...)\ndeclare i64 @{{read}}(i32, ptr, i64)\ndeclare i32 @{{close}}(i32)\n"
	}
	return r.Replace(decls+osRuntimeIR(g.goos == "windows")) + g.osDirIR()
}

// osDirIR is the IR of stat and read_dir: GetFileAttributesW and
// FindFirstFileW on Windows, access/opendir/readdir elsewhere (the name in
// a struct dirent starts at byte 19 on Linux, 21 on macOS).
func (g *gen) osDirIR() string {
	common := osDirCommonIR
	if g.goos == "windows" {
		return common + osDirWindowsIR
	}
	off := "19"
	if g.goos == "darwin" {
		off = "21"
	}
	return common + strings.ReplaceAll(osDirPosixIR, "{{DNAME}}", off)
}

func osRuntimeIR(windows bool) string {
	// read and write take and return an int on Windows, a size_t elsewhere
	read := `  %got = call i64 @{{read}}(i32 %fd32, ptr %at, i64 %want)`
	write := `  %put = call i64 @write(i32 %fd32, ptr %at, i64 %left)`
	if windows {
		read = `  %want32 = trunc i64 %want to i32
  %got32 = call i32 @_read(i32 %fd32, ptr %at, i32 %want32)
  %got = sext i32 %got32 to i64`
		write = `  %left32 = trunc i64 %left to i32
  %put32 = call i32 @_write(i32 %fd32, ptr %at, i32 %left32)
  %put = sext i32 %put32 to i64`
	}
	return strings.NewReplacer("{{READ}}", read, "{{WRITE_CALL}}", write).Replace(osRuntimeTemplate)
}

const osDirCommonIR = `
@.op_stat = private unnamed_addr constant [4 x i8] c"stat"
@.dot = private unnamed_addr constant [1 x i8] c"."
@.dotdot = private unnamed_addr constant [2 x i8] c".."

; honk_dir_skip reports whether a directory entry name is . or ..
define private i1 @honk_dir_skip(%str %s) {
  %d = call %str @honk_static(ptr @.dot, i64 1)
  %dd = call %str @honk_static(ptr @.dotdot, i64 2)
  %a = call i1 @honk_str_eq(%str %s, %str %d)
  %b = call i1 @honk_str_eq(%str %s, %str %dd)
  %r = or i1 %a, %b
  ret i1 %r
}

define private { i1, %err } @honk_stat_fail(%str %name, i32 %errno, i64 %notexist, i64 %perm) {
  %e = call %err @honk_os_error(ptr @.op_stat, i64 4, %str %name, i32 %errno, i64 %notexist, i64 0, i64 %perm)
  %r = insertvalue { i1, %err } zeroinitializer, %err %e, 1
  ret { i1, %err } %r
}

define private { %slice, %err } @honk_read_dir_fail(%str %name, i32 %errno, i64 %notexist, i64 %perm) {
  %e = call %err @honk_os_error(ptr @.op_open, i64 4, %str %name, i32 %errno, i64 %notexist, i64 0, i64 %perm)
  %r = insertvalue { %slice, %err } zeroinitializer, %err %e, 1
  ret { %slice, %err } %r
}
`

const osDirWindowsIR = `
declare ptr @FindFirstFileW(ptr, ptr)
declare i32 @FindNextFileW(ptr, ptr)
declare i32 @FindClose(ptr)
declare i32 @WideCharToMultiByte(i32, i32, ptr, i32, ptr, i32, ptr, ptr)
@.star = private unnamed_addr constant [2 x i8] c"/*"

; Win32 errors as errno: not found 2, 3 and 123 (bad name) are ENOENT,
; access denied is EACCES, the rest EINVAL
define private i32 @honk_win_errno() {
entry:
  %e = call i32 @GetLastError()
  switch i32 %e, label %other [ i32 2, label %enoent  i32 3, label %enoent  i32 123, label %enoent  i32 5, label %eacces ]
enoent:
  ret i32 2
eacces:
  ret i32 13
other:
  ret i32 22
}

define private { i1, %err } @honk_os_stat(%str %name, i64 %notexist, i64 %perm) {
entry:
  %w = call ptr @honk_wide_str(%str %name)
  %a = call i32 @GetFileAttributesW(ptr %w)
  call void @free(ptr %w)
  %missing = icmp eq i32 %a, -1
  br i1 %missing, label %fail, label %ok
fail:
  %e = call i32 @honk_win_errno()
  %f = call { i1, %err } @honk_stat_fail(%str %name, i32 %e, i64 %notexist, i64 %perm)
  ret { i1, %err } %f
ok:
  %bit = and i32 %a, 16
  %dir = icmp ne i32 %bit, 0
  %r = insertvalue { i1, %err } zeroinitializer, i1 %dir, 0
  ret { i1, %err } %r
}

; the UTF-8 form of a NUL-terminated UTF-16 string
define private %str @honk_narrow(ptr %w) {
  %n = call i32 @WideCharToMultiByte(i32 65001, i32 0, ptr %w, i32 -1, ptr null, i32 0, ptr null, ptr null)
  %n64 = sext i32 %n to i64
  %buf = call ptr @honk_alloc(i64 %n64)
  %m = call i32 @WideCharToMultiByte(i32 65001, i32 0, ptr %w, i32 -1, ptr %buf, i32 %n, ptr null, ptr null)
  %len = sub i64 %n64, 1
  %s = call %str @honk_str_new(ptr %buf, i64 %len)
  call void @free(ptr %buf)
  ret %str %s
}

define private { %slice, %err } @honk_os_read_dir(%str %name, i64 %notexist, i64 %perm) {
entry:
  %data = alloca [592 x i8]
  %out = alloca %slice
  store %slice zeroinitializer, ptr %out
  %pat = alloca %str
  %copy = call %str @honk_str_new_from(%str %name)
  store %str %copy, ptr %pat
  %star = call %str @honk_static(ptr @.star, i64 2)
  call void @honk_str_append(ptr %pat, %str %star)
  %ps = load %str, ptr %pat
  %w = call ptr @honk_wide_str(%str %ps)
  call void @honk_str_free_val(%str %ps)
  %h = call ptr @FindFirstFileW(ptr %w, ptr %data)
  call void @free(ptr %w)
  %hi = ptrtoint ptr %h to i64
  %bad = icmp eq i64 %hi, -1
  br i1 %bad, label %fail, label %entry1
fail:
  %e = call i32 @honk_win_errno()
  %f = call { %slice, %err } @honk_read_dir_fail(%str %name, i32 %e, i64 %notexist, i64 %perm)
  ret { %slice, %err } %f
entry1:
  %np = getelementptr i8, ptr %data, i64 44
  %s = call %str @honk_narrow(ptr %np)
  %skip = call i1 @honk_dir_skip(%str %s)
  br i1 %skip, label %drop, label %keep
drop:
  call void @honk_str_free_val(%str %s)
  br label %next
keep:
  %slot = call ptr @honk_slice_push(ptr %out, i64 24)
  store %str %s, ptr %slot
  br label %next
next:
  %more = call i32 @FindNextFileW(ptr %h, ptr %data)
  %any = icmp ne i32 %more, 0
  br i1 %any, label %entry1, label %done
done:
  %c = call i32 @FindClose(ptr %h)
  %list = load %slice, ptr %out
  %r = insertvalue { %slice, %err } zeroinitializer, %slice %list, 0
  ret { %slice, %err } %r
}
`

const osDirPosixIR = `
declare ptr @readdir(ptr)

define private { i1, %err } @honk_os_stat(%str %name, i64 %notexist, i64 %perm) {
entry:
  %c = call ptr @honk_cstr(%str %name)
  %a = call i32 @access(ptr %c, i32 0)
  %ok = icmp eq i32 %a, 0
  br i1 %ok, label %exists, label %fail
fail:
  call void @free(ptr %c)
  %e = call i32 @honk_errno()
  %f = call { i1, %err } @honk_stat_fail(%str %name, i32 %e, i64 %notexist, i64 %perm)
  ret { i1, %err } %f
exists:
  %d = call ptr @opendir(ptr %c)
  call void @free(ptr %c)
  %dir = icmp ne ptr %d, null
  br i1 %dir, label %close, label %out
close:
  %cd = call i32 @closedir(ptr %d)
  br label %out
out:
  %r = insertvalue { i1, %err } zeroinitializer, i1 %dir, 0
  ret { i1, %err } %r
}

define private { %slice, %err } @honk_os_read_dir(%str %name, i64 %notexist, i64 %perm) {
entry:
  %out = alloca %slice
  store %slice zeroinitializer, ptr %out
  %c = call ptr @honk_cstr(%str %name)
  %d = call ptr @opendir(ptr %c)
  call void @free(ptr %c)
  %bad = icmp eq ptr %d, null
  br i1 %bad, label %fail, label %loop
fail:
  %e = call i32 @honk_errno()
  %f = call { %slice, %err } @honk_read_dir_fail(%str %name, i32 %e, i64 %notexist, i64 %perm)
  ret { %slice, %err } %f
loop:
  %ent = call ptr @readdir(ptr %d)
  %end = icmp eq ptr %ent, null
  br i1 %end, label %done, label %one
one:
  %np = getelementptr i8, ptr %ent, i64 {{DNAME}}
  %s = call %str @honk_from_cstr(ptr %np)
  %skip = call i1 @honk_dir_skip(%str %s)
  br i1 %skip, label %drop, label %keep
drop:
  call void @honk_str_free_val(%str %s)
  br label %loop
keep:
  %slot = call ptr @honk_slice_push(ptr %out, i64 24)
  store %str %s, ptr %slot
  br label %loop
done:
  %cd = call i32 @closedir(ptr %d)
  %list = load %slice, ptr %out
  %r = insertvalue { %slice, %err } zeroinitializer, %slice %list, 0
  ret { %slice, %err } %r
}
`

// osRuntimeTemplate is the os runtime, with {{...}} for the target's names.
const osRuntimeTemplate = `
; ---------- os (see codegen_os.go) ----------

declare ptr @{{errno}}()
declare ptr @strerror(i32)
declare ptr @getenv(ptr)
declare ptr @{{getcwd}}(ptr, i64)
declare i32 @remove(ptr)
declare i32 @{{rmdir}}(ptr)

@honk_argc = private global i32 0
@honk_argv = private global ptr null

@.eof = private unnamed_addr constant [3 x i8] c"EOF"
@.enoent = private unnamed_addr constant [25 x i8] c"no such file or directory"
@.eexist = private unnamed_addr constant [19 x i8] c"file already exists"
@.eacces = private unnamed_addr constant [17 x i8] c"permission denied"
@.op_open = private unnamed_addr constant [4 x i8] c"open"
@.op_read = private unnamed_addr constant [4 x i8] c"read"
@.op_write = private unnamed_addr constant [5 x i8] c"write"
@.op_close = private unnamed_addr constant [5 x i8] c"close"
@.op_remove = private unnamed_addr constant [6 x i8] c"remove"
@.op_getwd = private unnamed_addr constant [5 x i8] c"getwd"
@.space = private unnamed_addr constant [1 x i8] c" "

; honk_cstr returns a NUL-terminated copy of s, to free.
define private ptr @honk_cstr(%str %s) {
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  %n1 = add i64 %n, 1
  %c = call ptr @honk_alloc(i64 %n1)
  call void @llvm.memcpy.p0.p0.i64(ptr %c, ptr %p, i64 %n, i1 false)
  ret ptr %c
}

; honk_from_cstr copies a NUL-terminated string.
define private %str @honk_from_cstr(ptr %c) {
  %n = call i64 @strlen(ptr %c)
  %s = call %str @honk_str_new(ptr %c, i64 %n)
  ret %str %s
}

define private i32 @honk_errno() {
  %p = call ptr @{{errno}}()
  %e = load i32, ptr %p
  ret i32 %e
}

; honk_os_error makes the error of a failed call: "op name: reason" (or
; "op: reason" without a name), with the sentinel of the common reasons.
define private %err @honk_os_error(ptr %op, i64 %opn, %str %name, i32 %errno, i64 %notexist, i64 %exist, i64 %perm) {
entry:
  %ops = call %str @honk_static(ptr %op, i64 %opn)
  %msg0 = call %str @honk_str_new_from(%str %ops)
  %buf = alloca %str
  store %str %msg0, ptr %buf
  %nn = extractvalue %str %name, 1
  %named = icmp ne i64 %nn, 0
  br i1 %named, label %addname, label %reason
addname:
  %sp = call %str @honk_static(ptr @.space, i64 1)
  call void @honk_str_append(ptr %buf, %str %sp)
  call void @honk_str_append(ptr %buf, %str %name)
  br label %reason
reason:
  %colon = call %str @honk_static(ptr @.colon, i64 2)
  call void @honk_str_append(ptr %buf, %str %colon)
  switch i32 %errno, label %other [ i32 2, label %enoent  i32 17, label %eexist  i32 13, label %eacces ]
enoent:
  %s1 = call %str @honk_static(ptr @.enoent, i64 25)
  br label %done
eexist:
  %s2 = call %str @honk_static(ptr @.eexist, i64 19)
  br label %done
eacces:
  %s3 = call %str @honk_static(ptr @.eacces, i64 17)
  br label %done
other:
  %cs = call ptr @strerror(i32 %errno)
  %s4 = call %str @honk_from_cstr(ptr %cs)
  br label %done
done:
  %why = phi %str [ %s1, %enoent ], [ %s2, %eexist ], [ %s3, %eacces ], [ %s4, %other ]
  %kinds = phi i64 [ %notexist, %enoent ], [ %exist, %eexist ], [ %perm, %eacces ], [ 0, %other ]
  call void @honk_str_append(ptr %buf, %str %why)
  call void @honk_str_free_val(%str %why)
  %msg = load %str, ptr %buf
  %e0 = insertvalue %err undef, %str %msg, 0
  %e = insertvalue %err %e0, i64 %kinds, 1
  ret %err %e
}

define private %slice @honk_os_args() {
entry:
  %argc = load i32, ptr @honk_argc
  %n = sext i32 %argc to i64
  %argv = load ptr, ptr @honk_argv
  %bytes = mul i64 %n, 24
  %buf = call ptr @honk_alloc(i64 %bytes)
  br label %loop
loop:
  %i = phi i64 [ 0, %entry ], [ %i1, %body ]
  %more = icmp slt i64 %i, %n
  br i1 %more, label %body, label %done
body:
  %ap = getelementptr ptr, ptr %argv, i64 %i
  %a = load ptr, ptr %ap
  %s = call %str @honk_from_cstr(ptr %a)
  %sp = getelementptr %str, ptr %buf, i64 %i
  store %str %s, ptr %sp
  %i1 = add i64 %i, 1
  br label %loop
done:
  %r1 = insertvalue %slice undef, ptr %buf, 0
  %r2 = insertvalue %slice %r1, i64 %n, 1
  %r3 = insertvalue %slice %r2, i64 %n, 2
  ret %slice %r3
}

define private { %str, i1 } @honk_os_getenv(%str %key) {
entry:
  %k = call ptr @honk_cstr(%str %key)
  %v = call ptr @getenv(ptr %k)
  call void @free(ptr %k)
  %unset = icmp eq ptr %v, null
  br i1 %unset, label %no, label %yes
no:
  ret { %str, i1 } zeroinitializer
yes:
  %s = call %str @honk_from_cstr(ptr %v)
  %r = insertvalue { %str, i1 } { %str zeroinitializer, i1 true }, %str %s, 0
  ret { %str, i1 } %r
}

define private { i64, %err } @honk_os_open(%str %name, i64 %mode, i64 %notexist, i64 %exist, i64 %perm) {
entry:
  %c = call ptr @honk_cstr(%str %name)
  switch i64 %mode, label %rd [ i64 1, label %cr  i64 2, label %ap ]
rd:
  br label %go
cr:
  br label %go
ap:
  br label %go
go:
  %flags = phi i32 [ {{rdonly}}, %rd ], [ {{create}}, %cr ], [ {{append}}, %ap ]
  %fd = call i32 (ptr, i32, ...) @{{open}}(ptr %c, i32 %flags, i32 {{perm}})
  call void @free(ptr %c)
  %bad = icmp slt i32 %fd, 0
  br i1 %bad, label %fail, label %ok
ok:
  %fd64 = sext i32 %fd to i64
  %r = insertvalue { i64, %err } zeroinitializer, i64 %fd64, 0
  ret { i64, %err } %r
fail:
  %en = call i32 @honk_errno()
  %e = call %err @honk_os_error(ptr @.op_open, i64 4, %str %name, i32 %en, i64 %notexist, i64 %exist, i64 %perm)
  %f = insertvalue { i64, %err } { i64 -1, %err zeroinitializer }, %err %e, 1
  ret { i64, %err } %f
}

; honk_os_read reads into the slice at sp: (0, io.EOF) at the end.
define private { i64, %err } @honk_os_read(i64 %fd, ptr %sp, i64 %eofbits) {
entry:
  %s = load %slice, ptr %sp
  %at = extractvalue %slice %s, 0
  %want = extractvalue %slice %s, 1
  %fd32 = trunc i64 %fd to i32
{{READ}}
  %bad = icmp slt i64 %got, 0
  br i1 %bad, label %fail, label %read
read:
  %end = icmp eq i64 %got, 0
  %asked = icmp sgt i64 %want, 0
  %eof = and i1 %end, %asked
  br i1 %eof, label %ateof, label %ok
ok:
  %r = insertvalue { i64, %err } zeroinitializer, i64 %got, 0
  ret { i64, %err } %r
ateof:
  %es = call %str @honk_static(ptr @.eof, i64 3)
  %e0 = insertvalue %err undef, %str %es, 0
  %e1 = insertvalue %err %e0, i64 %eofbits, 1
  %r2 = insertvalue { i64, %err } zeroinitializer, %err %e1, 1
  ret { i64, %err } %r2
fail:
  %en = call i32 @honk_errno()
  %e = call %err @honk_os_error(ptr @.op_read, i64 4, %str zeroinitializer, i32 %en, i64 0, i64 0, i64 0)
  %f = insertvalue { i64, %err } zeroinitializer, %err %e, 1
  ret { i64, %err } %f
}

; honk_os_write writes all n bytes at p.
define private { i64, %err } @honk_os_write(i64 %fd, ptr %p, i64 %n) {
entry:
  %fd32 = trunc i64 %fd to i32
  br label %loop
loop:
  %done = phi i64 [ 0, %entry ], [ %done1, %wrote ]
  %more = icmp slt i64 %done, %n
  br i1 %more, label %body, label %ok
body:
  %at = getelementptr i8, ptr %p, i64 %done
  %left = sub i64 %n, %done
{{WRITE_CALL}}
  %bad = icmp sle i64 %put, 0
  br i1 %bad, label %fail, label %wrote
wrote:
  %done1 = add i64 %done, %put
  br label %loop
ok:
  %r = insertvalue { i64, %err } zeroinitializer, i64 %n, 0
  ret { i64, %err } %r
fail:
  %en = call i32 @honk_errno()
  %e = call %err @honk_os_error(ptr @.op_write, i64 5, %str zeroinitializer, i32 %en, i64 0, i64 0, i64 0)
  %r2 = insertvalue { i64, %err } zeroinitializer, i64 %done, 0
  %f = insertvalue { i64, %err } %r2, %err %e, 1
  ret { i64, %err } %f
}

; honk_os_close closes fd; stdin, stdout and stderr are never closed.
define private %err @honk_os_close(i64 %fd) {
entry:
  %std = icmp slt i64 %fd, 3
  br i1 %std, label %ok, label %real
real:
  %fd32 = trunc i64 %fd to i32
  %r = call i32 @{{close}}(i32 %fd32)
  %bad = icmp ne i32 %r, 0
  br i1 %bad, label %fail, label %ok
ok:
  ret %err zeroinitializer
fail:
  %en = call i32 @honk_errno()
  %e = call %err @honk_os_error(ptr @.op_close, i64 5, %str zeroinitializer, i32 %en, i64 0, i64 0, i64 0)
  ret %err %e
}

; honk_os_remove removes a file, or else an empty directory.
define private %err @honk_os_remove(%str %name, i64 %notexist, i64 %exist, i64 %perm) {
entry:
  %c = call ptr @honk_cstr(%str %name)
  %r = call i32 @remove(ptr %c)
  %ok1 = icmp eq i32 %r, 0
  br i1 %ok1, label %ok, label %dir
dir:
  %en = call i32 @honk_errno()
  %r2 = call i32 @{{rmdir}}(ptr %c)
  %ok2 = icmp eq i32 %r2, 0
  br i1 %ok2, label %ok, label %fail
ok:
  call void @free(ptr %c)
  ret %err zeroinitializer
fail:
  call void @free(ptr %c)
  %e = call %err @honk_os_error(ptr @.op_remove, i64 6, %str %name, i32 %en, i64 %notexist, i64 %exist, i64 %perm)
  ret %err %e
}

define private { %str, %err } @honk_os_getwd() {
entry:
  %buf = alloca [4096 x i8]
  %p = call ptr @{{getcwd}}(ptr %buf, i64 4096)
  %bad = icmp eq ptr %p, null
  br i1 %bad, label %fail, label %ok
ok:
  %s = call %str @honk_from_cstr(ptr %buf)
  %r = insertvalue { %str, %err } zeroinitializer, %str %s, 0
  ret { %str, %err } %r
fail:
  %en = call i32 @honk_errno()
  %e = call %err @honk_os_error(ptr @.op_getwd, i64 5, %str zeroinitializer, i32 %en, i64 0, i64 0, i64 0)
  %f = insertvalue { %str, %err } zeroinitializer, %err %e, 1
  ret { %str, %err } %f
}
`
