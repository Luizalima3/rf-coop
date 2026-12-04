// ===== 8006f4c8 FUN_8006f4c8 =====

void FUN_8006f4c8(int param_1)

{
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}
