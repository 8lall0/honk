; expect: an owned place set to a borrow
; a new buffer returned, its element a shallow copy of a borrow
define private ptr @"t.b"(ptr %q) {
; byref %q
start:
  %b = call ptr @honk_alloc(i64 24)
  %v = load %str, ptr %q
  store %str %v, ptr %b
  ret ptr %b
}
