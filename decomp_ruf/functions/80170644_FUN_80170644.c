// ===== 80170644 FUN_80170644 =====

/* WARNING: Removing unreachable block (ram,0x80171280) */
/* WARNING: Removing unreachable block (ram,0x80171278) */
/* WARNING: Removing unreachable block (ram,0x80171270) */
/* WARNING: Removing unreachable block (ram,0x80171268) */
/* WARNING: Removing unreachable block (ram,0x80171260) */
/* WARNING: Removing unreachable block (ram,0x80171258) */
/* WARNING: Removing unreachable block (ram,0x80171250) */
/* WARNING: Removing unreachable block (ram,0x80171248) */
/* WARNING: Removing unreachable block (ram,0x80171240) */
/* WARNING: Removing unreachable block (ram,0x80170694) */
/* WARNING: Removing unreachable block (ram,0x8017068c) */
/* WARNING: Removing unreachable block (ram,0x80170684) */
/* WARNING: Removing unreachable block (ram,0x8017067c) */
/* WARNING: Removing unreachable block (ram,0x80170674) */
/* WARNING: Removing unreachable block (ram,0x8017066c) */
/* WARNING: Removing unreachable block (ram,0x80170664) */
/* WARNING: Removing unreachable block (ram,0x8017065c) */
/* WARNING: Removing unreachable block (ram,0x80170654) */

void FUN_80170644(int param_1)

