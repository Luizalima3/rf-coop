// ===== 801b73a0 FUN_801b73a0 =====

undefined4 FUN_801b73a0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8012c8c8(*(int *)(param_1 + 0x28));
  uVar2 = 0;
  if ((iVar1 != 0) && (iVar1 = FUN_8012ccc0(*(int *)(param_1 + 0x2c)), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
