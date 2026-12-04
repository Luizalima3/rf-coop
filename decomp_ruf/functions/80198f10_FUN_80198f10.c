// ===== 80198f10 FUN_80198f10 =====

int FUN_80198f10(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x518,FUN_80198fc0,0x94,8);
    if (param_1 + 0x468 != 0) {
      FUN_80079f14(param_1 + 0x468,-1);
    }
    if (param_1 + 0x3c4 != 0) {
      FUN_80079f14(param_1 + 0x3c4,-1);
    }
    FUN_8025571c(param_1 + 0xe0,FUN_80198fc0,0x94,5);
    if (param_1 + 0x4c != 0) {
      FUN_80079f14(param_1 + 0x4c,-1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
