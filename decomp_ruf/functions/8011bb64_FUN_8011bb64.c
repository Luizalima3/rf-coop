// ===== 8011bb64 FUN_8011bb64 =====

undefined4 * FUN_8011bb64(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  
  FUN_800efd28(param_1);
  puVar2 = param_1 + 3;
  *param_1 = &DAT_803628f4;
  do {
    FUN_8011bb14(puVar2);
    fVar1 = FLOAT_80574220;
    puVar2 = puVar2 + 2;
  } while (puVar2 < param_1 + 0x13);
  param_1[0x13] = 0xffffffff;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = fVar1;
  param_1[0x17] = 1;
  return param_1;
}
