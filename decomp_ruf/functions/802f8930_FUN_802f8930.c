// ===== 802f8930 FUN_802f8930 =====

undefined4 * FUN_802f8930(undefined4 *param_1)

{
  FUN_8030141c(param_1);
  *param_1 = &DAT_8039d130;
  FUN_80301a18((int)(param_1 + 0x42));
  *(undefined1 *)(param_1 + 0x62) = 0;
  return param_1;
}
