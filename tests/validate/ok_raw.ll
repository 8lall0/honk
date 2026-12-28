; new(x): the memory is not cleared, and filled at once
define private ptr @"t.box"(i64 %x) {
start:
  %g = getelementptr i64, ptr null, i64 1
  %n = ptrtoint ptr %g to i64
  %b = call ptr @honk_alloc_raw(i64 %n)
  store i64 %x, ptr %b
  ret ptr %b
}
