// ===== 80058638 FUN_80058638 =====

void FUN_80058638(undefined4 param_1,int param_2,int *param_3)

{
  if (param_3 == (int *)0x0) {
    param_3 = (int *)FUN_80057a90();
  }
  if (param_3[4] == 0) {
    if (param_3[8] == 0) {
      FUN_80040e98(*param_3,param_2);
    }
    else {
      FUN_80094ec0((int)(param_3 + 9),param_2);
    }
  }
  else {
    FUN_80040e98(*param_3,param_2);
  }
  return;
}
