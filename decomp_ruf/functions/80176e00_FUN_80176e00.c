// ===== 80176e00 FUN_80176e00 =====

undefined4 * FUN_80176e00(undefined4 *param_1)

{
  FUN_80176d44(param_1);
  *param_1 = &DAT_8036edc0;
  param_1[0x50] = 0x2010;
  param_1[0x1df] = 0x108e;
  return param_1;
}
