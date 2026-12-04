// ===== 80121770 FUN_80121770 =====

undefined4
FUN_80121770(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar8;
  undefined4 uVar9;
  char *pcVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  undefined8 uVar20;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  char acStackY_7c [4];
  undefined4 in_stack_ffffff88;
  int local_68 [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  *(int *)(param_9 + 0xdc4) = param_10;
  uVar20 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)&DAT_804b9d30,param_10,0x804c0000,param_12,param_13,param_14,param_15
                        ,param_16);
  puVar17 = &DAT_80339988;
  local_44[0] = DAT_80339988;
  local_44[1] = DAT_8033998c;
  local_44[2] = DAT_80339990;
  local_44[3] = DAT_80339994;
  local_34 = DAT_80339998;
  local_30 = DAT_8033999c;
  local_2c = DAT_803399a0;
  local_28 = DAT_803399a4;
  local_24 = DAT_803399a8;
  uVar9 = DAT_80339994;
  uVar12 = DAT_80339990;
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  iVar2 = FUN_801b39d8(puVar1,0x28);
  *(int *)(param_9 + 0xdd0) = iVar2;
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  iVar2 = FUN_801b39d8(puVar1,0x28);
  iVar18 = local_44[param_10];
  *(int *)(param_9 + 0xdd4) = iVar2;
  uVar3 = thunk_FUN_80037178(iVar18);
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar4 = (int *)FUN_801b39d8(puVar1,uVar3);
  FUN_80050da4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,iVar18,1,0,
               0xffffffff,uVar9,uVar12,puVar17);
  FUN_800510bc((uint)piVar4,(undefined4 *)0x0);
  iVar2 = 0;
  do {
    iVar18 = FUN_8014d8ac(iVar2 + param_10 * 0x20 + 0x206);
    if (iVar18 != 0) break;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x20);
  iVar11 = 0;
  iVar18 = 0;
  iVar13 = 0;
  iVar19 = 4;
  do {
    iVar5 = iVar11 + 1;
    iVar6 = iVar11 + 2;
    *(undefined2 *)(*(int *)(param_9 + 0xdd0) + iVar18) =
         *(undefined2 *)((int)piVar4 + iVar13 + iVar2 * 0x50);
    iVar8 = iVar11 + 3;
    iVar7 = iVar11 + 4;
    *(undefined2 *)(*(int *)(param_9 + 0xdd4) + iVar18) =
         *(undefined2 *)((int)piVar4 + iVar13 + iVar2 * 0x50 + 2);
    iVar13 = iVar13 + 0x14;
    iVar11 = iVar11 + 5;
    *(undefined2 *)(*(int *)(param_9 + 0xdd0) + iVar18 + 2) =
         *(undefined2 *)(piVar4 + iVar2 * 0x14 + iVar5);
    *(short *)(*(int *)(param_9 + 0xdd4) + iVar18 + 2) = (short)piVar4[iVar2 * 0x14 + iVar5];
    *(undefined2 *)(*(int *)(param_9 + 0xdd0) + iVar18 + 4) =
         *(undefined2 *)(piVar4 + iVar2 * 0x14 + iVar6);
    *(short *)(*(int *)(param_9 + 0xdd4) + iVar18 + 4) = (short)piVar4[iVar2 * 0x14 + iVar6];
    *(undefined2 *)(*(int *)(param_9 + 0xdd0) + iVar18 + 6) =
         *(undefined2 *)(piVar4 + iVar2 * 0x14 + iVar8);
    *(short *)(*(int *)(param_9 + 0xdd4) + iVar18 + 6) = (short)piVar4[iVar2 * 0x14 + iVar8];
    *(undefined2 *)(*(int *)(param_9 + 0xdd0) + iVar18 + 8) =
         *(undefined2 *)(piVar4 + iVar2 * 0x14 + iVar7);
    iVar5 = *(int *)(param_9 + 0xdd4) + iVar18;
    iVar18 = iVar18 + 10;
    *(short *)(iVar5 + 8) = (short)piVar4[iVar2 * 0x14 + iVar7];
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  uVar20 = FUN_801b3a38(puVar1,(int)piVar4);
  puVar1 = &DAT_803399ac;
  local_68[0] = DAT_803399ac;
  local_68[1] = DAT_803399b0;
  local_68[2] = DAT_803399b4;
  local_68[3] = DAT_803399b8;
  local_58 = DAT_803399bc;
  local_54 = DAT_803399c0;
  local_50 = DAT_803399c4;
  local_4c = DAT_803399c8;
  local_48 = DAT_803399cc;
  uVar9 = DAT_803399c4;
  uVar12 = DAT_803399c0;
  uVar14 = DAT_803399bc;
  uVar15 = DAT_803399b8;
  uVar16 = DAT_803399b4;
  piVar4 = FUN_800f92e8(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_68[param_10]);
  *(int **)(param_9 + 0x44c) = piVar4;
  piVar4 = (int *)FUN_8018925c(0x318);
  if (piVar4 != (int *)0x0) {
    iVar2 = *(int *)(param_9 + 0xdd4);
    iVar18 = *(int *)(param_9 + 0xdd0);
    uVar9 = 4;
    iVar11 = *(int *)(param_9 + 0x44c);
    uVar12 = 0x14;
    FUN_801970c0(piVar4,5,4,0x14);
    piVar4[10] = (int)&DAT_803630ec;
    piVar4[0xf] = iVar11;
    FUN_80161490(piVar4 + 0x10);
    FUN_80161490(piVar4 + 0x6a);
    piVar4[0xd] = 0;
    piVar4[0xe] = 0;
    piVar4[0xc4] = iVar18;
    piVar4[0xc5] = iVar2;
  }
  *(int **)(param_9 + 0xdc8) = piVar4;
  uVar20 = (**(code **)(piVar4[10] + 0x14))(piVar4);
  *(undefined4 *)(param_9 + 0xdcc) = 0;
  FUN_80119d6c(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x44),extraout_r4,uVar9,uVar12,uVar14,uVar15,uVar16,puVar1);
  uVar20 = FUN_8011a004(param_9 + 0x44,0);
  uVar20 = FUN_80208ff0(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x914),extraout_r4_00,uVar9,uVar12,uVar14,uVar15,uVar16,
                        puVar1);
  pcVar10 = s_Lnk_lGold_80339c48;
  uVar9 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lGold_80339c48,uVar12,uVar14,uVar15,uVar16,
                       puVar1);
  uVar20 = FUN_80209080(param_9 + 0x914,uVar9);
  uVar20 = FUN_80123b7c(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x92c),param_10,pcVar10,uVar12,uVar14,uVar15,uVar16,puVar1
                       );
  uVar9 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Icn_nPic_80339c52,uVar12,uVar14,uVar15,uVar16,
                       puVar1);
  uVar20 = FUN_80123f60(param_9 + 0x92c,uVar9);
  pcVar10 = s_Lnk_lSerif_80339c5b;
  iVar2 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lSerif_80339c5b,uVar12,uVar14,uVar15,uVar16,
                       puVar1);
  uVar20 = FUN_80123f68(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x92c,iVar2,pcVar10,uVar12,uVar14,uVar15,uVar16,puVar1);
  iVar2 = 0;
  do {
    iVar11 = iVar2;
    uVar20 = FUN_8025b994(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)(acStackY_7c + 4),s__s_02d_80339c6f,s_Lnk_lEmo_80339c66,iVar2,uVar14,
                          uVar15,uVar16,puVar1,in_stack_ffffff88);
    uVar9 = thunk_FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x44c),acStackY_7c + 4,iVar11,uVar14
                               ,uVar15,uVar16,puVar1);
    iVar18 = iVar2;
    uVar20 = FUN_80123f88(param_9 + 0x92c,uVar9,iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 10);
  FUN_80141170(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x13);
  uVar20 = FUN_80190d20(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x744,4,iVar18,iVar11,uVar14,uVar15,uVar16,puVar1);
  uVar9 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lTitle_80339c76,iVar11,uVar14,uVar15,uVar16,
                       puVar1);
  FUN_8019136c((undefined4 *)(param_9 + 0x744),uVar9);
  uVar20 = FUN_801914a8(param_9 + 0x744,*(undefined4 *)(&DAT_80339748 + param_10 * 4),
                        *(undefined4 *)(&DAT_8033976c + param_10 * 4));
  iVar2 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lGuide00_80339c81,iVar11,uVar14,uVar15,uVar16
                       ,puVar1);
  uVar20 = FUN_8020ef4c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0xd1c),iVar2,1,iVar11,uVar14,uVar15,uVar16,puVar1);
  iVar2 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lGuide01_80339c8e,iVar11,uVar14,uVar15,uVar16
                       ,puVar1);
  uVar20 = FUN_8020ef4c(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0xd54),iVar2,0x19,iVar11,uVar14,uVar15,uVar16,puVar1);
  iVar2 = FUN_801032a4(uVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x44c),s_Lnk_lGuide02_80339c9b,iVar11,uVar14,uVar15,uVar16
                       ,puVar1);
  FUN_8020ef4c(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0xd8c),iVar2,0x19,iVar11,uVar14,uVar15,uVar16,puVar1);
  if (*(int *)(param_9 + 0xdc4) == 2) {
    FUN_8020f18c(param_9 + 0xd1c,0x19);
  }
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_9;
    *puVar1 = &DAT_803630ac;
  }
  FUN_800f8658(param_9 + 4,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(100);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_9;
    *puVar1 = &DAT_80363088;
    FUN_800f82d0(puVar1 + 8);
  }
  FUN_800f8658(param_9 + 4,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_9;
    *puVar1 = &DAT_80363064;
  }
  FUN_800f8658(param_9 + 4,(int)puVar1);
  FUN_800f8348((undefined4 *)(param_9 + 4),0);
  return 1;
}
