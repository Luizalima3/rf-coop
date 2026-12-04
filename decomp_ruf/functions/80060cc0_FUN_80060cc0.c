// ===== 80060cc0 FUN_80060cc0 =====

undefined4 * FUN_80060cc0(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = &DAT_8034fee8;
  FUN_80079efc(param_1 + 3);
  FUN_80079efc(param_1 + 0x20);
  FUN_80079efc(param_1 + 0x3e);
  return param_1;
}
