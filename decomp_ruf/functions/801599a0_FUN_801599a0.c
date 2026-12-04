// ===== 801599a0 FUN_801599a0 =====

undefined4 * FUN_801599a0(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((param_1 != (undefined4 *)0xffffffec) && (param_1[5] != -1)) {
      FUN_8004bc54(param_1[5]);
      param_1[5] = 0xffffffff;
    }
    FUN_800a5f8c(param_1,-1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
