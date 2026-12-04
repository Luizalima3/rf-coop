// ===== 8012aa68 FUN_8012aa68 =====

void FUN_8012aa68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  undefined8 uVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_8057431c;
  uVar2 = FUN_80059c9c((double)FLOAT_80574318,dVar3);
  uVar2 = FUN_80163f60(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x88),extraout_r4,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar2 = FUN_801e64d0(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xe4,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_801e64d0(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x158,
               extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = FUN_800f8634((int *)(param_9 + 0x44));
  uVar1 = extraout_r4_02;
  if (DAT_8057129c != (int *)0x0) {
    uVar2 = FUN_80119c70(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8057129c,
                         extraout_r4_02,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar1 = extraout_r4_03;
  }
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x23c),uVar1,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x204),extraout_r4_04,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x1cc),extraout_r4_05,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x2e4),extraout_r4_06,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x2ac),extraout_r4_07,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8020f08c(uVar2,dVar3,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x274),extraout_r4_08,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}
