; unbox(clone(b)): a fresh box's contents moved out past a null check,
; its shell freed
define private void @"t.unboxfresh"(ptr %b) {
entry:
  %s = alloca %slice
  %c = call ptr @"clone.B"(ptr %b)
  store %slice zeroinitializer, ptr %s
  %nn = icmp ne ptr %c, null
  br i1 %nn, label %copy, label %copied
copy:
  %v = load %slice, ptr %c
  store %slice %v, ptr %s
  br label %copied
copied:
  call void @honk_sys_free(ptr %c)
  call void @"drop.S"(ptr %s)
  ret void
}
