// ===== 8030f534 FUN_8030f534 =====

undefined4 * FUN_8030f534(undefined4 *param_1)

{
  FUN_802f5938(param_1);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *param_1 = &DAT_8039d748;
  param_1[0x36] = &DAT_8039d76c;
  param_1[0x39] = &DAT_8039d780;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  FUN_802fad50(param_1 + 0x45);
  return param_1;
}
