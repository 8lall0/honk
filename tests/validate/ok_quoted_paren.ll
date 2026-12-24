; quoted names holding "(" (a method value's or a literal's name): the
; callee's name ends at its closing quote, its arguments after it
; borrows 0 from 0
declare ptr @"t.at(x)"(ptr)

define private void @"t.keep"(ptr %xs) {
entry:
  %s = alloca %slice
  %v = call %slice @"t.make(n)"(i64 1)
  store %slice %v, ptr %s
  call void @"drop.S"(ptr %s)
  ret void
}

; borrows 0 from 0
define private ptr @"t.pass"(ptr %xs) {
entry:
  %r = call ptr @"t.at(x)"(ptr %xs)
  ret ptr %r
}
