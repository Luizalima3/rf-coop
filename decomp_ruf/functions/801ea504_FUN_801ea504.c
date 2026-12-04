// ===== 801ea504 FUN_801ea504 =====

void FUN_801ea504(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  byte bVar9;
  uint uVar8;
  int iVar10;
  wchar_t *pwVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  
  iVar6 = FUN_802559e8();
  fVar3 = FLOAT_80576378;
  fVar2 = FLOAT_805713c8;
  fVar1 = *(float *)(iVar6 + 0x88) * FLOAT_80576378 + FLOAT_805713c8;
  *(float *)(iVar6 + 0x3c) = FLOAT_805713c8;
  *(float *)(iVar6 + 0x40) = fVar2;
  *(float *)(iVar6 + 0x44) = *(float *)(iVar6 + 0x84) * fVar3 + fVar2;
  *(float *)(iVar6 + 0x48) = fVar1;
  FUN_8005250c(iVar6);
  *(undefined4 *)(iVar6 + 0x28) = 1;
  iVar7 = FUN_80059e38();
  if (iVar7 != 0) {
    FLOAT_805713c8 = (float)((double)FLOAT_805713c8 + DOUBLE_80576408);
  }
  FUN_8005250c(iVar6 + 0x94);
  *(undefined4 *)(iVar6 + 0xbc) = 1;
  FUN_8005250c(iVar6 + 0x128);
  *(undefined4 *)(iVar6 + 0x150) = 1;
  FUN_8005250c(iVar6 + 0x254);
  *(undefined4 *)(iVar6 + 0x27c) = 1;
  FUN_8005250c(iVar6 + 0x1200);
  *(undefined4 *)(iVar6 + 0x1228) = 1;
  iVar19 = iVar6 + 0x41c;
  iVar18 = iVar6 + 0x544;
  iVar17 = iVar6 + 0x5d8;
  iVar16 = iVar6 + 0x66c;
  iVar15 = iVar6 + 0x700;
  iVar14 = 0;
  iVar7 = iVar6;
  do {
    FUN_8005250c(iVar19);
    *(undefined4 *)(iVar7 + 0x444) = 1;
    FUN_8005250c(iVar18);
    *(undefined4 *)(iVar7 + 0x56c) = 1;
    if ((*(char *)(iVar6 + 0x15a5) == '\x02') && (*(byte *)(iVar6 + 0x159c) < 9)) {
      FUN_801eb2d8(iVar6,iVar17,
                   *(byte *)((uint)*(byte *)(iVar6 + 0x159c) * 4 + iVar14 + iVar6 + 0x1578) / 100);
      FUN_801eb2d8(iVar6,iVar16,
                   (char)(((uint)*(byte *)((uint)*(byte *)(iVar6 + 0x159c) * 4 + iVar14 + iVar6 +
                                          0x1578) % 100) / 10));
      FUN_801eb2d8(iVar6,iVar15,
                   *(byte *)((uint)*(byte *)(iVar6 + 0x159c) * 4 + iVar14 + iVar6 + 0x1578) % 10);
      iVar10 = 0;
      iVar12 = iVar7;
      iVar13 = iVar17;
      do {
        FUN_8005250c(iVar13);
        iVar10 = iVar10 + 1;
        *(undefined4 *)(iVar12 + 0x600) = 1;
        iVar13 = iVar13 + 0x94;
        iVar12 = iVar12 + 0x94;
      } while (iVar10 < 3);
    }
    iVar14 = iVar14 + 1;
    iVar7 = iVar7 + 0x378;
    iVar18 = iVar18 + 0x378;
    iVar17 = iVar17 + 0x378;
    iVar16 = iVar16 + 0x378;
    iVar15 = iVar15 + 0x378;
    iVar19 = iVar19 + 0x378;
  } while (iVar14 < 4);
  if ((*(char *)(iVar6 + 0x15a5) == '\x02') && (*(byte *)(iVar6 + 0x159c) < 9)) {
    FUN_8005250c(iVar6 + 0x1294);
    *(undefined4 *)(iVar6 + 0x12bc) = 1;
    FUN_8005250c(iVar6 + 0x1328);
    *(undefined4 *)(iVar6 + 0x1350) = 1;
    FUN_8005250c(iVar6 + 0x13bc);
    *(undefined4 *)(iVar6 + 0x13e4) = 1;
    FUN_8005250c(iVar6 + 0x1450);
    *(undefined4 *)(iVar6 + 0x1478) = 1;
    FUN_8005250c(iVar6 + 0x14e4);
    *(undefined4 *)(iVar6 + 0x150c) = 1;
  }
  fVar1 = FLOAT_80576348;
  if (*(byte *)(iVar6 + 0x159c) < 9) {
    iVar7 = FUN_8017c270(&DAT_80475e24,(uint)*(byte *)(iVar6 + 0x159c));
    fVar5 = FLOAT_80576410;
    fVar4 = FLOAT_805763a8;
    fVar3 = FLOAT_805763a4;
    fVar2 = FLOAT_80576360;
    fVar1 = FLOAT_80576348;
    if (iVar7 == 2) {
      *(float *)(iVar6 + 0x32c) = FLOAT_80576360;
      *(float *)(iVar6 + 0x330) = fVar1;
      *(float *)(iVar6 + 0x334) = fVar5;
      *(float *)(iVar6 + 0x338) = fVar4;
    }
    else {
      if (iVar7 < 2) {
        if (iVar7 == 0) {
          *(float *)(iVar6 + 0x32c) = FLOAT_80576348;
          *(float *)(iVar6 + 0x330) = fVar1;
          *(float *)(iVar6 + 0x334) = fVar3;
          *(float *)(iVar6 + 0x338) = fVar4;
          goto LAB_801ea85c;
        }
        if (-1 < iVar7) {
          *(float *)(iVar6 + 0x32c) = FLOAT_80576410;
          *(float *)(iVar6 + 0x330) = fVar1;
          *(float *)(iVar6 + 0x334) = fVar4;
          *(float *)(iVar6 + 0x338) = fVar4;
          goto LAB_801ea85c;
        }
      }
      else if (iVar7 < 4) {
        *(float *)(iVar6 + 0x32c) = FLOAT_805763a4;
        *(float *)(iVar6 + 0x330) = fVar1;
        *(float *)(iVar6 + 0x334) = fVar2;
        *(float *)(iVar6 + 0x338) = fVar4;
        goto LAB_801ea85c;
      }
      *(float *)(iVar6 + 0x32c) = FLOAT_80576348;
      *(float *)(iVar6 + 0x330) = fVar1;
      *(float *)(iVar6 + 0x334) = fVar1;
      *(float *)(iVar6 + 0x338) = fVar1;
    }
  }
  else {
    *(float *)(iVar6 + 0x32c) = FLOAT_80576348;
    *(float *)(iVar6 + 0x330) = fVar1;
    *(float *)(iVar6 + 0x334) = fVar1;
    *(float *)(iVar6 + 0x338) = fVar1;
  }
LAB_801ea85c:
  FUN_8005250c(iVar6 + 0x2f0);
  *(undefined4 *)(iVar6 + 0x318) = 1;
  FUN_8005250c(iVar6 + 900);
  pwVar11 = (wchar_t *)0x0;
  *(undefined4 *)(iVar6 + 0x3ac) = 1;
  if (*(char *)(iVar6 + 0x159c) != '\x0f') {
    bVar9 = FUN_801eacf8(iVar6);
    pwVar11 = FUN_801412f8(0x15,(int)(char)bVar9 + 0x1c,(int *)0x0);
  }
  if ((pwVar11 != (wchar_t *)0x0) && (*(char *)(iVar6 + 0x15a5) == '\x02')) {
    uVar8 = FUN_8025e7a4((int)pwVar11);
    if (uVar8 < 9) {
      fVar1 = FLOAT_80576414;
    }
    else {
      fVar1 = FLOAT_80576418;
    }
    FUN_80052a08((double)FLOAT_8057641c,(double)fVar1,(double)FLOAT_80576358,(double)FLOAT_80576420,
                 (int)pwVar11,0);
  }
  FUN_8005250c(iVar6 + 0x1bc);
  *(undefined4 *)(iVar6 + 0x1e4) = 1;
  FUN_80255a34();
  return;
}
