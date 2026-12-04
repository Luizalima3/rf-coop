// ===== 8009f044 FUN_8009f044 =====

undefined4 FUN_8009f044(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((param_1 == 0) || (uVar2 = *(uint *)(param_1 + 0x1c), uVar2 == 0)) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x14) + (uVar2 - 1) * 4), uVar2 < iVar1 * 2 + 1U)) {
    return 0;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1;
  }
  return 1;
}
