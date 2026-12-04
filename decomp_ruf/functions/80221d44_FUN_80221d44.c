// ===== 80221d44 FUN_80221d44 =====

void FUN_80221d44(int param_1)

{
  FUN_800d6248(param_1);
  if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0xb8));
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  return;
}
