// ===== 8017567c FUN_8017567c =====

undefined4 * FUN_8017567c(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_800d9ce0(param_1);
  fVar2 = FLOAT_80574f44;
  fVar1 = FLOAT_80574f40;
  *param_1 = &DAT_8036e9f8;
  param_1[0x49] = 0xd;
  param_1[0x4b] = fVar1;
  param_1[0x4a] = fVar2;
  param_1[0x48] = 0;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4d] = 0xffffffff;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0xffffffff;
  param_1[0x52] = 0x3c;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  return param_1;
}
