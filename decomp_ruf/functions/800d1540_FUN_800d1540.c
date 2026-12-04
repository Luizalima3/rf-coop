// ===== 800d1540 FUN_800d1540 =====

int FUN_800d1540(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800c9e30(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}
