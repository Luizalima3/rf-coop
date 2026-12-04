// ===== 8019f1e4 FUN_8019f1e4 =====

undefined4 * FUN_8019f1e4(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  FUN_800d9ce0(param_1);
  fVar3 = FLOAT_805757f0;
  fVar2 = FLOAT_805757ec;
  fVar1 = FLOAT_805757e8;
  *param_1 = &DAT_80370dc0;
  param_1[0x48] = 4;
  param_1[0x49] = fVar1;
  param_1[0x4a] = fVar2;
  param_1[0x4b] = fVar2;
  param_1[0x4c] = fVar3;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  return param_1;
}
