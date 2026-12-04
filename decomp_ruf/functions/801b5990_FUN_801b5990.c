// ===== 801b5990 FUN_801b5990 =====

void FUN_801b5990(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar1;
  
  uVar1 = FUN_801b58fc(param_9);
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    uVar1 = FUN_800fec80(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0x2c),extraout_r4,param_11,param_12,param_13,param_14,
                         param_15,param_16);
  }
  uVar1 = FUN_801f0fa0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x19c),1,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8019087c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc4,
               extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
