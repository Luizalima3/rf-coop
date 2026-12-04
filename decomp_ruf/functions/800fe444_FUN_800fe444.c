// ===== 800fe444 FUN_800fe444 =====

undefined4 * FUN_800fe444(undefined4 *param_1)

{
  float fVar1;
  
  FUN_802e5818(param_1);
  FUN_802ed980(param_1 + 8);
  FUN_8025bd34(param_1 + 0x36,(uint *)&DAT_803391c8);
  fVar1 = FLOAT_80573c30;
  param_1[0x3f] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = fVar1;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x3e] = 0;
  *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 0x10;
  return param_1;
}
