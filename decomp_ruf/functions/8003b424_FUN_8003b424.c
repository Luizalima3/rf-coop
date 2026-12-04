// ===== 8003b424 FUN_8003b424 =====

void FUN_8003b424(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + *(int *)(param_1 + 8);
  }
  *(int *)(param_1 + 8) = iVar1;
  return;
}
