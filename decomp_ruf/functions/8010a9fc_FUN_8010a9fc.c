// ===== 8010a9fc FUN_8010a9fc =====

int FUN_8010a9fc(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if ((int *)(param_1 + 0x4c) != (int *)0x0) {
      FUN_8030571c((int *)(param_1 + 0x4c));
    }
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
