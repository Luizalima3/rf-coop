// ===== 8018503c FUN_8018503c =====

int FUN_8018503c(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_8036f3e0;
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_80255794(*(int *)(param_1 + 0x34),FUN_801617b8,FUN_80122258,0);
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    FUN_801e6158(param_1 + 0x3e0,-1);
    if (param_1 != -0x318) {
      FUN_8025571c(param_1 + 0x328,FUN_80184fe0,0x58,2);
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
