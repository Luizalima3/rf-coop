// ===== 801ff8cc FUN_801ff8cc =====

undefined4 * FUN_801ff8cc(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_8037739c;
  FUN_800f82d0(param_1 + 0xb);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x1a] = 0;
  return param_1;
}
