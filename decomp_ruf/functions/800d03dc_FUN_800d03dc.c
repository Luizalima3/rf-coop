// ===== 800d03dc FUN_800d03dc =====

undefined4 * FUN_800d03dc(undefined4 *param_1)

{
  FUN_800ce4d4(param_1);
  *param_1 = &DAT_80355ae8;
  FUN_800cfca0(param_1 + 9);
  param_1[8] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 4;
  return param_1;
}
