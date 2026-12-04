// ===== 800ed224 FUN_800ed224 =====

undefined4 * FUN_800ed224(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8035ba80;
    FUN_800ed2f4((int)param_1);
    FUN_800efd7c(param_1,0);
    if (0 < param_2) {
      FUN_800efa58((int)param_1);
    }
  }
  return param_1;
}
