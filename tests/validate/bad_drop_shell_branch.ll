; expect: a drop of a value maybe dropped
; the flag cleared on one path only; the buffer freed on both, then dropped
define private void @"t.d"(i1 %c, ptr %b) {
start:
  %s = alloca ptr
  %f = alloca i1
  store i1 false, ptr %f
  store ptr %b, ptr %s
  store i1 true, ptr %f
  %x = load ptr, ptr %s
  br i1 %c, label %one, label %two
one:
  store i1 false, ptr %f
  br label %two
two:
  call void @honk_sys_free(ptr %x)
  %live = load i1, ptr %f
  br i1 %live, label %drop.1, label %end.1
drop.1:
  call void @"drop.box"(ptr %s)
  store i1 false, ptr %f
  br label %end.1
end.1:
  ret void
}
