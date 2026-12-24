; expect: a dropped slot set to a borrow
; a read parameter's slice loaded (a shallow copy) into a slot the
; function drops: the caller's slice freed twice (A4)
define private void @"t.param"(ptr %p0) {
entry:
; byref %p0
  %s = alloca %slice
  %v = load %slice, ptr %p0
  store %slice %v, ptr %s
  call void @"drop.S"(ptr %s)
  ret void
}
