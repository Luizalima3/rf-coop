// ===== 800d595c FUN_800d595c =====

uint FUN_800d595c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800d5148(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_800d5158(param_1);
    if (iVar1 == 0) {
      uVar2 = FUN_800d50b8(param_1);
      uVar2 = (int)(-uVar2 | uVar2) >> 0x1f & 2;
    }
    else {
      uVar2 = 3;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
