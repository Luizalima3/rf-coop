// ===== 802d8d50 FUN_802d8d50 =====

undefined4 * FUN_802d8d50(undefined4 *param_1)

{
  undefined4 uVar1;
  
  FUN_802d5e28(param_1);
  uVar1 = DAT_80348b00;
  param_1[0x13] = DAT_80348b00;
  param_1[0x14] = uVar1;
  param_1[0x15] = 4;
  param_1[0x16] = 0;
  param_1[0x17] = &DAT_8054754c;
  return param_1;
}
