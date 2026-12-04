// ===== 8012fce4 FUN_8012fce4 =====

void FUN_8012fce4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined8 uVar23;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 uVar24;
  undefined1 auStackY_dc [4];
  undefined4 in_stack_ffffff28;
  undefined2 uVar25;
  char acStack_d0 [16];
  int local_c0 [4];
  char acStack_b0 [16];
  int local_a0 [4];
  char acStack_90 [16];
  char acStack_80 [16];
  int local_70 [4];
  undefined4 local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  puVar11 = &DAT_8033a068;
  local_70[0] = DAT_8033a068;
  local_70[1] = DAT_8033a06c;
  local_70[2] = DAT_8033a070;
  local_70[3] = DAT_8033a074;
  local_60 = DAT_8033a078;
  local_5c = DAT_8033a07c;
  local_58 = DAT_8033a080;
  local_54 = DAT_8033a084;
  local_50 = DAT_8033a088;
  uVar3 = DAT_8033a080;
  iVar13 = DAT_8033a07c;
  uVar9 = DAT_8033a078;
  uVar10 = DAT_8033a074;
  uVar4 = DAT_8033a070;
  iVar1 = FUN_80130b54(param_9);
  piVar2 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_70[iVar1 * 3]);
  *(int **)(param_9 + 0x2c) = piVar2;
  uVar23 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                        uVar3,iVar13,uVar9,uVar10,uVar4,puVar11);
  piVar2 = FUN_800f92e8(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_70[iVar1 * 3 + 1]);
  *(int **)(param_9 + 0x30) = piVar2;
  puVar6 = &DAT_80571250;
  uVar23 = FUN_80163f48(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)(param_9 + 0x3c),(int)piVar2,&DAT_80571250,iVar13,uVar9,uVar10,uVar4,
                        puVar11);
  uVar23 = FUN_800fef2c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(undefined4 *)(param_9 + 0x30),1,puVar6,iVar13,uVar9,uVar10,uVar4,puVar11);
  iVar22 = *(int *)(param_9 + 0x30);
  iVar16 = 0;
  iVar15 = 0;
  iVar20 = 0;
  do {
    iVar14 = 0;
    iVar19 = 0;
    do {
      iVar12 = 0;
      do {
        iVar17 = iVar12 + iVar19 + iVar20;
        uVar23 = FUN_8025b994(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (int)acStack_80,s_Txt_bBox__03d_8033a0b8,iVar17,iVar13,uVar9,uVar10,
                              uVar4,puVar11,in_stack_ffffff28);
        uVar3 = thunk_FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   &DAT_80571250,iVar22,acStack_80,iVar13,uVar9,uVar10,uVar4,puVar11
                                  );
        uVar23 = FUN_801894c8(param_9,iVar16,uVar3);
        iVar18 = param_9 + iVar17 * 4;
        *(undefined4 *)(iVar18 + 0x80) = uVar3;
        uVar23 = FUN_8025b994(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (int)acStack_80,s_Icn_bCell__03d_8033a0c6,iVar17,iVar13,uVar9,uVar10,
                              uVar4,puVar11,in_stack_ffffff28);
        pcVar7 = acStack_80;
        uVar3 = thunk_FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   &DAT_80571250,iVar22,pcVar7,iVar13,uVar9,uVar10,uVar4,puVar11);
        iVar12 = iVar12 + 1;
        *(undefined4 *)(iVar18 + 0x314) = uVar3;
        iVar16 = iVar16 + 1;
        uVar23 = extraout_f1;
      } while (iVar12 < 5);
      iVar14 = iVar14 + 1;
      iVar19 = iVar19 + 0x37;
    } while (iVar14 < 3);
    iVar15 = iVar15 + 1;
    iVar20 = iVar20 + 5;
  } while (iVar15 < 0xb);
  uVar3 = 0;
  iVar20 = 0;
  iVar15 = param_9;
  for (iVar16 = 0; iVar16 < *(int *)(param_9 + 0x54); iVar16 = iVar16 + 1) {
    uVar23 = FUN_8025b994(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)acStack_90,s_Txt_bName__02d_8033a0d5,iVar16,iVar13,uVar9,uVar10,uVar4
                          ,puVar11,uVar3);
    uVar25 = (undefined2)uVar3;
    piVar2 = (int *)thunk_FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8,&DAT_80571250,iVar22,acStack_90,iVar13,uVar9,uVar10,
                                       uVar4,puVar11);
    *(int **)(iVar15 + 0x58) = piVar2;
    pcVar7 = (char *)0x8;
    iVar13 = *(int *)(param_9 + 0x50);
    uVar3 = CONCAT22(*(undefined2 *)(iVar13 + iVar20),uVar25);
    uVar23 = FUN_80004338(*piVar2 + 0xcd,(uint)(auStackY_dc + 4),8);
    iVar15 = iVar15 + 4;
    iVar20 = iVar20 + 2;
  }
  piVar2 = FUN_800f92e8(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        local_70[iVar1 * 3 + 2]);
  *(int **)(param_9 + 0x34) = piVar2;
  uVar23 = FUN_800fef2c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                        pcVar7,iVar13,uVar9,uVar10,uVar4,puVar11);
  FUN_80141170(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xf);
  FUN_80141170(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x10);
  FUN_80141170(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11);
  *(undefined4 *)(param_9 + 0x48) = 0;
  piVar2 = local_a0;
  piVar21 = (int *)(param_9 + 0x5a8);
  *(undefined4 *)(param_9 + 0x4c) = 0;
  iVar13 = 0;
  do {
    local_a0[0] = DAT_8033a090;
    local_a0[1] = DAT_8033a094;
    local_a0[2] = DAT_8033a098;
    local_a0[3] = DAT_8033a09c;
    iVar1 = iVar13;
    uVar9 = DAT_8033a098;
    uVar10 = DAT_8033a094;
    iVar15 = DAT_8033a090;
    uVar23 = FUN_8025b994(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)acStack_b0,s__s_02d_8033a0ef,s_Lnk_lGuide_8033a0e4,iVar13,
                          DAT_8033a098,DAT_8033a094,DAT_8033a090,puVar11,uVar3);
    iVar16 = thunk_FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                &DAT_80571250,*(int *)(param_9 + 0x34),acStack_b0,iVar1,uVar9,uVar10
                                ,iVar15,puVar11);
    uVar23 = FUN_8020ef4c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          piVar21,iVar16,*piVar2,iVar1,uVar9,uVar10,iVar15,puVar11);
    iVar13 = iVar13 + 1;
    piVar21 = piVar21 + 0xe;
    piVar2 = piVar2 + 1;
  } while (iVar13 < 4);
  piVar21 = local_c0;
  iVar13 = param_9 + 0x688;
  piVar2 = (int *)0x0;
  do {
    local_c0[0] = DAT_8033a0a0;
    local_c0[1] = DAT_8033a0a4;
    local_c0[2] = DAT_8033a0a8;
    piVar8 = piVar2;
    uVar9 = DAT_8033a0a4;
    uVar23 = FUN_8025b994(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (int)acStack_d0,s__s_02d_8033a0ef,s_Lnk_lTag_8033a0f6,piVar2,DAT_8033a0a4,
                          uVar10,iVar15,puVar11,uVar3);
    uVar4 = thunk_FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x34),acStack_d0,piVar8,uVar9,uVar10
                               ,iVar15,puVar11);
    uVar24 = FUN_801e61b4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          iVar13,*piVar21,uVar4,piVar8,uVar9,uVar10,iVar15,puVar11);
    piVar2 = (int *)((int)piVar2 + 1);
    iVar13 = iVar13 + 0x74;
    piVar21 = piVar21 + 1;
    uVar23 = extraout_f1_02;
  } while ((int)piVar2 < 3);
  uVar23 = FUN_801e5c20(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int)((ulonglong)uVar24 >> 0x20),(int)uVar24,uVar4,piVar8,uVar9,uVar10,
                        iVar15,puVar11);
  uVar23 = FUN_801e6484(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x688);
  uVar23 = FUN_801e6438(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x6fc);
  uVar23 = FUN_801e6438(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9 + 0x770);
  uVar3 = FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x34),s_Icn_gTag_8033a0ff,piVar8,uVar9,uVar10,iVar15,
                       puVar11);
  *(undefined4 *)(param_9 + 0x7e4) = uVar3;
  uVar3 = FUN_801bfa94(0x49);
  puVar5 = (undefined4 *)FUN_801ed134(0x68);
  uVar23 = extraout_f1_03;
  if (puVar5 != (undefined4 *)0x0) {
    FUN_801ec1f4(puVar5,uVar3,0xffffffff);
  }
  *(undefined4 **)(param_9 + 0x7e8) = puVar5;
  iVar13 = FUN_801032a4(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                        ,*(int *)(param_9 + 0x34),s_Lnk_lBtnA00_8033a108,piVar8,uVar9,uVar10,iVar15,
                        puVar11);
  FUN_801e6264(extraout_f1_04,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x7ec),0xd,iVar13,piVar8,uVar9,uVar10,iVar15,puVar11);
  uVar23 = FUN_801e6354(param_9 + 0x7ec,2);
  piVar2 = FUN_800f92e8(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5dc);
  *(int **)(param_9 + 0x860) = piVar2;
  FUN_800fe848((int)piVar2,&DAT_8033a114,(char *)0x0);
  uVar23 = FUN_800ff574(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar3 = 1;
  uVar23 = FUN_800fed0c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 0x860),0,1,piVar8,uVar9,uVar10,iVar15,puVar11);
  piVar2 = FUN_800f92e8(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x5dc);
  *(int **)(param_9 + 0x864) = piVar2;
  uVar23 = FUN_801f0e3c((undefined4 *)(param_9 + 0x868),piVar2);
  FUN_800fef2c(uVar23,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0x864),1,uVar3,piVar8,uVar9,uVar10,iVar15,puVar11);
  FUN_801f100c((int *)(param_9 + 0x868),-0x7fcc5eec);
  FUN_801f10b8(param_9 + 0x868,0);
  *(undefined4 *)(param_9 + 0x8b8) = 0;
  FUN_80130d10(param_9);
  return;
}
