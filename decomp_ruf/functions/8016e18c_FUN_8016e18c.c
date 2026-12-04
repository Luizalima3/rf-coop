// ===== 8016e18c FUN_8016e18c =====

undefined4 * FUN_8016e18c(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80574cd8;
  param_1[0x20] = FLOAT_80574cd8;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  FUN_80079efc(param_1 + 0x24);
  fVar1 = FLOAT_80574cd8;
  param_1[0x44] = FLOAT_80574cd8;
  param_1[0x43] = fVar1;
  param_1[0x42] = fVar1;
  FUN_80079efc(param_1 + 0x48);
  fVar1 = FLOAT_80574cd8;
  param_1[0x68] = FLOAT_80574cd8;
  param_1[0x67] = fVar1;
  param_1[0x66] = fVar1;
  return param_1;
}
