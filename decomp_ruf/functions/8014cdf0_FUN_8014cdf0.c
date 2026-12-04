// ===== 8014cdf0 FUN_8014cdf0 =====

undefined4 * FUN_8014cdf0(undefined4 *param_1)

{
  float fVar1;
  undefined *puVar2;
  
  param_1[2] = &DAT_803629e8;
  puVar2 = FUN_8004f57c();
  *param_1 = puVar2;
  puVar2 = FUN_8004f588();
  param_1[1] = puVar2;
  param_1[2] = &DAT_80365694;
  FUN_8011e378(param_1 + 3);
  fVar1 = FLOAT_805746f0;
  param_1[0x12] = 0;
  param_1[0x13] = fVar1;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = 1;
  return param_1;
}
