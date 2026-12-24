; expect: is a local's address
; borrows 0 from 0
define private ptr @"t.local"(ptr %p0) {
entry:
  %t = alloca i64
  br label %start
start:
  %v = load i64, ptr %p0
  store i64 %v, ptr %t
  ret ptr %t
}
