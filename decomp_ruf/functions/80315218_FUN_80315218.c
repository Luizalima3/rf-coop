// ===== 80315218 FUN_80315218 =====

/* WARNING: Removing unreachable block (ram,0x803161c0) */
/* WARNING: Removing unreachable block (ram,0x80315bc4) */
/* WARNING: Removing unreachable block (ram,0x80315df4) */
/* WARNING: Removing unreachable block (ram,0x80315228) */
/* WARNING: Removing unreachable block (ram,0x803160f4) */
/* WARNING: Removing unreachable block (ram,0x80315990) */

void FUN_80315218(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  float *pfVar1;
  byte bVar2;
  byte bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  ushort uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  int iVar18;
  ushort *puVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  float *pfVar23;
  uint uVar24;
  byte *pbVar25;
  uint uVar26;
  int iVar27;
  ushort *puVar28;
  ushort *puVar29;
  uint uVar30;
  int iVar31;
  float *pfVar32;
  bool bVar33;
  double dVar34;
  undefined8 uVar35;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  
  uVar35 = FUN_802559f8();
  pcVar14 = (char *)((ulonglong)uVar35 >> 0x20);
  pfVar32 = (float *)uVar35;
  if (*pcVar14 == -0x55) {
    FUN_80318ad4(pcVar14,pfVar32,param_3,param_5);
    goto LAB_803161c0;
  }
  uVar17 = (uint)*(ushort *)(pcVar14 + 8);
  puVar29 = (ushort *)(pcVar14 + 0x20);
  iVar21 = *(int *)(pcVar14 + 0xc);
  uVar20 = 0;
  uVar30 = (uint)(byte)pcVar14[3];
  puVar28 = (ushort *)((int)puVar29 + *(int *)(pcVar14 + 0x10) + iVar21);
  if (uVar17 < 2) {
    uVar17 = 0;
    uVar20 = param_3;
    fVar4 = FLOAT_805778a8;
  }
  else {
    bVar2 = pcVar14[4];
    if (((bVar2 & 0x20) == 0) && ((byte)pcVar14[5] < 2)) {
      if ((bVar2 & 0x80) == 0) {
        uVar22 = param_3;
        if (uVar17 - 1 <= param_3) {
          uVar22 = uVar17 - 1;
        }
        uVar17 = uVar22 & 0xffff;
        fVar4 = (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b0);
      }
      else {
        if (param_5 == 1) {
          fVar4 = (float)((double)CONCAT44(0x43300000,uVar17 - 1 ^ 0x80000000) - DOUBLE_805778b8);
        }
        else {
          uVar17 = uVar17 - 1 ^ 0x80000000;
          fVar4 = (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                  ((float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b8) /
                  (float)((double)CONCAT44(0x43300000,param_5 + -1) - DOUBLE_805778b0));
          if ((float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b8) < fVar4) {
            fVar4 = (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b8);
          }
        }
        uVar17 = (uint)fVar4;
      }
    }
    else if ((bVar2 & 0x80) == 0) {
      uVar17 = uVar17 - 1;
      uVar20 = param_3 / uVar17;
      if ((bVar2 & 0x40) == 0) {
        if (((bVar2 & 0x20) == 0) && ((byte)pcVar14[5] <= uVar20)) {
          uVar17 = uVar17 & 0xffff;
          uVar20 = (byte)pcVar14[5] - 1 & 0xff;
        }
        else {
          uVar17 = param_3 - uVar20 * uVar17 & 0xffff;
        }
      }
      else {
        if ((bVar2 & 0x20) == 0) {
          bVar2 = pcVar14[5];
          if (bVar2 <= uVar20) {
            uVar22 = countLeadingZeros(bVar2 & 1);
            uVar20 = bVar2 - 1 & 0xff;
            uVar17 = uVar17 & 0xffff & ~-(uVar22 >> 5 & 1);
            goto LAB_80315434;
          }
        }
        if ((uVar20 & 1) == 0) {
          uVar17 = param_3 - uVar20 * uVar17 & 0xffff;
        }
        else {
          uVar17 = uVar17 * (uVar20 + 1) - param_3 & 0xffff;
        }
      }
LAB_80315434:
      fVar4 = (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b0);
    }
    else if (param_3 < param_5 - 1U) {
      uVar17 = uVar17 - 1;
      dVar34 = (double)((float)((double)CONCAT44(0x43300000,(uint)(byte)pcVar14[5]) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar17 ^ 0x80000000) - DOUBLE_805778b8)
                       / (float)((double)CONCAT44(0x43300000,param_5 - 1U) - DOUBLE_805778b0)));
      uVar20 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                            DOUBLE_805778b0) * dVar34) /
                                    (float)((double)CONCAT44(0x43300000,uVar17 ^ 0x80000000) -
                                           DOUBLE_805778b8)));
      fVar4 = (float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                     dVar34) -
              (float)((double)CONCAT44(0x43300000,uVar20 * uVar17) - DOUBLE_805778b0);
      if (((bVar2 & 0x40) != 0) && ((uVar20 & 1) != 0)) {
        fVar4 = (float)((double)(CONCAT44(0x43300000,uVar17) ^ 0x80000000) - DOUBLE_805778b8) -
                fVar4;
      }
      uVar17 = (uint)fVar4;
    }
    else {
      if (((bVar2 & 0x40) == 0) || ((pcVar14[5] & 1U) != 0)) {
        uVar17 = uVar17 - 1 & 0xffff;
      }
      else {
        uVar17 = 0;
      }
      uVar20 = (byte)pcVar14[5] - 1 & 0xff;
      fVar4 = (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b0);
    }
  }
  fVar12 = FLOAT_805778d8;
  fVar11 = FLOAT_805778d0;
  fVar10 = FLOAT_805778cc;
  dVar34 = DOUBLE_805778b0;
  uVar24 = (uint)(byte)(&DAT_8039d850)[uVar30];
  uVar22 = (uint)(byte)(&DAT_8039d950)[uVar30];
  if (uVar24 != 0) {
    uVar26 = uVar17 & 0xffff;
    iVar18 = *puVar29 - 1;
    iVar15 = uVar24 * 4 + 0xc;
    iVar13 = uVar24 * 8;
    iVar27 = iVar18 / 2;
    iVar31 = 0;
    bVar33 = ABS((float)((double)(CONCAT44(0x43300000,uVar17) & 0xffffffff0000ffff ^ 0x80000000) -
                        DOUBLE_805778b8) - fVar4) < FLOAT_805778c4;
    uVar17 = (uint)*(ushort *)(pcVar14 + 0x24);
    if (uVar26 < uVar17) {
      bVar33 = true;
      iVar27 = 0;
    }
    else if (uVar26 == uVar17) {
      iVar27 = 0;
      if (iVar18 == 0) {
        bVar33 = true;
      }
      else if (!bVar33) {
        param_3 = (uint)*(ushort *)(pcVar14 + uVar24 * 4 + 0x30);
      }
    }
    else {
      param_3 = (uint)*(ushort *)(pcVar14 + iVar18 * iVar15 + 0x24);
      if (uVar26 < param_3) {
        uVar7 = *(ushort *)(pcVar14 + iVar27 * iVar15 + 0x24);
        while (uVar24 = (uint)uVar7, iVar31 < iVar27) {
          if (uVar26 == uVar24) {
            if (!bVar33) {
              param_3 = (uint)*(ushort *)(pcVar14 + (iVar27 + 1) * iVar15 + 0x24);
              uVar17 = uVar24;
            }
            goto LAB_803156c0;
          }
          if (uVar24 < uVar26) {
            uVar17 = uVar24;
            uVar24 = param_3;
            iVar31 = iVar27;
          }
          else {
            iVar18 = iVar27;
          }
          iVar27 = (iVar31 + iVar18) / 2;
          uVar7 = *(ushort *)(pcVar14 + iVar27 * iVar15 + 0x24);
          param_3 = uVar24;
        }
        bVar33 = false;
        iVar27 = iVar31;
      }
      else {
        bVar33 = true;
        iVar27 = iVar18;
      }
    }
LAB_803156c0:
    if (bVar33) {
      pfVar16 = (float *)(pcVar14 + iVar27 * iVar15 + 0x30);
      if (pcVar14[iVar27 * iVar15 + 0x26] == 0) {
        for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
          if ((uVar30 & uVar17) != 0) {
            fVar4 = *pfVar16;
            pfVar16 = pfVar16 + 1;
            *pfVar32 = fVar4;
          }
          pfVar32 = pfVar32 + 1;
        }
      }
      else {
        iVar18 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar14 + 6) * 0x30a74193 +
                 uVar20 * 0x7b929 + (uint)*(ushort *)pfVar16 * 0x371097e7 + 0x4bf53;
        local_58._2_1_ = (byte)((uint)iVar18 >> 8);
        local_58._3_1_ = (byte)iVar18;
        local_58._1_1_ = (byte)((uint)iVar18 >> 0x10);
        local_58._2_1_ = local_58._2_1_ ^ (byte)local_58;
        local_58._0_1_ = (byte)((uint)iVar18 >> 0x18);
        local_58._1_1_ = local_58._1_1_ ^ local_58._2_1_;
        local_58 = CONCAT13(local_58._0_1_ ^ local_58._1_1_,CONCAT12(local_58._1_1_,local_58._2_2_))
        ;
        if ((pcVar14[iVar27 * iVar15 + 0x26] & 2U) == 0) {
          puVar29 = (ushort *)((int)puVar29 + (uint)*(ushort *)pfVar16 * iVar13 + iVar21);
        }
        else {
          puVar29 = (ushort *)
                    ((int)puVar28 +
                    iVar13 * ((local_58 >> 0x10) -
                             ((local_58 >> 0x10) / (uint)*puVar28) * (uint)*puVar28));
          local_58 = local_58 * 0x343fd + 0x269ec3;
        }
        pfVar16 = (float *)(puVar29 + 2);
        for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
          if ((uVar30 & uVar17) != 0) {
            pfVar23 = pfVar16 + 1;
            fVar4 = *pfVar16;
            pfVar16 = pfVar16 + 2;
            *pfVar32 = fVar4 + *pfVar23 *
                               (float)((double)CONCAT44(0x43300000,local_58 >> 0x10) - dVar34);
            if ((pcVar14[4] & 4U) == 0) {
              local_58 = local_58 * 0x343fd + 0x269ec3;
            }
          }
          pfVar32 = pfVar32 + 1;
        }
      }
    }
    else {
      bVar2 = pcVar14[4];
      uVar24 = uVar20;
      if (((bVar2 & 0x40) != 0) && (((bVar2 & 0x20) != 0 || (1 < (byte)pcVar14[5])))) {
        if (((uVar20 & 1) == 0) &&
           (((int)(*puVar29 - 1) <= iVar27 + 1 &&
            (((bVar2 & 0x20) != 0 || (uVar20 < (byte)pcVar14[5] - 1)))))) {
          uVar24 = uVar20 + 1;
        }
        if ((((uVar20 & 1) != 0) && (iVar27 == 0)) && (uVar20 != 0)) {
          uVar20 = uVar20 + 1;
        }
      }
      iVar18 = iVar27 * iVar15;
      iVar15 = (iVar27 + 1) * iVar15;
      bVar2 = pcVar14[iVar18 + 0x26];
      fVar4 = (fVar4 - (float)((double)CONCAT44(0x43300000,uVar17) - DOUBLE_805778b0)) /
              (float)((double)(CONCAT44(0x43300000,(param_3 & 0xffff) - uVar17) ^ 0x80000000) -
                     DOUBLE_805778b8);
      pfVar16 = (float *)(pcVar14 + iVar18 + 0x30);
      iVar27 = -(uint)bVar2;
      bVar3 = pcVar14[iVar15 + 0x26];
      pfVar23 = (float *)(pcVar14 + iVar15 + 0x30);
      pbVar25 = (byte *)(pcVar14 + iVar18 + 0x28);
      iVar18 = -(uint)bVar3;
      if ((iVar27 < 0) || (iVar18 < 0)) {
        if ((iVar27 < 0) && (-1 < iVar18)) {
          iVar18 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar14 + 6) * 0x30a74193 +
                   uVar20 * 0x7b929 + (uint)*(ushort *)pfVar16 * 0x371097e7 + 0x4bf53;
          local_5c._2_1_ = (byte)((uint)iVar18 >> 8);
          local_5c._3_1_ = (byte)iVar18;
          local_5c._1_1_ = (byte)((uint)iVar18 >> 0x10);
          local_5c._2_1_ = local_5c._2_1_ ^ (byte)local_5c;
          local_5c._0_1_ = (byte)((uint)iVar18 >> 0x18);
          local_5c._1_1_ = local_5c._1_1_ ^ local_5c._2_1_;
          local_5c = CONCAT13(local_5c._0_1_ ^ local_5c._1_1_,
                              CONCAT12(local_5c._1_1_,local_5c._2_2_));
          if ((bVar2 & 2) == 0) {
            puVar29 = (ushort *)((int)puVar29 + (uint)*(ushort *)pfVar16 * iVar13 + iVar21);
          }
          else {
            uVar17 = local_5c >> 0x10;
            local_5c = local_5c * 0x343fd + 0x269ec3;
            puVar29 = (ushort *)
                      ((int)puVar28 + iVar13 * (uVar17 - (uVar17 / *puVar28) * (uint)*puVar28));
          }
          pfVar16 = (float *)(puVar29 + 2);
          for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
            if ((uVar30 & uVar17) != 0) {
              pfVar1 = pfVar16 + 1;
              fVar5 = *pfVar16;
              pfVar16 = pfVar16 + 2;
              fVar5 = fVar5 + *pfVar1 * (float)((double)CONCAT44(0x43300000,local_5c >> 0x10) -
                                               dVar34);
              if ((pcVar14[4] & 4U) == 0) {
                local_5c = local_5c * 0x343fd + 0x269ec3;
              }
              bVar2 = *pbVar25;
              fVar6 = *pfVar23;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar5 = fVar5 + fVar4 * fVar4 * (fVar10 - fVar11 * fVar4) * (fVar6 - fVar5);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar8 = FLOAT_805778a8;
                  }
                  else {
                    fVar8 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar9 = FLOAT_805778a8;
                  }
                  else {
                    fVar9 = FLOAT_805778d4;
                  }
                  fVar5 = fVar5 + fVar4 * (fVar6 - fVar5) *
                                  (fVar8 + fVar4 * fVar4 * ((fVar8 + fVar9) - fVar11) +
                                           fVar4 * (fVar10 + (fVar12 * fVar8 - fVar9)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar5 = fVar5 + fVar4 * (fVar6 - fVar5);
              }
              else if (2 < (bVar2 & 3)) {
                fVar5 = FLOAT_805778a8;
              }
              *pfVar32 = fVar5;
              pfVar23 = pfVar23 + 1;
            }
            pbVar25 = pbVar25 + 1;
            pfVar32 = pfVar32 + 1;
          }
        }
        else if ((iVar27 < 0) || (-1 < iVar18)) {
          iVar18 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar14 + 6) * 0x30a74193;
          iVar27 = uVar20 * 0x7b929 + iVar18 + (uint)*(ushort *)pfVar16 * 0x371097e7 + 0x4bf53;
          local_64._2_1_ = (byte)((uint)iVar27 >> 8);
          local_64._3_1_ = (byte)iVar27;
          local_64._1_1_ = (byte)((uint)iVar27 >> 0x10);
          local_64._2_1_ = local_64._2_1_ ^ (byte)local_64;
          local_64._0_1_ = (byte)((uint)iVar27 >> 0x18);
          local_64._1_1_ = local_64._1_1_ ^ local_64._2_1_;
          local_64 = CONCAT13(local_64._0_1_ ^ local_64._1_1_,
                              CONCAT12(local_64._1_1_,local_64._2_2_));
          if ((bVar2 & 2) == 0) {
            puVar19 = (ushort *)((int)puVar29 + (uint)*(ushort *)pfVar16 * iVar13 + iVar21);
          }
          else {
            puVar19 = (ushort *)
                      ((int)puVar28 +
                      iVar13 * ((local_64 >> 0x10) -
                               ((local_64 >> 0x10) / (uint)*puVar28) * (uint)*puVar28));
            local_64 = local_64 * 0x343fd + 0x269ec3;
          }
          pfVar16 = (float *)(puVar19 + 2);
          iVar18 = uVar24 * 0x7b929 + iVar18 + (uint)*(ushort *)pfVar23 * 0x371097e7 + 0x4bf53;
          local_68._2_1_ = (byte)((uint)iVar18 >> 8);
          local_68._3_1_ = (byte)iVar18;
          local_68._1_1_ = (byte)((uint)iVar18 >> 0x10);
          local_68._2_1_ = local_68._2_1_ ^ (byte)local_68;
          local_68._0_1_ = (byte)((uint)iVar18 >> 0x18);
          local_68._1_1_ = local_68._1_1_ ^ local_68._2_1_;
          local_68 = CONCAT13(local_68._0_1_ ^ local_68._1_1_,
                              CONCAT12(local_68._1_1_,local_68._2_2_));
          if ((bVar3 & 2) == 0) {
            puVar29 = (ushort *)((int)puVar29 + (uint)*(ushort *)pfVar23 * iVar13 + iVar21);
          }
          else {
            uVar17 = local_68 >> 0x10;
            local_68 = local_68 * 0x343fd + 0x269ec3;
            puVar29 = (ushort *)
                      ((int)puVar28 + iVar13 * (uVar17 - (uVar17 / *puVar28) * (uint)*puVar28));
          }
          pfVar23 = (float *)(puVar29 + 2);
          for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
            if ((uVar30 & uVar17) != 0) {
              pfVar1 = pfVar16 + 1;
              fVar5 = *pfVar16;
              pfVar16 = pfVar16 + 2;
              fVar5 = fVar5 + *pfVar1 * (float)((double)CONCAT44(0x43300000,local_64 >> 0x10) -
                                               dVar34);
              if ((pcVar14[4] & 4U) == 0) {
                local_64 = local_64 * 0x343fd + 0x269ec3;
              }
              pfVar1 = pfVar23 + 1;
              fVar6 = *pfVar23;
              pfVar23 = pfVar23 + 2;
              fVar6 = fVar6 + *pfVar1 * (float)((double)CONCAT44(0x43300000,local_68 >> 0x10) -
                                               dVar34);
              if ((pcVar14[4] & 4U) == 0) {
                local_68 = local_68 * 0x343fd + 0x269ec3;
              }
              bVar2 = *pbVar25;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar5 = fVar5 + fVar4 * fVar4 * (fVar10 - fVar11 * fVar4) * (fVar6 - fVar5);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar8 = FLOAT_805778a8;
                  }
                  else {
                    fVar8 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar9 = FLOAT_805778a8;
                  }
                  else {
                    fVar9 = FLOAT_805778d4;
                  }
                  fVar5 = fVar5 + fVar4 * (fVar6 - fVar5) *
                                  (fVar8 + fVar4 * fVar4 * ((fVar8 + fVar9) - fVar11) +
                                           fVar4 * (fVar10 + (fVar12 * fVar8 - fVar9)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar5 = fVar5 + fVar4 * (fVar6 - fVar5);
              }
              else if (2 < (bVar2 & 3)) {
                fVar5 = FLOAT_805778a8;
              }
              *pfVar32 = fVar5;
            }
            pbVar25 = pbVar25 + 1;
            pfVar32 = pfVar32 + 1;
          }
        }
        else {
          iVar18 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar14 + 6) * 0x30a74193 +
                   uVar24 * 0x7b929 + (uint)*(ushort *)pfVar23 * 0x371097e7 + 0x4bf53;
          local_60._2_1_ = (byte)((uint)iVar18 >> 8);
          local_60._3_1_ = (byte)iVar18;
          local_60._1_1_ = (byte)((uint)iVar18 >> 0x10);
          local_60._2_1_ = local_60._2_1_ ^ (byte)local_60;
          local_60._0_1_ = (byte)((uint)iVar18 >> 0x18);
          local_60._1_1_ = local_60._1_1_ ^ local_60._2_1_;
          local_60 = CONCAT13(local_60._0_1_ ^ local_60._1_1_,
                              CONCAT12(local_60._1_1_,local_60._2_2_));
          if ((bVar3 & 2) == 0) {
            puVar29 = (ushort *)((int)puVar29 + (uint)*(ushort *)pfVar23 * iVar13 + iVar21);
          }
          else {
            puVar29 = (ushort *)
                      ((int)puVar28 +
                      iVar13 * ((local_60 >> 0x10) -
                               ((local_60 >> 0x10) / (uint)*puVar28) * (uint)*puVar28));
            local_60 = local_60 * 0x343fd + 0x269ec3;
          }
          pfVar23 = (float *)(puVar29 + 2);
          for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
            if ((uVar30 & uVar17) != 0) {
              pfVar1 = pfVar23 + 1;
              fVar5 = *pfVar23;
              pfVar23 = pfVar23 + 2;
              fVar5 = fVar5 + *pfVar1 * (float)((double)CONCAT44(0x43300000,local_60 >> 0x10) -
                                               dVar34);
              if ((pcVar14[4] & 4U) == 0) {
                local_60 = local_60 * 0x343fd + 0x269ec3;
              }
              bVar2 = *pbVar25;
              fVar6 = *pfVar16;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar6 = fVar6 + fVar4 * fVar4 * (fVar10 - fVar11 * fVar4) * (fVar5 - fVar6);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar8 = FLOAT_805778a8;
                  }
                  else {
                    fVar8 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar9 = FLOAT_805778a8;
                  }
                  else {
                    fVar9 = FLOAT_805778d4;
                  }
                  fVar6 = fVar6 + fVar4 * (fVar5 - fVar6) *
                                  (fVar8 + fVar4 * fVar4 * ((fVar8 + fVar9) - fVar11) +
                                           fVar4 * (fVar10 + (fVar12 * fVar8 - fVar9)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar6 = fVar6 + fVar4 * (fVar5 - fVar6);
              }
              else if (2 < (bVar2 & 3)) {
                fVar6 = FLOAT_805778a8;
              }
              *pfVar32 = fVar6;
              pfVar16 = pfVar16 + 1;
            }
            pbVar25 = pbVar25 + 1;
            pfVar32 = pfVar32 + 1;
          }
        }
      }
      else {
        for (uVar17 = 1; uVar17 <= uVar22; uVar17 = (uVar17 & 0x7fff) << 1) {
          if ((uVar30 & uVar17) != 0) {
            fVar5 = *pfVar16;
            fVar6 = *pfVar23;
            if (fVar5 != fVar6) {
              bVar2 = *pbVar25;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar5 = fVar5 + fVar4 * fVar4 * (fVar10 - fVar11 * fVar4) * (fVar6 - fVar5);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar8 = FLOAT_805778a8;
                  }
                  else {
                    fVar8 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar9 = FLOAT_805778a8;
                  }
                  else {
                    fVar9 = FLOAT_805778d4;
                  }
                  fVar5 = fVar5 + fVar4 * (fVar6 - fVar5) *
                                  (fVar8 + fVar4 * fVar4 * ((fVar8 + fVar9) - fVar11) +
                                           fVar4 * (fVar10 + (fVar12 * fVar8 - fVar9)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar5 = fVar5 + fVar4 * (fVar6 - fVar5);
              }
              else if (2 < (bVar2 & 3)) {
                fVar5 = FLOAT_805778a8;
              }
            }
            *pfVar32 = fVar5;
            pfVar16 = pfVar16 + 1;
            pfVar23 = pfVar23 + 1;
          }
          pbVar25 = pbVar25 + 1;
          pfVar32 = pfVar32 + 1;
        }
      }
    }
  }
LAB_803161c0:
  FUN_80255a44();
  return;
}
