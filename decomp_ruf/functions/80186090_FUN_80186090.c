// ===== 80186090 FUN_80186090 =====

int FUN_80186090(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 != -0x208) {
      FUN_8025571c(param_1 + 0x2ac,FUN_80147948,0x3c,0x14);
    }
    if (param_1 + 0x124 != 0) {
      FUN_8006f3ec(param_1 + 0x124,0);
    }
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
