; expect: a header over a buffer of unknown size
; make([]i64, n) with n * 8 unchecked: it can wrap to a small buffer
define private %slice @"t.make"(i64 %n) {
start:
  %neg = icmp slt i64 %n, 0
  br i1 %neg, label %panic, label %ok
panic:
  unreachable
ok:
  %g = getelementptr i64, ptr null, i64 1
  %sz = ptrtoint ptr %g to i64
  %total = mul i64 %sz, %n
  %buf = call ptr @honk_alloc(i64 %total)
  %a = insertvalue %slice undef, ptr %buf, 0
  %b = insertvalue %slice %a, i64 %n, 1
  %c = insertvalue %slice %b, i64 %n, 2
  ret %slice %c
}
