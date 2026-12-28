; expect: memory not cleared, and not filled at once
; new(x) whose store is of another type than the box's
define private ptr @"t.box"(i32 %x) {
start:
  %g = getelementptr i64, ptr null, i64 1
  %n = ptrtoint ptr %g to i64
  %b = call ptr @honk_alloc_raw(i64 %n)
  store i32 %x, ptr %b
  ret ptr %b
}
