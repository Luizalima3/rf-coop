// ===== 8014ecc8 FUN_8014ecc8 =====

void FUN_8014ecc8(int param_1)

{
  if (*(int **)(param_1 + 300) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 300));
    *(undefined4 *)(param_1 + 300) = 0;
  }
  FUN_800da1b4(param_1);
  return;
}
