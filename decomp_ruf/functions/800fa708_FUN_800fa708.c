// ===== 800fa708 FUN_800fa708 =====

undefined4 * FUN_800fa708(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_803606d0;
  FUN_800f82d0(param_1 + 0xd);
  FUN_80210178(param_1 + 0x1c);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}
