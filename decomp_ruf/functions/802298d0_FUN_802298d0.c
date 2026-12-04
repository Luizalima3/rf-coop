// ===== 802298d0 FUN_802298d0 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802298d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 *param_11,undefined4 param_12,
                 int param_13,undefined4 param_14,undefined4 *param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined *UNRECOVERED_JUMPTABLE;
  undefined4 uVar5;
  uint extraout_r4;
  uint extraout_r4_00;
  uint extraout_r4_01;
  undefined4 extraout_r4_02;
  uint extraout_r4_03;
  undefined4 extraout_r4_04;
  uint extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 uVar16;
  undefined8 extraout_f1_02;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 in_stack_fffffde8;
  code *pcStack_1f8;
  code *pcStack_1f4;
  code *pcStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined1 uStack_1e0;
  byte bStack_1df;
  byte bStack_1de;
  undefined1 uStack_1dd;
  undefined1 uStack_1dc;
  byte bStack_1db;
  byte bStack_1da;
  undefined1 uStack_1d9;
  undefined1 uStack_1d8;
  byte bStack_1d7;
  byte bStack_1d6;
  undefined1 uStack_1d5;
  undefined1 uStack_1d4;
  byte bStack_1d3;
  byte bStack_1d2;
  undefined1 uStack_1d1;
  undefined1 uStack_1d0;
  byte bStack_1cf;
  byte bStack_1ce;
  undefined1 uStack_1cd;
  undefined1 uStack_1cc;
  byte bStack_1cb;
  byte bStack_1ca;
  undefined1 uStack_1c9;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 auStack_1a0 [12];
  undefined4 auStack_170 [12];
  undefined4 auStack_140 [12];
  undefined4 auStack_110 [12];
  undefined4 auStack_e0 [12];
  undefined4 auStack_b0 [12];
  undefined4 auStack_80 [12];
  undefined4 auStack_50 [20];
  
  uVar17 = FUN_80255a00();
  iVar15 = (int)((ulonglong)uVar17 >> 0x20);
  puVar6 = param_11;
  uVar7 = param_12;
  iVar3 = param_13;
  uVar9 = param_14;
  puVar11 = param_15;
  uVar16 = extraout_f1;
  FUN_8022c2b0();
  if (DAT_805714bc != 0) {
    DAT_805714b0 = _DAT_80003194;
  }
  uVar5 = 1;
  puVar1 = (undefined4 *)FUN_80227210(0x1c,1);
  uVar18 = CONCAT44(puVar1,uVar5);
  *puVar1 = 1;
  puVar1[1] = (int)uVar17;
  puVar1[3] = param_11;
  puVar1[4] = param_12;
  puVar1[5] = param_13;
  if (param_13 == 0) {
    uVar2 = FUN_80227210(0x2000,1);
    puVar1[6] = uVar2;
    puVar6 = param_15;
    if ((DAT_805714b0 == 2) && (DAT_805714bc == 0)) {
      uVar18 = FUN_80228f60(puVar1[6],param_14,param_15);
      uVar16 = extraout_f1_00;
    }
    else {
      uVar18 = FUN_80228c88(puVar1[6],param_14,param_15);
      uVar16 = extraout_f1_01;
    }
  }
  uVar16 = FUN_80235088(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int)((ulonglong)uVar18 >> 0x20),(int)uVar18,puVar6,uVar7,iVar3,uVar9,
                        puVar11,param_16);
  FUN_80239258(1);
  uVar16 = FUN_80239268(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  DAT_805714c0 = 0;
  uVar16 = FUN_8023981c(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_80229168
                       );
  FUN_8022c640(0xfffffff0);
  FUN_8022c6c0(0x10);
  FUN_8022c2c4();
  do {
  } while (DAT_805714c0 != 1);
  uVar16 = FUN_802291a0(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (((int)uVar17 == -0x60000000) && (DAT_805714bc == 0)) {
    iVar3 = FUN_802de0e8();
    if ((iVar3 != 0) ||
       ((iVar3 = FUN_802de670(&uStack_1c0), iVar3 != 0 || (iVar3 = FUN_802de13c(), iVar3 != 0))))
    goto LAB_8022a0fc;
    uVar16 = FUN_8025b8bc(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          puVar1[6] + param_15[1],(char *)0x11,&DAT_80570a60,uVar7,uStack_1c0,
                          uStack_1bc,puVar11,param_16,in_stack_fffffde8);
  }
  uVar2 = FUN_80227210(0x20,0x20);
  if (DAT_805714b4 == 0) {
    if (DAT_800030f4 == 0) {
      DAT_805714b4 = 0x910;
    }
    else {
      uVar12 = FUN_80227210(0x40,0x20);
      uVar14 = (uint)DAT_80576af1;
      uVar13 = (uint)DAT_80576af2;
      uVar7 = 0x40;
      uVar9 = 0;
      uStack_1d8 = DAT_80576af0;
      iVar3 = DAT_800030f4 >> 2;
      uVar5 = 0;
      bStack_1d7 = DAT_80576af1;
      bStack_1d6 = DAT_80576af2;
      uStack_1d5 = DAT_80576af3;
      uVar8 = uVar12;
      FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_e0,uVar12,
                   0x40,iVar3,0,0);
      while (iVar4 = FUN_802390f4(auStack_e0), iVar4 != 0) {
        iVar4 = FUN_802390f4(auStack_e0);
        if ((2 < iVar4) || (iVar4 = FUN_802390f4(auStack_e0), iVar4 < 0)) {
          uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4
                                ,uVar8,uVar7,iVar3,uVar9,uVar5,uVar13,uVar14);
          uVar8 = extraout_r4;
        }
      }
      DAT_805714b4 = DAT_800030f4 + *(int *)(uVar12 + 0x38) >> 2;
    }
  }
  uVar13 = (uint)DAT_80576af1;
  uVar12 = (uint)DAT_80576af2;
  uVar7 = 0x20;
  uVar5 = 0;
  uStack_1d4 = DAT_80576af0;
  uVar9 = 0;
  bStack_1d3 = DAT_80576af1;
  bStack_1d2 = DAT_80576af2;
  uStack_1d1 = DAT_80576af3;
  uVar8 = uVar2;
  iVar3 = DAT_805714b4;
  FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_b0,uVar2,0x20,
               DAT_805714b4,0,0);
  while (iVar4 = FUN_802390f4(auStack_b0), iVar4 != 0) {
    iVar4 = FUN_802390f4(auStack_b0);
    if ((2 < iVar4) || (iVar4 = FUN_802390f4(auStack_b0), iVar4 < 0)) {
      uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,
                            uVar8,uVar7,iVar3,uVar9,uVar5,uVar12,uVar13);
      uVar8 = extraout_r4_00;
    }
  }
  if (DAT_805714b4 == 0) {
    if (DAT_800030f4 == 0) {
      DAT_805714b4 = 0x910;
    }
    else {
      uVar12 = FUN_80227210(0x40,0x20);
      uVar14 = (uint)DAT_80576af1;
      uVar13 = (uint)DAT_80576af2;
      uVar7 = 0x40;
      uVar9 = 0;
      uStack_1d0 = DAT_80576af0;
      iVar3 = DAT_800030f4 >> 2;
      uVar5 = 0;
      bStack_1cf = DAT_80576af1;
      bStack_1ce = DAT_80576af2;
      uStack_1cd = DAT_80576af3;
      uVar8 = uVar12;
      FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_80,uVar12,
                   0x40,iVar3,0,0);
      while (iVar4 = FUN_802390f4(auStack_80), iVar4 != 0) {
        iVar4 = FUN_802390f4(auStack_80);
        if ((2 < iVar4) || (iVar4 = FUN_802390f4(auStack_80), iVar4 < 0)) {
          uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4
                                ,uVar8,uVar7,iVar3,uVar9,uVar5,uVar13,uVar14);
          uVar8 = extraout_r4_01;
        }
      }
      DAT_805714b4 = DAT_800030f4 + *(int *)(uVar12 + 0x38) >> 2;
    }
  }
  iVar3 = DAT_805714b4 + 8;
  uVar13 = (uint)DAT_80576af1;
  uVar12 = (uint)DAT_80576af2;
  uVar8 = *(int *)(uVar2 + 0x14) + 0x1fU & 0xffffffe0;
  uVar7 = 0x81200000;
  uStack_1cc = DAT_80576af0;
  uVar9 = 0;
  uVar5 = 0;
  bStack_1cb = DAT_80576af1;
  bStack_1ca = DAT_80576af2;
  uStack_1c9 = DAT_80576af3;
  FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_50,0x81200000,
               uVar8,iVar3,0,0);
  while (iVar4 = FUN_802390f4(auStack_50), iVar4 != 0) {
    iVar4 = FUN_802390f4(auStack_50);
    if ((2 < iVar4) || (iVar4 = FUN_802390f4(auStack_50), iVar4 < 0)) {
      uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4,
                            uVar7,uVar8,iVar3,uVar9,uVar5,uVar12,uVar13);
      uVar7 = extraout_r4_02;
    }
  }
  FUN_802277f0(0x81200000,*(int *)(uVar2 + 0x14) + 0x1fU & 0xffffffe0);
  iVar3 = FUN_8025bfcc(uVar2,-0x7fc86308,10);
  if (iVar3 < 1) {
    DAT_800030e2 = 1;
    _DAT_812fdfec = param_12;
    _DAT_812fdff0 = param_11;
    if (DAT_805714b4 == 0) {
      if (DAT_800030f4 == 0) {
        DAT_805714b4 = 0x910;
      }
      else {
        uVar12 = FUN_80227210(0x40,0x20);
        uVar14 = (uint)DAT_80576af1;
        uVar13 = (uint)DAT_80576af2;
        uVar7 = 0x40;
        uVar9 = 0;
        iVar3 = DAT_800030f4 >> 2;
        uVar5 = 0;
        uVar8 = uVar12;
        FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_170,
                     uVar12,0x40,iVar3,0,0);
        while (iVar15 = FUN_802390f4(auStack_170), iVar15 != 0) {
          iVar15 = FUN_802390f4(auStack_170);
          if ((2 < iVar15) || (iVar15 = FUN_802390f4(auStack_170), iVar15 < 0)) {
            uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  iVar15,uVar8,uVar7,iVar3,uVar9,uVar5,uVar13,uVar14);
            uVar8 = extraout_r4_05;
          }
        }
        DAT_805714b4 = DAT_800030f4 + *(int *)(uVar12 + 0x38) >> 2;
      }
    }
    uVar7 = 0x81330000;
    uVar13 = (uint)DAT_80576af1;
    uVar12 = (uint)DAT_80576af2;
    iVar3 = (*(int *)(uVar2 + 0x14) + 0x20U >> 2) + DAT_805714b4;
    uVar8 = *(int *)(uVar2 + 0x18) + 0x1fU & 0xffffffe0;
    uVar9 = 0;
    uVar5 = 0;
    FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_1a0,
                 0x81330000,uVar8,iVar3,0,0);
    while (iVar15 = FUN_802390f4(auStack_1a0), iVar15 != 0) {
      iVar15 = FUN_802390f4(auStack_1a0);
      if ((2 < iVar15) || (iVar15 = FUN_802390f4(auStack_1a0), iVar15 < 0)) {
        uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar15,
                              uVar7,uVar8,iVar3,uVar9,uVar5,uVar12,uVar13);
        uVar7 = extraout_r4_06;
      }
    }
    FUN_802277f0(0x81330000,*(int *)(uVar2 + 0x18) + 0x1fU & 0xffffffe0);
    FUN_8022c2b0();
    FUN_80227824();
    FUN_8022912c((undefined *)0x81330000);
  }
  else {
    if (iVar15 == -1) {
      if (DAT_805714b4 == 0) {
        if (DAT_800030f4 == 0) {
          DAT_805714b4 = 0x910;
        }
        else {
          uVar12 = FUN_80227210(0x40,0x20);
          uVar14 = (uint)DAT_80576af1;
          uVar13 = (uint)DAT_80576af2;
          uVar7 = 0x40;
          uVar9 = 0;
          uStack_1dc = DAT_80576af0;
          iVar3 = DAT_800030f4 >> 2;
          uVar5 = 0;
          bStack_1db = DAT_80576af1;
          bStack_1da = DAT_80576af2;
          uStack_1d9 = DAT_80576af3;
          uVar8 = uVar12;
          FUN_80238f38(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,auStack_110,
                       uVar12,0x40,iVar3,0,0);
          while (iVar15 = FUN_802390f4(auStack_110), iVar15 != 0) {
            iVar15 = FUN_802390f4(auStack_110);
            if ((2 < iVar15) || (iVar15 = FUN_802390f4(auStack_110), iVar15 < 0)) {
              uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    iVar15,uVar8,uVar7,iVar3,uVar9,uVar5,uVar13,uVar14);
              uVar8 = extraout_r4_03;
            }
          }
          DAT_805714b4 = DAT_800030f4 + *(int *)(uVar12 + 0x38) >> 2;
        }
      }
      iVar15 = (*(int *)(uVar2 + 0x14) + 0x20U >> 2) + DAT_805714b4;
    }
    puVar1[2] = iVar15;
    (**(code **)(uVar2 + 0x10))(&pcStack_1f8,&pcStack_1f4,&pcStack_1f0);
    uVar2 = FUN_80227210(0x1c,1);
    FUN_80004338(uVar2,(uint)puVar1,0x1c);
    DAT_800030f0 = uVar2;
    (*pcStack_1f8)(FUN_80228554);
    FUN_80227208(uVar2);
    while (iVar3 = (*pcStack_1f4)(&uStack_1ec,&uStack_1e8,&uStack_1e4), iVar3 != 0) {
      uVar5 = 0;
      uVar12 = (uint)DAT_80576af2;
      uVar10 = 0;
      uStack_1e0 = DAT_80576af0;
      bStack_1df = DAT_80576af1;
      uVar8 = uStack_1e4 >> DAT_805715f8;
      bStack_1de = DAT_80576af2;
      uStack_1dd = DAT_80576af3;
      uVar7 = uStack_1ec;
      uVar9 = uStack_1e8;
      uVar2 = uStack_1e4;
      uVar16 = extraout_f1_02;
      FUN_80238f38(extraout_f1_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   auStack_140,uStack_1ec,uStack_1e8,uVar8,0,0);
      while (iVar3 = FUN_802390f4(auStack_140), iVar3 != 0) {
        iVar3 = FUN_802390f4(auStack_140);
        if ((2 < iVar3) || (iVar3 = FUN_802390f4(auStack_140), iVar3 < 0)) {
          uVar16 = FUN_8022e0f8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3
                                ,uVar7,uVar9,uVar8,uVar5,uVar10,uVar12,uVar2);
          uVar7 = extraout_r4_04;
        }
      }
    }
    UNRECOVERED_JUMPTABLE = (undefined *)(*pcStack_1f0)();
    _DAT_80003180 = DAT_80000000;
    DAT_80003184 = 0x80;
    uVar2 = FUN_80227210(0x1c,1);
    FUN_80004338(uVar2,(uint)puVar1,0x1c);
    DAT_cc003024 = 7;
    DAT_800030f0 = uVar2;
    FUN_8022c2b0();
    FUN_8022912c(UNRECOVERED_JUMPTABLE);
  }
LAB_8022a0fc:
  FUN_80255a4c();
  return;
}
