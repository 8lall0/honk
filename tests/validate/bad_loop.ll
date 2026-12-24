; expect: an index not proven inside its buffer
; counting up from -1: not non-negative
define private i64 @"t.sum"(ptr %s) {
entry:
  %h = load %slice, ptr %s
  %d = extractvalue %slice %h, 0
  %n = extractvalue %slice %h, 1
  br label %up
up:
  %i = phi i64 [ -1, %entry ], [ %i1, %upbody ]
  %more = icmp slt i64 %i, %n
  br i1 %more, label %upbody, label %done
upbody:
  %e = getelementptr i64, ptr %d, i64 %i
  store i64 0, ptr %e
  %i1 = add i64 %i, 1
  br label %up
done:
  ret i64 0
}
