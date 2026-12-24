; expect: a send handed a borrow
; a read parameter's slice sent without a copy: the receiver and the
; caller share it (A4)
define private void @"t.send"(ptr %p0, ptr %ch) {
entry:
; byref %p0
  %tmp = alloca %slice
  %v = load %slice, ptr %p0
  store %slice %v, ptr %tmp
  call void @honk_chan_send(ptr %ch, ptr %tmp, ptr @"drop.S", %str zeroinitializer)
  ret void
}
