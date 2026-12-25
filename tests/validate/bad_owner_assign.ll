; expect: an owned place set to a borrow
; an assignment to a field of the caller's: its old value dropped, a shallow
; copy of another borrow stored
define private void @"t.a"(ptr %p, ptr %q) {
; byref %p %q
start:
  %v = load %str, ptr %q
  %f = getelementptr { i64, %str }, ptr %p, i32 0, i32 1
  call void @honk_str_free(ptr %f)
  store %str %v, ptr %f
  ret void
}
