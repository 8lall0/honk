; expect: a drop of a value maybe dropped
; the flag read in an earlier block than its test, a move between
define private void @"t.d"(ptr %out, i1 %c) {
start:
  %s = alloca %str
  %f = alloca i1
  store i1 false, ptr %f
  %n = call %str @honk_str_new()
  store %str %n, ptr %s
  store i1 true, ptr %f
  %live = load i1, ptr %f
  br label %mid
mid:
  %m = load %str, ptr %s
  store i1 false, ptr %f
  store %str %m, ptr %out
  br label %tst
tst:
  br i1 %live, label %drop.1, label %end.1
drop.1:
  call void @honk_str_free(ptr %s)
  br label %end.1
end.1:
  ret void
}
