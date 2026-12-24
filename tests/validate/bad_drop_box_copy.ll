; expect: a dropped slot set to a borrow
; a fresh box's contents copied out while the box is still dropped whole:
; the slice freed by both
define private void @"t.boxcopy"(ptr %b) {
entry:
  %s = alloca %slice
  %c = call ptr @"clone.B"(ptr %b)
  %v = load %slice, ptr %c
  store %slice %v, ptr %s
  call void @"drop.S"(ptr %s)
  call void @"drop.B"(ptr %c)
  ret void
}
