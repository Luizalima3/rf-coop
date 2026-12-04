// ===== 8021e300 FUN_8021e300 =====

undefined4
FUN_8021e300(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_800f857c((int *)(param_9 + 0x20),1);
  FUN_80119f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(*(int *)(param_9 + 0x1c) + 0x44),*(int *)(param_9 + 0x1c),param_11,
               param_12,param_13,param_14,param_15,param_16);
  if (iVar1 == 0) {
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x44c),2);
  }
  return 1;
}
