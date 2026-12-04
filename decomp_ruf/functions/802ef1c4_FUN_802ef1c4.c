// ===== 802ef1c4 FUN_802ef1c4 =====

undefined4 * FUN_802ef1c4(undefined4 *param_1)

{
  FUN_802eefa0(param_1);
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &DAT_8039d050;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_1 + 10;
  param_1[0xb] = param_1 + 10;
  return param_1;
}
