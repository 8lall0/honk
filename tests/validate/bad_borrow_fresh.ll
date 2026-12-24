; expect: not a borrowing function
; borrows 0 from 0
define private %str @"t.fresh"(ptr %p0) {
start:
  %c = call %str @honk_str_clone_at(ptr %p0)
  ret %str %c
}
