; expect: elements copied without a count of their own
; strings appended with no count of their own: two lists free them
define private void @"t.copy"(ptr %p0, ptr %p1) {
; byref %p0 %p1
start:
  %s = load %slice, ptr %p1
  %sp = extractvalue %slice %s, 0
  %sn = extractvalue %slice %s, 1
  %h = load %slice, ptr %p0
  %dp = extractvalue %slice %h, 0
  %g = getelementptr %str, ptr null, i64 1
  %sz = ptrtoint ptr %g to i64
  %d = call ptr @honk_slice_extend(ptr %p0, i64 %sn, i64 %sz)
  %b = mul i64 %sn, %sz
  call void @llvm.memmove.p0.p0.i64(ptr %d, ptr %sp, i64 %b, i1 false)
  ret void
}
