// ===== 8014ed8c FUN_8014ed8c =====

void FUN_8014ed8c(int *param_1)

{
  if ((int *)param_1[0x4b] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x4b]);
    param_1[0x4b] = 0;
  }
  if (param_1[0x49] != 0) {
    *(undefined4 *)(param_1[0x49] + 0x10c) = 0;
  }
  FUN_800d9e8c(param_1);
  return;
}
