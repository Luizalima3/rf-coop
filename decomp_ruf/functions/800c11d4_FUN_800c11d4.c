// ===== 800c11d4 FUN_800c11d4 =====

void FUN_800c11d4(int param_1)

{
  *(undefined4 *)(param_1 + 0xa60) = 1;
  *(undefined4 *)(param_1 + 0x1c) = DAT_804890e0;
  *(undefined4 *)(param_1 + 0x20) = DAT_804890e4;
  *(undefined4 *)(param_1 + 0x24) = DAT_804890e8;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  if (*(int **)(param_1 + 0x15e4) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x15e4));
    *(undefined4 *)(param_1 + 0x15e4) = 0;
  }
  *(undefined4 *)(param_1 + 0x290) = 0;
  return;
}
