// ===== 8019124c FUN_8019124c =====

void FUN_8019124c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 uVar3;
  undefined4 extraout_r4_04;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  if (*(int **)(param_9 + 8) != (int *)0x0) {
    FUN_800fe9bc(*(int **)(param_9 + 8));
  }
  uVar8 = FUN_801f10a4((undefined4 *)(param_9 + 0x10));
  iVar5 = 0;
  iVar4 = 0;
  uVar3 = extraout_r4;
  iVar7 = param_9;
  do {
    iVar6 = *(int *)(iVar7 + 0x154);
    if ((-1 < iVar6) && (*(int *)(iVar7 + 0x158) != 0)) {
      iVar1 = FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(uint *)(param_9 + 0x14c),uVar3,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar8 = FUN_801ed110(iVar1,iVar6);
      piVar2 = (int *)FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   *(uint *)(param_9 + 0x14c),extraout_r4_00,param_11,param_12,
                                   param_13,param_14,param_15,param_16);
      uVar8 = FUN_801ec6bc(piVar2,*(int **)(iVar7 + 0x158));
      iVar5 = iVar5 + 1;
      uVar3 = extraout_r4_01;
    }
    iVar4 = iVar4 + 1;
    iVar7 = iVar7 + 0x10;
  } while (iVar4 < 7);
  iVar4 = 0;
  iVar7 = param_9;
  do {
    iVar6 = *(int *)(iVar7 + 0x150);
    if ((-1 < iVar6) && (*(int *)(iVar7 + 0x15c) != 0)) {
      iVar1 = FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(uint *)(param_9 + 0x148),uVar3,param_11,param_12,param_13,param_14,
                           param_15,param_16);
      uVar8 = FUN_801ed110(iVar1,iVar6);
      piVar2 = (int *)FUN_801ebe1c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   *(uint *)(param_9 + 0x148),extraout_r4_02,param_11,param_12,
                                   param_13,param_14,param_15,param_16);
      uVar8 = FUN_801ec6bc(piVar2,*(int **)(iVar7 + 0x15c));
      uVar3 = extraout_r4_03;
    }
    iVar4 = iVar4 + 1;
    iVar7 = iVar7 + 0x10;
  } while (iVar4 < 7);
  if (1 < iVar5) {
    uVar8 = FUN_801e64d0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x60,uVar3,param_11,param_12,param_13,param_14,param_15,param_16)
    ;
    FUN_801e64d0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xd4,
                 extraout_r4_04,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
