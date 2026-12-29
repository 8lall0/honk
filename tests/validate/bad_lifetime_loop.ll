; expect: a slot used outside its lifetime
define private void @"t.life"(i1 %c) {
entry:
  %a = alloca { i64, i64 }
  br label %start
start:
  call void @llvm.lifetime.start.p0(i64 -1, ptr %a)
  br label %l
l:
  %p = getelementptr { i64, i64 }, ptr %a, i32 0, i32 1
  store i64 1, ptr %p
  call void @llvm.lifetime.end.p0(i64 -1, ptr %a)
  br i1 %c, label %l, label %r
r:
  ret void
}
