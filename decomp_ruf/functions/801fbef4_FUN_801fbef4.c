// ===== 801fbef4 FUN_801fbef4 =====

undefined4
FUN_801fbef4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_801f1144(*(int *)(param_9 + 0x1c) + 0x78);
  if (uVar1 != 0) {
    uVar3 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x27c),4);
    uVar2 = extraout_r4;
    FUN_801f4400(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801fb99c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),uVar2,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  return 1;
}
