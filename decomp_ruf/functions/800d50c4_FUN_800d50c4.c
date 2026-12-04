// ===== 800d50c4 FUN_800d50c4 =====

undefined4 FUN_800d50c4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800d50b8(param_1);
  if (iVar1 != 0) {
    uVar2 = FUN_800d5790(param_1);
    if (uVar2 == 0) {
      if (*(int *)(param_1 + 0x4e4) < 0) {
        return 1;
      }
    }
    else {
      iVar1 = FUN_800d57a4(param_1);
      if (iVar1 != 0) {
        return 1;
      }
    }
  }
  return 0;
}
