// ===== 8012a5a8 FUN_8012a5a8 =====

undefined4
FUN_8012a5a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,int *param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 extraout_r4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  undefined8 extraout_f1_06;
  undefined8 extraout_f1_07;
  undefined8 extraout_f1_08;
  undefined8 extraout_f1_09;
  
  uVar7 = FUN_8013f210(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar7 = FUN_80100188(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,extraout_r4,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  uVar7 = FUN_801f3188(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)&DAT_804de14c,param_10,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  iVar3 = DAT_80571398;
  *(undefined4 *)(DAT_80571398 + 0x1b4) = 0xffffffff;
  *(undefined4 *)(iVar3 + 0x1b0) = 0xffffffff;
  FUN_801ebc04(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x665,iVar3,param_11,
               param_12,param_13,param_14,param_15,param_16);
  piVar1 = FUN_800f92e8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x65b);
  *(int **)(param_9 + 0x80) = piVar1;
  uVar7 = FUN_801f0e3c((undefined4 *)(param_9 + 0x94),piVar1);
  puVar6 = &DAT_80571250;
  FUN_80163f48(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x88)
               ,*(int *)(param_9 + 0x80),&DAT_80571250,param_12,param_13,param_14,param_15,param_16)
  ;
  DAT_80571298 = (int *)FUN_801f2d24(0x1c);
  FUN_801f2d94(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80571298);
  uVar7 = FUN_80119aa4(0x408);
  puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  uVar5 = (undefined4)uVar7;
  uVar7 = extraout_f1_00;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80119b14(puVar2);
  }
  DAT_8057129c = puVar2;
  FUN_80119d6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,uVar5,puVar6,
               param_12,param_13,param_14,param_15,param_16);
  uVar7 = FUN_8011a004((int)DAT_8057129c,0);
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x80),s_Lnk_lPBase_80339f10,param_12,param_13,param_14,
                        param_15,param_16);
  puVar2 = (undefined4 *)FUN_801f9dbc(0x20);
  uVar7 = extraout_f1_01;
  if (puVar2 != (undefined4 *)0x0) {
    uVar7 = FUN_801f9e2c(puVar2);
  }
  DAT_805712a0 = puVar2;
  uVar7 = FUN_801f9e50(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,piVar1);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide00_80339f1b,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x1cc),iVar3,0x19,param_12,param_13,param_14,param_15,
                       param_16);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide01_80339f28,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x204),iVar3,9,param_12,param_13,param_14,param_15,param_16
                      );
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide02_80339f35,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_8020ef4c(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x23c),iVar3,0x1a,param_12,param_13,param_14,param_15,param_16);
  FUN_8020f164(param_9 + 0x23c,0);
  uVar7 = FUN_8020f178(param_9 + 0x23c,5);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide30_80339f42,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_05,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x274),iVar3,0x19,param_12,param_13,param_14,param_15,
                       param_16);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide31_80339f4f,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_06,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x2ac),iVar3,0x19,param_12,param_13,param_14,param_15,
                       param_16);
  iVar3 = FUN_801032a4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x80),s_Lnk_lGuide32_80339f5c,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_8020ef4c(extraout_f1_07,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x2e4),iVar3,0x19,param_12,param_13,param_14,param_15,
                       param_16);
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x80),s_Lnk_lLeft_80339f69,param_12,param_13,param_14,
                        param_15,param_16);
  uVar7 = FUN_801e61b4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xe4,
                       0x667,piVar1,param_12,param_13,param_14,param_15,param_16);
  uVar7 = FUN_801e5c20(extraout_f1_08,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar7 >> 0x20),(int)uVar7,piVar1,param_12,param_13,param_14,
                       param_15,param_16);
  uVar7 = FUN_801e6438(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xe4)
  ;
  piVar1 = FUN_80103258(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                        *(int *)(param_9 + 0x80),s_Lnk_lRight_80339f73,param_12,param_13,param_14,
                        param_15,param_16);
  uVar7 = FUN_801e61b4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x158
                       ,0x668,piVar1,param_12,param_13,param_14,param_15,param_16);
  uVar7 = FUN_801e5c20(extraout_f1_09,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar7 >> 0x20),(int)uVar7,piVar1,param_12,param_13,param_14,
                       param_15,param_16);
  FUN_801e6438(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x158);
  puVar2 = (undefined4 *)FUN_800f80f8(0x2c);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_801f64b4(puVar2,param_9);
  }
  FUN_800f8658(param_9 + 0x44,(int)puVar2);
  puVar4 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801f4cc8(puVar4,param_9);
  }
  FUN_800f8658(param_9 + 0x44,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801f587c(puVar4,param_9);
  }
  FUN_800f8658(param_9 + 0x44,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x30);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_801f6fd4(puVar4,param_9);
  }
  FUN_800f8658(param_9 + 0x44,(int)puVar4);
  iVar3 = 0;
  if (param_10 == 1) {
    puVar4[0xb] = 1;
    iVar3 = 3;
    FUN_8010a75c(-0x7fb46260,0xfad);
  }
  else if (param_10 < 1) {
    if (-1 < param_10) {
      puVar4[0xb] = 1;
      iVar3 = 3;
      FUN_8010a75c(-0x7fb46260,0xfad);
    }
  }
  else if (param_10 < 3) {
    FUN_8010a75c(-0x7fb46260,5);
    iVar3 = 0;
    puVar2[10] = 1;
  }
  FUN_800f8348((undefined4 *)(param_9 + 0x44),iVar3);
  *(int *)(param_9 + 0x84) = param_10;
  return 1;
}
