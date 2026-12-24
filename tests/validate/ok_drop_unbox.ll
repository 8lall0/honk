; a box unboxed: its pointer loaded, the variable's flag cleared (the move),
; the contents copied out past a null check, the shell freed; the drop at
; the end is skipped by the flag (examples/boxes)
define private void @"t.unbox"(ptr %p) {
entry:
  %b = alloca ptr
  %f = alloca i1
  %out = alloca i64
  store ptr %p, ptr %b
  store i1 true, ptr %f
  %x = load ptr, ptr %b
  store i1 false, ptr %f
  %nn = icmp ne ptr %x, null
  br i1 %nn, label %copy, label %copied
copy:
  %v = load i64, ptr %x
  store i64 %v, ptr %out
  br label %copied
copied:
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
