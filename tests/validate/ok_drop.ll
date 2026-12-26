; a flagged variable: set, moved out on one path, dropped under its flag on
; the others; a temporary dropped once, then set and dropped again in a loop
define private void @"t.drop"(i1 %c, %str %s) {
entry:
  %a = alloca %str
  %f = alloca i1
  store i1 false, ptr %f
  %t = alloca %str
  br label %start
start:
  store %str %s, ptr %a
  store i1 true, ptr %f
  br i1 %c, label %move, label %loop
move:
  %v = load %str, ptr %a
  store i1 false, ptr %f
  call void @"t.take"(%str %v)
  br label %loop
loop:
  %n = call %str @"t.new"()
  store %str %n, ptr %t
  call void @honk_str_free(ptr %t)
  br i1 %c, label %loop, label %exit
exit:
  %l = load i1, ptr %f
  br i1 %l, label %drop.1, label %dropped.1
drop.1:
  call void @honk_str_free(ptr %a)
  store i1 false, ptr %f
  br label %dropped.1
dropped.1:
  ret void
}
