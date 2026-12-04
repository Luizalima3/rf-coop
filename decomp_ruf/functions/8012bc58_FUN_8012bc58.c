// ===== 8012bc58 FUN_8012bc58 =====

void FUN_8012bc58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x48),param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16);
  *(int **)(param_9 + 0x44) = piVar1;
  uVar2 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,(int)piVar1,s_Lnk_lLeft_80339fb7,param_12,param_13,param_14,param_15,
                       param_16);
  *(undefined4 *)(param_9 + 0x4c) = uVar2;
  uVar2 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*(int *)(param_9 + 0x44),s_Lnk_lRight_80339fc1,param_12,
                       param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x50) = uVar2;
  uVar5 = FUN_8012db10(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44),s_Lnk_lGuide00_80339fcc,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = FUN_8020ef4c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x7f4),iVar3,0,param_12,param_13,param_14,param_15,param_16
                      );
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44),s_Lnk_lGuide01_80339fd9,param_12,param_13,param_14,
                       param_15,param_16);
  uVar5 = FUN_8020ef4c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x82c),iVar3,10,param_12,param_13,param_14,param_15,
                       param_16);
  iVar3 = FUN_801032a4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44),s_Lnk_lGuide02_80339fe6,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8020ef4c(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x864),iVar3,1,param_12,param_13,param_14,param_15,param_16);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80363618;
  }
  FUN_800f8658(param_9 + 0x5c,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x60);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_803635f4;
    FUN_800f82d0(puVar4 + 8);
  }
  FUN_800f8658(param_9 + 0x5c,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_803635d0;
  }
  FUN_800f8658(param_9 + 0x5c,(int)puVar4);
  FUN_800f8348((undefined4 *)(param_9 + 0x5c),0);
  FUN_8012c60c(*(int *)(param_9 + 0x54),*(undefined4 *)(param_9 + 0x4c));
  FUN_8012ccc8(*(int *)(param_9 + 0x58),*(undefined4 *)(param_9 + 0x50));
  *(undefined4 *)(param_9 + 0x7f0) = 1;
  return;
}
