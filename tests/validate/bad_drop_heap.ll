; expect: a dropped slot set to a borrow
; a borrow kept in a heap value (a holder's field), loaded back and read
; through: the slice copied out shallowly into a slot the function drops
define private void @"t.heap"(ptr %h) {
entry:
  %s = alloca %slice
  %f = getelementptr { i64, ptr }, ptr %h, i32 0, i32 1
  %b = load ptr, ptr %f
  %v = load %slice, ptr %b
  store %slice %v, ptr %s
  call void @"drop.S"(ptr %s)
  ret void
}
