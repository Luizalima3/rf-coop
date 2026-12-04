// ===== 801fb928 FUN_801fb928 =====

void FUN_801fb928(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_800f8544((int *)(param_9 + 0x27c),0);
  FUN_801f4574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,extraout_r4
               ,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_801f100c((int *)(param_9 + 0x78),-0x7fcc3b4a);
  uVar1 = FUN_801f10b8(param_9 + 0x78,0);
  FUN_801f0fa0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x78),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  *(undefined4 *)(param_9 + 0x118) = 0;
  return;
}
