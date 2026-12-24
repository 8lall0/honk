; expect: an array index not proven inside its array
define private i64 @"t.arr"(ptr %a) {
start:
  %e = getelementptr [4 x i64], ptr %a, i64 0, i64 4
  %v = load i64, ptr %e
  ret i64 %v
}
