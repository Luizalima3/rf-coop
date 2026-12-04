// ===== 80188584 FUN_80188584 =====

int FUN_80188584(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x28) = &DAT_8036f608;
    FUN_80188900(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 &DAT_8036f608,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8025571c(param_9 + 0x2d4,FUN_801e6158,0x74,2);
    FUN_80163f08(param_9 + 0x2c8,-1);
    FUN_801f0de8(param_9 + 0x278,-1);
    if ((undefined4 *)(param_9 + 0x110) != (undefined4 *)0x0) {
      *(undefined **)(param_9 + 0x274) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_9 + 0x110));
      if ((undefined4 *)(param_9 + 0x110) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_9 + 0x110),0);
      }
    }
    FUN_801617b8(param_9 + 0x40,-1);
    FUN_8019720c(param_9,0);
    if (0 < param_10) {
      FUN_80189294(param_9);
    }
  }
  return param_9;
}
