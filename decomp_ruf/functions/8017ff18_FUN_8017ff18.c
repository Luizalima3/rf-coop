// ===== 8017ff18 FUN_8017ff18 =====

undefined4 * FUN_8017ff18(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8036f2c8;
    if (param_1[99] != -1) {
      FUN_801206f4(-0x7fb46180,param_1[99]);
      param_1[99] = 0xffffffff;
    }
    FUN_80083d84((int)param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
      piVar1 = (int *)FUN_80083e38();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}
