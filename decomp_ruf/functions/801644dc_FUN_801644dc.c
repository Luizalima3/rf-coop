// ===== 801644dc FUN_801644dc =====

void FUN_801644dc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (((*(byte *)(*(int *)(param_1 + 8) + 0xbb) & 1) != 0) &&
     ((*(int *)(param_1 + 0xc) == 0 ||
      (iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x34) + 0x14))(), iVar1 != 1)))) {
    (**(code **)(**(int **)(param_1 + 8) + 0x18))(*(int **)(param_1 + 8),param_2);
  }
  return;
}
