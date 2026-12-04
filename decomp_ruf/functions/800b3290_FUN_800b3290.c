// ===== 800b3290 FUN_800b3290 =====

void FUN_800b3290(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xe7c) + 1;
  *(int *)(param_1 + 0xe7c) = iVar1;
  if (4 < iVar1) {
    *(undefined4 *)(param_1 + 0xe7c) = 0;
  }
  *(undefined4 *)(param_1 + *(int *)(param_1 + 0xe7c) * 4 + 0xe68) = param_2;
  return;
}
