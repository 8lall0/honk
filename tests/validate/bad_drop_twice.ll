; expect: a drop of a value maybe dropped, moved out or never set
define private void @"t.twice"(%str %s) {
entry:
  %t = alloca %str
  br label %start
start:
  store %str %s, ptr %t
  call void @honk_str_free(ptr %t)
  call void @honk_str_free(ptr %t)
  ret void
}
