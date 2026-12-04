// ===== 8020f08c FUN_8020f08c =====

void FUN_8020f08c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined8 uVar3;
  
  if (param_9[2] != 0x19) {
    if ((int *)*param_9 != (int *)0x0) {
      param_1 = FUN_800fe9bc((int *)*param_9);
      param_10 = extraout_r4;
    }
    iVar1 = FUN_801ebe1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[3],
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar3 = FUN_801ed110(iVar1,param_9[5]);
    piVar2 = (int *)FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9[3],extraout_r4_00,param_11,param_12,param_13,param_14,
                                 param_15,param_16);
    uVar3 = FUN_801ec6bc(piVar2,(int *)param_9[9]);
    if ((int)param_9[7] < 0) {
      iVar1 = FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[4],
                           extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar3 = FUN_801ed110(iVar1,param_9[6]);
      piVar2 = (int *)FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[4],extraout_r4_02,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
      FUN_801ec6bc(piVar2,(int *)param_9[10]);
    }
    else {
      iVar1 = FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[4],
                           extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar3 = FUN_801ed110(iVar1,param_9[6]);
      piVar2 = (int *)FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[4],extraout_r4_03,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
      uVar3 = FUN_801ec6bc(piVar2,(int *)param_9[0xb]);
      iVar1 = FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[4],
                           extraout_r4_04,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar3 = FUN_801ed110(iVar1,param_9[7]);
      piVar2 = (int *)FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[4],extraout_r4_05,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
      FUN_801ec6bc(piVar2,(int *)param_9[0xc]);
    }
  }
  return;
}
