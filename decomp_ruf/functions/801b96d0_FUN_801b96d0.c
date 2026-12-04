// ===== 801b96d0 FUN_801b96d0 =====

void FUN_801b96d0(int param_1)

{
  int iVar1;
  
  FUN_800f8f10(*(int **)(param_1 + 0x30),*(int **)(param_1 + 0x2c),1);
  iVar1 = 0;
  do {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x1e8) + 0x28) + 0x24))();
    iVar1 = iVar1 + 1;
    param_1 = param_1 + 4;
  } while (iVar1 < 5);
  return;
}
