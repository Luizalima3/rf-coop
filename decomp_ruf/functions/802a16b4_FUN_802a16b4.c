// ===== 802a16b4 FUN_802a16b4 =====

void FUN_802a16b4(undefined2 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = 7;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x1c;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 4;
  *(char *)((int)param_1 + 0xb) = (char)param_2;
  *(char *)(param_1 + 6) = (char)((uint)param_2 >> 8);
  *(char *)((int)param_1 + 0xd) = (char)param_3;
  *(char *)(param_1 + 7) = (char)((uint)param_3 >> 8);
  FUN_8029db78(param_1);
  return;
}
