// ===== 801673ec FUN_801673ec =====

undefined4 * FUN_801673ec(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8036ae10;
    if (param_1[3] != 0) {
      piVar1 = (int *)FUN_800545e4();
      FUN_80058638(&DAT_80469958,param_1[3],piVar1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
