// ===== 80131180 FUN_80131180 =====

int FUN_80131180(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  
  if (param_9 != 0) {
    FUN_80119bac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x900),-1,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8012fc00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44,-1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}
