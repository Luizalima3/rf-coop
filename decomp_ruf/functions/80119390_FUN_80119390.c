// ===== 80119390 FUN_80119390 =====

undefined4 * FUN_80119390(undefined4 *param_1,undefined4 param_2)

{
  FUN_800ce4d4(param_1);
  *param_1 = &DAT_80362650;
  FUN_800cfca0(param_1 + 9);
  param_1[0x12] = param_2;
  FUN_800ce5b4((int)param_1,1,0,0);
  param_1[8] = 0;
  param_1[0x13] = 0;
  return param_1;
}
