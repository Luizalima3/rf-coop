// ===== 80221cf4 FUN_80221cf4 =====

void FUN_80221cf4(int param_1)

{
  if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0xb8));
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  FUN_800d60a4(param_1);
  return;
}
