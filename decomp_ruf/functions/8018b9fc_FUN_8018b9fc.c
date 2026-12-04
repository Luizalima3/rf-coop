// ===== 8018b9fc FUN_8018b9fc =====

undefined4 * FUN_8018b9fc(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  FUN_801a0d1c(param_1);
  fVar3 = FLOAT_805752dc;
  fVar2 = FLOAT_805752d8;
  fVar1 = FLOAT_805752e4 * FLOAT_805752e0;
  *param_1 = &DAT_8036fef0;
  param_1[0x14] = fVar2;
  param_1[0x16] = fVar3;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x15] = fVar1 / fVar3;
  return param_1;
}
