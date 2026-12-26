; expect: a send handed a borrow
; the value of an entry just inserted, sent without a copy: the map still
; holds it
define private void @"t.send"(ptr %m, ptr %c, i64 %k) {
entry:
  %a = alloca %slice
  %e = call ptr @honk_map_insert(ptr %m, i64 %k, %str zeroinitializer, i1 false, i64 40)
  %f = getelementptr { i64, %slice }, ptr %e, i32 0, i32 1
  %v = load %slice, ptr %f
  store %slice %v, ptr %a
  call void @honk_chan_send(ptr %c, ptr %a, i64 24)
  ret void
}
