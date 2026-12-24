; a map entry's value cloned into the slot: an owned copy
define private void @"t.cloned"(ptr %m, i64 %i) {
entry:
  %s = alloca %slice
  %e = call ptr @honk_map_entry(ptr %m, i64 %i, i64 40)
  %f = getelementptr { %str, %slice }, ptr %e, i32 0, i32 1
  %v = call %slice @"clone.S"(ptr %f)
  store %slice %v, ptr %s
  call void @"drop.S"(ptr %s)
  ret void
}
