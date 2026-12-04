// ===== 801d07c4 FUN_801d07c4 =====

undefined4 * FUN_801d07c4(undefined4 *param_1,undefined4 param_2)

{
  FUN_801d0208(param_1);
  param_1[0xd2] = param_2;
  *param_1 = &DAT_80374158;
  return param_1;
}
