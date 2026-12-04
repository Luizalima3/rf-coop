// ===== 801ff250 FUN_801ff250 =====

int FUN_801ff250(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != 0) {
    FUN_801e6158(param_9 + 0x208,-1);
    FUN_801e6158(param_9 + 0x194,-1);
    FUN_801e6158(param_9 + 0x120,-1);
    FUN_801fa500(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,param_11,
                 param_12,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      FUN_801faeac(param_9);
    }
  }
  return param_9;
}
