; expect: is a parameter not named a source
; borrows 0 from 0
define private ptr @"t.other"(ptr %p0, ptr %p1) {
start:
  %e = getelementptr i64, ptr %p1, i64 0
  ret ptr %e
}
