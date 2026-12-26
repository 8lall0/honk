; expect: a borrow given away as if owned
; a small struct passed by value to be read, passed on as if owned
define private void @"t.f"({ %str } %p0) {
; byref %p0
start:
  call void @"t.take"({ %str } %p0)
  ret void
}
