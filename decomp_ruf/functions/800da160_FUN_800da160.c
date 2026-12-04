// ===== 800da160 FUN_800da160 =====

int FUN_800da160(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 == 0) {
    iVar1 = FUN_8013eae8(-0x7fb951c0,*(int *)(param_1 + 0xf8));
    *(int *)(param_1 + 0x78) = iVar1;
  }
  return iVar1;
}
