package main

import (
	"fmt"
	"strings"
)

// The std/exec natives (and os.Environ) in compiled programs. A command is
// started with CreateProcessW (Windows: UTF-16 path, the command line
// built by exec.cmdLine, an environment block) or posix_spawn. Its streams
// are files of this process (duplicated), the null device, or pipes that
// threads drain (and fill, for stdin) while the command runs, so a command
// writing much to both stdout and stderr cannot block. Creating the pipes
// and starting the command happen under one lock, so a command started by
// another goroutine never inherits them.

func init() {
	nativeBodies["std/os.environ"] = ir(`
  %r = call %slice @honk_os_environ()
  ret %slice %r`)
	nativeBodies["std/exec.windows"] = func(g *gen) string {
		return fmt.Sprintf("\n  ret i1 %t", g.goos == "windows")
	}
	nativeBodies["std/exec.is_executable"] = ir(`
  %s = load %str, ptr %p0
  %r = call i1 @honk_is_executable(%str %s)
  ret i1 %r`)
	nativeBodies["std/exec.run"] = func(g *gen) string {
		g.schedUsed = true // waiting leaves the pool slot to others
		return fmt.Sprintf(`
  call void @honk_enter_native()
  %%r = call { i64, %%slice, %%slice, %%err } @honk_exec_run(ptr %%p0, ptr %%p1, ptr %%p2, ptr %%p3, ptr %%p4, i1 %%p5, ptr %%p6, ptr %%p7, i64 %d, i64 %d)
  call void @honk_leave_native()
  ret { i64, %%slice, %%slice, %%err } %%r`, g.sentinelBits("std/os", "ErrNotExist"), g.sentinelBits("std/os", "ErrPermission"))
	}
}

func (g *gen) execRuntime() string {
	if g.goos == "windows" {
		return execCommonIR + execWindowsIR
	}
	// O_RDWR 2, F_SETFD 2, FD_CLOEXEC 1 on both Linux and macOS; the
	// environment is environ, which macOS reaches through _NSGetEnviron
	environ := "@environ = external global ptr\n\ndefine private ptr @honk_environ_ptr() {\n  ret ptr @environ\n}\n"
	if g.goos == "darwin" {
		environ = "declare ptr @_NSGetEnviron()\n\ndefine private ptr @honk_environ_ptr() {\n  %p = call ptr @_NSGetEnviron()\n  ret ptr %p\n}\n"
	}
	return execCommonIR + strings.ReplaceAll(execPosixIR, "{{ENVIRON}}", environ)
}

const execCommonIR = `
; ---------- exec (see codegen_exec.go) ----------

; a pipe job, run on its own thread: the handle (or fd), the data read or
; to write, the thread, the function to run
%pjob = type { i64, %slice, ptr, ptr }

@.op_exec = private unnamed_addr constant [4 x i8] c"exec"

define private void @honk_job_start(ptr %job, ptr %fn) {
  %fp = getelementptr %pjob, ptr %job, i32 0, i32 3
  store ptr %fn, ptr %fp
  %t = call ptr @honk_thread_run(ptr %job)
  %tp = getelementptr %pjob, ptr %job, i32 0, i32 2
  store ptr %t, ptr %tp
  ret void
}

define private void @honk_job_main(ptr %job) {
  %fp = getelementptr %pjob, ptr %job, i32 0, i32 3
  %fn = load ptr, ptr %fp
  call void %fn(ptr %job)
  ret void
}

; waits for a started job
define private void @honk_job_wait(ptr %job) {
entry:
  %tp = getelementptr %pjob, ptr %job, i32 0, i32 2
  %t = load ptr, ptr %tp
  %none = icmp eq ptr %t, null
  br i1 %none, label %out, label %wait
wait:
  call void @honk_thread_join(ptr %t)
  br label %out
out:
  ret void
}

; the result of a command that did not start
define private { i64, %slice, %slice, %err } @honk_exec_fail(%str %path, i32 %errno, i64 %notexist, i64 %perm) {
  %e = call %err @honk_os_error(ptr @.op_exec, i64 4, %str %path, i32 %errno, i64 %notexist, i64 0, i64 %perm)
  %r = insertvalue { i64, %slice, %slice, %err } zeroinitializer, i64 -1, 0
  %r1 = insertvalue { i64, %slice, %slice, %err } %r, %err %e, 3
  ret { i64, %slice, %slice, %err } %r1
}

; a []string from a NULL-terminated array of C strings
define private %slice @honk_cstr_list(ptr %list) {
entry:
  %ip = alloca i64
  %out = alloca %slice
  store %slice zeroinitializer, ptr %out
  store i64 0, ptr %ip
  %none = icmp eq ptr %list, null
  br i1 %none, label %done, label %loop
loop:
  %i = load i64, ptr %ip
  %ep = getelementptr ptr, ptr %list, i64 %i
  %e = load ptr, ptr %ep
  %end = icmp eq ptr %e, null
  br i1 %end, label %done, label %body
body:
  %s = call %str @honk_from_cstr(ptr %e)
  %slot = call ptr @honk_slice_push(ptr %out, i64 24)
  store %str %s, ptr %slot
  %i1 = add i64 %i, 1
  store i64 %i1, ptr %ip
  br label %loop
done:
  %r = load %slice, ptr %out
  ret %slice %r
}
`

