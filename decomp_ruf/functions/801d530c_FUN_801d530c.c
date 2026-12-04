// ===== 801d530c FUN_801d530c =====

undefined4
FUN_801d530c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  
  if (param_9[3] != 0) {
    iVar1 = (**(code **)(*(int *)(param_9[3] + 0x74) + 0x10))();
    if (iVar1 == 0) {
      uVar2 = (**(code **)(*(int *)(param_9[3] + 0x74) + 0x14))();
      FUN_801d5250(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4
                   ,param_11,param_12,param_13,param_14,param_15,param_16);
      return 0;
    }
    (**(code **)(*(int *)(param_9[3] + 0x74) + 0x18))();
  }
  return 1;
}
