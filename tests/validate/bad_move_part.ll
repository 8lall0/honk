; expect: a part moved out of a value still dropped whole
define private void @"t.part"({ %str, %slice } %s) {
entry:
  %a = alloca { %str, %slice }
  store { %str, %slice } %s, ptr %a
  %p = getelementptr { %str, %slice }, ptr %a, i32 0, i32 0
  %v = load %str, ptr %p
  call void @"t.take"(%str %v)
  call void @"drop.S"(ptr %a)
  ret void
}
