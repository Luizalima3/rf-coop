// ===== 801b144c FUN_801b144c =====

int FUN_801b144c(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 + 0x604 != 0) {
      FUN_8006f3ec(param_1 + 0x604,0);
    }
    FUN_8025571c(param_1 + 0x84,FUN_8018db78,0x94,8);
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
