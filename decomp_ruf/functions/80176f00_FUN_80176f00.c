// ===== 80176f00 FUN_80176f00 =====

undefined4 * FUN_80176f00(undefined4 *param_1)

{
  FUN_80176d44(param_1);
  param_1[0x51] = 2;
  *param_1 = &DAT_8036ecd4;
  return param_1;
}
