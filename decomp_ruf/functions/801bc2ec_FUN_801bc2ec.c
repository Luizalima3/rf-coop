// ===== 801bc2ec FUN_801bc2ec =====

int FUN_801bc2ec(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x2d0,FUN_801bc208,0x68,10);
    if ((undefined4 *)(param_1 + 0x168) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x2cc) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x168));
      if ((undefined4 *)(param_1 + 0x168) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x168),0);
      }
    }
    FUN_801f0de8(param_1 + 0x114,-1);
    if (param_1 != -0x4c) {
      FUN_8025571c(param_1 + 0x5c,FUN_801bc178,0x58,2);
    }
    FUN_80163f08(param_1 + 0x40,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}
