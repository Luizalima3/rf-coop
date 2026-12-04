// ===== 801250f8 FUN_801250f8 =====

void FUN_801250f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar1;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined4 extraout_r4_08;
  undefined4 extraout_r4_09;
  undefined8 uVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_805742f4;
  uVar2 = FUN_80059c9c((double)FLOAT_805742f0,dVar3);
  uVar1 = extraout_r4;
  if (*(int **)(param_9 + 0x7b0) != (int *)0x0) {
    uVar2 = FUN_800fe9bc(*(int **)(param_9 + 0x7b0));
    uVar1 = extraout_r4_00;
  }
  uVar2 = FUN_8019124c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5e0,
                       uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = extraout_r4_01;
  if (*(int **)(param_9 + 0xc48) != (int *)0x0) {
    uVar2 = FUN_801266cc(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0xc48),extraout_r4_01,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar1 = extraout_r4_02;
  }
  if (*(int **)(param_9 + 0xc4c) != (int *)0x0) {
    uVar2 = FUN_801266cc(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0xc4c),uVar1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar1 = extraout_r4_03;
  }
  uVar2 = FUN_80119c70(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x44),uVar1,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  uVar2 = FUN_8014b42c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,
                       extraout_r4_04,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_80209078(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c8,
                       extraout_r4_05,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_80188880(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x7b4,
                       extraout_r4_06,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xb9c),extraout_r4_07,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0xbd4),extraout_r4_08,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0xc0c),extraout_r4_09,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}
