// ===== 801b2dd4 FUN_801b2dd4 =====

void FUN_801b2dd4(int param_1)

{
  if (*(int **)(param_1 + 0x72c) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x72c));
    *(undefined4 *)(param_1 + 0x72c) = 0;
  }
  if (*(int **)(param_1 + 0x728) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x728));
    *(undefined4 *)(param_1 + 0x728) = 0;
  }
  return;
}
