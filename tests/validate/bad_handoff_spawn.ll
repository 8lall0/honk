; expect: a spawn handed a borrow
; a map entry's value put in a spawned function's environment: the new
; thread reads the map's slice while this one may change it (A4)
define private void @"t.spawn"(ptr %m, i64 %i) {
entry:
  %env = call ptr @honk_alloc(i64 24)
  %e = call ptr @honk_map_entry(ptr %m, i64 %i, i64 40)
  %f = getelementptr { %str, %slice }, ptr %e, i32 0, i32 1
  %v = load %slice, ptr %f
  %a = getelementptr { ptr, %slice }, ptr %env, i32 0, i32 1
  store %slice %v, ptr %a
  call void @honk_spawn(ptr @"go.1", ptr %env, %str zeroinitializer)
  ret void
}
