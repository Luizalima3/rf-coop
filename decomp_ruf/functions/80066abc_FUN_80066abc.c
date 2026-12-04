// ===== 80066abc FUN_80066abc =====

int FUN_80066abc(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cdbc0(param_1 + 0x14d0,-1);
    if (param_1 + 0x13ec != 0) {
      FUN_8006f3ec(param_1 + 0x13ec,0);
    }
    FUN_8025571c(param_1 + 0xf28,FUN_800cdbc0,0xf4,5);
    FUN_800a182c(param_1 + 0xdf0,-1);
    FUN_8019fad4(param_1 + 0xcdc,-1);
    FUN_8018b6cc(param_1 + 0xad4,-1);
    if (param_1 + 0x93c != 0) {
      FUN_800949e4(param_1 + 0x93c,-1);
    }
    FUN_80070278((undefined4 *)(param_1 + 0x890),-1);
    FUN_8025571c(param_1 + 0x54c,FUN_8007d6ac,0x1a0,2);
    FUN_8025571c(param_1 + 0x29c,FUN_80070278,0xac,4);
    FUN_800f2a8c(param_1,0);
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
