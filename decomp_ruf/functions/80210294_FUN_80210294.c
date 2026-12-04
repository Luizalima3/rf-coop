// ===== 80210294 FUN_80210294 =====

undefined4 * FUN_80210294(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != (undefined4 *)0x0) && (FUN_80070278(param_1,0), 0 < param_2)) &&
     (param_1 != (undefined4 *)0x0)) {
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
  return param_1;
}
