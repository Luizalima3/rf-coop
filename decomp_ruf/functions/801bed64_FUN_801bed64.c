// ===== 801bed64 FUN_801bed64 =====

void FUN_801bed64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined4 uStackY_2c;
  char acStack_20 [16];
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x34),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x2c) = piVar1;
  FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1,0,1,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x48),*(undefined4 *)(param_9 + 0x2c));
  FUN_801f100c((int *)(param_9 + 0x48),-0x7fcc45d6);
  uVar7 = FUN_801f10b8(param_9 + 0x48,0);
  uVar7 = FUN_80163f48(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x3c),*(int *)(param_9 + 0x2c),&DAT_80571250,param_12,
                       param_13,param_14,param_15,param_16);
  uVar2 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x2c),s_Icn_mFace_8033ba32,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x150) = uVar2;
  pcVar6 = acStack_20 + -8;
  iVar4 = 0;
  iVar5 = param_9;
  uVar7 = extraout_f1;
  do {
    uVar2 = DAT_80575c50;
    uVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                         ,*(int *)(param_9 + 0x2c),*(char **)pcVar6,param_12,param_13,param_14,
                         param_15,param_16);
    iVar4 = iVar4 + 1;
    *(undefined4 *)(iVar5 + 0x144) = uVar3;
    pcVar6 = pcVar6 + 4;
    iVar5 = iVar5 + 4;
    uVar7 = extraout_f1_00;
  } while (iVar4 < 2);
  iVar5 = 0;
  if (0 < *(int *)(param_9 + 0xc)) {
    for (; iVar5 < *(int *)(param_9 + 0xc); iVar5 = iVar5 + 1) {
      iVar4 = iVar5;
      uVar7 = FUN_8025b994(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)acStack_20,s__s_02d_8033ba47,s_Icn_iList__8033ba3c,iVar5,param_13,
                           param_14,param_15,param_16,uVar2);
      uVar3 = thunk_FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 &DAT_80571250,*(int *)(param_9 + 0x2c),acStack_20,iVar4,param_13,
                                 param_14,param_15,param_16);
      uVar7 = FUN_801894c8(param_9,iVar5,uVar3);
    }
  }
  *(undefined4 *)(param_9 + 0x38) = 1;
  return;
}
