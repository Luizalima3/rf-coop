// ===== 800a27a4 FUN_800a27a4 =====

void FUN_800a27a4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)thunk_FUN_80097e5c();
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
  return;
}
