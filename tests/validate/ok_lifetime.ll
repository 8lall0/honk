define private void @"t.life"(i1 %c) {
entry:
  %a = alloca { i64, i64 }
  br label %start
start:
  br label %l
l:
  call void @llvm.lifetime.start.p0(i64 -1, ptr %a)
  %p = getelementptr { i64, i64 }, ptr %a, i32 0, i32 1
  store i64 1, ptr %p
  call void @llvm.lifetime.end.p0(i64 -1, ptr %a)
  br i1 %c, label %l, label %r
r:
  ret void
}
