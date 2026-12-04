// ===== 80173018 FUN_80173018 =====

void FUN_80173018(int param_1)

{
  *(undefined4 *)(param_1 + 0x1840) = 0;
  *(undefined4 *)(param_1 + 0x1960) = 0;
  *(undefined4 *)(param_1 + 0x18d0) = 0;
  *(undefined4 *)(param_1 + 0x19f0) = 0;
  *(undefined4 *)(param_1 + 0x1b10) = 0;
  *(undefined4 *)(param_1 + 0x1a80) = 0;
  *(undefined4 *)(param_1 + 0x1ba0) = 0;
  *(undefined4 *)(param_1 + 0x1cc0) = 0;
  *(undefined4 *)(param_1 + 0x1c30) = 0;
  if (*(int *)(param_1 + 0x1d28) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x1d28));
    *(undefined4 *)(param_1 + 0x1d28) = 0xffffffff;
  }
  return;
}
