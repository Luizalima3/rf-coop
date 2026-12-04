// ===== 8011b0e4 FUN_8011b0e4 =====

undefined4 * FUN_8011b0e4(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_803628c8;
  FUN_8000443c((int)(param_1 + 4),0xff,0x10);
  param_1[3] = 0;
  return param_1;
}
