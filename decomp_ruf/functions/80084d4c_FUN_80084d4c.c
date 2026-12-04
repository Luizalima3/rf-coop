// ===== 80084d4c FUN_80084d4c =====

int FUN_80084d4c(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x2a74,FUN_80084d0c,0x2c,0x28);
    FUN_8025571c(param_1 + 0x2294,FUN_80084c54,0xa8,0xc);
    if ((undefined4 *)(param_1 + 0x524) != (undefined4 *)0x0) {
      FUN_8007ae30((undefined4 *)(param_1 + 0x524),0);
    }
    if ((undefined4 *)(param_1 + 8) != (undefined4 *)0x0) {
      FUN_8007ae30((undefined4 *)(param_1 + 8),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
