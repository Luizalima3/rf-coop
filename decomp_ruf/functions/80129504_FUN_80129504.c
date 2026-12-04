// ===== 80129504 FUN_80129504 =====

void FUN_80129504(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined8 uVar1;
  
  uVar1 = FUN_8012a388(param_9 + 0x1a0);
  uVar1 = FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xb8,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 300,
               extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_800fe9bc(*(int **)(param_9 + 0x62c));
  return;
}
