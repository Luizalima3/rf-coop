// ===== 8028b620 FUN_8028b620 =====

void FUN_8028b620(void)

{
  ulonglong uVar1;
  
  uVar1 = FUN_8022c2b0();
  (&DAT_805110ac)[DAT_805110a8] = (int)(uVar1 >> 0x20);
  DAT_805398aa = 0;
  FUN_8022c2d8();
  while (DAT_805110a8 != 0) {
    DAT_805110a8 = DAT_805110a8 - 1;
    FUN_8022c2d8();
  }
  return;
}
