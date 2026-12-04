// ===== 801f8bd4 FUN_801f8bd4 =====

int FUN_801f8bd4(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if ((param_1 != -8) && (*(int *)(param_1 + 8) != -1)) {
      FUN_8004bc54(*(int *)(param_1 + 8));
      *(undefined4 *)(param_1 + 8) = 0xffffffff;
    }
    if (0 < param_2) {
      piVar1 = (int *)FUN_80097e5c();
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
