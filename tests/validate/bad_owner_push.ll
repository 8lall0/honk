; expect: an owned place set to a borrow
; a shallow copy of a borrow appended to a slice
define private void @"t.p"(ptr %p, ptr %q) {
; byref %p %q
start:
  %v = load %str, ptr %q
  %e = call ptr @honk_slice_push(ptr %p, i64 24)
  store %str %v, ptr %e
  ret void
}
