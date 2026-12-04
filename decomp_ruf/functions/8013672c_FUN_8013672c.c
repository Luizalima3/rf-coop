// ===== 8013672c FUN_8013672c =====

int FUN_8013672c(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_80363a30;
    FUN_801370a8(param_1);
    FUN_801e6158(param_1 + 0x3d8,-1);
    if (param_1 != -0x310) {
      FUN_8025571c(param_1 + 800,FUN_801366d0,0x58,2);
    }
    if ((undefined4 *)(param_1 + 0x1a4) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x308) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x1a4));
      if ((undefined4 *)(param_1 + 0x1a4) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x1a4),0);
      }
    }
    if ((undefined4 *)(param_1 + 0x3c) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x1a0) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x3c));
      if ((undefined4 *)(param_1 + 0x3c) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x3c),0);
      }
    }
    FUN_8019720c(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}
