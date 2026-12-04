// ===== 800f9fd4 FUN_800f9fd4 =====

void FUN_800f9fd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined8 uVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80573c04;
  FUN_80059c9c((double)FLOAT_80573c00,dVar2);
  if (*(int **)(param_9 + 0xc40) != (int *)0x0) {
    FUN_800fe9bc(*(int **)(param_9 + 0xc40));
  }
  uVar1 = FUN_800f8634((int *)(param_9 + 4));
  uVar1 = FUN_8020f08c(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xc08),extraout_r4,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar1 = FUN_8020f08c(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xbd0),extraout_r4_00,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar1 = FUN_8020f08c(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xb98),extraout_r4_01,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar1 = FUN_80188880(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c8,
                       extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_80209078(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x9b0,
                       extraout_r4_03,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = FUN_80119c70(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x44),extraout_r4_04,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8014b42c(uVar1,dVar2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,
               extraout_r4_05,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
