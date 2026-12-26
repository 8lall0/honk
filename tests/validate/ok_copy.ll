; copy(mut dst, src): the smaller of the two lengths, inside both buffers;
; its elements (strings) counted first, the overwritten ones dropped
define private i64 @"t.copy"(ptr %p0, ptr %p1) {
; byref %p0 %p1
start:
  %s = load %slice, ptr %p1
  %sp = extractvalue %slice %s, 0
  %sn = extractvalue %slice %s, 1
  %h = load %slice, ptr %p0
  %dp = extractvalue %slice %h, 0
  %dn = extractvalue %slice %h, 1
  %n = call i64 @llvm.umin.i64(i64 %dn, i64 %sn)
  br label %each
each:
  %i = phi i64 [ 0, %start ], [ %i1, %body ]
  %more = icmp slt i64 %i, %n
  br i1 %more, label %body, label %done
body:
  %e = getelementptr %str, ptr %sp, i64 %i
  %c = call %str @honk_str_clone_at(ptr %e)
  store %str %c, ptr %e
  %i1 = add i64 %i, 1
  br label %each
done:
  %g = getelementptr %str, ptr null, i64 1
  %sz = ptrtoint ptr %g to i64
  %b = mul i64 %n, %sz
  call void @llvm.memmove.p0.p0.i64(ptr %dp, ptr %sp, i64 %b, i1 false)
  ret i64 %n
}