const execWindowsIR = `
declare i32 @MultiByteToWideChar(i32, i32, ptr, i32, ptr, i32)
declare i32 @CreatePipe(ptr, ptr, ptr, i32)
declare i32 @SetHandleInformation(ptr, i32, i32)
declare ptr @CreateFileW(ptr, i32, i32, ptr, i32, i32, ptr)
declare i32 @DuplicateHandle(ptr, ptr, ptr, ptr, i32, i32, i32)
declare ptr @GetCurrentProcess()
declare i64 @_get_osfhandle(i32)
declare i32 @CreateProcessW(ptr, ptr, ptr, ptr, i32, i32, ptr, ptr, ptr, ptr)
declare i32 @WaitForSingleObject(ptr, i32)
declare i32 @GetExitCodeProcess(ptr, ptr)
declare i32 @GetLastError()
declare i32 @ReadFile(ptr, ptr, i32, ptr, ptr)
declare i32 @WriteFile(ptr, ptr, i32, ptr, ptr)
declare i32 @GetFileAttributesW(ptr)
declare ptr @__p__environ()

@honk_spawn_mu = internal global ptr null
@.nul16 = private unnamed_addr constant [4 x i16] [i16 78, i16 85, i16 76, i16 0]

define private %slice @honk_os_environ() {
  %pp = call ptr @__p__environ()
  %list = load ptr, ptr %pp
  %r = call %slice @honk_cstr_list(ptr %list)
  ret %slice %r
}

; honk_wide converts n bytes of UTF-8 (NULs included) to a new UTF-16
; buffer, NUL-terminated
define private ptr @honk_wide(ptr %p, i64 %n) {
  %n32 = trunc i64 %n to i32
  %w = call i32 @MultiByteToWideChar(i32 65001, i32 0, ptr %p, i32 %n32, ptr null, i32 0)
  %w64 = sext i32 %w to i64
  %cnt = add i64 %w64, 1
  %bytes = mul i64 %cnt, 2
  %buf = call ptr @honk_alloc(i64 %bytes)
  %r = call i32 @MultiByteToWideChar(i32 65001, i32 0, ptr %p, i32 %n32, ptr %buf, i32 %w)
  ret ptr %buf
}

define private ptr @honk_wide_str(%str %s) {
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  %w = call ptr @honk_wide(ptr %p, i64 %n)
  ret ptr %w
}

define private i1 @honk_is_executable(%str %path) {
  %w = call ptr @honk_wide_str(%str %path)
  %a = call i32 @GetFileAttributesW(ptr %w)
  call void @free(ptr %w)
  %missing = icmp eq i32 %a, -1
  %dirbit = and i32 %a, 16
  %isdir = icmp ne i32 %dirbit, 0
  %no = or i1 %missing, %isdir
  %r = xor i1 %no, true
  ret i1 %r
}

define private i32 @honk_thread_trampoline(ptr %job) {
  call void @honk_job_main(ptr %job)
  ret i32 0
}

define private ptr @honk_thread_run(ptr %job) {
  %h = call ptr @CreateThread(ptr null, i64 0, ptr @honk_thread_trampoline, ptr %job, i32 0, ptr null)
  ret ptr %h
}

define private void @honk_thread_join(ptr %h) {
  %r = call i32 @WaitForSingleObject(ptr %h, i32 -1)
  %c = call i32 @CloseHandle(ptr %h)
  ret void
}

; reads the job's handle to its end into its data
define private void @honk_job_read(ptr %job) {
entry:
  %buf = alloca [8192 x i8]
  %got = alloca i32
  %hi = load i64, ptr %job
  %h = inttoptr i64 %hi to ptr
  %data = getelementptr %pjob, ptr %job, i32 0, i32 1
  br label %loop
loop:
  %ok = call i32 @ReadFile(ptr %h, ptr %buf, i32 8192, ptr %got, ptr null)
  %n32 = load i32, ptr %got
  %failed = icmp eq i32 %ok, 0
  %empty = icmp eq i32 %n32, 0
  %stop = or i1 %failed, %empty
  br i1 %stop, label %done, label %more
more:
  %n = zext i32 %n32 to i64
  call void @honk_append_bytes(ptr %data, ptr %buf, i64 %n)
  br label %loop
done:
  %c = call i32 @CloseHandle(ptr %h)
  ret void
}

; writes the job's data to its handle, then closes it
define private void @honk_job_write(ptr %job) {
entry:
  %put = alloca i32
  %off = alloca i64
  store i64 0, ptr %off
  %hi = load i64, ptr %job
  %h = inttoptr i64 %hi to ptr
  %dp = getelementptr %pjob, ptr %job, i32 0, i32 1
  %data = load %slice, ptr %dp
  %p = extractvalue %slice %data, 0
  %n = extractvalue %slice %data, 1
  br label %loop
loop:
  %o = load i64, ptr %off
  %left = sub i64 %n, %o
  %more = icmp sgt i64 %left, 0
  br i1 %more, label %write, label %done
write:
  %chunk = call i64 @llvm.umin.i64(i64 %left, i64 1048576)
  %c32 = trunc i64 %chunk to i32
  %at = getelementptr i8, ptr %p, i64 %o
  %ok = call i32 @WriteFile(ptr %h, ptr %at, i32 %c32, ptr %put, ptr null)
  %failed = icmp eq i32 %ok, 0
  br i1 %failed, label %done, label %advance
advance:
  %w32 = load i32, ptr %put
  %w = zext i32 %w32 to i64
  %o1 = add i64 %o, %w
  store i64 %o1, ptr %off
  br label %loop
done:
  %c = call i32 @CloseHandle(ptr %h)
  ret void
}

; honk_win_stream makes the child's handle for stream i (0 stdin, 1, 2)
; from fd (a file descriptor, -1 a pipe, -2 the null device); a pipe's
; other end goes to parentp. It returns false on failure.
define private i1 @honk_win_stream(i64 %i, i64 %fd, ptr %sa, ptr %childp, ptr %parentp) {
entry:
  %rp = alloca ptr
  %wp = alloca ptr
  switch i64 %fd, label %dup [ i64 -1, label %pipe  i64 -2, label %nul ]
pipe:
  %ok = call i32 @CreatePipe(ptr %rp, ptr %wp, ptr %sa, i32 0)
  %pfail = icmp eq i32 %ok, 0
  br i1 %pfail, label %fail, label %piped
piped:
  %r = load ptr, ptr %rp
  %w = load ptr, ptr %wp
  %isin = icmp eq i64 %i, 0
  %child = select i1 %isin, ptr %r, ptr %w
  %parent = select i1 %isin, ptr %w, ptr %r
  %s = call i32 @SetHandleInformation(ptr %parent, i32 1, i32 0)
  store ptr %child, ptr %childp
  store ptr %parent, ptr %parentp
  ret i1 true
nul:
  %h = call ptr @CreateFileW(ptr @.nul16, i32 -1073741824, i32 3, ptr %sa, i32 3, i32 0, ptr null)
  %hi = ptrtoint ptr %h to i64
  %nfail = icmp eq i64 %hi, -1
  br i1 %nfail, label %fail, label %nulok
nulok:
  store ptr %h, ptr %childp
  ret i1 true
dup:
  %fd32 = trunc i64 %fd to i32
  %oh = call i64 @_get_osfhandle(i32 %fd32)
  %dfail = icmp eq i64 %oh, -1
  br i1 %dfail, label %fail, label %dupit
dupit:
  %ohp = inttoptr i64 %oh to ptr
  %me = call ptr @GetCurrentProcess()
  %dok = call i32 @DuplicateHandle(ptr %me, ptr %ohp, ptr %me, ptr %childp, i32 0, i32 1, i32 2)
  %dbad = icmp eq i32 %dok, 0
  br i1 %dbad, label %fail, label %dupok
dupok:
  ret i1 true
fail:
  ret i1 false
}

define private void @honk_close_if(ptr %hp) {
entry:
  %h = load ptr, ptr %hp
  %none = icmp eq ptr %h, null
  br i1 %none, label %out, label %close
close:
  %c = call i32 @CloseHandle(ptr %h)
  br label %out
out:
  ret void
}

; an environment block: the entries, each NUL-terminated, then a NUL
define private ptr @honk_env_block(ptr %env) {
entry:
  %ip = alloca i64
  %buf = alloca %str
  store %str zeroinitializer, ptr %buf
  %list = load %slice, ptr %env
  %eb = extractvalue %slice %list, 0
  %en = extractvalue %slice %list, 1
  store i64 0, ptr %ip
  br label %loop
loop:
  %i = load i64, ptr %ip
  %more = icmp slt i64 %i, %en
  br i1 %more, label %body, label %done
body:
  %sp = getelementptr %str, ptr %eb, i64 %i
  %s = load %str, ptr %sp
  call void @honk_str_append(ptr %buf, %str %s)
  call void @honk_append_bytes(ptr %buf, ptr @.empty, i64 1)
  %i1 = add i64 %i, 1
  store i64 %i1, ptr %ip
  br label %loop
done:
  call void @honk_append_bytes(ptr %buf, ptr @.empty, i64 1)
  %all = load %str, ptr %buf
  %p = extractvalue %str %all, 0
  %n = extractvalue %str %all, 1
  %w = call ptr @honk_wide(ptr %p, i64 %n)
  call void @honk_str_free_val(%str %all)
  ret ptr %w
}

define private { i64, %slice, %slice, %err } @honk_exec_run(ptr %pathp, ptr %cmdp, ptr %argsp, ptr %dirp, ptr %envp, i1 %inherit, ptr %fdsp, ptr %inputp, i64 %notexist, i64 %perm) {
entry:
  %sa = alloca { i32, ptr, i32 }
  %si = alloca [104 x i8]
  %pi = alloca { ptr, ptr, i32, i32 }
  %child = alloca [3 x ptr]
  %parent = alloca [3 x ptr]
  %jobs = alloca [3 x %pjob]
  %code = alloca i32
  store { i32, ptr, i32 } { i32 24, ptr null, i32 1 }, ptr %sa
  call void @llvm.memset.p0.i64(ptr %si, i8 0, i64 104, i1 false)
  store i32 104, ptr %si
  %flagsp = getelementptr i8, ptr %si, i64 60
  store i32 256, ptr %flagsp
  store [3 x ptr] zeroinitializer, ptr %child
  store [3 x ptr] zeroinitializer, ptr %parent
  store [3 x %pjob] zeroinitializer, ptr %jobs
  store { ptr, ptr, i32, i32 } zeroinitializer, ptr %pi
  %path = load %str, ptr %pathp
  %wpath = call ptr @honk_wide_str(%str %path)
  %cmd = load %str, ptr %cmdp
  %wcmd = call ptr @honk_wide_str(%str %cmd)
  %dir = load %str, ptr %dirp
  %dn = extractvalue %str %dir, 1
  %hasdir = icmp ne i64 %dn, 0
  br i1 %hasdir, label %mkdir, label %nodir
mkdir:
  %wd = call ptr @honk_wide_str(%str %dir)
  br label %env
nodir:
  br label %env
env:
  %wdir = phi ptr [ %wd, %mkdir ], [ null, %nodir ]
  br i1 %inherit, label %noenv, label %mkenv
mkenv:
  %we = call ptr @honk_env_block(ptr %envp)
  br label %streams
noenv:
  br label %streams
streams:
  %wenv = phi ptr [ %we, %mkenv ], [ null, %noenv ]
  %fds = load %slice, ptr %fdsp
  %fb = extractvalue %slice %fds, 0
  %fd0 = load i64, ptr %fb
  %fp1 = getelementptr i64, ptr %fb, i64 1
  %fd1 = load i64, ptr %fp1
  %fp2 = getelementptr i64, ptr %fb, i64 2
  %fd2 = load i64, ptr %fp2
  %c0 = getelementptr [3 x ptr], ptr %child, i32 0, i32 0
  %c1 = getelementptr [3 x ptr], ptr %child, i32 0, i32 1
  %c2 = getelementptr [3 x ptr], ptr %child, i32 0, i32 2
  %q0 = getelementptr [3 x ptr], ptr %parent, i32 0, i32 0
  %q1 = getelementptr [3 x ptr], ptr %parent, i32 0, i32 1
  %q2 = getelementptr [3 x ptr], ptr %parent, i32 0, i32 2
  call void @AcquireSRWLockExclusive(ptr @honk_spawn_mu)
  %ok0 = call i1 @honk_win_stream(i64 0, i64 %fd0, ptr %sa, ptr %c0, ptr %q0)
  %ok1 = call i1 @honk_win_stream(i64 1, i64 %fd1, ptr %sa, ptr %c1, ptr %q1)
  %same = icmp eq i64 %fd2, -3
  br i1 %same, label %errsame, label %errown
errsame:
  %out1 = load ptr, ptr %c1
  %me = call ptr @GetCurrentProcess()
  %dok = call i32 @DuplicateHandle(ptr %me, ptr %out1, ptr %me, ptr %c2, i32 0, i32 1, i32 2)
  %ok2a = icmp ne i32 %dok, 0
  br label %start
errown:
  %ok2b = call i1 @honk_win_stream(i64 2, i64 %fd2, ptr %sa, ptr %c2, ptr %q2)
  br label %start
start:
  %ok2 = phi i1 [ %ok2a, %errsame ], [ %ok2b, %errown ]
  %ok01 = and i1 %ok0, %ok1
  %allok = and i1 %ok01, %ok2
  %h0 = load ptr, ptr %c0
  %h1 = load ptr, ptr %c1
  %h2 = load ptr, ptr %c2
  %sip0 = getelementptr i8, ptr %si, i64 80
  store ptr %h0, ptr %sip0
  %sip1 = getelementptr i8, ptr %si, i64 88
  store ptr %h1, ptr %sip1
  %sip2 = getelementptr i8, ptr %si, i64 96
  store ptr %h2, ptr %sip2
  br i1 %allok, label %create, label %nostreams
nostreams:
  %serr = call i32 @GetLastError()
  br label %created
create:
  %cok = call i32 @CreateProcessW(ptr %wpath, ptr %wcmd, ptr null, ptr null, i32 1, i32 1024, ptr %wenv, ptr %wdir, ptr %si, ptr %pi)
  %cerr = call i32 @GetLastError()
  %cfail = icmp eq i32 %cok, 0
  br label %created
created:
  %failed = phi i1 [ true, %nostreams ], [ %cfail, %create ]
  %lasterr = phi i32 [ %serr, %nostreams ], [ %cerr, %create ]
  call void @honk_close_if(ptr %c0)
  call void @honk_close_if(ptr %c1)
  call void @honk_close_if(ptr %c2)
  call void @ReleaseSRWLockExclusive(ptr @honk_spawn_mu)
  call void @free(ptr %wpath)
  call void @free(ptr %wcmd)
  call void @free(ptr %wdir)
  call void @free(ptr %wenv)
  br i1 %failed, label %fail, label %run
fail:
  call void @honk_close_if(ptr %q0)
  call void @honk_close_if(ptr %q1)
  call void @honk_close_if(ptr %q2)
  switch i32 %lasterr, label %eother [ i32 2, label %enoent  i32 3, label %enoent  i32 267, label %enoent  i32 5, label %eacces ]
enoent:
  br label %report
eacces:
  br label %report
eother:
  br label %report
report:
  %errno = phi i32 [ 2, %enoent ], [ 13, %eacces ], [ 22, %eother ]
  %fr = call { i64, %slice, %slice, %err } @honk_exec_fail(%str %path, i32 %errno, i64 %notexist, i64 %perm)
  ret { i64, %slice, %slice, %err } %fr
run:
  %thp = getelementptr { ptr, ptr, i32, i32 }, ptr %pi, i32 0, i32 1
  %th = load ptr, ptr %thp
  %tc = call i32 @CloseHandle(ptr %th)
  %j0 = getelementptr [3 x %pjob], ptr %jobs, i32 0, i32 0
  %j1 = getelementptr [3 x %pjob], ptr %jobs, i32 0, i32 1
  %j2 = getelementptr [3 x %pjob], ptr %jobs, i32 0, i32 2
  %p0 = load ptr, ptr %q0
  %has0 = icmp ne ptr %p0, null
  br i1 %has0, label %feed, label %r1
feed:
  %p0i = ptrtoint ptr %p0 to i64
  store i64 %p0i, ptr %j0
  %input = load %slice, ptr %inputp
  %jd0 = getelementptr %pjob, ptr %j0, i32 0, i32 1
  store %slice %input, ptr %jd0
  call void @honk_job_start(ptr %j0, ptr @honk_job_write)
  br label %r1
r1:
  %p1 = load ptr, ptr %q1
  %has1 = icmp ne ptr %p1, null
  br i1 %has1, label %drain1, label %r2
drain1:
  %p1i = ptrtoint ptr %p1 to i64
  store i64 %p1i, ptr %j1
  call void @honk_job_start(ptr %j1, ptr @honk_job_read)
  br label %r2
r2:
  %p2 = load ptr, ptr %q2
  %has2 = icmp ne ptr %p2, null
  br i1 %has2, label %drain2, label %wait
drain2:
  %p2i = ptrtoint ptr %p2 to i64
  store i64 %p2i, ptr %j2
  call void @honk_job_start(ptr %j2, ptr @honk_job_read)
  br label %wait
wait:
  call void @honk_job_wait(ptr %j0)
  call void @honk_job_wait(ptr %j1)
  call void @honk_job_wait(ptr %j2)
  %hp = load ptr, ptr %pi
  %wr = call i32 @WaitForSingleObject(ptr %hp, i32 -1)
  %gr = call i32 @GetExitCodeProcess(ptr %hp, ptr %code)
  %hc = call i32 @CloseHandle(ptr %hp)
  %c = load i32, ptr %code
  %status = zext i32 %c to i64
  %jd1 = getelementptr %pjob, ptr %j1, i32 0, i32 1
  %out = load %slice, ptr %jd1
  %jd2 = getelementptr %pjob, ptr %j2, i32 0, i32 1
  %errout = load %slice, ptr %jd2
  %res0 = insertvalue { i64, %slice, %slice, %err } zeroinitializer, i64 %status, 0
  %res1 = insertvalue { i64, %slice, %slice, %err } %res0, %slice %out, 1
  %res2 = insertvalue { i64, %slice, %slice, %err } %res1, %slice %errout, 2
  ret { i64, %slice, %slice, %err } %res2
}
`

