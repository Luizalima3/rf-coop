// ===== 80225d74 FUN_80225d74 =====

/* WARNING: Removing unreachable block (ram,0x80225ee8) */
/* WARNING: Removing unreachable block (ram,0x80225f44) */
/* WARNING: Removing unreachable block (ram,0x80225f54) */
/* WARNING: Removing unreachable block (ram,0x80225f60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80225d74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 extraout_r4;
  undefined4 uVar5;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined *extraout_r4_02;
  undefined *puVar6;
  char *pcVar7;
  undefined4 unaff_r30;
  undefined8 uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  if (DAT_80571454 == 0) {
    DAT_80571454 = 1;
    lVar9 = FUN_802302bc();
    DAT_80571488 = (undefined4)((ulonglong)lVar9 >> 0x20);
    DAT_8057148c = (undefined4)lVar9;
    FUN_8022c2b0();
    FUN_80229174(&DAT_804dfe40);
    FUN_802250bc();
    FUN_802250c4();
    FUN_802250cc();
    FUN_802250d4();
    FUN_802250dc();
    uVar8 = FUN_802250e4();
    FUN_8022517c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x83900000,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8022514c();
    FUN_80225174();
    DAT_80571480 = -0x80000000;
    DAT_8057147c = (uint *)0x0;
    if (DAT_800000f4 == (char *)0x0) {
      if (DAT_80000034 != 0) {
        DAT_80571478 = (uint)DAT_800030e8._0_1_;
        DAT_8057147c = &DAT_80571478;
        DAT_80571778 = (uint)DAT_800030e8._1_1_;
      }
    }
    else {
      DAT_8057147c = (uint *)(DAT_800000f4 + 0xc);
      DAT_80571778 = *(uint *)(DAT_800000f4 + 0x24);
      DAT_800030e8._0_1_ = (byte)*(undefined4 *)(DAT_800000f4 + 0xc);
      DAT_800030e8._1_1_ = (byte)DAT_80571778;
    }
    DAT_80570ac0 = 1;
    iVar1 = _DAT_8000310c;
    if (_DAT_8000310c == 0) {
      iVar1 = -0x7fa762c0;
      if (DAT_80000030 == 0) {
        if ((DAT_8057147c != (uint *)0x0) && (*DAT_8057147c < 2)) {
          iVar1 = -0x7fa782c0;
        }
      }
      else {
        iVar1 = DAT_80000030;
      }
    }
    pcVar7 = DAT_800000f4;
    FUN_802271f8(iVar1);
    iVar1 = _DAT_80003110;
    if ((_DAT_80003110 == 0) && (iVar1 = *(int *)(DAT_80571480 + 0x34), iVar1 == 0)) {
      iVar1 = -0x7e900000;
    }
    FUN_802271e0(iVar1);
    if (_DAT_80003124 != 0) {
      pcVar7 = (char *)0x80589d40;
      uVar2 = _DAT_80003124;
      if ((0x8fffffff < _DAT_80003124) && (_DAT_80003124 < 0x90000800)) {
        uVar2 = 0x90000800;
      }
      FUN_80227200(uVar2);
    }
    if (_DAT_80003128 != 0) {
      FUN_802271e8(_DAT_80003128);
    }
    FUN_802308f8();
    FUN_802261ec();
    FUN_8022ecec();
    FUN_802266c4();
    FUN_8022ca34();
    FUN_8022c320();
    FUN_8022850c();
    uVar8 = FUN_80227b94();
    uVar8 = FUN_80263fec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_80265474(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar8 >> 0x20),(int)uVar8,pcVar7,param_12,param_13,param_14,
                 param_15,param_16);
    FUN_8022e378();
    FUN_8022ed50();
    FUN_80227464();
    FUN_80225134();
    uVar8 = FUN_8022513c();
    uVar11 = extraout_f1_00;
    if (DAT_80571448 == 0) {
      uVar8 = FUN_8022d484();
      uVar11 = extraout_f1_01;
    }
    uVar8 = FUN_80225ac8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar8 >> 0x20),(int)uVar8,pcVar7,param_12,param_13,
                         param_14,param_15,param_16);
    uVar8 = FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570a2c
                         ,DAT_80570a18,pcVar7,param_12,param_13,param_14,param_15,param_16,unaff_r30
                        );
    if ((DAT_8057147c != (uint *)0x0) && (1 < *DAT_8057147c)) {
      uVar8 = FUN_8026adb4();
    }
    if ((DAT_8057144c == 0) && (DAT_805714bc == 0)) {
      FUN_802256cc();
      uVar8 = FUN_802258a8();
    }
    uVar10 = FUN_8022c2c4();
    uVar5 = (undefined4)uVar10;
    uVar3 = FUN_8026f178();
    uVar11 = CONCAT44(uVar3,uVar5);
    if ((DAT_8057144c == 0) && (uVar11 = CONCAT44(uVar3,uVar5), DAT_805714bc == 0)) {
      uVar3 = FUN_80230ae8();
      uVar8 = FUN_80273694(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,uVar5
                           ,pcVar7,param_12,param_13,param_14,param_15,param_16);
      uVar3 = extraout_r4_00;
      do {
        cVar4 = FUN_80273734();
      } while (cVar4 == 1);
      uVar11 = FUN_802318c8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)cVar4
                            ,uVar3,pcVar7,param_12,param_13,param_14,param_15,param_16);
      uVar8 = extraout_f1_02;
    }
    uVar3 = (undefined4)uVar11;
    if (DAT_80571448 == 0) {
      if (DAT_8000315c == -0x7f) {
        uVar8 = FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_OS_ERROR__boot_program_is_not_fo_80379338,uVar3,pcVar7,param_12,
                             param_13,param_14,param_15,param_16,unaff_r30);
        pcVar7 = s_Failed_to_run_app_80379388;
        uVar8 = FUN_802285e4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_80570a30,0x47e,s_Failed_to_run_app_80379388,param_12,param_13,
                             param_14,param_15,param_16,unaff_r30);
        uVar3 = extraout_r4_01;
      }
      uVar11 = CONCAT44(0x80000000,uVar3);
      if (DAT_8000315d == -0x7f) {
        uVar8 = FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_OS_ERROR__apploader_D__img_is_no_803793a0,uVar3,pcVar7,param_12,
                             param_13,param_14,param_15,param_16,unaff_r30);
        pcVar7 = s_Failed_to_run_app_80379388;
        uVar11 = FUN_802285e4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80570a30,0x490,s_Failed_to_run_app_80379388,param_12,param_13,
                              param_14,param_15,param_16,unaff_r30);
        uVar8 = extraout_f1_03;
      }
      uVar8 = FUN_80235088(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)((ulonglong)uVar11 >> 0x20),(int)uVar11,pcVar7,param_12,param_13,
                           param_14,param_15,param_16);
      if (DAT_80571450 == 0) {
        uVar3 = 0x80000000;
        puVar6 = extraout_r4_02;
        if (DAT_800030e6 == 0) {
          FUN_8022770c(0x804dfe60,0x20);
          puVar6 = &DAT_804dfe60;
          pcVar7 = &LAB_80225a8c;
          uVar3 = FUN_8023901c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (undefined4 *)&DAT_804dfe80,&DAT_804dfe60,&LAB_80225a8c);
        }
      }
      else {
        puVar6 = (undefined *)0x10000;
        uVar3 = 0x80000000;
        DAT_800030e6 = -0x7000;
      }
      if (DAT_80571448 == 0) {
        uVar3 = 0x80000000;
        cVar4 = DAT_80003184;
      }
      else {
        cVar4 = '@';
      }
      uVar11 = CONCAT44(uVar3,puVar6);
      if ((cVar4 == -0x80) && (uVar11 = CONCAT44(uVar3,puVar6), DAT_805714bc == 0)) {
        iVar1 = FUN_8023a858(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        uVar11 = CONCAT44(iVar1,puVar6);
        if (iVar1 == 0) {
          uVar11 = FUN_8022dfbc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                                puVar6,pcVar7,param_12,param_13,param_14,param_15,param_16);
          uVar8 = extraout_f1_04;
        }
      }
    }
    if ((DAT_80571448 == 0) && (DAT_8057144c == 0)) {
      uVar11 = FUN_80232774(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar8 = extraout_f1_05;
    }
    if (((DAT_80571448 == 0) && (DAT_8057144c == 0)) && (DAT_805714bc == 0)) {
      FUN_80231480(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int)((ulonglong)uVar11 >> 0x20),(int)uVar11,pcVar7,param_12,param_13,param_14,
                   param_15,param_16);
    }
  }
  return;
}
