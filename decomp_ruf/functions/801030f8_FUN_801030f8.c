// ===== 801030f8 FUN_801030f8 =====

void FUN_801030f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_9 + 4);
  uVar1 = FUN_80103148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       *(int *)(param_10 + 0x10),0,param_12,param_13,param_14,param_15,param_16);
  *(uint *)(param_9 + 4) = *(int *)(param_9 + 4) + iVar2 + uVar1;
  return;
}
