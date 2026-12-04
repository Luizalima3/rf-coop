// ===== 801b1398 FUN_801b1398 =====

undefined4 * FUN_801b1398(undefined4 *param_1)

{
  float fVar1;
  
  FUN_801a0d1c(param_1);
  *param_1 = &DAT_803724fc;
  FUN_80255624((int)(param_1 + 0x21),FUN_8018dbd0,FUN_8018db78,0x94,8);
  fVar1 = FLOAT_80575b90;
  param_1[0x17d] = FLOAT_80575b90;
  param_1[0x17c] = fVar1;
  param_1[0x17b] = fVar1;
  param_1[0x180] = fVar1;
  param_1[0x17f] = fVar1;
  param_1[0x17e] = fVar1;
  FUN_8006f1b4(param_1 + 0x181);
  fVar1 = FLOAT_80575b90;
  param_1[0x1ce] = FLOAT_80575b90;
  param_1[0x181] = &DAT_80350198;
  param_1[0x1cd] = fVar1;
  param_1[0x1cc] = fVar1;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  return param_1;
}
