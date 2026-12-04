// ===== 802a1b28 FUN_802a1b28 =====

void FUN_802a1b28(undefined2 *param_1)

{
  param_1[1] = 3;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 5;
  *(undefined1 *)((int)param_1 + 9) = 0x10;
  *(undefined1 *)(param_1 + 5) = 0;
  FUN_8029db78(param_1);
  return;
}
