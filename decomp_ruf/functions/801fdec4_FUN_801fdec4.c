// ===== 801fdec4 FUN_801fdec4 =====

undefined4 FUN_801fdec4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_800f84d0((int *)(param_1 + 0xd0));
  if (((iVar1 == 2) || (iVar1 = FUN_800f84d0((int *)(param_1 + 0xd0)), iVar1 == 3)) ||
     (iVar1 = FUN_800f84d0((int *)(param_1 + 0xd0)), iVar1 == 4)) {
    uVar2 = 1;
  }
  return uVar2;
}
