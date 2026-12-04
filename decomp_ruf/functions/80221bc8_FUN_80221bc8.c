// ===== 80221bc8 FUN_80221bc8 =====

undefined4 * FUN_80221bc8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80378eb0;
    if ((int *)param_1[0x2e] != (int *)0x0) {
      FUN_80157e6c((int *)param_1[0x2e]);
      param_1[0x2e] = 0;
    }
    FUN_800d5c7c(param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
      piVar1 = (int *)FUN_8006bb94();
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
