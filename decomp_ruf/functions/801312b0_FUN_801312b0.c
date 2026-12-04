// ===== 801312b0 FUN_801312b0 =====

undefined4
FUN_801312b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 extraout_r4;
  undefined *puVar8;
  undefined *puVar9;
  char *pcVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined8 uVar13;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  
  *(int *)(param_9 + 0x44) = param_10;
  uVar13 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)&DAT_804b9d30,param_10,0x804c0000,param_12,param_13,param_14,param_15
                        ,param_16);
  uVar13 = FUN_80161b1c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar6 = DAT_80571398;
  puVar2 = PTR_s_Lnk_lCompo_8033a19c;
  puVar9 = PTR_s_Lnk_lRuck_8033a198;
  puVar1 = PTR_s_Lnk_lRuck_8033a194;
  puVar12 = PTR_DAT_8033a190;
  *(int *)(DAT_80571398 + 0x100) = param_10;
  puVar8 = puVar9;
  puVar11 = puVar1;
  FUN_80119d6c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x48),iVar6,puVar9,puVar1,puVar12,param_14,param_15,param_16
              );
  uVar13 = FUN_8011a004(param_9 + 0x48,0);
  piVar3 = FUN_800f92e8(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x630);
  *(int **)(param_9 + 0x450) = piVar3;
  uVar13 = FUN_800fef2c(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,1,
                        puVar8,puVar11,puVar12,param_14,param_15,param_16);
  uVar4 = thunk_FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_80571250,*(int *)(param_9 + 0x450),puVar1,puVar11,puVar12,param_14
                             ,param_15,param_16);
  piVar3 = (int *)FUN_8018925c(0x450);
  if (piVar3 != (int *)0x0) {
    FUN_8013665c(piVar3);
  }
  *(int **)(param_9 + 0x454) = piVar3;
  (**(code **)(piVar3[10] + 0x14))(piVar3);
  uVar13 = FUN_80136eec(*(int *)(param_9 + 0x454),uVar4);
  uVar4 = thunk_FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_80571250,*(int *)(param_9 + 0x450),puVar2,puVar11,puVar12,param_14
                             ,param_15,param_16);
  piVar3 = (int *)FUN_8018925c(0x380);
  if (piVar3 != (int *)0x0) {
    FUN_80137110(piVar3);
  }
  *(int **)(param_9 + 0x458) = piVar3;
  uVar5 = FUN_80131744(param_9);
  *(undefined4 *)(param_9 + 0x8e0) = uVar5;
  *(undefined4 *)(*(int *)(param_9 + 0x458) + 0x37c) = uVar5;
  (**(code **)(*(int *)(*(int *)(param_9 + 0x458) + 0x28) + 0x14))();
  uVar13 = FUN_80137884(*(int *)(param_9 + 0x458),uVar4);
  uVar4 = thunk_FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_80571250,*(int *)(param_9 + 0x450),puVar9,puVar11,puVar12,param_14
                             ,param_15,param_16);
  piVar3 = (int *)FUN_8018925c(0x118);
  uVar13 = extraout_f1;
  if (piVar3 != (int *)0x0) {
    FUN_80137be0(piVar3);
  }
  *(int **)(param_9 + 0x45c) = piVar3;
  FUN_80132058(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  uVar5 = *(undefined4 *)(param_9 + 0x8f0);
  iVar6 = *(int *)(param_9 + 0x45c);
  *(undefined4 *)(iVar6 + 0x10c) = *(undefined4 *)(param_9 + 0x8ec);
  *(undefined4 *)(iVar6 + 0x110) = uVar5;
  (**(code **)(*(int *)(*(int *)(param_9 + 0x45c) + 0x28) + 0x14))();
  FUN_801384fc(*(int *)(param_9 + 0x45c),uVar4);
  uVar13 = FUN_80138374(*(int *)(param_9 + 0x45c));
  uVar13 = FUN_80221ad4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x464),extraout_r4,puVar9,puVar11,puVar12,param_14,
                        param_15,param_16);
  pcVar10 = s_Lnk_lGold_8033a288;
  uVar4 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGold_8033a288,puVar11,puVar12,param_14,
                       param_15,param_16);
  uVar13 = FUN_80221b58(param_9 + 0x464,uVar4);
  uVar13 = FUN_80190d20(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x47c,1,pcVar10,puVar11,puVar12,param_14,param_15,param_16);
  uVar4 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lTitle_8033a292,puVar11,puVar12,param_14,
                       param_15,param_16);
  FUN_8019136c((undefined4 *)(param_9 + 0x47c),uVar4);
  uVar13 = FUN_801914a8(param_9 + 0x47c,*(undefined4 *)(&DAT_8033a130 + param_10 * 4),
                        *(undefined4 *)(&DAT_8033a154 + param_10 * 4));
  uVar13 = FUN_8014afec(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x64c,*(int *)(param_9 + 0x450),2,puVar11,puVar12,param_14,
                        param_15,param_16);
  if (*(int *)(param_9 + 0x8f0) < 1) {
    iVar6 = **(int **)(*(int *)(param_9 + 0x454) + 0x2c);
    if (iVar6 != 0) {
      uVar13 = FUN_8014b810(param_9 + 0x64c,(uint)*(ushort *)(iVar6 + 0xbc));
    }
  }
  else if (*(int **)(param_9 + 0x8ec) != (int *)0x0) {
    uVar13 = FUN_8014b810(param_9 + 0x64c,**(int **)(param_9 + 0x8ec));
  }
  iVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGuide00_8033a29d,puVar11,puVar12,param_14,
                       param_15,param_16);
  uVar13 = FUN_8020ef4c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x7c8),iVar6,0,puVar11,puVar12,param_14,param_15,param_16)
  ;
  iVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGuide01_8033a2aa,puVar11,puVar12,param_14,
                       param_15,param_16);
  uVar13 = FUN_8020ef4c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x800),iVar6,1,puVar11,puVar12,param_14,param_15,param_16)
  ;
  iVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGuide02_8033a2b7,puVar11,puVar12,param_14,
                       param_15,param_16);
  uVar13 = FUN_8020ef4c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x838),iVar6,10,puVar11,puVar12,param_14,param_15,param_16
                       );
  iVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGuide03_8033a2c4,puVar11,puVar12,param_14,
                       param_15,param_16);
  uVar13 = FUN_8020ef4c(extraout_f1_03,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x870),iVar6,0x14,puVar11,puVar12,param_14,param_15,
                        param_16);
  iVar6 = FUN_801032a4(uVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x450),s_Lnk_lGuide04_8033a2d1,puVar11,puVar12,param_14,
                       param_15,param_16);
  FUN_8020ef4c(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x8a8),iVar6,7,puVar11,puVar12,param_14,param_15,param_16);
  *(undefined4 *)(*(int *)(param_9 + 0x454) + 0x20) = *(undefined4 *)(param_9 + 0x458);
  *(undefined4 *)(*(int *)(param_9 + 0x458) + 0x18) = *(undefined4 *)(param_9 + 0x454);
  *(undefined4 *)(DAT_80571398 + 0xfc) = 0;
  iVar6 = DAT_80571398;
  *(undefined4 *)(DAT_80571398 + 0x104) = 0x2e8;
  *(undefined4 *)(iVar6 + 0x108) = 0x2e8;
  *(undefined4 *)(iVar6 + 0x10c) = 0x2e8;
  *(undefined4 *)(iVar6 + 0x110) = 0x2e8;
  *(undefined4 *)(iVar6 + 0x114) = 0x2e8;
  *(undefined4 *)(iVar6 + 0x118) = 0x2e8;
  puVar7 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_803639a4;
  }
  FUN_800f8658(param_9 + 4,(int)puVar7);
  puVar7 = (undefined4 *)FUN_800f80f8(0x60);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_80363980;
    FUN_800f82d0(puVar7 + 8);
  }
  FUN_800f8658(param_9 + 4,(int)puVar7);
  puVar7 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar7 != (undefined4 *)0x0) {
    FUN_800f8170(puVar7,(uint *)0x0);
    puVar7[7] = param_9;
    *puVar7 = &DAT_8036395c;
  }
  FUN_800f8658(param_9 + 4,(int)puVar7);
  FUN_800f8348((undefined4 *)(param_9 + 4),0);
  FUN_8010a75c(-0x7fb46260,5);
  return 1;
}
