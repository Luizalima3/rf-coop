// ===== 801fd73c FUN_801fd73c =====

undefined4 *
FUN_801fd73c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9,undefined4 param_10,uint param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_801fa3a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  param_9[0x32] = &DAT_803770c0;
  FUN_800f82d0(param_9 + 0x34);
  FUN_8012fb58(param_9 + 0x43);
  FUN_801e6108(param_9 + 0x278);
  param_9[0x277] = 0;
  return param_9;
}
