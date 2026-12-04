// ===== 8027c6fc FUN_8027c6fc =====

void FUN_8027c6fc(uint param_1)

{
  uint uVar1;
  
  FUN_8022c2b0();
  uVar1 = param_1;
  if (param_1 == 0) {
    uVar1 = 0;
  }
  DAT_80571afa = (undefined1)uVar1;
  if (0x7e < param_1) {
    DAT_80571afa = 0x7f;
  }
  FUN_8022c2d8();
  return;
}
