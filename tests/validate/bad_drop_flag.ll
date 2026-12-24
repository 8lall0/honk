; expect: a drop flag left set over a dropped value
define private void @"t.flag"(%str %s) {
entry:
  %a = alloca %str
  %f = alloca i1
  store i1 false, ptr %f
  br label %start
start:
  store %str %s, ptr %a
  store i1 true, ptr %f
  %l = load i1, ptr %f
  br i1 %l, label %drop.1, label %dropped.1
drop.1:
  call void @"drop.T"(ptr %a)
  br label %dropped.1
dropped.1:
  ret void
}
