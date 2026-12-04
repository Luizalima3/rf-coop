// ===== 800a7c1c FUN_800a7c1c =====

int FUN_800a7c1c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
    iVar1 = 1;
  }
  else {
    uVar2 = FUN_8014da9c(param_1,0xe);
    iVar1 = 1 - ((int)(-uVar2 | uVar2) >> 0x1f);
  }
  return iVar1;
}
