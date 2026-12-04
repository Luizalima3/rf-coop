// ===== 801e8a60 FUN_801e8a60 =====

int FUN_801e8a60(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 != -0x1200) {
      if (param_1 + 0x14e4 != 0) {
        FUN_80079f14(param_1 + 0x14e4,-1);
      }
      FUN_8025571c(param_1 + 0x1294,FUN_801e8bd8,0x94,4);
      if (param_1 + 0x1200 != 0) {
        FUN_80079f14(param_1 + 0x1200,-1);
      }
    }
    FUN_8025571c(param_1 + 0x41c,FUN_801e8c30,0x378,4);
    if (param_1 + 900 != 0) {
      FUN_80079f14(param_1 + 900,-1);
    }
    if (param_1 + 0x2f0 != 0) {
      FUN_80079f14(param_1 + 0x2f0,-1);
    }
    if (param_1 + 0x254 != 0) {
      FUN_80079f14(param_1 + 0x254,-1);
    }
    if (param_1 + 0x1bc != 0) {
      FUN_80079f14(param_1 + 0x1bc,-1);
    }
    if (param_1 + 0x128 != 0) {
      FUN_80079f14(param_1 + 0x128,-1);
    }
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