const execPosixIR = `
declare i32 @posix_spawn(ptr, ptr, ptr, ptr, ptr, ptr)
declare i32 @posix_spawn_file_actions_init(ptr)
declare i32 @posix_spawn_file_actions_destroy(ptr)
declare i32 @posix_spawn_file_actions_adddup2(ptr, i32, i32)
declare i32 @posix_spawn_file_actions_addopen(ptr, i32, ptr, i32, i32)
declare i32 @posix_spawn_file_actions_addclose(ptr, i32)
declare i32 @posix_spawn_file_actions_addchdir_np(ptr, ptr)
declare i32 @pipe(ptr)
declare i32 @fcntl(i32, i32, ...)
declare i32 @waitpid(i32, ptr, i32)
declare i32 @access(ptr, i32)
declare ptr @opendir(ptr)
declare i32 @closedir(ptr)
declare i32 @pthread_join(i64, ptr)

{{ENVIRON}}
@honk_spawn_mu = internal global [16 x i64] zeroinitializer
@.devnull = private unnamed_addr constant [10 x i8] c"/dev/null\00"

define private %slice @honk_os_environ() {
  %ep = call ptr @honk_environ_ptr()
  %list = load ptr, ptr %ep
  %r = call %slice @honk_cstr_list(ptr %list)
  ret %slice %r
}

define private i1 @honk_is_executable(%str %path) {
entry:
  %c = call ptr @honk_cstr(%str %path)
  %a = call i32 @access(ptr %c, i32 1)
  %ok = icmp eq i32 %a, 0
  br i1 %ok, label %checkdir, label %no
checkdir:
  %d = call ptr @opendir(ptr %c)
  %isdir = icmp ne ptr %d, null
  br i1 %isdir, label %closedir, label %yes
closedir:
  %cd = call i32 @closedir(ptr %d)
  br label %no
yes:
  call void @free(ptr %c)
  ret i1 true
no:
  call void @free(ptr %c)
  ret i1 false
}

define private ptr @honk_thread_trampoline(ptr %job) {
  call void @honk_job_main(ptr %job)
  ret ptr null
}

define private ptr @honk_thread_run(ptr %job) {
  %tid = call ptr @honk_alloc(i64 8)
  %r = call i32 @pthread_create(ptr %tid, ptr null, ptr @honk_thread_trampoline, ptr %job)
  ret ptr %tid
}

define private void @honk_thread_join(ptr %tid) {
  %t = load i64, ptr %tid
  %r = call i32 @pthread_join(i64 %t, ptr null)
  call void @free(ptr %tid)
  ret void
}

define private void @honk_job_read(ptr %job) {
entry:
  %buf = alloca [8192 x i8]
  %fd = load i64, ptr %job
  %fd32 = trunc i64 %fd to i32
  %data = getelementptr %pjob, ptr %job, i32 0, i32 1
  br label %loop
loop:
  %n = call i64 @read(i32 %fd32, ptr %buf, i64 8192)
  %more = icmp sgt i64 %n, 0
  br i1 %more, label %append, label %check
append:
  call void @honk_append_bytes(ptr %data, ptr %buf, i64 %n)
  br label %loop
check:
  %neg = icmp slt i64 %n, 0
  br i1 %neg, label %intr, label %done
intr:
  %e = call i32 @honk_errno()
  %again = icmp eq i32 %e, 4
  br i1 %again, label %loop, label %done
done:
  %c = call i32 @close(i32 %fd32)
  ret void
}

define private void @honk_job_write(ptr %job) {
entry:
  %off = alloca i64
  store i64 0, ptr %off
  %fd = load i64, ptr %job
  %fd32 = trunc i64 %fd to i32
  %dp = getelementptr %pjob, ptr %job, i32 0, i32 1
  %data = load %slice, ptr %dp
  %p = extractvalue %slice %data, 0
  %n = extractvalue %slice %data, 1
  br label %loop
loop:
  %o = load i64, ptr %off
  %left = sub i64 %n, %o
  %more = icmp sgt i64 %left, 0
  br i1 %more, label %write, label %done
write:
  %at = getelementptr i8, ptr %p, i64 %o
  %w = call i64 @write(i32 %fd32, ptr %at, i64 %left)
  %bad = icmp slt i64 %w, 0
  br i1 %bad, label %intr, label %advance
intr:
  %e = call i32 @honk_errno()
  %again = icmp eq i32 %e, 4
  br i1 %again, label %loop, label %done
advance:
  %o1 = add i64 %o, %w
  store i64 %o1, ptr %off
  br label %loop
done:
  %c = call i32 @close(i32 %fd32)
  ret void
}

; a pipe whose ends are closed in commands started later
define private i1 @honk_pipe(ptr %fds) {
entry:
  %r = call i32 @pipe(ptr %fds)
  %bad = icmp ne i32 %r, 0
  br i1 %bad, label %no, label %yes
yes:
  %a = load i32, ptr %fds
  %bp = getelementptr i32, ptr %fds, i64 1
  %b = load i32, ptr %bp
  %x = call i32 (i32, i32, ...) @fcntl(i32 %a, i32 2, i32 1)
  %y = call i32 (i32, i32, ...) @fcntl(i32 %b, i32 2, i32 1)
  ret i1 true
no:
  ret i1 false
}

; honk_posix_stream adds the file actions of stream i; a pipe's ends are
; stored in ends (child, parent), -1 otherwise
define private i1 @honk_posix_stream(ptr %fa, i32 %i, i64 %fd, ptr %ends) {
entry:
  %pfds = alloca [2 x i32]
  store i32 -1, ptr %ends
  %pe = getelementptr i32, ptr %ends, i64 1
  store i32 -1, ptr %pe
  switch i64 %fd, label %dup [ i64 -1, label %pipe  i64 -2, label %nul  i64 -3, label %same ]
pipe:
  %ok = call i1 @honk_pipe(ptr %pfds)
  br i1 %ok, label %piped, label %fail
piped:
  %r = load i32, ptr %pfds
  %wp = getelementptr i32, ptr %pfds, i64 1
  %w = load i32, ptr %wp
  %isin = icmp eq i32 %i, 0
  %child = select i1 %isin, i32 %r, i32 %w
  %parent = select i1 %isin, i32 %w, i32 %r
  store i32 %child, ptr %ends
  store i32 %parent, ptr %pe
  %a = call i32 @posix_spawn_file_actions_adddup2(ptr %fa, i32 %child, i32 %i)
  ret i1 true
nul:
  %b = call i32 @posix_spawn_file_actions_addopen(ptr %fa, i32 %i, ptr @.devnull, i32 2, i32 0)
  ret i1 true
same:
  %c = call i32 @posix_spawn_file_actions_adddup2(ptr %fa, i32 1, i32 2)
  ret i1 true
dup:
  %fd32 = trunc i64 %fd to i32
  %d = call i32 @posix_spawn_file_actions_adddup2(ptr %fa, i32 %fd32, i32 %i)
  ret i1 true
fail:
  ret i1 false
}

define private void @honk_close_fd_if(ptr %p) {
entry:
  %fd = load i32, ptr %p
  %some = icmp sge i32 %fd, 0
  br i1 %some, label %close, label %out
close:
  %c = call i32 @close(i32 %fd)
  br label %out
out:
  ret void
}

; a NULL-terminated array of C strings from a []string
define private ptr @honk_cstr_array(ptr %listp) {
entry:
  %ip = alloca i64
  %list = load %slice, ptr %listp
  %b = extractvalue %slice %list, 0
  %n = extractvalue %slice %list, 1
  %n1 = add i64 %n, 1
  %bytes = mul i64 %n1, 8
  %arr = call ptr @honk_alloc(i64 %bytes)
  store i64 0, ptr %ip
  br label %loop
loop:
  %i = load i64, ptr %ip
  %more = icmp slt i64 %i, %n
  br i1 %more, label %body, label %done
body:
  %sp = getelementptr %str, ptr %b, i64 %i
  %s = load %str, ptr %sp
  %c = call ptr @honk_cstr(%str %s)
  %ep = getelementptr ptr, ptr %arr, i64 %i
  store ptr %c, ptr %ep
  %i1 = add i64 %i, 1
  store i64 %i1, ptr %ip
  br label %loop
done:
  ret ptr %arr
}

define private void @honk_cstr_array_free(ptr %arr) {
entry:
  %ip = alloca i64
  store i64 0, ptr %ip
  br label %loop
loop:
  %i = load i64, ptr %ip
  %ep = getelementptr ptr, ptr %arr, i64 %i
  %e = load ptr, ptr %ep
  %end = icmp eq ptr %e, null
  br i1 %end, label %done, label %body
body:
  call void @free(ptr %e)
  %i1 = add i64 %i, 1
  store i64 %i1, ptr %ip
  br label %loop
done:
  call void @free(ptr %arr)
  ret void
}

define private { i64, %slice, %slice, %err } @honk_exec_run(ptr %pathp, ptr %cmdp, ptr %argsp, ptr %dirp, ptr %envp, i1 %inherit, ptr %fdsp, ptr %inputp, i64 %notexist, i64 %perm) {
entry:
  %fa = alloca [32 x i64]
  %ends = alloca [3 x [2 x i32]]
  %jobs = alloca [3 x %pjob]
  %pid = alloca i32
  %ws = alloca i32
  store [3 x %pjob] zeroinitializer, ptr %jobs
  %path = load %str, ptr %pathp
  %cpath = call ptr @honk_cstr(%str %path)
  %argv = call ptr @honk_cstr_array(ptr %argsp)
  br i1 %inherit, label %inh, label %own
inh:
  %iep = call ptr @honk_environ_ptr()
  %ienv = load ptr, ptr %iep
  br label %envdone
own:
  %oenv = call ptr @honk_cstr_array(ptr %envp)
  br label %envdone
envdone:
  %envv = phi ptr [ %ienv, %inh ], [ %oenv, %own ]
  %fds = load %slice, ptr %fdsp
  %fb = extractvalue %slice %fds, 0
  %fd0 = load i64, ptr %fb
  %fp1 = getelementptr i64, ptr %fb, i64 1
  %fd1 = load i64, ptr %fp1
  %fp2 = getelementptr i64, ptr %fb, i64 2
  %fd2 = load i64, ptr %fp2
  %e0 = getelementptr [3 x [2 x i32]], ptr %ends, i32 0, i32 0
  %e1 = getelementptr [3 x [2 x i32]], ptr %ends, i32 0, i32 1
  %e2 = getelementptr [3 x [2 x i32]], ptr %ends, i32 0, i32 2
  call void @honk_spawn_lock()
  %i0 = call i32 @posix_spawn_file_actions_init(ptr %fa)
  %ok0 = call i1 @honk_posix_stream(ptr %fa, i32 0, i64 %fd0, ptr %e0)
  %ok1 = call i1 @honk_posix_stream(ptr %fa, i32 1, i64 %fd1, ptr %e1)
  %ok2 = call i1 @honk_posix_stream(ptr %fa, i32 2, i64 %fd2, ptr %e2)
  %dir = load %str, ptr %dirp
  %dn = extractvalue %str %dir, 1
  %hasdir = icmp ne i64 %dn, 0
  br i1 %hasdir, label %chdir, label %spawn
chdir:
  %cdir = call ptr @honk_cstr(%str %dir)
  %cd = call i32 @posix_spawn_file_actions_addchdir_np(ptr %fa, ptr %cdir)
  br label %spawn
spawn:
  %cdirp = phi ptr [ %cdir, %chdir ], [ null, %envdone ]
  %ok01 = and i1 %ok0, %ok1
  %allok = and i1 %ok01, %ok2
  br i1 %allok, label %dospawn, label %nostreams
nostreams:
  %serr = call i32 @honk_errno()
  br label %spawned
dospawn:
  %sr = call i32 @posix_spawn(ptr %pid, ptr %cpath, ptr %fa, ptr null, ptr %argv, ptr %envv)
  br label %spawned
spawned:
  %rc = phi i32 [ %serr, %nostreams ], [ %sr, %dospawn ]
  %d0 = call i32 @posix_spawn_file_actions_destroy(ptr %fa)
  call void @honk_close_fd_if(ptr %e0)
  call void @honk_close_fd_if(ptr %e1)
  call void @honk_close_fd_if(ptr %e2)
  call void @honk_spawn_unlock()
  call void @free(ptr %cpath)
  call void @free(ptr %cdirp)
  call void @honk_cstr_array_free(ptr %argv)
  br i1 %inherit, label %freed, label %freeenv
freeenv:
  call void @honk_cstr_array_free(ptr %envv)
  br label %freed
freed:
  %q0 = getelementptr i32, ptr %e0, i64 1
  %q1 = getelementptr i32, ptr %e1, i64 1
  %q2 = getelementptr i32, ptr %e2, i64 1
  %failed = icmp ne i32 %rc, 0
  br i1 %failed, label %fail, label %run
fail:
  call void @honk_close_fd_if(ptr %q0)
  call void @honk_close_fd_if(ptr %q1)
  call void @honk_close_fd_if(ptr %q2)
  %fr = call { i64, %slice, %slice, %err } @honk_exec_fail(%str %path, i32 %rc, i64 %notexist, i64 %perm)
  ret { i64, %slice, %slice, %err } %fr
run:
  %j0 = getelementptr [3 x %pjob], ptr %jobs, i32 0, i32 0
  %j1 = getelementptr [3 x %pjob], ptr %jobs, i32 0, i32 1
  %j2 = getelementptr [3 x %pjob], ptr %jobs, i32 0, i32 2
  %p0 = load i32, ptr %q0
  %has0 = icmp sge i32 %p0, 0
  br i1 %has0, label %feed, label %r1
feed:
  %p0i = sext i32 %p0 to i64
  store i64 %p0i, ptr %j0
  %input = load %slice, ptr %inputp
  %jd0 = getelementptr %pjob, ptr %j0, i32 0, i32 1
  store %slice %input, ptr %jd0
  call void @honk_job_start(ptr %j0, ptr @honk_job_write)
  br label %r1
r1:
  %p1 = load i32, ptr %q1
  %has1 = icmp sge i32 %p1, 0
  br i1 %has1, label %drain1, label %r2
drain1:
  %p1i = sext i32 %p1 to i64
  store i64 %p1i, ptr %j1
  call void @honk_job_start(ptr %j1, ptr @honk_job_read)
  br label %r2
r2:
  %p2 = load i32, ptr %q2
  %has2 = icmp sge i32 %p2, 0
  br i1 %has2, label %drain2, label %wait
drain2:
  %p2i = sext i32 %p2 to i64
  store i64 %p2i, ptr %j2
  call void @honk_job_start(ptr %j2, ptr @honk_job_read)
  br label %wait
wait:
  call void @honk_job_wait(ptr %j0)
  call void @honk_job_wait(ptr %j1)
  call void @honk_job_wait(ptr %j2)
  %pidv = load i32, ptr %pid
  br label %reap
reap:
  %wr = call i32 @waitpid(i32 %pidv, ptr %ws, i32 0)
  %wbad = icmp slt i32 %wr, 0
  br i1 %wbad, label %reapintr, label %decode
reapintr:
  %we = call i32 @honk_errno()
  %again = icmp eq i32 %we, 4
  br i1 %again, label %reap, label %decode
decode:
  %w = load i32, ptr %ws
  %sig = and i32 %w, 127
  %exited = icmp eq i32 %sig, 0
  %hi = lshr i32 %w, 8
  %code = and i32 %hi, 255
  %neg = sub i32 0, %sig
  %st32 = select i1 %exited, i32 %code, i32 %neg
  %status = sext i32 %st32 to i64
  %jd1 = getelementptr %pjob, ptr %j1, i32 0, i32 1
  %out = load %slice, ptr %jd1
  %jd2 = getelementptr %pjob, ptr %j2, i32 0, i32 1
  %errout = load %slice, ptr %jd2
  %res0 = insertvalue { i64, %slice, %slice, %err } zeroinitializer, i64 %status, 0
  %res1 = insertvalue { i64, %slice, %slice, %err } %res0, %slice %out, 1
  %res2 = insertvalue { i64, %slice, %slice, %err } %res1, %slice %errout, 2
  ret { i64, %slice, %slice, %err } %res2
}

define private void @honk_spawn_lock() {
  %l = call i32 @pthread_mutex_lock(ptr @honk_spawn_mu)
  ret void
}

define private void @honk_spawn_unlock() {
  %r = call i32 @pthread_mutex_unlock(ptr @honk_spawn_mu)
  ret void
}
`
