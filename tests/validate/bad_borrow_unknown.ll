; expect: not understood
; a view passed through an instruction the validator does not know
; borrows 0 from 0
define private %str @"t.frz"(%str %p0, %str %p1) {
start:
  %x = freeze %str %p1
  ret %str %x
}
