// ===== 80125280 FUN_80125280 =====

int FUN_80125280(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined *param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x28) = &DAT_80363310;
    FUN_80125e74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 &DAT_80363310,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801e6158(param_9 + 1000,-1);
    if (param_9 != -800) {
      FUN_8025571c(param_9 + 0x330,FUN_80124e48,0x58,2);
    }
    FUN_80163f08(param_9 + 0x314,-1);
    if ((undefined4 *)(param_9 + 0x1ac) != (undefined4 *)0x0) {
      *(undefined **)(param_9 + 0x310) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_9 + 0x1ac));
      if ((undefined4 *)(param_9 + 0x1ac) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_9 + 0x1ac),0);
      }
    }
    if ((undefined4 *)(param_9 + 0x44) != (undefined4 *)0x0) {
      *(undefined **)(param_9 + 0x1a8) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_9 + 0x44));
      if ((undefined4 *)(param_9 + 0x44) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_9 + 0x44),0);
      }
    }
    FUN_8019720c(param_9,0);
    if (0 < param_10) {
      FUN_80189294(param_9);
    }
  }
  return param_9;
}
