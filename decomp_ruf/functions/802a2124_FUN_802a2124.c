// ===== 802a2124 FUN_802a2124 =====

void FUN_802a2124(undefined2 *param_1,undefined1 param_2)

{
  param_1[1] = 4;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x47;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)((int)param_1 + 0xb) = param_2;
  FUN_8029db78(param_1);
  return;
}
