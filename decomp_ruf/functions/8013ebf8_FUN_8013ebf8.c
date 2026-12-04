// ===== 8013ebf8 FUN_8013ebf8 =====

void FUN_8013ebf8(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_8006bb94();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,param_2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),param_2);
    }
  }
  else {
    FUN_80040e98(*piVar1,param_2);
  }
  return;
}
