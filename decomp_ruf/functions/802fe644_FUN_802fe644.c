// ===== 802fe644 FUN_802fe644 =====

undefined4 *
FUN_802fe644(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  FUN_802f5da8(param_1,param_3,param_4);
  *param_1 = &DAT_8039d498;
  FUN_802fd1dc(param_1 + 0x40);
  *(undefined1 *)(param_1 + 0xa5) = 0;
  *(undefined1 *)((int)param_1 + 0x295) = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = param_2;
  param_1[0xa4] = 0;
  param_1[0xa6] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  *(undefined1 *)(param_1 + 0x12a) = 0;
  param_1[0x127] = &DAT_8039d4d0;
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  return param_1;
}
