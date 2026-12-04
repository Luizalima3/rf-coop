// ===== 8006fef8 thunk_FUN_8006ff00 =====

void thunk_FUN_8006ff00(int param_1)

{
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_800748d4(param_1);
  }
  return;
}
