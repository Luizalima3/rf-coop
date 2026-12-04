// ===== 8007de94 FUN_8007de94 =====

int FUN_8007de94(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800a228c(param_1 + 0x27c,-1);
    FUN_800949e4(param_1 + 0x1fc,-1);
    FUN_800621d0(param_1,0);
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
