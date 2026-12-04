// ===== 8020ae98 FUN_8020ae98 =====

void FUN_8020ae98(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}
