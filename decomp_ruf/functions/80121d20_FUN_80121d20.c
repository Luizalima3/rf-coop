// ===== 80121d20 FUN_80121d20 =====

undefined4
FUN_80121d20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  uVar5 = 1;
  uVar3 = FUN_800f857c((int *)(param_9 + 4),1);
  if (*(int **)(param_9 + 0x44c) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x44c),uVar5,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  uVar9 = (**(code **)(*(int *)(*(int *)(param_9 + 0xdc8) + 0x28) + 0x18))();
  uVar9 = FUN_80190ff8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x744
                       ,extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar9 = FUN_80209050(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x914),extraout_r4_00,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar9 = FUN_80119f48(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x44),extraout_r4_01,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  uVar9 = FUN_80123dd0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x92c),extraout_r4_02,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = extraout_r4_03;
  if (*(int *)(param_9 + 0xdcc) != 0) {
    uVar9 = FUN_801f86d8(*(int *)(param_9 + 0xdcc));
    uVar5 = extraout_r4_04;
  }
  iVar6 = 0;
  iVar7 = 0;
  do {
    uVar9 = FUN_8020f030(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + iVar7 + 0xd1c),uVar5,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    iVar6 = iVar6 + 1;
    iVar7 = iVar7 + 0x38;
    uVar5 = extraout_r4_05;
  } while (iVar6 < 3);
  FUN_80103018();
  if (*(int *)(param_9 + 0xdc4) == 2) {
    iVar6 = 0;
    iVar8 = 0;
    iVar7 = 0;
    do {
      bVar1 = false;
      iVar4 = (int)*(short *)(*(int *)(param_9 + 0xdd0) + iVar7);
      if ((0x1cd < iVar4) && (iVar4 < 0x1f8)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = countLeadingZeros((byte)(&DAT_80498f66)[iVar4] - 1);
        uVar2 = uVar2 >> 5;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        FUN_80161da4(*(int *)(*(int *)(*(int *)(param_9 + 0xdc8) + 0x2c) + iVar8),1);
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 2;
      iVar8 = iVar8 + 4;
    } while (iVar6 < 0x14);
  }
  FUN_80121e80(param_9);
  return uVar3;
}
