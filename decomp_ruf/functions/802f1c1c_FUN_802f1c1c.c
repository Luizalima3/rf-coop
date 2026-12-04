// ===== 802f1c1c FUN_802f1c1c =====

void FUN_802f1c1c(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 2) = 0x8000;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0x8000;
  *(undefined2 *)((int)param_1 + 10) = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}
