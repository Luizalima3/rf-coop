// ===== 800f82d0 FUN_800f82d0 =====

undefined4 * FUN_800f82d0(undefined4 *param_1)

{
  FUN_800f8170(param_1 + 1,(uint *)0x0);
  FUN_800f8170(param_1 + 8,(uint *)0x0);
  param_1[7] = param_1 + 8;
  *param_1 = 0;
  param_1[0xd] = param_1 + 1;
  return param_1;
}
