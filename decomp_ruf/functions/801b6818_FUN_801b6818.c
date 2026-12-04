// ===== 801b6818 FUN_801b6818 =====

void FUN_801b6818(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_9 + 0x38) = 0;
  uVar1 = FUN_800f939c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5f3,
                       -0x7fe497a0,param_9,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x34) = uVar1;
  return;
}
