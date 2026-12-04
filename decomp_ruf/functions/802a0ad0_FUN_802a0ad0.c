// ===== 802a0ad0 FUN_802a0ad0 =====

void FUN_802a0ad0(undefined2 *param_1,undefined1 *param_2,undefined1 param_3)

{
  param_1[1] = 10;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x2a;
  *(undefined1 *)((int)param_1 + 9) = 4;
  *(undefined1 *)(param_1 + 5) = 7;
  *(undefined1 *)((int)param_1 + 0xb) = param_2[5];
  *(undefined1 *)(param_1 + 6) = param_2[4];
  *(undefined1 *)((int)param_1 + 0xd) = param_2[3];
  *(undefined1 *)(param_1 + 7) = param_2[2];
  *(undefined1 *)((int)param_1 + 0xf) = param_2[1];
  *(undefined1 *)(param_1 + 8) = *param_2;
  *(undefined1 *)((int)param_1 + 0x11) = param_3;
  FUN_8029db78(param_1);
  return;
}
