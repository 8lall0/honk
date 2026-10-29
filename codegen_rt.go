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

; error(msg): never the nil (null) pointer, even for an empty message
define private %str @honk_error_new(%str %s) {
  %p = extractvalue %str %s, 0
  %null = icmp eq ptr %p, null
  %q = select i1 %null, ptr @.empty, ptr %p
  %r = insertvalue %str %s, ptr %q, 0
  ret %str %r
}

define private %str @honk_wrap(%str %err, %str %msg) {
entry:
  %ep = extractvalue %str %err, 0
  %nil = icmp eq ptr %ep, null
  br i1 %nil, label %isnil, label %wrap
isnil:
  ret %str zeroinitializer
wrap:
  %colon = call %str @honk_static(ptr @.colon, i64 2)
  %a = call %str @honk_str_concat(%str %msg, %str %colon)
  %b = call %str @honk_str_concat(%str %a, %str %err)
  call void @honk_str_free_val(%str %a)
  call void @honk_str_free_val(%str %err)
  ret %str %b
}

define private %str @honk_error_text(%str %e) {
  %p = extractvalue %str %e, 0
  %nil = icmp eq ptr %p, null
  br i1 %nil, label %isnil, label %msg
isnil:
  %s = call %str @honk_static(ptr @.nil, i64 5)
  ret %str %s
msg:
  ret %str %e
}

; func main() error returned e: print "error: msg" and exit 1 if not nil
define private void @honk_exit_error(%str %e) {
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

`
