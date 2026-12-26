; expect: a copy not proven inside its buffers
; as many elements as the source has, in a destination that may be shorter
define private void @"t.copy"(ptr %p0, ptr %p1) {
; byref %p0 %p1
start:
  %s = load %slice, ptr %p1
  %sp = extractvalue %slice %s, 0
  %sn = extractvalue %slice %s, 1
  %h = load %slice, ptr %p0
  %dp = extractvalue %slice %h, 0
  %g = getelementptr i64, ptr null, i64 1
  %sz = ptrtoint ptr %g to i64
  %d = select i1 true, ptr %dp, ptr %dp
  %b = mul i64 %sn, %sz
  call void @llvm.memmove.p0.p0.i64(ptr %d, ptr %sp, i64 %b, i1 false)
  ret void
}
