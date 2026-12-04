// ===== 8003ddcc FUN_8003ddcc =====

void FUN_8003ddcc(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_80032054(*(int *)(param_1 + 0x14),param_2);
    *(int *)(param_1 + 0x14) = iVar1;
    iVar1 = FUN_80032054(*(int *)(param_1 + 0x18),param_2);
    *(int *)(param_1 + 0x18) = iVar1;
    iVar1 = FUN_80032054(*(int *)(param_1 + 0x1c),param_2);
    *(int *)(param_1 + 0x1c) = iVar1;
    iVar1 = FUN_80032054(*(int *)(param_1 + 0x20),param_2);
    *(int *)(param_1 + 0x20) = iVar1;
    iVar1 = FUN_80032054(*(int *)(param_1 + 0x24),param_2);
    *(int *)(param_1 + 0x24) = iVar1;
  }
  return;
}
