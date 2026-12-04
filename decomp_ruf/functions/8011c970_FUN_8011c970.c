// ===== 8011c970 FUN_8011c970 =====

undefined4 * FUN_8011c970(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[0x269] = &DAT_80362910;
  FUN_802ef1c4(param_1 + 6);
  FUN_802ed980(param_1 + 0x34);
  puVar1 = param_1 + 0x4f;
  do {
    FUN_8011c7f4((int)puVar1);
    puVar1 = puVar1 + 0xe;
  } while (puVar1 < param_1 + 0x20f);
  param_1[5] = 0;
  param_1[0x32] = 0;
  FUN_8011ca88(param_1);
  return param_1;
}
