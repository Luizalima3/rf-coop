// ===== 80099dc4 FUN_80099dc4 =====

undefined4 * FUN_80099dc4(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_8025571c((int)(param_1 + 7),FUN_80099e38,0x58,10);
    FUN_800efd7c(param_1,0);
    if (0 < param_2) {
      FUN_800efa58((int)param_1);
    }
  }
  return param_1;
}
