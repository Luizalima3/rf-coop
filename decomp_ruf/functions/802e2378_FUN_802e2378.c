// ===== 802e2378 FUN_802e2378 =====

undefined4 * FUN_802e2378(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_802e0a3c(param_1);
  fVar2 = FLOAT_80577444;
  fVar1 = FLOAT_80577440;
  param_1[0x14] = FLOAT_80577444;
  param_1[0x13] = fVar1;
  param_1[0x15] = fVar2;
  param_1[0x16] = 4;
  param_1[0x17] = 0;
  param_1[0x18] = &DAT_80571d24;
  return param_1;
}
