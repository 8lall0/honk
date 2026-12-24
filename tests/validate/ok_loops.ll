; counted loops up and down a slice
define private i64 @"t.sum"(ptr %s) {
entry:
  %h = load %slice, ptr %s
  %d = extractvalue %slice %h, 0
  %n = extractvalue %slice %h, 1
  br label %up
up:
  %i = phi i64 [ 0, %entry ], [ %i1, %upbody ]
  %more = icmp slt i64 %i, %n
  br i1 %more, label %upbody, label %down
upbody:
  %e = getelementptr i64, ptr %d, i64 %i
  store i64 0, ptr %e
  %i1 = add i64 %i, 1
  br label %up
down:
  %k = phi i64 [ %n, %up ], [ %k1, %downbody ]
  %left = icmp sgt i64 %k, 0
  br i1 %left, label %downbody, label %done
downbody:
  %k1 = sub i64 %k, 1
  %e2 = getelementptr i64, ptr %d, i64 %k1
  store i64 1, ptr %e2
  br label %down
done:
  ret i64 0
}
