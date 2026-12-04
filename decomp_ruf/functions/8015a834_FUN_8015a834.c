// ===== 8015a834 FUN_8015a834 =====

undefined4 FUN_8015a834(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((*(int *)(param_1 + 0x14) == -1) && (iVar1 = FUN_800a6420(param_1), iVar1 == 0)) &&
     (iVar1 = FUN_800a6478(param_1), iVar1 == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
