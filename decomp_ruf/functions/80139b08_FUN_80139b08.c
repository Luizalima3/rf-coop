// ===== 80139b08 FUN_80139b08 =====

int FUN_80139b08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != 0) {
    FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 4),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    FUN_800f8388((undefined4 *)(param_9 + 0x14));
    FUN_80163f08(param_9 + 4,-1);
    if (0 < param_10) {
      FUN_80040cd4();
    }
  }
  return param_9;
}
