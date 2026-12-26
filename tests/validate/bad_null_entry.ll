; expect: an address that may be null
; a map's entry, or null when it was not found, used unasked: m.entry(k)
; that computed k again for the second lookup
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
  store i64 1, ptr %p
  ret void
}
