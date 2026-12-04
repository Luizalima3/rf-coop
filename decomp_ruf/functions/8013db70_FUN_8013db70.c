// ===== 8013db70 FUN_8013db70 =====

undefined4 * FUN_8013db70(undefined4 *param_1)

{
  float fVar1;
  
  FUN_800934f4(param_1);
  fVar1 = FLOAT_80574418;
  param_1[0x2c8] = 0;
  *param_1 = &DAT_80363e80;
  param_1[0x2c9] = 0xffffffff;
  param_1[0x2cb] = 0;
  param_1[0x2cc] = fVar1;
  param_1[0x2ca] = 0;
  return param_1;
}
