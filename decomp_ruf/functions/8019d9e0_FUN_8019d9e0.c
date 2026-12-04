// ===== 8019d9e0 FUN_8019d9e0 =====

void FUN_8019d9e0(int param_1)

{
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  FUN_800f3ec8(param_1);
  if (*(int **)(param_1 + 0x160) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x160));
    *(undefined4 *)(param_1 + 0x160) = 0;
  }
  return;
}
