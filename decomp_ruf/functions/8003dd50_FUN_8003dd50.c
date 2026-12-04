// ===== 8003dd50 FUN_8003dd50 =====

void FUN_8003dd50(int param_1,undefined1 *param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &LAB_8003dd40;
  }
  *(undefined1 **)(param_1 + 0x18) = param_2;
  *(undefined4 *)(param_1 + 0x1c) = param_3;
  return;
}
