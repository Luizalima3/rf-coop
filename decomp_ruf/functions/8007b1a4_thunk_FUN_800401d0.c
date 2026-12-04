// ===== 8007b1a4 thunk_FUN_800401d0 =====

void thunk_FUN_800401d0(void)

{
  FUN_8003feec();
  if (DAT_803be690 != '\x02') {
    thunk_FUN_80250e3c(2);
  }
  if (DAT_803be691 != '\x01') {
    FUN_80044da4(1);
  }
  if (DAT_803be696 != '\0') {
    FUN_8003d790(DAT_803be692);
  }
  if (DAT_803be697 != '\0') {
    FUN_8004e22c((uint)DAT_803be693);
  }
  if (DAT_803be694 != '\0') {
    FUN_80044e50(4,0);
    DAT_803be694 = '\0';
  }
  FUN_80044ff8(1);
  return;
}
