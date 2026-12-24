; weak.upgrade(): an rc handle loaded from a heap value gets a count of its
; own (honk_rc_upgrade), so the slot that drops it owns that count
define private void @"t.upgrade"(ptr %h) {
entry:
  %s = alloca ptr
  %f = getelementptr { i64, ptr }, ptr %h, i32 0, i32 1
  %w = load ptr, ptr %f
  %ok = call i1 @honk_rc_upgrade(ptr %w)
  %r = select i1 %ok, ptr %w, ptr null
  store ptr %r, ptr %s
  call void @"drop.rc_20_T"(ptr %s)
  ret void
}
