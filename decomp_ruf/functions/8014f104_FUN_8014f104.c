// ===== 8014f104 FUN_8014f104 =====

int FUN_8014f104(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cdbc0(param_1 + 0x774,-1);
    if (param_1 != -0x158) {
      FUN_8025571c(param_1 + 0x1fc,FUN_80147948,0x3c,0x14);
    }
    FUN_801efcc0(param_1,0);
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
