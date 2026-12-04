// ===== 801f2e78 FUN_801f2e78 =====

void FUN_801f2e78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int *param_10,uint param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint *puVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if ((int *)*param_9 != (int *)0x0) {
    uVar3 = 1;
    iVar4 = param_12;
    uVar5 = FUN_800f8f10(param_10,(int *)*param_9,1);
    FUN_800fec80(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)*param_9,
                 extraout_r4,uVar3,iVar4,param_13,param_14,param_15,param_16);
    FUN_800fe588(*param_9);
    FUN_800fe6e4((int *)*param_9);
    puVar1 = (uint *)FUN_801f3038(param_9,param_11);
    if ((param_11 & 1 ^ param_11 >> 0x1f) == param_11 >> 0x1f) {
      uVar5 = FUN_80100d00((int *)param_9[3]);
      piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[1],extraout_r4_00,uVar3,iVar4,param_13,param_14,param_15,
                                   param_16);
      uVar5 = FUN_801ed080(piVar2,puVar1);
      piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[1],extraout_r4_01,uVar3,iVar4,param_13,param_14,param_15,
                                   param_16);
      FUN_801ec6bc(piVar2,(int *)param_9[3]);
    }
    else {
      uVar5 = FUN_80100d00((int *)param_9[4]);
      piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[1],extraout_r4_02,uVar3,iVar4,param_13,param_14,param_15,
                                   param_16);
      uVar5 = FUN_801ed080(piVar2,puVar1);
      piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[1],extraout_r4_03,uVar3,iVar4,param_13,param_14,param_15,
                                   param_16);
      FUN_801ec6bc(piVar2,(int *)param_9[4]);
    }
    uVar5 = FUN_80100d00((int *)param_9[5]);
    if (param_12 == 1) {
      piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[2],s_Icn_iEnv_01_8033c240,uVar3,iVar4,param_13,param_14,
                                   param_15,param_16);
      uVar5 = FUN_801ed080(piVar2,(uint *)s_LETTER_MARK01_8033c262);
      piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[2],extraout_r4_04,uVar3,iVar4,param_13,param_14,param_15,
                                   param_16);
      FUN_801ec6bc(piVar2,(int *)param_9[5]);
    }
    else if ((0 < param_12) && (param_12 < 3)) {
      piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[2],s_Icn_iEnv_01_8033c240,uVar3,iVar4,param_13,param_14,
                                   param_15,param_16);
      uVar5 = FUN_801ed080(piVar2,(uint *)s_LETTER_MARK02_8033c270);
      piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[2],extraout_r4_05,uVar3,iVar4,param_13,param_14,param_15,
                                   param_16);
      FUN_801ec6bc(piVar2,(int *)param_9[5]);
    }
  }
  return;
}
