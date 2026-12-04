// ===== 8011877c FUN_8011877c =====

int * FUN_8011877c(int *param_1)

{
  float fVar1;
  
  FUN_800f1ee0(param_1);
  fVar1 = FLOAT_80574198;
  *param_1 = (int)&DAT_803625e8;
  param_1[0x2c] = 0;
  param_1[0x2d] = (int)fVar1;
  param_1[0x2e] = (int)fVar1;
  param_1[0x2b] = 4;
  return param_1;
}
