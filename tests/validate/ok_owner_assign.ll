; an assignment to a field of the caller's: its old value dropped, a clone
; stored
define private void @"t.a"(ptr %p, ptr %q) {
; byref %p %q
start:
  %v = call %str @honk_str_clone_at(ptr %q)
  %f = getelementptr { i64, %str }, ptr %p, i32 0, i32 1
  call void @honk_str_free(ptr %f)
  store %str %v, ptr %f
  ret void
}
