; expect: a value given away and still dropped by its slot
define private void @"t.two"() {
entry:
  %a = alloca %str
  %v = call %str @"t.new"()
  store %str %v, ptr %a
  call void @"t.take"(%str %v)
  call void @honk_str_free(ptr %a)
  ret void
}
