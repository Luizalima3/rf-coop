// ===== 801f88d0 FUN_801f88d0 =====

undefined4 FUN_801f88d0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 0x744) != 0) {
    iVar1 = FUN_801f888c();
    uVar2 = FUN_800d595c(iVar1);
    if (uVar2 == 0) {
      uVar3 = 1;
    }
  }
  return uVar3;
}
