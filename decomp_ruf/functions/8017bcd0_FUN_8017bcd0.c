// ===== 8017bcd0 FUN_8017bcd0 =====

int FUN_8017bcd0(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x98,FUN_8017e700,0x114,0xf0);
    if ((undefined4 *)(param_1 + 0x70) != (undefined4 *)0x0) {
      FUN_8007ae30((undefined4 *)(param_1 + 0x70),0);
    }
    FUN_8025571c(param_1,FUN_8017bc74,0x1c,4);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
