// ===== 800f8170 FUN_800f8170 =====

undefined4 * FUN_800f8170(undefined4 *param_1,uint *param_2)

{
  *param_1 = &DAT_80360498;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_8000443c((int)(param_1 + 1),0,0x10);
  if (param_2 != (uint *)0x0) {
    FUN_8025bd34(param_1 + 1,param_2);
  }
  return param_1;
}
