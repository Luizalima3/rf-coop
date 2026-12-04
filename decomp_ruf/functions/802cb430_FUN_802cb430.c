// ===== 802cb430 FUN_802cb430 =====

undefined4 * FUN_802cb430(undefined4 *param_1)

{
  FUN_802d1ec4(param_1);
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_PTR_80399af8;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = param_1 + 10;
  param_1[0xb] = param_1 + 10;
  return param_1;
}
