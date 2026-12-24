; expect: an index not proven inside its buffer
define private i64 @"t.at"(ptr %s, i64 %i) {
start:
  %h = load %slice, ptr %s
  %d = extractvalue %slice %h, 0
  %e = getelementptr i64, ptr %d, i64 %i
  %v = load i64, ptr %e
  ret i64 %v
}
