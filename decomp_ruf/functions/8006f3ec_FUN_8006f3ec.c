// ===== 8006f3ec FUN_8006f3ec =====

int FUN_8006f3ec(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0xa8,FUN_8006f390,0x1c,2);
    FUN_8025571c(param_1 + 0x68,FUN_8005be08,0x1c,2);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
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
  }
  return param_1;
}
