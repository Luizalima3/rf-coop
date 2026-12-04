// ===== 800a2a1c FUN_800a2a1c =====

int * FUN_800a2a1c(int *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    FUN_800a2ad0(param_1);
    FUN_800a5f8c(param_1 + 0xcc9,-1);
    if (0 < param_2) {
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
  }
  return param_1;
}
