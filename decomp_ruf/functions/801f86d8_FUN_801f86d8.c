// ===== 801f86d8 FUN_801f86d8 =====

void FUN_801f86d8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_801f888c();
  FUN_800d3a7c(iVar1);
  iVar1 = FUN_801f888c();
  iVar2 = FUN_800d56bc(iVar1);
  if (iVar2 == 0) {
    iVar1 = FUN_801f888c();
    iVar1 = FUN_800d50c4(iVar1);
    if (iVar1 != 0) {
      iVar1 = FUN_801f888c();
      FUN_800d39e0(iVar1);
      *(undefined4 *)(param_1 + 0x744) = 1;
    }
  }
  else {
    iVar2 = FUN_800d57b4(iVar1);
    iVar1 = FUN_800d57a4(iVar1);
    if (iVar1 != 0) {
      if (iVar2 < 0) {
        *(undefined4 *)(param_1 + 0x73c) = *(undefined4 *)(param_1 + 0x740);
      }
      else {
        *(int *)(param_1 + 0x73c) = iVar2;
      }
      iVar1 = FUN_801f888c();
      FUN_800d39e0(iVar1);
      *(undefined4 *)(param_1 + 0x744) = 1;
    }
  }
  return;
}
