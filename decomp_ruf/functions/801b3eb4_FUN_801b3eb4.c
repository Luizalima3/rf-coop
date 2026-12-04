// ===== 801b3eb4 FUN_801b3eb4 =====

void FUN_801b3eb4(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1284) != param_2) {
    FUN_801b3ea8(param_1);
  }
  *(int *)(param_1 + 0x1284) = param_2;
  return;
}
