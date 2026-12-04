// ===== 8015c878 FUN_8015c878 =====

int * FUN_8015c878(int *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (int *)0x0) && (FUN_80255794(*param_1,FUN_800d34bc,FUN_8015c7f4,0), 0 < param_2))
  {
    piVar1 = (int *)FUN_80097e5c();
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
