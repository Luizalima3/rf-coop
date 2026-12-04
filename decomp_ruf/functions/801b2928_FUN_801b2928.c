// ===== 801b2928 FUN_801b2928 =====

void FUN_801b2928(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x724) != param_2) {
    FUN_801b2dd4(param_1);
  }
  *(int *)(param_1 + 0x724) = param_2;
  FUN_801b297c(param_1,param_2);
  return;
}
