; expect: an owned place set to a borrow
; a function value's &string result, a view of its source, stored as a
; string of the slice's own
define private void @"t.f"(ptr %p, ptr %q, ptr %f) {
; byref %p %q
start:
  %v = call %str %f(ptr null, ptr %q)
  ; loaned %v 0
  %e = call ptr @honk_slice_push(ptr %p, i64 24)
  store %str %v, ptr %e
  ret void
}
