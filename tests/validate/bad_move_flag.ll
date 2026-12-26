; expect: a drop flag left set over a dropped value
; a variable moved into a call, its flag not cleared: freed by both
define private void @"t.move"(%str %s) {
entry:
  %a = alloca %str
  %f = alloca i1
  store i1 false, ptr %f
  store %str %s, ptr %a
  store i1 true, ptr %f
  %v = load %str, ptr %a
  call void @"t.take"(%str %v)
  %l = load i1, ptr %f
  br i1 %l, label %drop.1, label %dropped.1
drop.1:
  call void @honk_str_free(ptr %a)
  store i1 false, ptr %f
  br label %dropped.1
dropped.1:
  ret void
}
