// ===== 802a1824 FUN_802a1824 =====

void FUN_802a1824(undefined2 *param_1,undefined1 *param_2)

{
  param_1[1] = 6;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x24;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 3;
  *(undefined1 *)((int)param_1 + 0xb) = param_2[2];
  *(undefined1 *)(param_1 + 6) = param_2[1];
  *(undefined1 *)((int)param_1 + 0xd) = *param_2;
  FUN_8029db78(param_1);
  return;
}
