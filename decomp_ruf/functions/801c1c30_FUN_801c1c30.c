// ===== 801c1c30 FUN_801c1c30 =====

void FUN_801c1c30(int param_1)

{
  if (-1 < *(int *)(param_1 + 0xf8)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0xf8));
    *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
  }
  if (*(int **)(param_1 + 0xe4) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0xe4));
    *(undefined4 *)(param_1 + 0xe4) = 0;
    FUN_800d783c(0x6a,(undefined4 *)(param_1 + 8),&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_80070068(param_1);
    DAT_805713a0 = DAT_805713a0 + -1;
    FUN_801c1964(param_1);
  }
  return;
}