{
  short *psVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 uVar7;
  uint uVar8;
  wchar_t *pwVar9;
  int iVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  
  dVar18 = DOUBLE_80574e08;
  dVar17 = DOUBLE_80574e00;
  fVar4 = FLOAT_80574df0;
  dVar14 = DOUBLE_80574de8;
  switch(*(undefined1 *)(param_1 + 0x16f0)) {
  case 0:
    fVar3 = *(float *)(param_1 + 0x16e8);
    *(undefined1 *)(param_1 + 0x16e4) = 8;
    if (fVar3 < fVar4) {
      fVar3 = fVar3 + (FLOAT_80574d10 - fVar3 / FLOAT_80574df4);
      *(float *)(param_1 + 0x16e8) = fVar3;
      if (fVar4 <= fVar3) {
        *(float *)(param_1 + 0x16e8) = fVar4;
        *(undefined1 *)(param_1 + 0x16f0) = 1;
      }
      dVar21 = (double)FLOAT_80574df8;
      iVar13 = 0;
      dVar20 = (double)FLOAT_80574ce4;
      dVar16 = (double)FLOAT_80574d08;
      dVar19 = (double)FLOAT_80574d04;
      dVar22 = (double)FLOAT_80574dfc;
      dVar15 = (double)FLOAT_80574df0;
      iVar10 = param_1;
      dVar14 = DOUBLE_80574e00;
      dVar17 = DOUBLE_80574e08;
      dVar18 = DOUBLE_80574de8;
      do {
        dVar23 = FUN_80262b10((double)(float)(dVar21 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar13) ^
                                                                               0x80000000) - dVar18)
                                             ));
        *(float *)(iVar10 + 0x78) = *(float *)(param_1 + 0x16e8) * (float)dVar23;
        dVar23 = FUN_80262704((double)(float)(dVar21 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar13) ^
                                                                               0x80000000) - dVar18)
                                             ));
        fVar4 = -*(float *)(param_1 + 0x16e8) * (float)dVar23;
        *(float *)(iVar10 + 0x7c) = fVar4;
        *(float *)(iVar10 + 0x78) =
             *(float *)(iVar10 + 0x78) +
             -(float)((double)(float)(dVar20 * (double)*(float *)(param_1 + 0x1810)) * dVar16 -
                     dVar19);
        *(float *)(iVar10 + 0x7c) = (float)((double)fVar4 + dVar22);
        if ((double)*(float *)(param_1 + 0x16e8) <= dVar15) {
          dVar23 = dVar17 * (double)*(float *)(param_1 + 0x16e8);
          *(float *)(iVar10 + 0x14) =
               (float)(dVar14 * dVar23 * (double)*(float *)(param_1 + 0x1810));
          *(float *)(iVar10 + 0x10) = (float)(dVar14 * dVar23);
        }
        iVar13 = iVar13 + 1;
        *(float *)(iVar10 + 4) =
             (float)((double)(float)(dVar20 * (double)*(float *)(param_1 + 0x1810) -
                                    (double)*(float *)(iVar10 + 0x14)) * dVar16 +
                    (double)*(float *)(iVar10 + 0x78));
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x7c);
        iVar10 = iVar10 + 0x174;
      } while (iVar13 < 8);
    }
    FUN_80172c8c(param_1);
    break;
  case 1:
    cVar2 = *(char *)(param_1 + 0x16e4);
    uVar8 = DAT_803541c8 & 1;
    if ((uVar8 == 0) || ((DAT_803541c8 & 2) == 0)) {
      if (((DAT_803541c8 & 2) == 0) || ((DAT_803541c8 & 4) == 0)) {
        if (((DAT_803541c8 & 4) == 0) || ((DAT_803541c8 & 8) == 0)) {
          if (((DAT_803541c8 & 8) == 0) || (uVar8 == 0)) {
            if (uVar8 == 0) {
              if ((DAT_803541c8 & 2) == 0) {
                if ((DAT_803541c8 & 4) == 0) {
                  if ((DAT_803541c8 & 8) != 0) {
                    *(undefined1 *)(param_1 + 0x16e4) = 6;
                  }
                }
                else {
                  *(undefined1 *)(param_1 + 0x16e4) = 4;
                }
              }
              else {
                *(undefined1 *)(param_1 + 0x16e4) = 2;
              }
            }
            else {
              *(undefined1 *)(param_1 + 0x16e4) = 0;
            }
          }
          else {
            *(undefined1 *)(param_1 + 0x16e4) = 7;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x16e4) = 5;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x16e4) = 3;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x16e4) = 1;
    }
    if (cVar2 != *(char *)(param_1 + 0x16e4)) {
      FUN_8010a74c(-0x7fb46260,0xd3b);
    }
    FUN_80172c8c(param_1);
    break;
  case 2:
  case 3:
    dVar15 = (double)*(float *)(param_1 + 0x16e8);
    dVar19 = (double)FLOAT_80574cd8;
    if (dVar19 < dVar15) {
      iVar13 = 0;
      dVar20 = (double)FLOAT_80574df8;
      dVar21 = (double)FLOAT_80574ce4;
      dVar22 = (double)FLOAT_80574d08;
      dVar23 = (double)FLOAT_80574d04;
      dVar16 = (double)FLOAT_80574dfc;
      *(float *)(param_1 + 0x16e8) =
           (float)(dVar15 - (double)(FLOAT_80574d10 - (float)(dVar15 / (double)FLOAT_80574df4)));
      iVar10 = param_1;
      do {
        dVar15 = FUN_80262b10((double)(float)(dVar20 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar13) ^
                                                                               0x80000000) - dVar14)
                                             ));
        *(float *)(iVar10 + 0x78) = *(float *)(param_1 + 0x16e8) * (float)dVar15;
        dVar15 = FUN_80262704((double)(float)(dVar20 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar13) ^
                                                                               0x80000000) - dVar14)
                                             ));
        fVar4 = -*(float *)(param_1 + 0x16e8) * (float)dVar15;
        *(float *)(iVar10 + 0x7c) = fVar4;
        *(float *)(iVar10 + 0x78) =
             *(float *)(iVar10 + 0x78) +
             -(float)((double)(float)(dVar21 * (double)*(float *)(param_1 + 0x1810)) * dVar22 -
                     dVar23);
        *(float *)(iVar10 + 0x7c) = (float)((double)fVar4 + dVar16);
        if (dVar19 < (double)*(float *)(param_1 + 0x16e8)) {
          dVar15 = dVar18 * (double)*(float *)(param_1 + 0x16e8);
          *(float *)(iVar10 + 0x14) =
               (float)(dVar17 * dVar15 * (double)*(float *)(param_1 + 0x1810));
          *(float *)(iVar10 + 0x10) = (float)(dVar17 * dVar15);
        }
        iVar13 = iVar13 + 1;
        *(float *)(iVar10 + 4) =
             (float)((double)(float)(dVar21 * (double)*(float *)(param_1 + 0x1810) -
                                    (double)*(float *)(iVar10 + 0x14)) * dVar22 +
                    (double)*(float *)(iVar10 + 0x78));
        *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x7c);
        iVar10 = iVar10 + 0x174;
      } while (iVar13 < 8);
      if (*(float *)(param_1 + 0x16e8) <= FLOAT_80574cd8) {
        *(float *)(param_1 + 0x16e8) = FLOAT_80574cd8;
        if (*(char *)(param_1 + 0x16f0) == '\x02') {
          uVar8 = FUN_80171e70(param_1);
          iVar10 = DAT_804863d8;
          if ((char)uVar8 < '\0') {
            bVar11 = false;
            iVar13 = 0;
            iVar12 = 0x3c;
            do {
              psVar1 = (short *)((int)&DAT_80499240 + iVar13);
              if (*psVar1 == 0x2e8) {
                FUN_80067950(DAT_804863d8,psVar1,0,2);
                *psVar1 = (short)*(undefined4 *)(iVar10 + 0x5c0);
                if (*(int *)(iVar10 + 0x5c0) == 0x2e8) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(undefined1 *)(iVar10 + 0x5c5);
                }
                (&DAT_80499242)[iVar13] = uVar7;
                if (*(int *)(iVar10 + 0x5c0) == 0x2e8) {
                  uVar7 = 0;
                }
                else {
                  uVar7 = *(undefined1 *)(iVar10 + 0x5c4);
                }
                (&DAT_80499243)[iVar13] = uVar7;
                bVar11 = true;
                break;
              }
              iVar13 = iVar13 + 4;
              iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
            if ((!bVar11) && (*(int *)(iVar10 + 0x5c0) != 0x2e8)) {
              pwVar9 = FUN_801412f8(0xb,0x12,(int *)0x0);
              FUN_80052ea0((int)pwVar9,2,0xffffffff,0,0x80,0,3);
            }
          }
          else {
            uVar8 = FUN_80171e70(param_1);
            iVar13 = (char)uVar8 * 4;
            FUN_80067950(iVar10,&DAT_80499240 + (char)uVar8 * 2,0,3);
            (&DAT_80499240)[(char)uVar8 * 2] = (short)*(undefined4 *)(iVar10 + 0x5c0);
            if (*(int *)(iVar10 + 0x5c0) == 0x2e8) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(undefined1 *)(iVar10 + 0x5c5);
            }
            (&DAT_80499242)[iVar13] = uVar7;
            if (*(int *)(iVar10 + 0x5c0) == 0x2e8) {
              uVar7 = 0;
            }
            else {
              uVar7 = *(undefined1 *)(iVar10 + 0x5c4);
            }
            (&DAT_80499243)[iVar13] = uVar7;
          }
        }
        *(undefined1 *)(param_1 + 0x16f0) = 8;
      }
    }
    break;
  case 4:
    dVar14 = FUN_80262704(DOUBLE_80574e10);
    if (*(float *)(param_1 + 0x7c) == FLOAT_80574e18 * (float)dVar14 + FLOAT_80574dfc) {
      FUN_801722b0(param_1,4);
      *(float *)(param_1 + 0x16ec) = FLOAT_80574e1c;
      FUN_8010a74c(-0x7fb46260,0xd3b);
    }
    fVar6 = FLOAT_80574e20;
    fVar3 = FLOAT_80574ce4;
    fVar4 = FLOAT_80574cd8;
    iVar13 = 2;
    iVar10 = param_1;
    do {
      fVar5 = *(float *)(iVar10 + 0x7c) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x7c) = fVar5;
      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar10 + 0x78);
      *(float *)(iVar10 + 8) = fVar5;
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x7c) = *(float *)(iVar10 + 0x7c) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x1f0) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x1f0) = fVar5;
      *(undefined4 *)(iVar10 + 0x178) = *(undefined4 *)(iVar10 + 0x1ec);
      *(float *)(iVar10 + 0x17c) = fVar5;
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x1f0) = *(float *)(iVar10 + 0x1f0) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x364) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x364) = fVar5;
      *(undefined4 *)(iVar10 + 0x2ec) = *(undefined4 *)(iVar10 + 0x360);
      *(float *)(iVar10 + 0x2f0) = fVar5;
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x364) = *(float *)(iVar10 + 0x364) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x4d8) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x4d8) = fVar5;
      *(undefined4 *)(iVar10 + 0x460) = *(undefined4 *)(iVar10 + 0x4d4);
      *(float *)(iVar10 + 0x464) = fVar5;
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x4d8) = *(float *)(iVar10 + 0x4d8) + fVar6;
      }
      fVar5 = FLOAT_80574e1c;
      iVar10 = iVar10 + 0x5d0;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    bVar11 = FLOAT_80574e1c < FLOAT_80574e1c + *(float *)(param_1 + 0x7c);
    *(float *)(param_1 + 0x16ec) =
         *(float *)(param_1 + 0x16ec) - *(float *)(param_1 + 0x16ec) / FLOAT_80574d68;
    if ((bVar11) && (*(float *)(param_1 + 0x7c) <= fVar5)) {
      FUN_801719e8(param_1);
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
    break;
  case 5:
    dVar14 = FUN_80262704(DOUBLE_80574e10);
    if (*(float *)(param_1 + 0x7c) == FLOAT_80574e18 * (float)dVar14 + FLOAT_80574dfc) {
      FUN_801722b0(param_1,5);
      *(float *)(param_1 + 0x16ec) = FLOAT_80574e1c;
      FUN_8010a74c(-0x7fb46260,0xd3b);
    }
    fVar3 = FLOAT_80574e24;
    fVar4 = FLOAT_80574e20;
    iVar13 = 2;
    iVar10 = param_1;
    do {
      fVar6 = *(float *)(iVar10 + 0x7c) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x7c) = fVar6;
      *(undefined4 *)(iVar10 + 4) = *(undefined4 *)(iVar10 + 0x78);
      *(float *)(iVar10 + 8) = fVar6;
      if (fVar3 < fVar6) {
        *(float *)(iVar10 + 0x7c) = *(float *)(iVar10 + 0x7c) - fVar4;
      }
      fVar6 = *(float *)(iVar10 + 0x1f0) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x1f0) = fVar6;
      *(undefined4 *)(iVar10 + 0x178) = *(undefined4 *)(iVar10 + 0x1ec);
      *(float *)(iVar10 + 0x17c) = fVar6;
      if (fVar3 < fVar6) {
        *(float *)(iVar10 + 0x1f0) = *(float *)(iVar10 + 0x1f0) - fVar4;
      }
      fVar6 = *(float *)(iVar10 + 0x364) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x364) = fVar6;
      *(undefined4 *)(iVar10 + 0x2ec) = *(undefined4 *)(iVar10 + 0x360);
      *(float *)(iVar10 + 0x2f0) = fVar6;
      if (fVar3 < fVar6) {
        *(float *)(iVar10 + 0x364) = *(float *)(iVar10 + 0x364) - fVar4;
      }
      fVar6 = *(float *)(iVar10 + 0x4d8) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x4d8) = fVar6;
      *(undefined4 *)(iVar10 + 0x460) = *(undefined4 *)(iVar10 + 0x4d4);
      *(float *)(iVar10 + 0x464) = fVar6;
      if (fVar3 < fVar6) {
        *(float *)(iVar10 + 0x4d8) = *(float *)(iVar10 + 0x4d8) - fVar4;
      }
      fVar6 = FLOAT_80574e1c;
      iVar10 = iVar10 + 0x5d0;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    bVar11 = *(float *)(param_1 + 0x7c) - FLOAT_80574e1c < FLOAT_80574e1c;
    *(float *)(param_1 + 0x16ec) =
         *(float *)(param_1 + 0x16ec) - *(float *)(param_1 + 0x16ec) / FLOAT_80574d68;
    if ((bVar11) && (fVar6 <= *(float *)(param_1 + 0x7c))) {
      FUN_801719e8(param_1);
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
    break;
  case 6:
    dVar14 = FUN_80262b10(DOUBLE_80574e10);
    if (*(float *)(param_1 + 0x78) ==
        FLOAT_80574df0 * (float)dVar14 +
        -(FLOAT_80574ce4 * *(float *)(param_1 + 0x1810) * FLOAT_80574d08 - FLOAT_80574d04)) {
      FUN_801722b0(param_1,6);
      if (*(char *)(param_1 + 0x16f0) == '\x01') {
        return;
      }
      *(float *)(param_1 + 0x16ec) = FLOAT_80574e1c;
      FUN_8010a74c(-0x7fb46260,0xd3b);
    }
    fVar6 = FLOAT_80574e28;
    fVar3 = FLOAT_80574ce4;
    fVar4 = FLOAT_80574cd8;
    iVar13 = 2;
    iVar10 = param_1;
    do {
      fVar5 = *(float *)(iVar10 + 0x78) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x78) = fVar5;
      *(float *)(iVar10 + 4) = fVar5;
      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x7c);
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x78) = *(float *)(iVar10 + 0x78) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x1ec) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x1ec) = fVar5;
      *(float *)(iVar10 + 0x178) = fVar5;
      *(undefined4 *)(iVar10 + 0x17c) = *(undefined4 *)(iVar10 + 0x1f0);
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x1ec) = *(float *)(iVar10 + 0x1ec) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x360) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x360) = fVar5;
      *(float *)(iVar10 + 0x2ec) = fVar5;
      *(undefined4 *)(iVar10 + 0x2f0) = *(undefined4 *)(iVar10 + 0x364);
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x360) = *(float *)(iVar10 + 0x360) + fVar6;
      }
      fVar5 = *(float *)(iVar10 + 0x4d4) - *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x4d4) = fVar5;
      *(float *)(iVar10 + 0x460) = fVar5;
      *(undefined4 *)(iVar10 + 0x464) = *(undefined4 *)(iVar10 + 0x4d8);
      if (fVar3 + fVar5 < fVar4) {
        *(float *)(iVar10 + 0x4d4) = *(float *)(iVar10 + 0x4d4) + fVar6;
      }
      iVar10 = iVar10 + 0x5d0;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    fVar4 = FLOAT_80574e1c + *(float *)(param_1 + 0x78);
    fVar3 = -(FLOAT_80574ce4 * *(float *)(param_1 + 0x1810) * FLOAT_80574d08 - FLOAT_80574d04);
    *(float *)(param_1 + 0x16ec) =
         *(float *)(param_1 + 0x16ec) - *(float *)(param_1 + 0x16ec) / FLOAT_80574e2c;
    if ((fVar3 < fVar4) && (*(float *)(param_1 + 0x78) <= fVar3)) {
      FUN_801719e8(param_1);
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
    break;
  case 7:
    dVar14 = FUN_80262b10(DOUBLE_80574e10);
    if (*(float *)(param_1 + 0x78) ==
        FLOAT_80574df0 * (float)dVar14 +
        -(FLOAT_80574ce4 * *(float *)(param_1 + 0x1810) * FLOAT_80574d08 - FLOAT_80574d04)) {
      FUN_801722b0(param_1,7);
      if (*(char *)(param_1 + 0x16f0) == '\x01') {
        return;
      }
      *(float *)(param_1 + 0x16ec) = FLOAT_80574e1c;
      FUN_8010a74c(-0x7fb46260,0xd3b);
    }
    fVar3 = FLOAT_80574e28;
    fVar4 = FLOAT_80574d18;
    iVar13 = 2;
    iVar10 = param_1;
    do {
      fVar6 = *(float *)(iVar10 + 0x78) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x78) = fVar6;
      *(float *)(iVar10 + 4) = fVar6;
      *(undefined4 *)(iVar10 + 8) = *(undefined4 *)(iVar10 + 0x7c);
      if (fVar4 < fVar6) {
        *(float *)(iVar10 + 0x78) = *(float *)(iVar10 + 0x78) - fVar3;
      }
      fVar6 = *(float *)(iVar10 + 0x1ec) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x1ec) = fVar6;
      *(float *)(iVar10 + 0x178) = fVar6;
      *(undefined4 *)(iVar10 + 0x17c) = *(undefined4 *)(iVar10 + 0x1f0);
      if (fVar4 < fVar6) {
        *(float *)(iVar10 + 0x1ec) = *(float *)(iVar10 + 0x1ec) - fVar3;
      }
      fVar6 = *(float *)(iVar10 + 0x360) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x360) = fVar6;
      *(float *)(iVar10 + 0x2ec) = fVar6;
      *(undefined4 *)(iVar10 + 0x2f0) = *(undefined4 *)(iVar10 + 0x364);
      if (fVar4 < fVar6) {
        *(float *)(iVar10 + 0x360) = *(float *)(iVar10 + 0x360) - fVar3;
      }
      fVar6 = *(float *)(iVar10 + 0x4d4) + *(float *)(param_1 + 0x16ec);
      *(float *)(iVar10 + 0x4d4) = fVar6;
      *(float *)(iVar10 + 0x460) = fVar6;
      *(undefined4 *)(iVar10 + 0x464) = *(undefined4 *)(iVar10 + 0x4d8);
      if (fVar4 < fVar6) {
        *(float *)(iVar10 + 0x4d4) = *(float *)(iVar10 + 0x4d4) - fVar3;
      }
      iVar10 = iVar10 + 0x5d0;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    fVar4 = *(float *)(param_1 + 0x78) - FLOAT_80574e1c;
    fVar3 = -(FLOAT_80574ce4 * *(float *)(param_1 + 0x1810) * FLOAT_80574d08 - FLOAT_80574d04);
    *(float *)(param_1 + 0x16ec) =
         *(float *)(param_1 + 0x16ec) - *(float *)(param_1 + 0x16ec) / FLOAT_80574e2c;
    if ((fVar4 < fVar3) && (fVar3 <= *(float *)(param_1 + 0x78))) {
      FUN_801719e8(param_1);
      *(undefined1 *)(param_1 + 0x16f0) = 1;
    }
  }
  return;
}
