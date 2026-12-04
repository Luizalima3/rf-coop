// ===== 8003dda0 FUN_8003dda0 =====

void FUN_8003dda0(int param_1,undefined1 *param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &LAB_8003dd88;
  }
  *(undefined1 **)(param_1 + 0x10) = param_2;
  *(undefined4 *)(param_1 + 0x14) = param_3;
  return;
}
