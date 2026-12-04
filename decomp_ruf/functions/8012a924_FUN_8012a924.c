// ===== 8012a924 FUN_8012a924 =====

undefined4
FUN_8012a924(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  byte bVar3;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar4;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined8 uVar5;
  
  uVar1 = FUN_800f857c((int *)(param_9 + 0x44),1);
  uVar5 = FUN_801f10b8(param_9 + 0x94,0);
  uVar5 = FUN_80119f48(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8057129c,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = extraout_r4_00;
  bVar3 = FUN_801f412c(-0x7fb21eb4);
  *(uint *)(param_9 + 0x150) = (uint)bVar3;
  uVar2 = FUN_801f416c(-0x7fb21eb4);
  *(undefined4 *)(param_9 + 0x1c4) = uVar2;
  uVar5 = FUN_801e6364(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xe4,
                       uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar5 = FUN_801e6364(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x158
                       ,extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar5 = FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x1cc),extraout_r4_02,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar5 = FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x204),extraout_r4_03,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar5 = FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x23c),extraout_r4_04,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar5 = FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x274),extraout_r4_05,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar5 = FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x2ac),extraout_r4_06,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_8020f030(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x2e4),extraout_r4_07,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80103018();
  FUN_8012a9f0(param_9);
  return uVar1;
}
