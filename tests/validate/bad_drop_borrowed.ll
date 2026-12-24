; expect: a dropped slot set to a borrow
; a map entry's value loaded (a shallow copy) into a slot the function
; drops: freed with the map too (A4, owned origins)
define private void @"t.borrowed"(ptr %m, i64 %i) {
entry:
  %s = alloca %slice
  %e = call ptr @honk_map_entry(ptr %m, i64 %i, i64 40)
  %f = getelementptr { %str, %slice }, ptr %e, i32 0, i32 1
  %v = load %slice, ptr %f
  store %slice %v, ptr %s
  call void @"drop.S"(ptr %s)
  ret void
}
