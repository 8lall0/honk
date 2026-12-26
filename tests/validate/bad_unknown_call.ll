; expect: a call of a function the validator does not know
define private void @"t.f"(ptr %p0) {
start:
  call void @honk_release_everything(ptr %p0)
  ret void
}
