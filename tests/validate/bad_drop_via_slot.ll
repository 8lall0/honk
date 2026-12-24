; expect: a dropped slot set to a borrow
; a borrow kept in a local slot (let r = m.get(k)), loaded back and read
; through: the slice copied out shallowly into a slot the function drops
define private void @"t.viaslot"(ptr %m, i64 %i) {
entry:
  %r = alloca ptr
  %s = alloca %slice
  %e = call ptr @honk_map_entry(ptr %m, i64 %i, i64 40)
  %f = getelementptr { %str, %slice }, ptr %e, i32 0, i32 1
  store ptr %f, ptr %r
  %p = load ptr, ptr %r
  %v = load %slice, ptr %p
  store %slice %v, ptr %s
  call void @"drop.S"(ptr %s)
  ret void
}
