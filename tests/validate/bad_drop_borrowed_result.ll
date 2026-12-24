; expect: a dropped slot set to a borrow
; a borrowing function's result (marked) stored as the box a slot drops
; borrows 0 from 0
declare ptr @"t.first"(ptr)

define private void @"t.keep"(ptr %xs) {
entry:
  %b = alloca ptr
  %r = call ptr @"t.first"(ptr %xs)
  store ptr %r, ptr %b
  %p = load ptr, ptr %b
  call void @honk_sys_free(ptr %p)
  ret void
}
