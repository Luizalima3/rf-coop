// ===== 801be38c FUN_801be38c =====

void FUN_801be38c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_801be2f4(param_1);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801be2f4(param_1);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  *(undefined4 *)(DAT_80571398 + 0x1c0) = *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x430);
  FUN_8014b494(*(int *)(param_1 + 0x1c) + 0x44c,0xd);
  return;
}
