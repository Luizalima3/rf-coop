// ===== 80250534 FUN_80250534 =====

void FUN_80250534(void)

{
  FUN_8022c2b0();
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x45000002;
  if (*(int *)(DAT_80576c88 + 0x5fc) != 0) {
    FUN_802508fc();
  }
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  FUN_802250a0();
  DAT_805719a0 = '\0';
  FUN_8022c2d8();
  FUN_8022c2b0();
  while (DAT_805719a0 == '\0') {
    FUN_8022ffe4((int *)&DAT_80571998);
  }
  FUN_8022c2d8();
  return;
}
