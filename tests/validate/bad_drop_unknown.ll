; expect: a dropped slot set to a borrow
; a borrow through an instruction the validator does not know
; byref line marks %p as the caller's place
define private void @"t.o"(ptr %p) {
; byref %p
start:
  %s = alloca %str
  %x = load %str, ptr %p
  %v = freeze %str %x
  store %str %v, ptr %s
  call void @honk_str_free(ptr %s)
  ret void
}
