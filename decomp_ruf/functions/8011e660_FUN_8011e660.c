// ===== 8011e660 FUN_8011e660 =====

undefined4 * FUN_8011e660(undefined4 *param_1)

{
  float fVar1;
  undefined *puVar2;
  
  param_1[2] = &DAT_803629e8;
  puVar2 = FUN_8004f57c();
  *param_1 = puVar2;
  puVar2 = FUN_8004f588();
  param_1[1] = puVar2;
  param_1[2] = &DAT_803629d4;
  FUN_8011e378(param_1 + 4);
  fVar1 = FLOAT_80574268;
  param_1[0x14] = 0;
  param_1[3] = 0xffffffff;
  param_1[0x13] = fVar1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return param_1;
}
