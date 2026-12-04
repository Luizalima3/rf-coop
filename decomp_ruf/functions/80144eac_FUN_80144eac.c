// ===== 80144eac FUN_80144eac =====

int FUN_80144eac(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (param_1 + 0x3f4 != 0) {
      FUN_80079f14(param_1 + 0x3f4,-1);
    }
    FUN_8025571c(param_1 + 0x94,FUN_80142ef8,0x90,6);
    if (param_1 + 4 != 0) {
      FUN_80079f14(param_1 + 4,-1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
