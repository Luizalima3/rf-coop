// ===== 80173484 FUN_80173484 =====

int FUN_80173484(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x1818,FUN_8016e214,0x1b0,3);
    if (param_1 + 0x1704 != 0) {
      FUN_80079f14(param_1 + 0x1704,-1);
    }
    FUN_8025571c(param_1 + 0x1024,FUN_8016e108,0x1b0,4);
    FUN_8025571c(param_1 + 0xd54,FUN_8016e028,0x90,5);
    if (param_1 + 0xcc0 != 0) {
      FUN_80079f14(param_1 + 0xcc0,-1);
    }
    FUN_8025571c(param_1 + 0xba0,FUN_8016e028,0x90,2);
    FUN_8025571c(param_1,FUN_8016df74,0x174,8);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
