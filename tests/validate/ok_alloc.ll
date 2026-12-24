; make([]i64, n) with the product checked (allocCount)
define private %slice @"t.make"(i64 %n) {
start:
  %neg = icmp slt i64 %n, 0
  br i1 %neg, label %panic, label %ok
panic:
  unreachable
ok:
  %g = getelementptr i64, ptr null, i64 1
  %sz = ptrtoint ptr %g to i64
  %r = call { i64, i1 } @llvm.umul.with.overflow.i64(i64 %sz, i64 %n)
  %over = extractvalue { i64, i1 } %r, 1
  br i1 %over, label %panic2, label %ok2
panic2:
  unreachable
ok2:
  %total = extractvalue { i64, i1 } %r, 0
  %buf = call ptr @honk_alloc(i64 %total)
  %a = insertvalue %slice undef, ptr %buf, 0
  %b = insertvalue %slice %a, i64 %n, 1
  %c = insertvalue %slice %b, i64 %n, 2
  ret %slice %c
}
