// ===== 8016f7f0 FUN_8016f7f0 =====

/* WARNING: Removing unreachable block (ram,0x801702a0) */
/* WARNING: Removing unreachable block (ram,0x80170298) */
/* WARNING: Removing unreachable block (ram,0x80170290) */
/* WARNING: Removing unreachable block (ram,0x8016f810) */
/* WARNING: Removing unreachable block (ram,0x8016f808) */
/* WARNING: Removing unreachable block (ram,0x8016f800) */

void FUN_8016f7f0(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8)

{
  float fVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ushort *puVar9;
  sbyte sVar14;
  undefined2 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  wchar_t *pwVar13;
  undefined1 uVar15;
  undefined1 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar24;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_398;
  float local_394;
  float local_390;
  float local_38c;
  float local_388;
  float local_384;
  float local_380;
  float local_37c;
  float local_378;
  short asStack_370 [64];
  short asStack_2f0 [64];
  undefined1 auStack_270 [128];
  undefined1 auStack_1f0 [128];
  undefined1 auStack_170 [128];
  undefined1 auStack_f0 [128];
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  int iStack_64;
  longlong local_60;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  iVar6 = FUN_80255a04();
  local_70 = 0x43300000;
  local_68 = 0x43300000;
  if (*(char *)(iVar6 + 0x16f0) != '\b') {
    FUN_801712a4(iVar6);
    if (*(char *)(iVar6 + 0x16f0) == '\x01') {
      uStack_6c = *(undefined4 *)(iVar6 + 0xd50);
      local_378 = FLOAT_80574cd8;
      local_37c = FLOAT_80574cd8;
      local_380 = FLOAT_80574cd8;
      local_384 = FLOAT_80574cd8;
      local_388 = FLOAT_80574cd8;
      local_38c = FLOAT_80574cd8;
      dVar20 = FUN_80262704((double)(FLOAT_80574d80 *
                                    ((float)((double)CONCAT44(local_70,uStack_6c) - DOUBLE_80574de0)
                                    / FLOAT_80574d70)));
      param_7 = (double)*(float *)(iVar6 + 0xc24);
      param_8 = (double)(float)dVar20;
      local_380 = (float)(DOUBLE_80574d88 * param_7 * param_8 + param_7);
      local_37c = (float)(DOUBLE_80574d88 * (double)*(float *)(iVar6 + 0xc28) * param_8 +
                         (double)*(float *)(iVar6 + 0xc28));
      local_38c = -(local_380 * FLOAT_80574d08 - FLOAT_80574d04);
      local_388 = -(local_37c * FLOAT_80574d08 - FLOAT_80574d0c);
      *(float *)(iVar6 + 0xbb4) = local_380;
      *(float *)(iVar6 + 0xbb0) = local_37c;
      *(float *)(iVar6 + 0xba4) = local_38c + *(float *)(iVar6 + 0xc2c);
      *(float *)(iVar6 + 0xba8) = local_388;
      FUN_8005250c(iVar6 + 0xba0);
      dVar23 = DOUBLE_80574de8;
      dVar24 = DOUBLE_80574da8;
      dVar22 = DOUBLE_80574da0;
      dVar20 = DOUBLE_80574d90;
      iStack_64 = *(int *)(iVar6 + 0xd50);
      dVar21 = ((double)CONCAT44(local_68,iStack_64) - DOUBLE_80574de0) / DOUBLE_80574d98;
      *(undefined4 *)(iVar6 + 0xbc8) = 1;
      dVar20 = (double)(float)(dVar20 * dVar21);
      uVar11 = (uint)(dVar20 / dVar22);
      local_60 = (longlong)(int)uVar11;
      uStack_6c = uVar11 ^ 0x80000000;
      if (-(dVar22 * ((double)(CONCAT44(local_70,uVar11) ^ 0x80000000) - dVar23) - dVar20) < dVar24)
      {
        dVar20 = FUN_80262704(dVar20);
        dVar20 = -(double)(float)dVar20;
      }
      else {
        dVar20 = FUN_80262704(dVar20);
        dVar20 = (double)(float)dVar20;
      }
      dVar22 = DOUBLE_80574d60 * (double)*(float *)(iVar6 + 0xcb4);
      local_390 = local_378;
      local_398 = (float)(dVar22 * dVar20 +
                         DOUBLE_80574d60 * (double)*(float *)(iVar6 + 0xcb4) + DOUBLE_80574d58);
      local_394 = (float)(dVar22 * dVar20 +
                         DOUBLE_80574d60 * (double)*(float *)(iVar6 + 0xcb8) + DOUBLE_80574d58);
      local_380 = local_398;
      local_37c = local_394;
      FUN_802343c8((double)FLOAT_80574db0,&local_398,&local_398);
      param_6 = (double)local_398;
      param_5 = (double)local_394;
      param_2 = -(double)(float)(param_6 * (double)FLOAT_80574d08 - (double)FLOAT_80574d04);
      param_4 = (double)local_390;
      local_388 = -(float)(param_5 * (double)FLOAT_80574d08 - (double)FLOAT_80574d0c);
      fVar1 = (float)(param_2 + (double)*(float *)(iVar6 + 0xcbc));
      param_3 = (double)fVar1;
      dVar22 = (double)FLOAT_80574cd8;
      local_380 = local_398;
      local_37c = local_394;
      local_378 = local_390;
      *(float *)(iVar6 + 0xc44) = local_398;
      *(float *)(iVar6 + 0xc40) = local_394;
      local_38c = (float)param_2;
      *(float *)(iVar6 + 0xc34) = fVar1;
      *(float *)(iVar6 + 0xc38) = local_388;
      fVar1 = FLOAT_80574ce4;
      if (dVar20 <= dVar22) {
        dVar20 = -dVar20;
      }
      dVar22 = (double)FLOAT_80574ce0;
      *(undefined1 *)(iVar6 + 0xc7c) = 0xff;
      *(undefined1 *)(iVar6 + 0xc7d) = 0xff;
      *(undefined1 *)(iVar6 + 0xc7e) = 200;
      iVar18 = (int)(fVar1 * (float)(dVar22 - dVar20));
      local_60 = (longlong)iVar18;
      *(undefined1 *)(iVar6 + 0xc80) = 0xff;
      *(undefined1 *)(iVar6 + 0xc81) = 0xff;
      *(undefined1 *)(iVar6 + 0xc82) = 200;
      uVar15 = (undefined1)iVar18;
      *(undefined1 *)(iVar6 + 0xc7f) = uVar15;
      *(undefined1 *)(iVar6 + 0xc83) = uVar15;
      *(undefined1 *)(iVar6 + 0xc84) = 0xff;
      *(undefined1 *)(iVar6 + 0xc85) = 0xff;
      *(undefined1 *)(iVar6 + 0xc86) = 200;
      *(undefined1 *)(iVar6 + 0xc87) = uVar15;
      *(undefined1 *)(iVar6 + 0xc88) = 0xff;
      *(undefined1 *)(iVar6 + 0xc89) = 0xff;
      *(undefined1 *)(iVar6 + 0xc8a) = 200;
      *(undefined1 *)(iVar6 + 0xc8b) = uVar15;
      FUN_8005250c(iVar6 + 0xc30);
      *(undefined4 *)(iVar6 + 0xc58) = 1;
      FUN_8005250c(iVar6 + 0x1024);
      *(undefined4 *)(iVar6 + 0x104c) = 1;
      FUN_8005250c(iVar6 + 0x1384);
      *(undefined4 *)(iVar6 + 0x13ac) = 1;
      FUN_8005250c(iVar6 + 0x10b4);
      *(undefined4 *)(iVar6 + 0x10dc) = 1;
      FUN_8005250c(iVar6 + 0x1414);
      *(undefined4 *)(iVar6 + 0x143c) = 1;
      FUN_8005250c(iVar6 + 0x1144);
      *(undefined4 *)(iVar6 + 0x116c) = 1;
      FUN_8005250c(iVar6 + 0x14a4);
      *(undefined4 *)(iVar6 + 0x14cc) = 1;
      if ((8 < *(uint *)(iVar6 + *(int *)(iVar6 + 0x16f8) * 4 + 0x1804)) &&
         (*(int *)(iVar6 + 0x16f8) != 3)) {
        FUN_8005250c(iVar6 + 0x11d4);
        *(undefined4 *)(iVar6 + 0x11fc) = 1;
        FUN_8005250c(iVar6 + 0x1534);
        *(undefined4 *)(iVar6 + 0x155c) = 1;
        FUN_8005250c(iVar6 + 0x1264);
        *(undefined4 *)(iVar6 + 0x128c) = 1;
        FUN_8005250c(iVar6 + 0x15c4);
        *(undefined4 *)(iVar6 + 0x15ec) = 1;
        FUN_8005250c(iVar6 + 0x12f4);
        *(undefined4 *)(iVar6 + 0x131c) = 1;
        FUN_8005250c(iVar6 + 0x1654);
        *(undefined4 *)(iVar6 + 0x167c) = 1;
      }
    }
    dVar20 = (double)FLOAT_80574d20;
    dVar22 = (double)FLOAT_80574db4;
    iVar17 = 0;
    dVar24 = (double)FLOAT_80574cfc;
    iVar18 = iVar6;
    do {
      FUN_8005250c(iVar18);
      *(undefined4 *)(iVar18 + 0x28) = 1;
      if ((*(char *)(iVar6 + 0x16f0) == '\x01') && (iVar7 = FUN_80171bf4(iVar6,iVar17), iVar7 != 0))
      {
        FUN_80171c4c(iVar6,iVar17);
        uVar8 = FUN_80171bf4(iVar6,iVar17);
        FUN_8007b03c(&DAT_803cb934,uVar8);
        puVar9 = FUN_80171b5c(iVar6,iVar17);
        sVar14 = FUN_8015f2b0(-0x7fb60e50,(uint)*puVar9);
        if (((1 << sVar14 & 0x1ffe0U) == 0) && (*(int *)(iVar6 + 0x16f8) != 3)) {
          puVar10 = FUN_80171b5c(iVar6,iVar17);
          if (*(byte *)(puVar10 + 1) < 10) {
            fVar1 = (float)(dVar20 + (double)*(float *)(iVar18 + 0x7c));
            param_2 = (double)fVar1;
            *(float *)(iVar18 + 0x90) =
                 -(float)(dVar24 * (double)*(float *)(iVar6 + 0x1810) -
                         (double)(float)(dVar22 * (double)*(float *)(iVar6 + 0x1810) +
                                        (double)*(float *)(iVar18 + 0x78)));
            *(float *)(iVar18 + 0x94) = fVar1;
            puVar10 = FUN_80171b5c(iVar6,iVar17);
            FUN_801726f8(iVar6,iVar18 + 0x8c,*(byte *)(puVar10 + 1) % 10);
            FUN_8005250c(iVar18 + 0x8c);
            *(undefined4 *)(iVar18 + 0xb4) = 1;
          }
          else {
            *(float *)(iVar18 + 0x90) =
                 (float)(dVar22 * (double)*(float *)(iVar6 + 0x1810) +
                        (double)*(float *)(iVar18 + 0x78));
            *(float *)(iVar18 + 0x94) = (float)(dVar20 + (double)*(float *)(iVar18 + 0x7c));
            puVar10 = FUN_80171b5c(iVar6,iVar17);
            FUN_801726f8(iVar6,iVar18 + 0x8c,*(byte *)(puVar10 + 1) % 10);
            FUN_8005250c(iVar18 + 0x8c);
            *(undefined4 *)(iVar18 + 0xb4) = 1;
            fVar1 = (float)(dVar20 + (double)*(float *)(iVar18 + 0x7c));
            param_2 = (double)fVar1;
            *(float *)(iVar18 + 0x104) =
                 -(float)(dVar24 * (double)*(float *)(iVar6 + 0x1810) -
                         (double)(float)(dVar22 * (double)*(float *)(iVar6 + 0x1810) +
                                        (double)*(float *)(iVar18 + 0x78)));
            *(float *)(iVar18 + 0x108) = fVar1;
            FUN_8005250c(iVar18 + 0x100);
            puVar10 = FUN_80171b5c(iVar6,iVar17);
            FUN_801726f8(iVar6,iVar18 + 0x100,*(byte *)(puVar10 + 1) / 10);
            *(undefined4 *)(iVar18 + 0x128) = 1;
          }
        }
      }
      iVar17 = iVar17 + 1;
      iVar18 = iVar18 + 0x174;
    } while (iVar17 < 8);
    if (*(char *)(iVar6 + 0x16f0) == '\x01') {
      iVar18 = FUN_80059e38();
      if (iVar18 != 0) {
        *(int *)(iVar6 + 0xd50) = *(int *)(iVar6 + 0xd50) + 0x14;
      }
      fVar1 = FLOAT_80574cd8;
      if (*(byte *)(iVar6 + 0x16e4) == 8) {
        *(undefined4 *)(iVar6 + 0xce8) = 0;
        *(float *)(iVar6 + 0xcc4) = fVar1;
        *(float *)(iVar6 + 0xcc8) = fVar1;
      }
      else {
        iVar18 = iVar6 + (uint)*(byte *)(iVar6 + 0x16e4) * 0x174;
        dVar22 = (double)*(float *)(iVar18 + 4);
        dVar24 = (double)*(float *)(iVar18 + 8);
        FUN_8005250c(iVar6 + 0xcc0);
        fVar5 = FLOAT_80574d80;
        fVar4 = FLOAT_80574ce4;
        iStack_64 = *(int *)(iVar6 + 0xd50);
        param_3 = (double)FLOAT_80574ce4;
        fVar1 = (float)(param_3 * (double)*(float *)(iVar6 + 0x1810));
        param_4 = (double)fVar1;
        dVar20 = (double)CONCAT44(local_68,iStack_64) - DOUBLE_80574de0;
        *(undefined4 *)(iVar6 + 0xce8) = 1;
        *(float *)(iVar6 + 0xcd4) = fVar1;
        *(float *)(iVar6 + 0xcd0) = fVar4;
        *(float *)(iVar6 + 0xcc4) = (float)dVar22;
        *(float *)(iVar6 + 0xcc8) = (float)dVar24;
        dVar20 = FUN_80262704((double)(fVar5 * (float)dVar20));
        param_2 = (double)(float)dVar20;
        uVar15 = *(undefined1 *)(iVar6 + 0x1794);
        dVar22 = (double)FLOAT_80574dbc;
        dVar20 = (double)FLOAT_80574db8;
        uVar2 = *(undefined1 *)(iVar6 + 0x1795);
        uVar3 = *(undefined1 *)(iVar6 + 0x1796);
        *(undefined1 *)(iVar6 + 0xd0c) = uVar15;
        iVar18 = (int)-(float)(dVar22 * param_2 - dVar20);
        local_60 = (longlong)iVar18;
        *(undefined1 *)(iVar6 + 0xd0d) = uVar2;
        *(undefined1 *)(iVar6 + 0xd0e) = uVar3;
        *(undefined1 *)(iVar6 + 0xd10) = uVar15;
        uVar16 = (undefined1)iVar18;
        *(undefined1 *)(iVar6 + 0x1797) = uVar16;
        *(undefined1 *)(iVar6 + 0xd0f) = uVar16;
        *(undefined1 *)(iVar6 + 0xd11) = uVar2;
        *(undefined1 *)(iVar6 + 0xd12) = uVar3;
        *(undefined1 *)(iVar6 + 0xd13) = uVar16;
        *(undefined1 *)(iVar6 + 0xd14) = uVar15;
        *(undefined1 *)(iVar6 + 0xd15) = uVar2;
        *(undefined1 *)(iVar6 + 0xd16) = uVar3;
        *(undefined1 *)(iVar6 + 0xd17) = uVar16;
        *(undefined1 *)(iVar6 + 0xd18) = uVar15;
        *(undefined1 *)(iVar6 + 0xd19) = uVar2;
        *(undefined1 *)(iVar6 + 0xd1a) = uVar3;
        *(undefined1 *)(iVar6 + 0xd1b) = uVar16;
      }
      FUN_80172df0(iVar6);
    }
  }
  puVar10 = FUN_80171b5c(iVar6,(uint)*(byte *)(iVar6 + 0x16e4));
  if (((puVar10 != (undefined2 *)0x0) && (uVar11 = (uint)*(byte *)(iVar6 + 0x16e4), uVar11 != 8)) &&
     (*(char *)(iVar6 + 0x16f0) == '\x01')) {
    iVar18 = iVar6 + uVar11 * 0x174;
    *(float *)(iVar6 + 0x177c) =
         -(-(FLOAT_80574ce4 * *(float *)(iVar6 + 0x1810) - *(float *)(iVar6 + 0x1788)) *
           FLOAT_80574d08 - *(float *)(iVar18 + 0x78));
    if (uVar11 == 4) {
      fVar1 = *(float *)(iVar18 + 0x7c) - FLOAT_80574cf4;
    }
    else {
      fVar1 = FLOAT_80574dc0 + *(float *)(iVar18 + 0x7c);
    }
    dVar21 = (double)fVar1;
    dVar23 = (double)fVar1;
    fVar4 = *(float *)(iVar6 + 0x1788) * *(float *)(iVar6 + 0x1810);
    dVar22 = (double)fVar4;
    dVar24 = (double)*(float *)(iVar6 + 0x178c);
    *(float *)(iVar6 + 0x1780) = fVar1;
    *(float *)(iVar6 + 0x1718) = fVar4;
    *(float *)(iVar6 + 0x1714) = *(float *)(iVar6 + 0x178c);
    *(float *)(iVar6 + 0x1708) = *(float *)(iVar6 + 0x177c) + *(float *)(iVar6 + 0x1790);
    *(float *)(iVar6 + 0x170c) = fVar1;
    FUN_8005250c(iVar6 + 0x1704);
    *(undefined4 *)(iVar6 + 0x172c) = 1;
    puVar9 = FUN_80171b5c(iVar6,(uint)*(byte *)(iVar6 + 0x16e4));
    iVar18 = FUN_800cd694((uint)*puVar9);
    dVar20 = (double)FUN_8025e7c0((int)asStack_2f0,iVar18);
    puVar12 = (undefined4 *)FUN_80052c30();
    dVar20 = FUN_80079bf8(dVar20,dVar22,dVar24,dVar23,dVar21,param_6,param_7,param_8,puVar12,
                          asStack_2f0);
    uStack_6c = FUN_802558e4(dVar20);
    uVar11 = (uint)*(byte *)(iVar6 + 0x16e4);
    if (uVar11 == 4) {
      fVar1 = *(float *)(iVar6 + 0x64c) - FLOAT_80574dc4;
    }
    else {
      fVar1 = FLOAT_80574dc8 + *(float *)(iVar6 + uVar11 * 0x174 + 0x7c);
    }
    param_2 = (double)fVar1;
    param_5 = (double)FLOAT_80574d08;
    param_6 = (double)(FLOAT_80574ce4 * *(float *)(iVar6 + 0x1810));
    param_3 = (double)FLOAT_80574cf8;
    param_4 = (double)FLOAT_80574dd0;
    FUN_80052a08((double)(float)(param_6 * param_5 +
                                -(double)(FLOAT_80574dcc *
                                          (float)((double)(float)((double)CONCAT44(local_70,
                                                  uStack_6c) - DOUBLE_80574de0) * param_5) -
                                         *(float *)(iVar6 + uVar11 * 0x174 + 0x78))),param_2,param_3
                 ,param_4,(int)asStack_2f0,0);
  }
  if (*(char *)(iVar6 + 0x16f0) == '\x01') {
    pwVar13 = FUN_801412f8(0x15,1,(int *)0x0);
    FUN_8025e7c0((int)auStack_270,(int)pwVar13);
    pwVar13 = FUN_801412f8(0x15,2,(int *)0x0);
    FUN_8025e7c0((int)auStack_1f0,(int)pwVar13);
    pwVar13 = FUN_801412f8(0x15,3,(int *)0x0);
    FUN_8025e7c0((int)auStack_170,(int)pwVar13);
    pwVar13 = FUN_801412f8(0x15,0,(int *)0x0);
    FUN_8025e7c0((int)auStack_f0,(int)pwVar13);
    dVar20 = (double)FUN_8025e7c0((int)asStack_370,
                                  (int)(auStack_270 + *(int *)(iVar6 + 0x16f8) * 0x80));
    puVar12 = (undefined4 *)FUN_80052c30();
    dVar20 = FUN_80079bf8(dVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar12,
                          asStack_370);
    iVar17 = FUN_802558e4(dVar20);
    iVar7 = iVar6 + 0xd54;
    iVar19 = 0;
    iVar18 = iVar6;
    do {
      FUN_8005250c(iVar7);
      iVar19 = iVar19 + 1;
      *(undefined4 *)(iVar18 + 0xd7c) = 1;
      iVar7 = iVar7 + 0x90;
      iVar18 = iVar18 + 0x90;
    } while (iVar19 < 5);
    iStack_64 = iVar17;
    FUN_80052a08(-(double)((float)((double)CONCAT44(local_68,iVar17) - DOUBLE_80574de0) *
                           FLOAT_80574d08 - FLOAT_80574d04),(double)FLOAT_80574dd4,
                 (double)FLOAT_80574dd8,(double)FLOAT_80574ddc,(int)asStack_370,0);
    uVar11 = FUN_80172094(iVar6,4);
    if (uVar11 == 0) {
      if ((*(int *)(iVar6 + 0x115c) != 0) &&
         (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x115c)), 3 < iVar18)) {
        *(undefined4 *)(iVar6 + 0x1160) = 3;
      }
    }
    else {
      uVar11 = FUN_80172094(iVar6,4);
      if (uVar11 == 1) {
        if ((*(int *)(iVar6 + 0x115c) != 0) &&
           (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x115c)), 2 < iVar18)) {
          *(undefined4 *)(iVar6 + 0x1160) = 2;
        }
      }
      else {
        uVar11 = FUN_80172094(iVar6,4);
        if (uVar11 == 2) {
          if ((*(int *)(iVar6 + 0x115c) != 0) &&
             (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x115c)), 4 < iVar18)) {
            *(undefined4 *)(iVar6 + 0x1160) = 4;
          }
        }
        else if ((*(int *)(iVar6 + 0x115c) != 0) &&
                (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x115c)), 1 < iVar18)) {
          *(undefined4 *)(iVar6 + 0x1160) = 1;
        }
      }
    }
    uVar11 = FUN_80172094(iVar6,5);
    if (uVar11 == 0) {
      if ((*(int *)(iVar6 + 0x14bc) != 0) &&
         (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x14bc)), 3 < iVar18)) {
        *(undefined4 *)(iVar6 + 0x14c0) = 3;
      }
    }
    else {
      uVar11 = FUN_80172094(iVar6,5);
      if (uVar11 == 1) {
        if ((*(int *)(iVar6 + 0x14bc) != 0) &&
           (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x14bc)), 2 < iVar18)) {
          *(undefined4 *)(iVar6 + 0x14c0) = 2;
        }
      }
      else {
        uVar11 = FUN_80172094(iVar6,5);
        if (uVar11 == 2) {
          if ((*(int *)(iVar6 + 0x14bc) != 0) &&
             (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x14bc)), 4 < iVar18)) {
            *(undefined4 *)(iVar6 + 0x14c0) = 4;
          }
        }
        else if ((*(int *)(iVar6 + 0x14bc) != 0) &&
                (iVar18 = FUN_8004c630(*(int *)(iVar6 + 0x14bc)), 1 < iVar18)) {
          *(undefined4 *)(iVar6 + 0x14c0) = 1;
        }
      }
    }
  }
  FUN_80255a50();
  return;
}
