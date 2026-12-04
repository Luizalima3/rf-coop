// ===== 801763ac FUN_801763ac =====

undefined4 * FUN_801763ac(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80175c78(param_1);
  *param_1 = &DAT_8036e7a0;
  FUN_8006f1b4(param_1 + 0x8c);
  fVar1 = FLOAT_80574f50;
  param_1[0x8c] = &DAT_80350198;
  param_1[0x4c] = 0x1075;
  param_1[0x4d] = 0x1076;
  param_1[0x4e] = 0x17;
  param_1[0xc5] = fVar1;
  param_1[0x4a] = fVar1;
  return param_1;
}
