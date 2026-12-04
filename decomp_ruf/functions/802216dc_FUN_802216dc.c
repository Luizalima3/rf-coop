// ===== 802216dc FUN_802216dc =====

undefined4 * FUN_802216dc(undefined4 *param_1,undefined4 param_2)

{
  FUN_800f8170(param_1,(uint *)0x0);
  param_1[7] = param_2;
  *param_1 = &DAT_80378e58;
  param_1[8] = 0;
  DAT_80571420 = 0;
  return param_1;
}
