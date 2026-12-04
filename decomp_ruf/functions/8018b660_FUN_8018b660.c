// ===== 8018b660 FUN_8018b660 =====

undefined4 * FUN_8018b660(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8006f1b4(param_1);
  fVar1 = FLOAT_805752c0;
  param_1[0x3b] = FLOAT_805752c0;
  param_1[0x3a] = fVar1;
  param_1[0x39] = fVar1;
  param_1[0x3e] = fVar1;
  param_1[0x3d] = fVar1;
  param_1[0x3c] = fVar1;
  param_1[0x41] = fVar1;
  param_1[0x40] = fVar1;
  param_1[0x3f] = fVar1;
  *param_1 = &DAT_8036fdd0;
  FUN_800cdb68(param_1 + 0x45);
  return param_1;
}
