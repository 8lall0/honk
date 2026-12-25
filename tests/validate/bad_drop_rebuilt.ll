; expect: a dropped slot set to a borrow
; a string rebuilt from the fields of a borrowed one
; byref line marks %p as the caller's place
define private void @"t.o"(ptr %p) {
; byref %p
start:
  %s = alloca %str
  %x = load %str, ptr %p
  %d = extractvalue %str %x, 0
  %n = extractvalue %str %x, 1
  %a = insertvalue %str undef, ptr %d, 0
  %b = insertvalue %str %a, i64 %n, 1
  %c = extractvalue %str %x, 2
  %v = insertvalue %str %b, i64 %c, 2
  store %str %v, ptr %s
  call void @honk_str_free(ptr %s)
  ret void
}
