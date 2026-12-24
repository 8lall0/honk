; a move out of a mut parameter's place, reset in a later block that
; every path to the store passes through
define private void @"t.takeblocks"(ptr %p0, i1 %c) {
entry:
; byref %p0
  %s = alloca %slice
  %v = load %slice, ptr %p0
  br label %reset
reset:
  store %slice zeroinitializer, ptr %p0
  br i1 %c, label %a, label %b
a:
  br label %set
b:
  br label %set
set:
  store %slice %v, ptr %s
  call void @"drop.S"(ptr %s)
  ret void
}
