; take(mut x): the mut parameter's value loaded and its place reset before
; the slot is set: a move out of the place, not a copy
define private void @"t.take"(ptr %p0) {
entry:
; byref %p0
  %s = alloca %slice
  %f = getelementptr { i64, %slice }, ptr %p0, i32 0, i32 1
  %v = load %slice, ptr %f
  store %slice zeroinitializer, ptr %f
  store %slice %v, ptr %s
  call void @"drop.S"(ptr %s)
  ret void
}
