; expect: a constant header longer than @.str.1
@.str.1 = private unnamed_addr constant [5 x i8] c"hello"

define private %str @"t.s"() {
start:
  ret %str { ptr @.str.1, i64 6, i64 0 }
}
