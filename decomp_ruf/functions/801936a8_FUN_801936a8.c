// ===== 801936a8 FUN_801936a8 =====

void FUN_801936a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined8 uVar1;
  
  if (*(int *)(param_9 + 0x10) != 0) {
    FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x24),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    if (*(int **)(param_9 + 0x14) != (int *)0x0) {
      FUN_80193cb0(*(int **)(param_9 + 0x14));
    }
    uVar1 = FUN_800f974c();
    uVar1 = FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x84,extraout_r4,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    uVar1 = FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0xf8,extraout_r4_00,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    uVar1 = FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0xf8,extraout_r4_01,param_11,param_12,param_13,param_14,param_15,
                         param_16);
    FUN_801e64d0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x84,
                 extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_800fe9bc(*(int **)(param_9 + 0x7c));
    FUN_800fe9bc(*(int **)(param_9 + 0x80));
  }
  return;
}
