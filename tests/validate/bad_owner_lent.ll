; expect: an owned place set to a borrow
; the &T is marked lent, the string beside it is a shallow copy
define private void @"t.p"(ptr %p, ptr %q) {
; byref %p %q
start:
  %n = load %str, ptr %q
  ; lent %q
  %a = insertvalue { ptr, %str } undef, ptr %q, 0
  %v = insertvalue { ptr, %str } %a, %str %n, 1
  %e = call ptr @honk_slice_push(ptr %p, i64 32)
  store { ptr, %str } %v, ptr %e
  ret void
}
