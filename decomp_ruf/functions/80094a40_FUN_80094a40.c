// ===== 80094a40 FUN_80094a40 =====

void FUN_80094a40(int param_1,int param_2)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + param_2;
  FUN_80094a38();
  return;
}
