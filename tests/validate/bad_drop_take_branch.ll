; expect: a dropped slot set to a borrow
; the place reset on one path only: on the other the caller still owns
; the slice the slot frees
define private void @"t.takebranch"(ptr %p0, i1 %c) {
entry:
; byref %p0
  %s = alloca %slice
  %v = load %slice, ptr %p0
  br i1 %c, label %reset, label %set
reset:
  store %slice zeroinitializer, ptr %p0
  br label %set
set:
  store %slice %v, ptr %s
  call void @"drop.S"(ptr %s)
  ret void
}
