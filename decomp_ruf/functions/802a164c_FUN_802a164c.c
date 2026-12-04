// ===== 802a164c FUN_802a164c =====

void FUN_802a164c(undefined2 *param_1,undefined4 param_2)

{
  param_1[1] = 5;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 4) = 0x18;
  *(undefined1 *)((int)param_1 + 9) = 0xc;
  *(undefined1 *)(param_1 + 5) = 2;
  *(char *)((int)param_1 + 0xb) = (char)param_2;
  *(char *)(param_1 + 6) = (char)((uint)param_2 >> 8);
  FUN_8029db78(param_1);
  return;
}
