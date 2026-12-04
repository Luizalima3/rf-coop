// ===== 80179858 FUN_80179858 =====

undefined4 * FUN_80179858(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8017356c(param_1);
  fVar1 = FLOAT_80574ff0;
  *param_1 = &DAT_8036f040;
  param_1[0x4d] = fVar1;
  param_1[0x4c] = fVar1;
  param_1[0x4b] = fVar1;
  param_1[0x4a] = 1;
  return param_1;
}
