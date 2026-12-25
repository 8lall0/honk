; expect: a dropped slot set to a borrow
; a borrow inside a struct stored whole
; a struct built whole around a borrowed box
define private void @"t.w"(ptr %p) {
; byref %p
start:
  %s = alloca { i64, ptr }
  %x = load ptr, ptr %p
  %a = insertvalue { i64, ptr } undef, i64 1, 0
  %v = insertvalue { i64, ptr } %a, ptr %x, 1
  store { i64, ptr } %v, ptr %s
  call void @"drop.T"(ptr %s)
  ret void
}
