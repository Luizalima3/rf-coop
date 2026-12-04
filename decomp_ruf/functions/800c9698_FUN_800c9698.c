// ===== 800c9698 FUN_800c9698 =====

undefined4 * FUN_800c9698(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_80355660;
  FUN_800c96e8((int)param_1);
  param_1[0x126] = 0;
  *(undefined2 *)(param_1 + 0x113) = 0;
  return param_1;
}
