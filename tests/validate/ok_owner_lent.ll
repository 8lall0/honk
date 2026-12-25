; a struct with a &T, marked lent, and a string of its own appended
define private void @"t.p"(ptr %p, ptr %q) {
; byref %p %q
start:
  %n = call %str @honk_str_clone_at(ptr %q)
  ; lent %q
  %a = insertvalue { ptr, %str } undef, ptr %q, 0
  %v = insertvalue { ptr, %str } %a, %str %n, 1
  %e = call ptr @honk_slice_push(ptr %p, i64 32)
  store { ptr, %str } %v, ptr %e
  ret void
}
