// ===== 8012bfb0 FUN_8012bfb0 =====

void FUN_8012bfb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  undefined8 uVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_80574324;
  uVar2 = FUN_80059c9c((double)FLOAT_80574320,dVar3);
  uVar1 = extraout_r4;
  if (*(int **)(param_9 + 0x44) != (int *)0x0) {
    uVar2 = FUN_800fe9bc(*(int **)(param_9 + 0x44));
    uVar1 = extraout_r4_00;
  }
  if (0 < *(int *)(param_9 + 0x7ec)) {
    uVar2 = FUN_8012c614(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x54),uVar1,param_11,param_12,param_13,param_14,param_15
                         ,param_16);
    uVar2 = FUN_8012d0c8(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x58),extraout_r4_01,param_11,param_12,param_13,param_14
                         ,param_15,param_16);
    uVar2 = FUN_80119c70(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)(param_9 + 0x98),extraout_r4_02,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar1 = extraout_r4_03;
  }
  uVar2 = FUN_8014b42c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x4a0,
                       uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_8019124c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x61c,
                       extraout_r4_04,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x7f4),extraout_r4_05,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x82c),extraout_r4_06,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x864),extraout_r4_07,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}
