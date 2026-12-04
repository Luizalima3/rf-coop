// ===== 8013c5f4 FUN_8013c5f4 =====

int FUN_8013c5f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  
  if (param_9 != 0) {
    FUN_80163f08(param_9 + 0x5a4,-1);
    FUN_80119bac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x198),-1,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8025571c(param_9 + 0x68,FUN_800f7c1c,0x8c,2);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}
