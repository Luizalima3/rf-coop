// ===== 800f41bc FUN_800f41bc =====

undefined4 * FUN_800f41bc(undefined4 *param_1)

{
  FUN_800ce4d4(param_1);
  *param_1 = &DAT_8035bee8;
  FUN_800cfca0(param_1 + 8);
  param_1[0x13] = 0;
  param_1[0x12] = 10;
  return param_1;
}
