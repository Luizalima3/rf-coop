// ===== 8014d88c FUN_8014d88c =====

void FUN_8014d88c(int param_1,int param_2)

{
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + param_1;
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + param_1;
  return;
}
