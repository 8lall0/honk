; the entry is used only where it was compared with null
define private void @"t.count"(ptr %m, i64 %k) {
entry:
  %h = load ptr, ptr %m
  %i = call i64 @honk_map_find(ptr %h, i64 %k, %str zeroinitializer, i1 false, i64 16)
  %f = icmp sge i64 %i, 0
  br i1 %f, label %hit, label %join
hit:
  %e = call ptr @honk_map_entry(ptr %h, i64 %i, i64 16)
  %v = getelementptr { i64, i64 }, ptr %e, i32 0, i32 1
  br label %join
join:
  %p = phi ptr [ %v, %hit ], [ null, %entry ]
  %no = icmp eq ptr %p, null
  br i1 %no, label %out, label %have
have:
  store i64 1, ptr %p
  br label %out
out:
  ret void
}
