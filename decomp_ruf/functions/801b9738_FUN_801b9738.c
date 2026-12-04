// ===== 801b9738 FUN_801b9738 =====

void FUN_801b9738(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + *(int *)(param_2 + 0x3ec) * 4 + 0x1e8);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x28) + 0x2c))();
  }
  if (*(int *)(param_2 + 0x3ec) == 4) {
    FUN_801b9838(param_1);
  }
  return;
}
