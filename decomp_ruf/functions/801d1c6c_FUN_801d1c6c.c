// ===== 801d1c6c FUN_801d1c6c =====

undefined4 * FUN_801d1c6c(undefined4 *param_1,undefined4 param_2)

{
  FUN_801d0208(param_1);
  param_1[0xd2] = param_2;
  *param_1 = &DAT_80373fac;
  param_1[0xde] = 0xfffffffe;
  return param_1;
}
