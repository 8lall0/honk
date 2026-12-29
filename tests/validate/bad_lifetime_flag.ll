; expect: a slot used outside its lifetime
define private void @"t.life"(i1 %c, %str %s) {
entry:
  %a = alloca %str
  %f = alloca i1
  store i1 false, ptr %f
  br label %start
start:
  br i1 %c, label %set, label %out
set:
  call void @llvm.lifetime.start.p0(i64 -1, ptr %a)
  store %str %s, ptr %a
  store i1 true, ptr %f
  call void @llvm.lifetime.end.p0(i64 -1, ptr %a)
  br label %out
out:
  %l = load i1, ptr %f
  br i1 %l, label %drop.1, label %dropped.1
drop.1:
  call void @"drop.T"(ptr %a)
  store i1 false, ptr %f
  br label %dropped.1
dropped.1:
  call void @llvm.lifetime.end.p0(i64 -1, ptr %a)
  ret void
}
