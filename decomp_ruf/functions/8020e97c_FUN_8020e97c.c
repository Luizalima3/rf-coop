// ===== 8020e97c FUN_8020e97c =====

undefined4 * FUN_8020e97c(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_803782c0;
  FUN_8020c9f4(param_1 + 3);
  param_1[0x5c] = 0;
  return param_1;
}
