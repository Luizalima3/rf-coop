// ===== 801a3958 FUN_801a3958 =====

void FUN_801a3958(int param_1,int param_2)

{
  if (param_2 == 8) {
    if (*(int **)(param_1 + 0xef4) != (int *)0x0) {
      FUN_80157f30(*(int **)(param_1 + 0xef4));
      *(undefined4 *)(param_1 + 0xef4) = 0;
    }
  }
  else if (((param_2 < 8) && (param_2 == 0)) && (*(int **)(param_1 + 0xef0) != (int *)0x0)) {
    FUN_80157f30(*(int **)(param_1 + 0xef0));
    *(undefined4 *)(param_1 + 0xef0) = 0;
  }
  return;
}
