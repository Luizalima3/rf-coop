// ===== 800b2b40 FUN_800b2b40 =====

void FUN_800b2b40(int param_1,int *param_2)

{
  int iVar1;
  
  *(int **)(param_1 + (param_2[1] + -0x24) * 4 + 0x32c) = param_2;
  iVar1 = (**(code **)(*param_2 + 0x20))(param_2);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_2 + 0x2c))(param_2);
    *(int **)(param_1 + iVar1 * 4 + 0x348) = param_2;
  }
  return;
}
