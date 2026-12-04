// ===== 8016df14 FUN_8016df14 =====

undefined4 * FUN_8016df14(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80574cd8;
  param_1[0x20] = FLOAT_80574cd8;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  FUN_80255624((int)(param_1 + 0x23),FUN_80079efc,FUN_80079f14,0x74,2);
  return param_1;
}
