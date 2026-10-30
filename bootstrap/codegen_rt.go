package main

import (
	"sort"
	"strings"
)

// runtime returns the support code of compiled programs, in LLVM IR on top
// of a few libc functions: calloc, realloc, free, memcmp, exit, and write
// (_write on Windows).
func (g *gen) runtime() string {
	var sb strings.Builder
	var decls []string
	for d := range g.intrinsics {
		decls = append(decls, d)
	}
	sort.Strings(decls)
	for _, d := range decls {
		sb.WriteString(d + "\n")
	}
	write := "  call i64 @write(i32 %fd, ptr %p, i64 %n)\n"
	decl := "declare i64 @write(i32, ptr, i64)\n"
	if g.goos == "windows" {
		write = "  %n32 = trunc i64 %n to i32\n  call i32 @_write(i32 %fd, ptr %p, i32 %n32)\n"
		decl = "declare i32 @_write(i32, ptr, i32)\ndeclare i32 @_setmode(i32, i32)\n"
	}
	sb.WriteString(decl)
	sb.WriteString(strings.Replace(runtimeIR, "{{WRITE}}", write, 1))
	sb.WriteString(ifaceRuntimeIR)
	sb.WriteString(unicodeRuntimeIR)
	sb.WriteString(g.osRuntime())
	sb.WriteString(g.timeRuntime())
	sb.WriteString(g.schedRuntime())
	sb.WriteString(g.execRuntime())
	return sb.String()
}

