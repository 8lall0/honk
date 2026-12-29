; expect: a slot used outside its lifetime
define private void @"t.life"(i64 %p) {
entry:
  %a = alloca i64
  store i64 %p, ptr %a
  br label %start
start:
  %v = load i64, ptr %a
  call void @llvm.lifetime.end.p0(i64 -1, ptr %a)
  ret void
}
