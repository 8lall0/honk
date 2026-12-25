; expect: a dropped slot set to a borrow
; a handle copied out of memory, given a count on one path only
define private void @"t.c"(i1 %c, ptr %p) {
start:
  %s = alloca ptr
  %x = load ptr, ptr %p
  br i1 %c, label %one, label %two
one:
  call void @honk_rc_retain(ptr %x)
  br label %two
two:
  store ptr %x, ptr %s
  call void @"drop.rc"(ptr %s)
  ret void
}