const runtimeIR = `declare void @exit(i32) noreturn
declare ptr @calloc(i64, i64)
declare ptr @realloc(ptr, i64)
declare void @free(ptr)
declare i32 @memcmp(ptr, ptr, i64)
declare void @llvm.memcpy.p0.p0.i64(ptr, ptr, i64, i1)
declare i64 @llvm.umax.i64(i64, i64)
declare i64 @llvm.umin.i64(i64, i64)

@.nl = private unnamed_addr constant [1 x i8] c"\0A"
@.empty = private unnamed_addr constant [1 x i8] zeroinitializer
@.true = private unnamed_addr constant [4 x i8] c"true"
@.false = private unnamed_addr constant [5 x i8] c"false"
@.nil = private unnamed_addr constant [5 x i8] c"<nil>"
@.colon = private unnamed_addr constant [2 x i8] c": "
@.panic = private unnamed_addr constant [7 x i8] c"panic: "
@.at = private unnamed_addr constant [8 x i8] c"\0A    at "
@.error = private unnamed_addr constant [7 x i8] c"error: "
@.oom = private unnamed_addr constant [13 x i8] c"out of memory"
@.oob = private unnamed_addr constant [20 x i8] c"index out of range: "
@.withlen = private unnamed_addr constant [13 x i8] c" with length "
@.substr1 = private unnamed_addr constant [35 x i8] c"substr: range out of bounds, start "
@.substr2 = private unnamed_addr constant [51 x i8] c"substr: range does not fall on character boundaries"
@.badrune = private unnamed_addr constant [30 x i8] c"rune: not a valid code point: "

!0 = !{!"branch_weights", i32 1, i32 1000000}

define private void @honk_write(i32 %fd, ptr %p, i64 %n) {
{{WRITE}}  ret void
}

define private %str @honk_static(ptr %p, i64 %n) {
  %a = insertvalue %str undef, ptr %p, 0
  %b = insertvalue %str %a, i64 %n, 1
  %c = insertvalue %str %b, i64 0, 2
  ret %str %c
}

define private void @honk_panic(%str %msg, %str %pos) noreturn {
  %mp = extractvalue %str %msg, 0
  %mn = extractvalue %str %msg, 1
  %pp = extractvalue %str %pos, 0
  %pn = extractvalue %str %pos, 1
  call void @honk_write(i32 2, ptr @.panic, i64 7)
  call void @honk_write(i32 2, ptr %mp, i64 %mn)
  call void @honk_write(i32 2, ptr @.at, i64 8)
  call void @honk_write(i32 2, ptr %pp, i64 %pn)
  call void @honk_write(i32 2, ptr @.nl, i64 1)
  call void @exit(i32 2)
  unreachable
}

define private ptr @honk_alloc(i64 %n) {
  %m = call i64 @llvm.umax.i64(i64 %n, i64 1)
  %p = call ptr @calloc(i64 1, i64 %m)
  %null = icmp eq ptr %p, null
  br i1 %null, label %oom, label %ok
oom:
  %msg = call %str @honk_static(ptr @.oom, i64 13)
  %pos = call %str @honk_static(ptr @.empty, i64 0)
  call void @honk_panic(%str %msg, %str %pos)
  unreachable
ok:
  ret ptr %p
}

; ---------- strings ----------

define private %str @honk_str_new(ptr %src, i64 %n) {
  %buf = call ptr @honk_alloc(i64 %n)
  call void @llvm.memcpy.p0.p0.i64(ptr %buf, ptr %src, i64 %n, i1 false)
  %cap = call i64 @llvm.umax.i64(i64 %n, i64 1)
  %a = insertvalue %str undef, ptr %buf, 0
  %b = insertvalue %str %a, i64 %n, 1
  %c = insertvalue %str %b, i64 %cap, 2
  ret %str %c
}

define private %str @honk_str_new_from(%str %s) {
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  %r = call %str @honk_str_new(ptr %p, i64 %n)
  ret %str %r
}

define private void @honk_str_free_val(%str %s) {
  %c = extractvalue %str %s, 2
  %owned = icmp ne i64 %c, 0
  br i1 %owned, label %free, label %done
free:
  %p = extractvalue %str %s, 0
  call void @free(ptr %p)
  br label %done
done:
  ret void
}

define private void @honk_str_free(ptr %sp) {
  %s = load %str, ptr %sp
  call void @honk_str_free_val(%str %s)
  ret void
}

define private %str @honk_str_clone_at(ptr %sp) {
  %s = load %str, ptr %sp
  %c = extractvalue %str %s, 2
  %static = icmp eq i64 %c, 0
  br i1 %static, label %same, label %copy
same:
  ret %str %s
copy:
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  %r = call %str @honk_str_new(ptr %p, i64 %n)
  ret %str %r
}

define private %str @honk_str_concat(%str %a, %str %b) {
  %ap = extractvalue %str %a, 0
  %an = extractvalue %str %a, 1
  %bp = extractvalue %str %b, 0
  %bn = extractvalue %str %b, 1
  %n = add i64 %an, %bn
  %buf = call ptr @honk_alloc(i64 %n)
  call void @llvm.memcpy.p0.p0.i64(ptr %buf, ptr %ap, i64 %an, i1 false)
  %mid = getelementptr i8, ptr %buf, i64 %an
  call void @llvm.memcpy.p0.p0.i64(ptr %mid, ptr %bp, i64 %bn, i1 false)
  %cap = call i64 @llvm.umax.i64(i64 %n, i64 1)
  %r1 = insertvalue %str undef, ptr %buf, 0
  %r2 = insertvalue %str %r1, i64 %n, 1
  %r3 = insertvalue %str %r2, i64 %cap, 2
  ret %str %r3
}

; appends t to the string at sp, growing (or first copying a static) buffer
define private void @honk_str_append(ptr %sp, %str %t) {
entry:
  %tp = extractvalue %str %t, 0
  %tn = extractvalue %str %t, 1
  %none = icmp eq i64 %tn, 0
  br i1 %none, label %done, label %go
go:
  %old = load %str, ptr %sp
  %p = extractvalue %str %old, 0
  %n = extractvalue %str %old, 1
  %c = extractvalue %str %old, 2
  %need = add i64 %n, %tn
  %fits = icmp ule i64 %need, %c
  br i1 %fits, label %copy, label %grow
grow:
  %twice = mul i64 %need, 2
  %nc = call i64 @llvm.umax.i64(i64 %twice, i64 16)
  %nb = call ptr @honk_alloc(i64 %nc)
  call void @llvm.memcpy.p0.p0.i64(ptr %nb, ptr %p, i64 %n, i1 false)
  %owned = icmp ne i64 %c, 0
  br i1 %owned, label %freeold, label %copy
freeold:
  call void @free(ptr %p)
  br label %copy
copy:
  %buf = phi ptr [ %p, %go ], [ %nb, %grow ], [ %nb, %freeold ]
  %cap = phi i64 [ %c, %go ], [ %nc, %grow ], [ %nc, %freeold ]
  %dst = getelementptr i8, ptr %buf, i64 %n
  call void @llvm.memcpy.p0.p0.i64(ptr %dst, ptr %tp, i64 %tn, i1 false)
  %r1 = insertvalue %str undef, ptr %buf, 0
  %r2 = insertvalue %str %r1, i64 %need, 1
  %r3 = insertvalue %str %r2, i64 %cap, 2
  store %str %r3, ptr %sp
  br label %done
done:
  ret void
}

define private i1 @honk_str_eq(%str %a, %str %b) {
entry:
  %an = extractvalue %str %a, 1
  %bn = extractvalue %str %b, 1
  %same = icmp eq i64 %an, %bn
  br i1 %same, label %cmp, label %no
cmp:
  %zero = icmp eq i64 %an, 0
  br i1 %zero, label %yes, label %bytes
bytes:
  %ap = extractvalue %str %a, 0
  %bp = extractvalue %str %b, 0
  %c = call i32 @memcmp(ptr %ap, ptr %bp, i64 %an)
  %eq = icmp eq i32 %c, 0
  ret i1 %eq
yes:
  ret i1 true
no:
  ret i1 false
}

define private i32 @honk_str_cmp(%str %a, %str %b) {
entry:
  %ap = extractvalue %str %a, 0
  %an = extractvalue %str %a, 1
  %bp = extractvalue %str %b, 0
  %bn = extractvalue %str %b, 1
  %m = call i64 @llvm.umin.i64(i64 %an, i64 %bn)
  %zero = icmp eq i64 %m, 0
  br i1 %zero, label %lens, label %bytes
bytes:
  %c = call i32 @memcmp(ptr %ap, ptr %bp, i64 %m)
  %diff = icmp ne i32 %c, 0
  br i1 %diff, label %ret, label %lens
ret:
  ret i32 %c
lens:
  %lt = icmp ult i64 %an, %bn
  %gt = icmp ugt i64 %an, %bn
  %x = select i1 %gt, i32 1, i32 0
  %y = select i1 %lt, i32 -1, i32 %x
  ret i32 %y
}

define private i64 @honk_str_index(%str %s, %str %sub) {
entry:
  %sp = extractvalue %str %s, 0
  %sn = extractvalue %str %s, 1
  %qp = extractvalue %str %sub, 0
  %qn = extractvalue %str %sub, 1
  %empty = icmp eq i64 %qn, 0
  br i1 %empty, label %found0, label %setup
found0:
  ret i64 0
setup:
  %last = sub i64 %sn, %qn
  br label %loop
loop:
  %i = phi i64 [ 0, %setup ], [ %i1, %next ]
  %more = icmp sle i64 %i, %last
  br i1 %more, label %try, label %none
try:
  %at = getelementptr i8, ptr %sp, i64 %i
  %c = call i32 @memcmp(ptr %at, ptr %qp, i64 %qn)
  %hit = icmp eq i32 %c, 0
  br i1 %hit, label %found, label %next
next:
  %i1 = add i64 %i, 1
  br label %loop
found:
  ret i64 %i
none:
  ret i64 -1
}

define private i8 @honk_str_byte(%str %s, i64 %i, %str %pos) {
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  %bad = icmp uge i64 %i, %n
  br i1 %bad, label %oob, label %ok
oob:
  call void @honk_panic_index(i64 %i, i64 %n, %str %pos)
  unreachable
ok:
  %bp = getelementptr i8, ptr %p, i64 %i
  %b = load i8, ptr %bp
  ret i8 %b
}

define private i1 @honk_continuation(ptr %p, i64 %n, i64 %i) {
  %inside = icmp ult i64 %i, %n
  br i1 %inside, label %check, label %no
check:
  %bp = getelementptr i8, ptr %p, i64 %i
  %b = load i8, ptr %bp
  %hi = and i8 %b, -64
  %cont = icmp eq i8 %hi, -128
  ret i1 %cont
no:
  ret i1 false
}

define private %str @honk_substr(%str %s, i64 %i, i64 %j, %str %pos) {
entry:
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  %neg = icmp slt i64 %i, 0
  %past = icmp sgt i64 %j, %n
  %back = icmp sgt i64 %i, %j
  %b1 = or i1 %neg, %past
  %bad = or i1 %b1, %back
  br i1 %bad, label %oob, label %bounds
oob:
  %m1 = call %str @honk_static(ptr @.substr1, i64 35)
  %is = call %str @honk_int_str(i64 %i, i1 false)
  %m2 = call %str @honk_str_concat(%str %m1, %str %is)
  call void @honk_panic(%str %m2, %str %pos)
  unreachable
bounds:
  %ci = call i1 @honk_continuation(ptr %p, i64 %n, i64 %i)
  %cj = call i1 @honk_continuation(ptr %p, i64 %n, i64 %j)
  %split = or i1 %ci, %cj
  br i1 %split, label %mid, label %ok
mid:
  %m3 = call %str @honk_static(ptr @.substr2, i64 51)
  call void @honk_panic(%str %m3, %str %pos)
  unreachable
ok:
  %from = getelementptr i8, ptr %p, i64 %i
  %len = sub i64 %j, %i
  %r = call %str @honk_str_new(ptr %from, i64 %len)
  ret %str %r
}

; the decimal text of v (unsigned if %unsigned)
define private %str @honk_int_str(i64 %v, i1 %unsigned) {
entry:
  %buf = alloca [24 x i8]
  %isneg = icmp slt i64 %v, 0
  %signed = xor i1 %unsigned, true
  %neg = and i1 %signed, %isneg
  %abs = sub i64 0, %v
  %u = select i1 %neg, i64 %abs, i64 %v
  br label %loop
loop:
  %pos = phi i64 [ 24, %entry ], [ %p1, %loop ]
  %x = phi i64 [ %u, %entry ], [ %q, %loop ]
  %q = udiv i64 %x, 10
  %r = urem i64 %x, 10
  %d = trunc i64 %r to i8
  %c = add i8 %d, 48
  %p1 = sub i64 %pos, 1
  %dp = getelementptr inbounds [24 x i8], ptr %buf, i64 0, i64 %p1
  store i8 %c, ptr %dp
  %more = icmp ne i64 %q, 0
  br i1 %more, label %loop, label %sign
sign:
  br i1 %neg, label %minus, label %out
minus:
  %p2 = sub i64 %p1, 1
  %mp = getelementptr inbounds [24 x i8], ptr %buf, i64 0, i64 %p2
  store i8 45, ptr %mp
  br label %out
out:
  %start = phi i64 [ %p1, %sign ], [ %p2, %minus ]
  %sp = getelementptr inbounds [24 x i8], ptr %buf, i64 0, i64 %start
  %len = sub i64 24, %start
  %s = call %str @honk_str_new(ptr %sp, i64 %len)
  ret %str %s
}

define private %str @honk_bool_str(i1 %b) {
  %p = select i1 %b, ptr @.true, ptr @.false
  %n = select i1 %b, i64 4, i64 5
  %s = call %str @honk_static(ptr %p, i64 %n)
  ret %str %s
}

; the UTF-8 encoding of a code point
define private %str @honk_rune_str(i32 %r) {
entry:
  %buf = alloca [4 x i8]
  %b0 = getelementptr [4 x i8], ptr %buf, i64 0, i64 0
  %b1 = getelementptr [4 x i8], ptr %buf, i64 0, i64 1
  %b2 = getelementptr [4 x i8], ptr %buf, i64 0, i64 2
  %b3 = getelementptr [4 x i8], ptr %buf, i64 0, i64 3
  %one = icmp ult i32 %r, 128
  br i1 %one, label %e1, label %t2
e1:
  %c1 = trunc i32 %r to i8
  store i8 %c1, ptr %b0
  br label %done
t2:
  %two = icmp ult i32 %r, 2048
  br i1 %two, label %e2, label %t3
e2:
  %h2 = lshr i32 %r, 6
  %h2o = or i32 %h2, 192
  %l2 = and i32 %r, 63
  %l2o = or i32 %l2, 128
  %h2b = trunc i32 %h2o to i8
  %l2b = trunc i32 %l2o to i8
  store i8 %h2b, ptr %b0
  store i8 %l2b, ptr %b1
  br label %done
t3:
  %three = icmp ult i32 %r, 65536
  %s6 = lshr i32 %r, 6
  %m6 = and i32 %s6, 63
  %m6o = or i32 %m6, 128
  %m6b = trunc i32 %m6o to i8
  %lo = and i32 %r, 63
  %loo = or i32 %lo, 128
  %lob = trunc i32 %loo to i8
  br i1 %three, label %e3, label %e4
e3:
  %h3 = lshr i32 %r, 12
  %h3o = or i32 %h3, 224
  %h3b = trunc i32 %h3o to i8
  store i8 %h3b, ptr %b0
  store i8 %m6b, ptr %b1
  store i8 %lob, ptr %b2
  br label %done
e4:
  %h4 = lshr i32 %r, 18
  %h4o = or i32 %h4, 240
  %h4b = trunc i32 %h4o to i8
  %s12 = lshr i32 %r, 12
  %m12 = and i32 %s12, 63
  %m12o = or i32 %m12, 128
  %m12b = trunc i32 %m12o to i8
  store i8 %h4b, ptr %b0
  store i8 %m12b, ptr %b1
  store i8 %m6b, ptr %b2
  store i8 %lob, ptr %b3
  br label %done
done:
  %n = phi i64 [ 1, %e1 ], [ 2, %e2 ], [ 3, %e3 ], [ 4, %e4 ]
  %s = call %str @honk_str_new(ptr %buf, i64 %n)
  ret %str %s
}

define private i32 @honk_rune_check(i64 %v, %str %pos) {
  %neg = icmp slt i64 %v, 0
  %big = icmp sgt i64 %v, 1114111
  %lo = icmp sge i64 %v, 55296
  %hi = icmp sle i64 %v, 57343
  %sur = and i1 %lo, %hi
  %b1 = or i1 %neg, %big
  %bad = or i1 %b1, %sur
  br i1 %bad, label %fail, label %ok
fail:
  %m1 = call %str @honk_static(ptr @.badrune, i64 30)
  %vs = call %str @honk_int_str(i64 %v, i1 false)
  %m2 = call %str @honk_str_concat(%str %m1, %str %vs)
  call void @honk_panic(%str %m2, %str %pos)
  unreachable
ok:
  %r = trunc i64 %v to i32
  ret i32 %r
}

define private %slice @honk_bytes(%str %s) {
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  %buf = call ptr @honk_alloc(i64 %n)
  call void @llvm.memcpy.p0.p0.i64(ptr %buf, ptr %p, i64 %n, i1 false)
  %a = insertvalue %slice undef, ptr %buf, 0
  %b = insertvalue %slice %a, i64 %n, 1
  %c = insertvalue %slice %b, i64 %n, 2
  ret %slice %c
}

; ---------- errors ----------

; An error is an %err { %str msg, i64 kinds }: a null msg pointer is nil;
; kinds has one bit per sentinel error constant the error is (a sentinel
; has its own bit, wrap keeps the inner error's bits), for errors.Is.

; error(msg): never the nil (null) pointer, even for an empty message
define private %err @honk_error_new(%str %s) {
  %p = extractvalue %str %s, 0
  %null = icmp eq ptr %p, null
  %q = select i1 %null, ptr @.empty, ptr %p
  %r = insertvalue %str %s, ptr %q, 0
  %e = insertvalue %err zeroinitializer, %str %r, 0
  ret %err %e
}

define private %err @honk_wrap(%err %e0, %str %msg) {
entry:
  %ep = extractvalue %err %e0, 0, 0
  %nil = icmp eq ptr %ep, null
  br i1 %nil, label %isnil, label %wrap
isnil:
  ret %err zeroinitializer
wrap:
  %inner = extractvalue %err %e0, 0
  %colon = call %str @honk_static(ptr @.colon, i64 2)
  %a = call %str @honk_str_concat(%str %msg, %str %colon)
  %b = call %str @honk_str_concat(%str %a, %str %inner)
  call void @honk_str_free_val(%str %a)
  call void @honk_str_free_val(%str %inner)
  %r = insertvalue %err %e0, %str %b, 0
  ret %err %r
}

define private %str @honk_error_text(%err %e) {
  %p = extractvalue %err %e, 0, 0
  %nil = icmp eq ptr %p, null
  br i1 %nil, label %isnil, label %msg
isnil:
  %s = call %str @honk_static(ptr @.nil, i64 5)
  ret %str %s
msg:
  %m = extractvalue %err %e, 0
  ret %str %m
}

; errors.Is(err, target): both nil, or a sentinel in common
define private i1 @honk_errors_is(ptr %a, ptr %b) {
entry:
  %x = load %err, ptr %a
  %y = load %err, ptr %b
  %xp = extractvalue %err %x, 0, 0
  %yp = extractvalue %err %y, 0, 0
  %xnil = icmp eq ptr %xp, null
  %ynil = icmp eq ptr %yp, null
  %either = or i1 %xnil, %ynil
  br i1 %either, label %nils, label %kinds
nils:
  %both = and i1 %xnil, %ynil
  ret i1 %both
kinds:
  %xk = extractvalue %err %x, 1
  %yk = extractvalue %err %y, 1
  %common = and i64 %xk, %yk
  %r = icmp ne i64 %common, 0
  ret i1 %r
}

define private void @honk_err_free(ptr %p) {
  call void @honk_str_free(ptr %p)
  ret void
}

define private %err @honk_err_clone_at(ptr %p) {
  %e = load %err, ptr %p
  %m = call %str @honk_str_clone_at(ptr %p)
  %r = insertvalue %err %e, %str %m, 0
  ret %err %r
}

; func main() error returned e: print "error: msg" and exit 1 if not nil
define private void @honk_exit_error(%err %e0) {
  %e = extractvalue %err %e0, 0
  %p = extractvalue %str %e, 0
  %nil = icmp eq ptr %p, null
  br i1 %nil, label %ok, label %fail
ok:
  ret void
fail:
  %n = extractvalue %str %e, 1
  call void @honk_write(i32 2, ptr @.error, i64 7)
  call void @honk_write(i32 2, ptr %p, i64 %n)
  call void @honk_write(i32 2, ptr @.nl, i64 1)
  call void @exit(i32 1)
  unreachable
}

; ---------- output and panics ----------

define private void @honk_print(i32 %fd, %str %s) {
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  call void @honk_write(i32 %fd, ptr %p, i64 %n)
  call void @honk_write(i32 %fd, ptr @.nl, i64 1)
  ret void
}

define private void @honk_write_str(i32 %fd, %str %s) {
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  call void @honk_write(i32 %fd, ptr %p, i64 %n)
  ret void
}

; ---------- UTF-8 ----------

; honk_decode decodes the rune at p (n >= 1 bytes left) like Go's
; utf8.DecodeRune: { rune, size }, or { U+FFFD, 1 } for invalid input.
define private { i32, i64 } @honk_decode(ptr %p, i64 %n) {
entry:
  %b0 = load i8, ptr %p
  %c0 = zext i8 %b0 to i32
  %ascii = icmp ult i32 %c0, 128
  br i1 %ascii, label %one, label %multi
one:
  %r1 = insertvalue { i32, i64 } undef, i32 %c0, 0
  %r1b = insertvalue { i32, i64 } %r1, i64 1, 1
  ret { i32, i64 } %r1b
multi:
  %ge2 = icmp uge i32 %c0, 194
  %lt5 = icmp ult i32 %c0, 245
  %okl = and i1 %ge2, %lt5
  br i1 %okl, label %lead, label %bad
lead:
  %s2 = icmp ult i32 %c0, 224
  %s3 = icmp ult i32 %c0, 240
  %sz34 = select i1 %s3, i64 3, i64 4
  %size = select i1 %s2, i64 2, i64 %sz34
  %enough = icmp uge i64 %n, %size
  br i1 %enough, label %first, label %bad
first:
  %p1 = getelementptr i8, ptr %p, i64 1
  %b1 = load i8, ptr %p1
  %c1 = zext i8 %b1 to i32
  %isE0 = icmp eq i32 %c0, 224
  %isED = icmp eq i32 %c0, 237
  %isF0 = icmp eq i32 %c0, 240
  %isF4 = icmp eq i32 %c0, 244
  %lo1 = select i1 %isE0, i32 160, i32 128
  %lo = select i1 %isF0, i32 144, i32 %lo1
  %hi1 = select i1 %isED, i32 159, i32 191
  %hi = select i1 %isF4, i32 143, i32 %hi1
  %ge = icmp uge i32 %c1, %lo
  %le = icmp ule i32 %c1, %hi
  %ok1 = and i1 %ge, %le
  br i1 %ok1, label %rest, label %bad
rest:
  %m1 = and i32 %c1, 63
  br i1 %s2, label %two, label %second
two:
  %h2 = and i32 %c0, 31
  %h2s = shl i32 %h2, 6
  %v2 = or i32 %h2s, %m1
  %r2 = insertvalue { i32, i64 } undef, i32 %v2, 0
  %r2b = insertvalue { i32, i64 } %r2, i64 2, 1
  ret { i32, i64 } %r2b
second:
  %p2 = getelementptr i8, ptr %p, i64 2
  %b2 = load i8, ptr %p2
  %c2 = zext i8 %b2 to i32
  %t2 = and i32 %c2, 192
  %k2 = icmp eq i32 %t2, 128
  br i1 %k2, label %ok2, label %bad
ok2:
  %m2 = and i32 %c2, 63
  br i1 %s3, label %three, label %third
three:
  %h3 = and i32 %c0, 15
  %h3s = shl i32 %h3, 12
  %m1s3 = shl i32 %m1, 6
  %v3a = or i32 %h3s, %m1s3
  %v3 = or i32 %v3a, %m2
  %r3 = insertvalue { i32, i64 } undef, i32 %v3, 0
  %r3b = insertvalue { i32, i64 } %r3, i64 3, 1
  ret { i32, i64 } %r3b
third:
  %p3 = getelementptr i8, ptr %p, i64 3
  %b3 = load i8, ptr %p3
  %c3 = zext i8 %b3 to i32
  %t3 = and i32 %c3, 192
  %k3 = icmp eq i32 %t3, 128
  br i1 %k3, label %four, label %bad
four:
  %m3 = and i32 %c3, 63
  %h4 = and i32 %c0, 7
  %h4s = shl i32 %h4, 18
  %m1s4 = shl i32 %m1, 12
  %m2s4 = shl i32 %m2, 6
  %v4a = or i32 %h4s, %m1s4
  %v4b = or i32 %v4a, %m2s4
  %v4 = or i32 %v4b, %m3
  %r4 = insertvalue { i32, i64 } undef, i32 %v4, 0
  %r4b = insertvalue { i32, i64 } %r4, i64 4, 1
  ret { i32, i64 } %r4b
bad:
  ret { i32, i64 } { i32 65533, i64 1 }
}

; honk_decode_rune is decode_rune(s, i): the index must be in range.
define private { i32, i64 } @honk_decode_rune(%str %s, i64 %i, %str %pos) {
entry:
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  %bad = icmp uge i64 %i, %n
  br i1 %bad, label %oob, label %ok
oob:
  %msg = call %str @honk_static(ptr @.decode_oob, i64 31)
  call void @honk_panic(%str %msg, %str %pos)
  unreachable
ok:
  %at = getelementptr i8, ptr %p, i64 %i
  %left = sub i64 %n, %i
  %r = call { i32, i64 } @honk_decode(ptr %at, i64 %left)
  ret { i32, i64 } %r
}

@.decode_oob = private unnamed_addr constant [31 x i8] c"decode_rune: index out of range"
@.bad_utf8 = private unnamed_addr constant [21 x i8] c"string: invalid UTF-8"

; honk_bytes_str is string(bs): a copy of the bytes, or an error if they
; are not valid UTF-8.
define private { %str, %err } @honk_bytes_str(%slice %b) {
entry:
  %p = extractvalue %slice %b, 0
  %n = extractvalue %slice %b, 1
  br label %loop
loop:
  %i = phi i64 [ 0, %entry ], [ %i1, %valid ]
  %more = icmp slt i64 %i, %n
  br i1 %more, label %check, label %done
check:
  %at = getelementptr i8, ptr %p, i64 %i
  %left = sub i64 %n, %i
  %d = call { i32, i64 } @honk_decode(ptr %at, i64 %left)
  %r = extractvalue { i32, i64 } %d, 0
  %sz = extractvalue { i32, i64 } %d, 1
  %rerr = icmp eq i32 %r, 65533
  %one = icmp eq i64 %sz, 1
  %invalid = and i1 %rerr, %one
  %i1 = add i64 %i, %sz
  br i1 %invalid, label %fail, label %valid
valid:
  br label %loop
fail:
  %msg = call %str @honk_static(ptr @.bad_utf8, i64 21)
  %e = call %err @honk_error_new(%str %msg)
  %f = insertvalue { %str, %err } zeroinitializer, %err %e, 1
  ret { %str, %err } %f
done:
  %s = call %str @honk_str_new(ptr %p, i64 %n)
  %o = insertvalue { %str, %err } zeroinitializer, %str %s, 0
  ret { %str, %err } %o
}

; ---------- str_base ----------

@.digits36 = private unnamed_addr constant [36 x i8] c"0123456789abcdefghijklmnopqrstuvwxyz"
@.badbase = private unnamed_addr constant [39 x i8] c"str_base: base must be between 2 and 36"

; honk_int_base formats v (a u64 if isu64) in base 2 to 36.
define private %str @honk_int_base(i64 %v, i1 %isu64, i64 %base, %str %pos) {
entry:
  %buf = alloca [65 x i8]
  %lo = icmp slt i64 %base, 2
  %hi = icmp sgt i64 %base, 36
  %badb = or i1 %lo, %hi
  br i1 %badb, label %bad, label %ok
bad:
  %msg = call %str @honk_static(ptr @.badbase, i64 39)
  call void @honk_panic(%str %msg, %str %pos)
  unreachable
ok:
  %negv = icmp slt i64 %v, 0
  %notu = xor i1 %isu64, true
  %neg = and i1 %negv, %notu
  %minus = sub i64 0, %v
  %mag = select i1 %neg, i64 %minus, i64 %v
  br label %loop
loop:
  %x = phi i64 [ %mag, %ok ], [ %q, %loop ]
  %at = phi i64 [ 65, %ok ], [ %at1, %loop ]
  %q = udiv i64 %x, %base
  %d = urem i64 %x, %base
  %dp = getelementptr i8, ptr @.digits36, i64 %d
  %c = load i8, ptr %dp
  %at1 = sub i64 %at, 1
  %cp = getelementptr i8, ptr %buf, i64 %at1
  store i8 %c, ptr %cp
  %more = icmp ne i64 %q, 0
  br i1 %more, label %loop, label %sign
sign:
  br i1 %neg, label %addminus, label %done
addminus:
  %at2 = sub i64 %at1, 1
  %mp = getelementptr i8, ptr %buf, i64 %at2
  store i8 45, ptr %mp
  br label %done
done:
  %start = phi i64 [ %at1, %sign ], [ %at2, %addminus ]
  %sp = getelementptr i8, ptr %buf, i64 %start
  %n = sub i64 65, %start
  %s = call %str @honk_str_new(ptr %sp, i64 %n)
  ret %str %s
}

; ---------- quoting (nested strings and runes in formatted structs) ----------

@.hexdigits = private unnamed_addr constant [16 x i8] c"0123456789abcdef"
@.esc = private unnamed_addr constant [7 x i8] c"abtnvfr" ; the letters of \a ... \r (7 ... 13)

define private void @honk_append_bytes(ptr %out, ptr %p, i64 %n) {
  %s = call %str @honk_static(ptr %p, i64 %n)
  call void @honk_str_append(ptr %out, %str %s)
  ret void
}

; honk_append_esc appends a backslash, the letter x or u, and the low
; 2 (x) or 4 (u) hex digits of v.
define private void @honk_append_esc(ptr %out, i8 %letter, i32 %v, i64 %digits) {
entry:
  %buf = alloca [6 x i8]
  store i8 92, ptr %buf
  %lp = getelementptr i8, ptr %buf, i64 1
  store i8 %letter, ptr %lp
  br label %loop
loop:
  %k = phi i64 [ 0, %entry ], [ %k1, %body ]
  %more = icmp slt i64 %k, %digits
  br i1 %more, label %body, label %done
body:
  %left = sub i64 %digits, %k
  %sh0 = sub i64 %left, 1
  %sh1 = mul i64 %sh0, 4
  %sh = trunc i64 %sh1 to i32
  %nib0 = lshr i32 %v, %sh
  %nib = and i32 %nib0, 15
  %ni = zext i32 %nib to i64
  %hp = getelementptr i8, ptr @.hexdigits, i64 %ni
  %h = load i8, ptr %hp
  %at = add i64 %k, 2
  %dp = getelementptr i8, ptr %buf, i64 %at
  store i8 %h, ptr %dp
  %k1 = add i64 %k, 1
  br label %loop
done:
  %n = add i64 %digits, 2
  call void @honk_append_bytes(ptr %out, ptr %buf, i64 %n)
  ret void
}

; honk_quote appends s quoted with q (34 for strings, 39 for runes), like
; Go's strconv.Quote; every valid rune from U+00A0 on counts as printable.
define private void @honk_quote(ptr %out, %str %s, i8 %q) {
entry:
  %qb = alloca i8
  store i8 %q, ptr %qb
  %two = alloca [2 x i8]
  store i8 92, ptr %two
  %second = getelementptr i8, ptr %two, i64 1
  call void @honk_append_bytes(ptr %out, ptr %qb, i64 1)
  %p = extractvalue %str %s, 0
  %n = extractvalue %str %s, 1
  %qw = zext i8 %q to i32
  br label %loop
loop:
  %i = phi i64 [ 0, %entry ], [ %i1, %next ]
  %more = icmp slt i64 %i, %n
  br i1 %more, label %char, label %done
char:
  %at = getelementptr i8, ptr %p, i64 %i
  %left = sub i64 %n, %i
  %d = call { i32, i64 } @honk_decode(ptr %at, i64 %left)
  %r = extractvalue { i32, i64 } %d, 0
  %sz = extractvalue { i32, i64 } %d, 1
  %i1 = add i64 %i, %sz
  %rerr = icmp eq i32 %r, 65533
  %one = icmp eq i64 %sz, 1
  %invalid = and i1 %rerr, %one
  br i1 %invalid, label %badbyte, label %valid
badbyte:
  %bb = load i8, ptr %at
  %bw = zext i8 %bb to i32
  call void @honk_append_esc(ptr %out, i8 120, i32 %bw, i64 2)
  br label %next
valid:
  %isq = icmp eq i32 %r, %qw
  %isbs = icmp eq i32 %r, 92
  %needbs = or i1 %isq, %isbs
  br i1 %needbs, label %backslash, label %notbs
backslash:
  %rb = trunc i32 %r to i8
  store i8 %rb, ptr %second
  call void @honk_append_bytes(ptr %out, ptr %two, i64 2)
  br label %next
notbs:
  %ctl = icmp ult i32 %r, 32
  %del = icmp eq i32 %r, 127
  %isctl = or i1 %ctl, %del
  br i1 %isctl, label %control, label %notctl
control:
  %short = icmp uge i32 %r, 7
  %short2 = icmp ule i32 %r, 13
  %named = and i1 %short, %short2
  br i1 %named, label %letter, label %hex2
letter:
  %li = sub i32 %r, 7
  %lw = zext i32 %li to i64
  %lp = getelementptr i8, ptr @.esc, i64 %lw
  %l = load i8, ptr %lp
  store i8 %l, ptr %second
  call void @honk_append_bytes(ptr %out, ptr %two, i64 2)
  br label %next
hex2:
  call void @honk_append_esc(ptr %out, i8 120, i32 %r, i64 2)
  br label %next
notctl:
  %c1lo = icmp uge i32 %r, 128
  %c1hi = icmp ult i32 %r, 160
  %c1 = and i1 %c1lo, %c1hi
  br i1 %c1, label %hex4, label %plain
hex4:
  call void @honk_append_esc(ptr %out, i8 117, i32 %r, i64 4)
  br label %next
plain:
  call void @honk_append_bytes(ptr %out, ptr %at, i64 %sz)
  br label %next
next:
  br label %loop
done:
  call void @honk_append_bytes(ptr %out, ptr %qb, i64 1)
  ret void
}

; ---------- strings.Repeat ----------

@.repeat_neg = private unnamed_addr constant [30 x i8] c"strings: negative Repeat count"
@.repeat_big = private unnamed_addr constant [38 x i8] c"strings: Repeat output length overflow"

define private %str @honk_repeat(%str %s, i64 %n) {
entry:
  %neg = icmp slt i64 %n, 0
  br i1 %neg, label %negative, label %sized
negative:
  %m1 = call %str @honk_static(ptr @.repeat_neg, i64 30)
  call void @honk_panic(%str %m1, %str zeroinitializer)
  unreachable
sized:
  %p = extractvalue %str %s, 0
  %len = extractvalue %str %s, 1
  %some = icmp sgt i64 %len, 0
  %safe = select i1 %some, i64 %len, i64 1
  %limit = sdiv i64 2147483647, %safe
  %over = icmp sgt i64 %n, %limit
  %bad = and i1 %some, %over
  br i1 %bad, label %overflow, label %build
overflow:
  %m2 = call %str @honk_static(ptr @.repeat_big, i64 38)
  call void @honk_panic(%str %m2, %str zeroinitializer)
  unreachable
build:
  %total = mul i64 %len, %n
  %buf = call ptr @honk_alloc(i64 %total)
  br label %loop
loop:
  %k = phi i64 [ 0, %build ], [ %k1, %copy ]
  %more = icmp slt i64 %k, %n
  br i1 %more, label %copy, label %done
copy:
  %off = mul i64 %k, %len
  %dst = getelementptr i8, ptr %buf, i64 %off
  call void @llvm.memcpy.p0.p0.i64(ptr %dst, ptr %p, i64 %len, i1 false)
  %k1 = add i64 %k, 1
  br label %loop
done:
  %cap = call i64 @llvm.umax.i64(i64 %total, i64 1)
  %a = insertvalue %str undef, ptr %buf, 0
  %b = insertvalue %str %a, i64 %total, 1
  %c = insertvalue %str %b, i64 %cap, 2
  ret %str %c
}

; ---------- floats ----------

declare i32 @snprintf(ptr, i64, ptr, ...)
declare double @strtod(ptr, ptr)
declare i32 @atoi(ptr)
declare ptr @strchr(ptr, i32)
declare ptr @strpbrk(ptr, ptr)
declare i64 @strlen(ptr)
declare i32 @llvm.smax.i32(i32, i32)

@.fmt_e = private unnamed_addr constant [5 x i8] c"%.*e\00"
@.fmt_f = private unnamed_addr constant [5 x i8] c"%.*f\00"
@.dot_e = private unnamed_addr constant [3 x i8] c".e\00"
@.fnan = private unnamed_addr constant [3 x i8] c"NaN"
@.fpinf = private unnamed_addr constant [4 x i8] c"+Inf"
@.fninf = private unnamed_addr constant [4 x i8] c"-Inf"

@.fmt_E = private unnamed_addr constant [5 x i8] c"%.*E\00"
@.fmt_g = private unnamed_addr constant [5 x i8] c"%.*g\00"
@.fmt_G = private unnamed_addr constant [5 x i8] c"%.*G\00"
@.fmt_b = private unnamed_addr constant [9 x i8] c"%lldp%+d\00"
@.fmt_bneg = private unnamed_addr constant [10 x i8] c"-%lldp%+d\00"
@.ff_hex = private unnamed_addr constant [60 x i8] c"strconv.FormatFloat: format x is not supported by honk build"
@.ff_bad = private unnamed_addr constant [64 x i8] c"strconv.FormatFloat: unknown format (use one of b e E f g G x X)"

; honk_shortest returns { p, x }: f needs p+1 significant digits to read
; back the same (printed as %.*e with precision p), and x is its decimal
; exponent.
define private { i32, i32 } @honk_shortest(double %f) {
entry:
  %buf = alloca [64 x i8]
  br label %loop
loop:
  %p = phi i32 [ 0, %entry ], [ %p1, %loop ]
  call i32 (ptr, i64, ptr, ...) @snprintf(ptr %buf, i64 64, ptr @.fmt_e, i32 %p, double %f)
  %back = call double @strtod(ptr %buf, ptr null)
  %same = fcmp oeq double %back, %f
  %p1 = add i32 %p, 1
  %last = icmp sge i32 %p, 16
  %stop = or i1 %same, %last
  br i1 %stop, label %found, label %loop
found:
  %e = call ptr @strchr(ptr %buf, i32 101)
  %e1 = getelementptr i8, ptr %e, i64 1
  %x = call i32 @atoi(ptr %e1)
  %r1 = insertvalue { i32, i32 } undef, i32 %p, 0
  %r2 = insertvalue { i32, i32 } %r1, i32 %x, 1
  ret { i32, i32 } %r2
}

; honk_snprintf_f formats f with a "%.*X" format and precision prec into a
; new string of any length.
define private %str @honk_snprintf_f(ptr %fmt, i32 %prec, double %f) {
entry:
  %buf = alloca [64 x i8]
  %n = call i32 (ptr, i64, ptr, ...) @snprintf(ptr %buf, i64 64, ptr %fmt, i32 %prec, double %f)
  %n64 = sext i32 %n to i64
  %fits = icmp slt i64 %n64, 64
  br i1 %fits, label %small, label %big
small:
  %s = call %str @honk_str_new(ptr %buf, i64 %n64)
  ret %str %s
big:
  %size = add i64 %n64, 1
  %heap = call ptr @honk_alloc(i64 %size)
  call i32 (ptr, i64, ptr, ...) @snprintf(ptr %heap, i64 %size, ptr %fmt, i32 %prec, double %f)
  %a = insertvalue %str undef, ptr %heap, 0
  %b = insertvalue %str %a, i64 %n64, 1
  %c = insertvalue %str %b, i64 %size, 2
  ret %str %c
}

; honk_fixed_padded writes f (x >= p) as its p+1 significant digits
; followed by x-p zeros: 1.7976931348623157e+308 -> 17976931348623157000...
define private %str @honk_fixed_padded(double %f, i32 %p, i32 %x) {
entry:
  %buf = alloca [64 x i8]
  call i32 (ptr, i64, ptr, ...) @snprintf(ptr %buf, i64 64, ptr @.fmt_e, i32 %p, double %f)
  %x64 = sext i32 %x to i64
  %size = add i64 %x64, 2
  %out = call ptr @honk_alloc(i64 %size)
  br label %loop
loop:
  ; copy the sign and digits, skipping the '.', up to the 'e'
  %i = phi i64 [ 0, %entry ], [ %i1, %next ]
  %n = phi i64 [ 0, %entry ], [ %n1, %next ]
  %cp = getelementptr i8, ptr %buf, i64 %i
  %c = load i8, ptr %cp
  %ise = icmp eq i8 %c, 101
  br i1 %ise, label %zeros, label %char
char:
  %isdot = icmp eq i8 %c, 46
  %op = getelementptr i8, ptr %out, i64 %n
  br i1 %isdot, label %next, label %keep
keep:
  store i8 %c, ptr %op
  br label %next
next:
  %add = phi i64 [ 0, %char ], [ 1, %keep ]
  %n1 = add i64 %n, %add
  %i1 = add i64 %i, 1
  br label %loop
zeros:
  %p64 = sext i32 %p to i64
  %z = sub i64 %x64, %p64
  %zp = getelementptr i8, ptr %out, i64 %n
  call void @llvm.memset.p0.i64(ptr %zp, i8 48, i64 %z, i1 false)
  %len = add i64 %n, %z
  %a = insertvalue %str undef, ptr %out, 0
  %b = insertvalue %str %a, i64 %len, 1
  %r = insertvalue %str %b, i64 %size, 2
  ret %str %r
}

declare void @llvm.memset.p0.i64(ptr, i8, i64, i1)

; honk_format_float is strconv.FormatFloat(f, verb, prec) for the verbs
; b e E f g G (prec -1: the fewest digits that read back the same).
define private %str @honk_format_float(double %f, i32 %verb, i64 %prec, %str %pos) {
entry:
  %nan = fcmp uno double %f, %f
  br i1 %nan, label %isnan, label %notnan
isnan:
  %sn = call %str @honk_static(ptr @.fnan, i64 3)
  ret %str %sn
notnan:
  %pinf = fcmp oeq double %f, 0x7FF0000000000000
  br i1 %pinf, label %ispinf, label %notpinf
ispinf:
  %sp = call %str @honk_static(ptr @.fpinf, i64 4)
  ret %str %sp
notpinf:
  %ninf = fcmp oeq double %f, 0xFFF0000000000000
  br i1 %ninf, label %isninf, label %finite
isninf:
  %sm = call %str @honk_static(ptr @.fninf, i64 4)
  ret %str %sm
finite:
  switch i32 %verb, label %badverb [ i32 98, label %binary  i32 101, label %ve  i32 69, label %vE
                                     i32 102, label %vf  i32 103, label %vg  i32 71, label %vG
                                     i32 120, label %hex  i32 88, label %hex ]
badverb:
  %mb = call %str @honk_static(ptr @.ff_bad, i64 64)
  call void @honk_panic(%str %mb, %str %pos)
  unreachable
hex:
  %mh = call %str @honk_static(ptr @.ff_hex, i64 60)
  call void @honk_panic(%str %mh, %str %pos)
  unreachable
binary:
  %bits = bitcast double %f to i64
  %bneg = icmp slt i64 %bits, 0
  %bexp0 = lshr i64 %bits, 52
  %bexp = and i64 %bexp0, 2047
  %mant0 = and i64 %bits, 4503599627370495
  %denorm = icmp eq i64 %bexp, 0
  %mant1 = or i64 %mant0, 4503599627370496
  %mant = select i1 %denorm, i64 %mant0, i64 %mant1
  %bexp1 = select i1 %denorm, i64 1, i64 %bexp
  %e64 = sub i64 %bexp1, 1075
  %e32 = trunc i64 %e64 to i32
  %bfmt = select i1 %bneg, ptr @.fmt_bneg, ptr @.fmt_b
  %bbuf = alloca [64 x i8]
  %bn = call i32 (ptr, i64, ptr, ...) @snprintf(ptr %bbuf, i64 64, ptr %bfmt, i64 %mant, i32 %e32)
  %bn64 = sext i32 %bn to i64
  %bs = call %str @honk_str_new(ptr %bbuf, i64 %bn64)
  ret %str %bs
ve:
  br label %expo
vE:
  br label %expo
vf:
  br label %fixed
vg:
  br label %general
vG:
  br label %general
expo:
  %efmt = phi ptr [ @.fmt_e, %ve ], [ @.fmt_E, %vE ]
  %eshort = icmp slt i64 %prec, 0
  br i1 %eshort, label %eshortest, label %eprec
eprec:
  %ep = trunc i64 %prec to i32
  %es = call %str @honk_snprintf_f(ptr %efmt, i32 %ep, double %f)
  ret %str %es
eshortest:
  %esh = call { i32, i32 } @honk_shortest(double %f)
  %esp = extractvalue { i32, i32 } %esh, 0
  %ess = call %str @honk_snprintf_f(ptr %efmt, i32 %esp, double %f)
  ret %str %ess
fixed:
  %fshort = icmp slt i64 %prec, 0
  br i1 %fshort, label %fshortest, label %fprec
fprec:
  %fp = trunc i64 %prec to i32
  %fs = call %str @honk_snprintf_f(ptr @.fmt_f, i32 %fp, double %f)
  ret %str %fs
fshortest:
  %fsh = call { i32, i32 } @honk_shortest(double %f)
  %fsp = extractvalue { i32, i32 } %fsh, 0
  %fsx = extractvalue { i32, i32 } %fsh, 1
  %fsd = sub i32 %fsp, %fsx
  %padded = icmp slt i32 %fsd, 0
  br i1 %padded, label %fpad, label %fdec
fpad:
  ; more integer digits than significant ones: the digits, then zeros (Go
  ; does not print the exact expansion)
  %fps = call %str @honk_fixed_padded(double %f, i32 %fsp, i32 %fsx)
  ret %str %fps
fdec:
  %fss = call %str @honk_snprintf_f(ptr @.fmt_f, i32 %fsd, double %f)
  ret %str %fss
general:
  %isG = phi i1 [ false, %vg ], [ true, %vG ]
  %gshort = icmp slt i64 %prec, 0
  br i1 %gshort, label %gshortest, label %gprec
gprec:
  %gfmt = select i1 %isG, ptr @.fmt_G, ptr @.fmt_g
  %gp = trunc i64 %prec to i32
  %gs = call %str @honk_snprintf_f(ptr %gfmt, i32 %gp, double %f)
  ret %str %gs
gshortest:
  %gsh = call { i32, i32 } @honk_shortest(double %f)
  %gsp = extractvalue { i32, i32 } %gsh, 0
  %gsx = extractvalue { i32, i32 } %gsh, 1
  %small = icmp slt i32 %gsx, -4
  %large = icmp sge i32 %gsx, 6
  %useexp = or i1 %small, %large
  br i1 %useexp, label %gexp, label %gfix
gexp:
  %gefmt = select i1 %isG, ptr @.fmt_E, ptr @.fmt_e
  %ges = call %str @honk_snprintf_f(ptr %gefmt, i32 %gsp, double %f)
  ret %str %ges
gfix:
  %gfd = sub i32 %gsp, %gsx
  %gfd0 = call i32 @llvm.smax.i32(i32 %gfd, i32 0)
  %gfs = call %str @honk_snprintf_f(ptr @.fmt_f, i32 %gfd0, double %f)
  ret %str %gfs
}

; honk_float_str formats f like the interpreter (Go's %v): the fewest
; significant digits that read back as f, in exponent form when the
; exponent is < -4 or >= 6 (strconv's shortest 'g'), and always with a '.'
; or an exponent.
define private %str @honk_float_str(double %f) {
entry:
  %buf = alloca [64 x i8]
  %nan = fcmp uno double %f, %f
  br i1 %nan, label %isnan, label %notnan
isnan:
  %sn = call %str @honk_static(ptr @.fnan, i64 3)
  ret %str %sn
notnan:
  %pinf = fcmp oeq double %f, 0x7FF0000000000000
  br i1 %pinf, label %ispinf, label %notpinf
ispinf:
  %sp = call %str @honk_static(ptr @.fpinf, i64 4)
  ret %str %sp
notpinf:
  %ninf = fcmp oeq double %f, 0xFFF0000000000000
  br i1 %ninf, label %isninf, label %loop
isninf:
  %sm = call %str @honk_static(ptr @.fninf, i64 4)
  ret %str %sm
loop:
  %p = phi i32 [ 0, %notpinf ], [ %p1, %loop ]
  call i32 (ptr, i64, ptr, ...) @snprintf(ptr %buf, i64 64, ptr @.fmt_e, i32 %p, double %f)
  %back = call double @strtod(ptr %buf, ptr null)
  %same = fcmp oeq double %back, %f
  %p1 = add i32 %p, 1
  %last = icmp sge i32 %p, 16
  %stop = or i1 %same, %last
  br i1 %stop, label %found, label %loop
found:
  %e = call ptr @strchr(ptr %buf, i32 101)
  %e1 = getelementptr i8, ptr %e, i64 1
  %x = call i32 @atoi(ptr %e1)
  %small = icmp slt i32 %x, -4
  %big = icmp sge i32 %x, 6
  %sci = or i1 %small, %big
  br i1 %sci, label %done, label %fixed
fixed:
  %d = sub i32 %p, %x
  %d0 = call i32 @llvm.smax.i32(i32 %d, i32 0)
  call i32 (ptr, i64, ptr, ...) @snprintf(ptr %buf, i64 64, ptr @.fmt_f, i32 %d0, double %f)
  br label %done
done:
  %n = call i64 @strlen(ptr %buf)
  %mark = call ptr @strpbrk(ptr %buf, ptr @.dot_e)
  %plain = icmp eq ptr %mark, null
  br i1 %plain, label %addzero, label %out
addzero:
  %end = getelementptr i8, ptr %buf, i64 %n
  store i8 46, ptr %end
  %end1 = getelementptr i8, ptr %end, i64 1
  store i8 48, ptr %end1
  %n2 = add i64 %n, 2
  br label %out
out:
  %len = phi i64 [ %n, %done ], [ %n2, %addzero ]
  %st = call %str @honk_static(ptr %buf, i64 %len)
  %r = call %str @honk_str_new_from(%str %st)
  ret %str %r
}

define private void @honk_panic_index(i64 %i, i64 %n, %str %pos) noreturn {
  %a = call %str @honk_static(ptr @.oob, i64 20)
  %is = call %str @honk_int_str(i64 %i, i1 false)
  %b = call %str @honk_str_concat(%str %a, %str %is)
  %w = call %str @honk_static(ptr @.withlen, i64 13)
  %c = call %str @honk_str_concat(%str %b, %str %w)
  %ns = call %str @honk_int_str(i64 %n, i1 false)
  %d = call %str @honk_str_concat(%str %c, %str %ns)
  call void @honk_panic(%str %d, %str %pos)
  unreachable
}

; ---------- slices ----------

; makes room for one more element of the given size in the slice at sp and
; returns the address of the new last element
define private ptr @honk_slice_push(ptr %sp, i64 %size) {
entry:
  %s = load %slice, ptr %sp
  %buf = extractvalue %slice %s, 0
  %n = extractvalue %slice %s, 1
  %c = extractvalue %slice %s, 2
  %full = icmp eq i64 %n, %c
  br i1 %full, label %grow, label %room
grow:
  %twice = mul i64 %c, 2
  %nc = call i64 @llvm.umax.i64(i64 %twice, i64 4)
  %bytes = mul i64 %nc, %size
  %nb = call ptr @realloc(ptr %buf, i64 %bytes)
  %null = icmp eq ptr %nb, null
  br i1 %null, label %oom, label %grown
oom:
  %msg = call %str @honk_static(ptr @.oom, i64 13)
  %pos = call %str @honk_static(ptr @.empty, i64 0)
  call void @honk_panic(%str %msg, %str %pos)
  unreachable
grown:
  br label %room
room:
  %b = phi ptr [ %buf, %entry ], [ %nb, %grown ]
  %cap = phi i64 [ %c, %entry ], [ %nc, %grown ]
  %off = mul i64 %n, %size
  %slot = getelementptr i8, ptr %b, i64 %off
  %n1 = add i64 %n, 1
  %r1 = insertvalue %slice undef, ptr %b, 0
  %r2 = insertvalue %slice %r1, i64 %n1, 1
  %r3 = insertvalue %slice %r2, i64 %cap, 2
  store %slice %r3, ptr %sp
  ret ptr %slot
}

; ---------- maps ----------
;
; A map is a ptr to a %maphdr (null: the empty map, allocated by the first
; set). Its entries are kept in insertion order in a slice of { key, value }
; records of es bytes each; a key is stored first, as an i64 (integer kinds,
; bool, rune, enum tags) or as a %str (isstr). slots is an open-addressing
; index of nslots i64 (entry index + 1, 0 for free), rebuilt when the
; entries grow and on delete (which shifts the later entries down, keeping
; the order, like the interpreter).

declare void @llvm.memmove.p0.p0.i64(ptr, ptr, i64, i1)

define private i64 @honk_hash(i64 %ik, %str %sk, i1 %isstr) {
entry:
  br i1 %isstr, label %s, label %i
i:
  %m = mul i64 %ik, -7046029254386353131
  %sh = lshr i64 %m, 29
  %x = xor i64 %m, %sh
  ret i64 %x
s:
  %p = extractvalue %str %sk, 0
  %n = extractvalue %str %sk, 1
  br label %loop
loop:
  %k = phi i64 [ 0, %s ], [ %k1, %body ]
  %h = phi i64 [ -3750763034362895579, %s ], [ %h1, %body ]
  %more = icmp slt i64 %k, %n
  br i1 %more, label %body, label %done
body:
  %bp = getelementptr i8, ptr %p, i64 %k
  %b = load i8, ptr %bp
  %bw = zext i8 %b to i64
  %hx = xor i64 %h, %bw
  %h1 = mul i64 %hx, 1099511628211
  %k1 = add i64 %k, 1
  br label %loop
done:
  %sh2 = lshr i64 %h, 29
  %x2 = xor i64 %h, %sh2
  ret i64 %x2
}

define private i64 @honk_map_entry_hash(ptr %e, i1 %isstr) {
entry:
  br i1 %isstr, label %s, label %i
i:
  %v = load i64, ptr %e
  %hi = call i64 @honk_hash(i64 %v, %str zeroinitializer, i1 false)
  ret i64 %hi
s:
  %sv = load %str, ptr %e
  %hs = call i64 @honk_hash(i64 0, %str %sv, i1 true)
  ret i64 %hs
}

define private i1 @honk_map_keyeq(ptr %e, i64 %ik, %str %sk, i1 %isstr) {
entry:
  br i1 %isstr, label %s, label %i
i:
  %v = load i64, ptr %e
  %eq = icmp eq i64 %v, %ik
  ret i1 %eq
s:
  %sv = load %str, ptr %e
  %seq = call i1 @honk_str_eq(%str %sv, %str %sk)
  ret i1 %seq
}

define private i64 @honk_map_len(ptr %m) {
entry:
  %null = icmp eq ptr %m, null
  br i1 %null, label %zero, label %have
zero:
  ret i64 0
have:
  %lp = getelementptr %maphdr, ptr %m, i32 0, i32 0, i32 1
  %n = load i64, ptr %lp
  ret i64 %n
}

; honk_map_entry returns the address of entry idx.
define private ptr @honk_map_entry(ptr %m, i64 %idx, i64 %es) {
  %bp = getelementptr %maphdr, ptr %m, i32 0, i32 0, i32 0
  %buf = load ptr, ptr %bp
  %off = mul i64 %idx, %es
  %e = getelementptr i8, ptr %buf, i64 %off
  ret ptr %e
}

; honk_map_find returns the index of the entry with the key, or -1.
define private i64 @honk_map_find(ptr %m, i64 %ik, %str %sk, i1 %isstr, i64 %es) {
entry:
  %null = icmp eq ptr %m, null
  br i1 %null, label %miss, label %have
have:
  %nsp = getelementptr %maphdr, ptr %m, i32 0, i32 2
  %ns = load i64, ptr %nsp
  %empty = icmp eq i64 %ns, 0
  br i1 %empty, label %miss, label %start
start:
  %slp = getelementptr %maphdr, ptr %m, i32 0, i32 1
  %slots = load ptr, ptr %slp
  %mask = sub i64 %ns, 1
  %h = call i64 @honk_hash(i64 %ik, %str %sk, i1 %isstr)
  %h0 = and i64 %h, %mask
  br label %probe
probe:
  %i = phi i64 [ %h0, %start ], [ %i1, %next ]
  %sp = getelementptr i64, ptr %slots, i64 %i
  %s = load i64, ptr %sp
  %free = icmp eq i64 %s, 0
  br i1 %free, label %miss, label %check
check:
  %idx = sub i64 %s, 1
  %e = call ptr @honk_map_entry(ptr %m, i64 %idx, i64 %es)
  %eq = call i1 @honk_map_keyeq(ptr %e, i64 %ik, %str %sk, i1 %isstr)
  br i1 %eq, label %hit, label %next
next:
  %ia = add i64 %i, 1
  %i1 = and i64 %ia, %mask
  br label %probe
hit:
  ret i64 %idx
miss:
  ret i64 -1
}

; honk_map_reindex rebuilds the index: twice as many slots as the entries'
; capacity (a power of two, at least 4), so it is at most half full.
define private void @honk_map_reindex(ptr %m, i64 %es, i1 %isstr) {
entry:
  %cp = getelementptr %maphdr, ptr %m, i32 0, i32 0, i32 2
  %cap = load i64, ptr %cp
  %ns = mul i64 %cap, 2
  %slp = getelementptr %maphdr, ptr %m, i32 0, i32 1
  %old = load ptr, ptr %slp
  call void @free(ptr %old)
  %bytes = mul i64 %ns, 8
  %slots = call ptr @honk_alloc(i64 %bytes)
  store ptr %slots, ptr %slp
  %nsp = getelementptr %maphdr, ptr %m, i32 0, i32 2
  store i64 %ns, ptr %nsp
  %lp = getelementptr %maphdr, ptr %m, i32 0, i32 0, i32 1
  %n = load i64, ptr %lp
  %mask = sub i64 %ns, 1
  br label %loop
loop:
  %k = phi i64 [ 0, %entry ], [ %k1, %place ]
  %more = icmp slt i64 %k, %n
  br i1 %more, label %body, label %done
body:
  %e = call ptr @honk_map_entry(ptr %m, i64 %k, i64 %es)
  %h = call i64 @honk_map_entry_hash(ptr %e, i1 %isstr)
  %h0 = and i64 %h, %mask
  br label %probe
probe:
  %i = phi i64 [ %h0, %body ], [ %i1, %taken ]
  %sp = getelementptr i64, ptr %slots, i64 %i
  %s = load i64, ptr %sp
  %free = icmp eq i64 %s, 0
  br i1 %free, label %place, label %taken
taken:
  %ia = add i64 %i, 1
  %i1 = and i64 %ia, %mask
  br label %probe
place:
  %k1 = add i64 %k, 1
  store i64 %k1, ptr %sp
  br label %loop
done:
  ret void
}

; honk_map_insert appends an entry for a key that is not in the map at mp
; (allocating the map if needed), stores the key in it and returns its
; address; the caller stores the value.
define private ptr @honk_map_insert(ptr %mp, i64 %ik, %str %sk, i1 %isstr, i64 %es) {
entry:
  %m0 = load ptr, ptr %mp
  %null = icmp eq ptr %m0, null
  br i1 %null, label %new, label %have
new:
  %mn = call ptr @honk_alloc(i64 40)
  store ptr %mn, ptr %mp
  br label %have
have:
  %m = phi ptr [ %m0, %entry ], [ %mn, %new ]
  %cp = getelementptr %maphdr, ptr %m, i32 0, i32 0, i32 2
  %cap0 = load i64, ptr %cp
  %e = call ptr @honk_slice_push(ptr %m, i64 %es)
  br i1 %isstr, label %skey, label %ikey
skey:
  store %str %sk, ptr %e
  br label %stored
ikey:
  store i64 %ik, ptr %e
  br label %stored
stored:
  %cap1 = load i64, ptr %cp
  %grew = icmp ne i64 %cap0, %cap1
  br i1 %grew, label %rebuild, label %slot
rebuild:
  call void @honk_map_reindex(ptr %m, i64 %es, i1 %isstr)
  ret ptr %e
slot:
  %slp = getelementptr %maphdr, ptr %m, i32 0, i32 1
  %slots = load ptr, ptr %slp
  %nsp = getelementptr %maphdr, ptr %m, i32 0, i32 2
  %ns = load i64, ptr %nsp
  %mask = sub i64 %ns, 1
  %lp = getelementptr %maphdr, ptr %m, i32 0, i32 0, i32 1
  %n = load i64, ptr %lp
  %h = call i64 @honk_hash(i64 %ik, %str %sk, i1 %isstr)
  %h0 = and i64 %h, %mask
  br label %probe
probe:
  %i = phi i64 [ %h0, %slot ], [ %i1, %taken ]
  %sp = getelementptr i64, ptr %slots, i64 %i
  %s = load i64, ptr %sp
  %free = icmp eq i64 %s, 0
  br i1 %free, label %place, label %taken
taken:
  %ia = add i64 %i, 1
  %i1 = and i64 %ia, %mask
  br label %probe
place:
  store i64 %n, ptr %sp
  ret ptr %e
}

; honk_map_remove deletes entry idx (already dropped or moved out), shifting
; the later ones down.
define private void @honk_map_remove(ptr %m, i64 %idx, i64 %es, i1 %isstr) {
  %lp = getelementptr %maphdr, ptr %m, i32 0, i32 0, i32 1
  %n = load i64, ptr %lp
  %dst = call ptr @honk_map_entry(ptr %m, i64 %idx, i64 %es)
  %src = getelementptr i8, ptr %dst, i64 %es
  %after = sub i64 %n, %idx
  %rest = sub i64 %after, 1
  %bytes = mul i64 %rest, %es
  call void @llvm.memmove.p0.p0.i64(ptr %dst, ptr %src, i64 %bytes, i1 false)
  %n1 = sub i64 %n, 1
  store i64 %n1, ptr %lp
  call void @honk_map_reindex(ptr %m, i64 %es, i1 %isstr)
  ret void
}

; honk_map_copy returns a map with the same entries, bit for bit (the
; caller then clones the keys and values that own memory).
define private ptr @honk_map_copy(ptr %m, i64 %es, i1 %isstr) {
entry:
  %null = icmp eq ptr %m, null
  br i1 %null, label %zero, label %have
zero:
  ret ptr null
have:
  %c = call ptr @honk_alloc(i64 40)
  %s = load %slice, ptr %m
  %buf = extractvalue %slice %s, 0
  %n = extractvalue %slice %s, 1
  %cap = extractvalue %slice %s, 2
  %capb = mul i64 %cap, %es
  %nb = call ptr @honk_alloc(i64 %capb)
  %used = mul i64 %n, %es
  call void @llvm.memcpy.p0.p0.i64(ptr %nb, ptr %buf, i64 %used, i1 false)
  %s1 = insertvalue %slice %s, ptr %nb, 0
  store %slice %s1, ptr %c
  call void @honk_map_reindex(ptr %c, i64 %es, i1 %isstr)
  ret ptr %c
}

; honk_map_free frees a map whose entries were dropped.
define private void @honk_map_free(ptr %m) {
entry:
  %null = icmp eq ptr %m, null
  br i1 %null, label %done, label %have
have:
  %bp = getelementptr %maphdr, ptr %m, i32 0, i32 0, i32 0
  %buf = load ptr, ptr %bp
  call void @free(ptr %buf)
  %slp = getelementptr %maphdr, ptr %m, i32 0, i32 1
  %slots = load ptr, ptr %slp
  call void @free(ptr %slots)
  call void @free(ptr %m)
  br label %done
done:
  ret void
}

`
