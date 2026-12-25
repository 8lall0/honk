; a list of borrows for one call, its buffer freed here and not its
; contents; a constant copied into a new buffer that is kept
@.c0 = private unnamed_addr constant { %str, i1 } zeroinitializer
define private ptr @"t.b"(ptr %q) {
; byref %q
start:
  %b = call ptr @honk_alloc(i64 24)
  %v = load %str, ptr %q
  store %str %v, ptr %b
  call void @"t.use"(ptr %b)
  call void @honk_sys_free(ptr %b)
  %k = call ptr @honk_alloc(i64 32)
  %c = load { %str, i1 }, ptr @.c0
  store { %str, i1 } %c, ptr %k
  ret ptr %k
}
