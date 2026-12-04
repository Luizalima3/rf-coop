// ===== 80058900 FUN_80058900 =====

void FUN_80058900(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_8005885c();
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
  return;
}
