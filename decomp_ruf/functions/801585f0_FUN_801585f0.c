// ===== 801585f0 FUN_801585f0 =====

int FUN_801585f0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 != -0x2fc) {
      FUN_8025571c(param_1 + 0x3a0,FUN_80147948,0x3c,0x14);
    }
    FUN_800cdbc0(param_1 + 0x208,-1);
    FUN_800d9dd8(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_8006bb94();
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
