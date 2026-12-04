// ===== 8019028c FUN_8019028c =====

void FUN_8019028c(int param_1)

{
  *(undefined4 *)(param_1 + 0x274) = 0;
  *(undefined4 *)(param_1 + 0x308) = 0;
  *(undefined4 *)(param_1 + 0x39c) = 0;
  *(undefined4 *)(param_1 + 0x430) = 0;
  if (*(int *)(param_1 + 0x4fc) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x4fc));
  }
  *(undefined4 *)(param_1 + 0x4fc) = 0xffffffff;
  return;
}
