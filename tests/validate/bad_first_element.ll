; expect: an index not proven inside its buffer
; xs[0] with no check: the list may be empty
define private i64 @"t.first"(ptr %p0) {
; byref %p0
start:
  %h = load %slice, ptr %p0
  %d = extractvalue %slice %h, 0
  %e = getelementptr i64, ptr %d, i64 0
  %v = load i64, ptr %e
  ret i64 %v
}
