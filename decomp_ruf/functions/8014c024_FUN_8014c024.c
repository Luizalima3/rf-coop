// ===== 8014c024 FUN_8014c024 =====

undefined4 * FUN_8014c024(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8006f1b4(param_1);
  fVar1 = FLOAT_805746e0;
  *param_1 = &DAT_80365608;
  param_1[0x3b] = fVar1;
  param_1[0x3a] = fVar1;
  param_1[0x39] = fVar1;
  return param_1;
}
