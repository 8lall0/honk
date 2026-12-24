; expect: a drop of a value maybe dropped, moved out or never set
; the box's buffer freed while the variable still owns it (no move: its
; flag stays set), then dropped again under its flag
define private void @"t.shell"(ptr %p) {
entry:
  %b = alloca ptr
  %f = alloca i1
  store ptr %p, ptr %b
  store i1 true, ptr %f
  %x = load ptr, ptr %b
  call void @honk_sys_free(ptr %x)
  %l = load i1, ptr %f
  br i1 %l, label %drop.1, label %dropped.1
drop.1:
  %y = load ptr, ptr %b
  call void @honk_sys_free(ptr %y)
  store i1 false, ptr %f
  br label %dropped.1
dropped.1:
  ret void
}
