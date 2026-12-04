// ===== 80194cec FUN_80194cec =====

int FUN_80194cec(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x830,FUN_80194e34,0x94,0x21);
    if (param_1 + 0x79c != 0) {
      FUN_80079f14(param_1 + 0x79c,-1);
    }
    FUN_8025571c(param_1 + 0x5c8,FUN_80194e34,0x94,3);
    if (param_1 + 0x534 != 0) {
      FUN_80079f14(param_1 + 0x534,-1);
    }
    if (param_1 + 0x4a0 != 0) {
      FUN_80079f14(param_1 + 0x4a0,-1);
    }
    FUN_8025571c(param_1 + 0x128,FUN_80194e34,0x94,6);
    if (param_1 + 0x94 != 0) {
      FUN_80079f14(param_1 + 0x94,-1);
    }
    if (param_1 != 0) {
      FUN_80079f14(param_1,-1);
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
