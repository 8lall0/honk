; expect: an index not proven inside its buffer
; a product that does not wrap, never allocated: x can be negative
define private i64 @"t.mul"(%slice %s, i64 %x) {
start:
  %r = call { i64, i1 } @llvm.umul.with.overflow.i64(i64 1, i64 %x)
  %o = extractvalue { i64, i1 } %r, 1
  br i1 %o, label %no, label %a
a:
  %n = extractvalue %slice %s, 1
  %l = icmp slt i64 %x, %n
  br i1 %l, label %b, label %no
b:
  %p = extractvalue %slice %s, 0
  %e = getelementptr i64, ptr %p, i64 %x
  %v = load i64, ptr %e
  ret i64 %v
no:
  ret i64 0
}
