// ===== 8008bdfc FUN_8008bdfc =====

int FUN_8008bdfc(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_801897e4(param_1 + 0x4190,-1);
    if ((undefined4 *)(param_1 + 0x4154) != (undefined4 *)0x0) {
      FUN_8007ae30((undefined4 *)(param_1 + 0x4154),0);
    }
    FUN_8025571c(param_1,FUN_80084d4c,0x4150,1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
