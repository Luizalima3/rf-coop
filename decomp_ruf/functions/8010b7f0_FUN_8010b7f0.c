// ===== 8010b7f0 FUN_8010b7f0 =====

int FUN_8010b7f0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 + 0x1a30 != 0) {
      FUN_8025571c(param_1 + 0x1a30,FUN_8010af10,0x2c8,3);
    }
    if (param_1 != -0x1940) {
      if ((int *)(param_1 + 0x1988) != (int *)0x0) {
        FUN_8030571c((int *)(param_1 + 0x1988));
      }
    }
    if (param_1 != -0xe0) {
      FUN_8025571c(param_1 + 0x120,FUN_8010ac30,0x80,0x30);
    }
    if (param_1 != -0x74) {
      if ((int *)(param_1 + 0xc4) != (int *)0x0) {
        FUN_8030571c((int *)(param_1 + 0xc4));
      }
    }
    if ((param_1 != -0x10) && ((int *)(param_1 + 0x5c) != (int *)0x0)) {
      FUN_8030571c((int *)(param_1 + 0x5c));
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
