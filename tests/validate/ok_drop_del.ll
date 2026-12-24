; m.del(k): the entry's value loaded, the entry removed (not the value),
; the value kept in a temporary slot, then in the slot that drops it
define private void @"t.del"(ptr %m, i64 %i, i1 %hit) {
entry:
  %tmp = alloca %str
  %s = alloca %str
  store %str zeroinitializer, ptr %tmp
  br i1 %hit, label %found, label %done
found:
  %e = call ptr @honk_map_entry(ptr %m, i64 %i, i64 40)
  %f = getelementptr { i64, %str }, ptr %e, i32 0, i32 1
  %v = load %str, ptr %f
  call void @honk_map_remove(ptr %m, i64 %i, i64 40, i1 false)
  store %str %v, ptr %tmp
  br label %done
done:
  %w = load %str, ptr %tmp
  store %str %w, ptr %s
  call void @honk_str_free(ptr %s)
  ret void
}
