// ===== 80313f28 FUN_80313f28 =====

/* WARNING: Removing unreachable block (ram,0x803151f8) */
/* WARNING: Removing unreachable block (ram,0x80314988) */
/* WARNING: Removing unreachable block (ram,0x80314c74) */
/* WARNING: Removing unreachable block (ram,0x80313f38) */
/* WARNING: Removing unreachable block (ram,0x8031505c) */
/* WARNING: Removing unreachable block (ram,0x803146c4) */

void FUN_80313f28(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  float fVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ushort *puVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  byte *pbVar21;
  byte bVar22;
  uint uVar23;
  byte bVar24;
  int iVar25;
  ushort *puVar26;
  ushort *puVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  byte *pbVar32;
  bool bVar33;
  double dVar34;
  undefined8 uVar35;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  
  uVar35 = FUN_802559e0();
  pcVar12 = (char *)((ulonglong)uVar35 >> 0x20);
  pbVar32 = (byte *)uVar35;
  if (*pcVar12 == -0x55) {
    FUN_8031878c(pcVar12,pbVar32,param_3,param_5);
    goto LAB_803151f8;
  }
  uVar30 = (uint)(byte)pcVar12[3];
  uVar23 = (uint)(byte)(&DAT_8039d850)[uVar30];
  uVar29 = (uint)(byte)(&DAT_8039d950)[uVar30];
  if (uVar23 == 0) goto LAB_803151f8;
  uVar14 = (uint)*(ushort *)(pcVar12 + 8);
  iVar18 = *(int *)(pcVar12 + 0xc);
  puVar27 = (ushort *)(pcVar12 + 0x20);
  uVar28 = uVar23 + 0xd & 0xfffffffe;
  puVar26 = (ushort *)((int)puVar27 + *(int *)(pcVar12 + 0x10) + iVar18);
  iVar31 = uVar23 * 2;
  uVar23 = 0;
  if (uVar14 < 2) {
    uVar14 = 0;
    uVar23 = param_3;
    fVar1 = FLOAT_805778a8;
  }
  else {
    bVar22 = pcVar12[4];
    if (((bVar22 & 0x20) == 0) && ((byte)pcVar12[5] < 2)) {
      if ((bVar22 & 0x80) == 0) {
        uVar15 = param_3;
        if (uVar14 - 1 <= param_3) {
          uVar15 = uVar14 - 1;
        }
        uVar14 = uVar15 & 0xffff;
        fVar1 = (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0);
      }
      else {
        if (param_5 == 1) {
          fVar1 = (float)((double)CONCAT44(0x43300000,uVar14 - 1 ^ 0x80000000) - DOUBLE_805778b8);
        }
        else {
          uVar14 = uVar14 - 1 ^ 0x80000000;
          fVar1 = (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                  ((float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b8) /
                  (float)((double)CONCAT44(0x43300000,param_5 + -1) - DOUBLE_805778b0));
          if ((float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b8) < fVar1) {
            fVar1 = (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b8);
          }
        }
        uVar14 = (uint)fVar1;
      }
    }
    else if ((bVar22 & 0x80) == 0) {
      uVar14 = uVar14 - 1;
      uVar23 = param_3 / uVar14;
      if ((bVar22 & 0x40) == 0) {
        if (((bVar22 & 0x20) == 0) && ((byte)pcVar12[5] <= uVar23)) {
          uVar14 = uVar14 & 0xffff;
          uVar23 = (byte)pcVar12[5] - 1 & 0xff;
        }
        else {
          uVar14 = param_3 - uVar23 * uVar14 & 0xffff;
        }
      }
      else {
        if ((bVar22 & 0x20) == 0) {
          bVar22 = pcVar12[5];
          if (bVar22 <= uVar23) {
            uVar15 = countLeadingZeros(bVar22 & 1);
            uVar23 = bVar22 - 1 & 0xff;
            uVar14 = uVar14 & 0xffff & ~-(uVar15 >> 5 & 1);
            goto LAB_80314170;
          }
        }
        if ((uVar23 & 1) == 0) {
          uVar14 = param_3 - uVar23 * uVar14 & 0xffff;
        }
        else {
          uVar14 = uVar14 * (uVar23 + 1) - param_3 & 0xffff;
        }
      }
LAB_80314170:
      fVar1 = (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0);
    }
    else if (param_3 < param_5 - 1U) {
      uVar14 = uVar14 - 1;
      dVar34 = (double)((float)((double)CONCAT44(0x43300000,(uint)(byte)pcVar12[5]) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar14 ^ 0x80000000) - DOUBLE_805778b8)
                       / (float)((double)CONCAT44(0x43300000,param_5 - 1U) - DOUBLE_805778b0)));
      uVar23 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                            DOUBLE_805778b0) * dVar34) /
                                    (float)((double)CONCAT44(0x43300000,uVar14 ^ 0x80000000) -
                                           DOUBLE_805778b8)));
      fVar1 = (float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                     dVar34) -
              (float)((double)CONCAT44(0x43300000,uVar23 * uVar14) - DOUBLE_805778b0);
      if (((bVar22 & 0x40) != 0) && ((uVar23 & 1) != 0)) {
        fVar1 = (float)((double)(CONCAT44(0x43300000,uVar14) ^ 0x80000000) - DOUBLE_805778b8) -
                fVar1;
      }
      uVar14 = (uint)fVar1;
    }
    else {
      if (((bVar22 & 0x40) == 0) || ((pcVar12[5] & 1U) != 0)) {
        uVar14 = uVar14 - 1 & 0xffff;
      }
      else {
        uVar14 = 0;
      }
      uVar23 = (byte)pcVar12[5] - 1 & 0xff;
      fVar1 = (float)((double)CONCAT44(0x43300000,uVar14) - DOUBLE_805778b0);
    }
  }
  uVar15 = uVar14 & 0xffff;
  iVar25 = *puVar27 - 1;
  iVar19 = 0;
  iVar17 = iVar25 / 2;
  bVar33 = ABS((float)((double)(CONCAT44(0x43300000,uVar14) & 0xffffffff0000ffff ^ 0x80000000) -
                      DOUBLE_805778b8) - fVar1) < FLOAT_805778c4;
  uVar14 = (uint)*(ushort *)(pcVar12 + 0x24);
  if (uVar15 < uVar14) {
    bVar33 = true;
    iVar17 = 0;
  }
  else if (uVar15 == uVar14) {
    iVar17 = 0;
    if (iVar25 == 0) {
      bVar33 = true;
    }
    else if (!bVar33) {
      param_3 = (uint)*(ushort *)(pcVar12 + uVar28 + 0x24);
    }
  }
  else {
    param_3 = (uint)*(ushort *)(pcVar12 + iVar25 * uVar28 + 0x24);
    if (uVar15 < param_3) {
      uVar2 = *(ushort *)(pcVar12 + iVar17 * uVar28 + 0x24);
      while (uVar13 = (uint)uVar2, iVar19 < iVar17) {
        if (uVar15 == uVar13) {
          if (!bVar33) {
            param_3 = (uint)*(ushort *)(pcVar12 + (iVar17 + 1) * uVar28 + 0x24);
            uVar14 = uVar13;
          }
          goto LAB_803143d0;
        }
        if (uVar13 < uVar15) {
          iVar19 = iVar17;
          uVar14 = uVar13;
        }
        else {
          param_3 = uVar13;
          iVar25 = iVar17;
        }
        iVar17 = (iVar19 + iVar25) / 2;
        uVar2 = *(ushort *)(pcVar12 + iVar17 * uVar28 + 0x24);
      }
      bVar33 = false;
      iVar17 = iVar19;
    }
    else {
      bVar33 = true;
      iVar17 = iVar25;
    }
  }
LAB_803143d0:
  if (bVar33) {
    puVar16 = (ushort *)(pcVar12 + iVar17 * uVar28 + 0x30);
    if (pcVar12[iVar17 * uVar28 + 0x26] == 0) {
      for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
        if ((uVar30 & uVar23) != 0) {
          bVar22 = *(byte *)puVar16;
          puVar16 = (ushort *)((int)puVar16 + 1);
          *pbVar32 = bVar22;
        }
        pbVar32 = pbVar32 + 1;
      }
    }
    else {
      iVar19 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar12 + 6) * 0x30a74193 +
               uVar23 * 0x7b929 + (uint)*puVar16 * 0x371097e7 + 0x4bf53;
      local_78._2_1_ = (byte)((uint)iVar19 >> 8);
      local_78._3_1_ = (byte)iVar19;
      local_78._1_1_ = (byte)((uint)iVar19 >> 0x10);
      local_78._2_1_ = local_78._2_1_ ^ (byte)local_78;
      local_78._0_1_ = (byte)((uint)iVar19 >> 0x18);
      local_78._1_1_ = local_78._1_1_ ^ local_78._2_1_;
      local_78 = CONCAT13(local_78._0_1_ ^ local_78._1_1_,CONCAT12(local_78._1_1_,local_78._2_2_));
      if ((pcVar12[iVar17 * uVar28 + 0x26] & 2U) == 0) {
        puVar27 = (ushort *)((int)puVar27 + (uint)*puVar16 * iVar31 + iVar18);
      }
      else {
        puVar27 = (ushort *)
                  ((int)puVar26 +
                  iVar31 * ((local_78 >> 0x10) -
                           ((local_78 >> 0x10) / (uint)*puVar26) * (uint)*puVar26));
        local_78 = local_78 * 0x343fd + 0x269ec3;
      }
      puVar27 = puVar27 + 2;
      for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
        if ((uVar30 & uVar23) != 0) {
          bVar22 = *(byte *)puVar27;
          uVar14 = (uint)(byte)*puVar27 * (int)(short)(local_78 >> 0x10);
          puVar27 = puVar27 + 1;
          iVar18 = (uint)bVar22 +
                   ((int)uVar14 >> 0xf) + (uint)((int)uVar14 < 0 && (uVar14 & 0x7fff) != 0);
          if (iVar18 < 0) {
            iVar18 = 0;
          }
          if (0xff < iVar18) {
            iVar18 = 0xff;
          }
          *pbVar32 = (byte)iVar18;
        }
        if ((pcVar12[4] & 4U) == 0) {
          local_78 = local_78 * 0x343fd + 0x269ec3;
        }
        pbVar32 = pbVar32 + 1;
      }
    }
  }
  else {
    bVar22 = pcVar12[4];
    uVar15 = uVar23;
    if (((bVar22 & 0x40) != 0) && (((bVar22 & 0x20) != 0 || (1 < (byte)pcVar12[5])))) {
      if (((uVar23 & 1) == 0) &&
         (((int)(*puVar27 - 1) <= iVar17 + 1 &&
          (((bVar22 & 0x20) != 0 || (uVar23 < (byte)pcVar12[5] - 1)))))) {
        uVar15 = uVar23 + 1;
      }
      if ((((uVar23 & 1) != 0) && (iVar17 == 0)) && (uVar23 != 0)) {
        uVar23 = uVar23 + 1;
      }
    }
    uVar13 = FUN_802558e4((double)(FLOAT_805778c8 *
                                  (fVar1 - (float)((double)CONCAT44(0x43300000,uVar14) -
                                                  DOUBLE_805778b0))));
    fVar11 = FLOAT_805778dc;
    fVar10 = FLOAT_805778d8;
    fVar9 = FLOAT_805778d0;
    fVar8 = FLOAT_805778cc;
    fVar7 = FLOAT_805778c8;
    dVar6 = DOUBLE_805778b8;
    dVar34 = DOUBLE_805778b0;
    fVar1 = FLOAT_805778a8;
    uVar13 = uVar13 / ((param_3 & 0xffff) - uVar14);
    iVar19 = iVar17 * uVar28;
    iVar25 = (iVar17 + 1) * uVar28;
    bVar22 = pcVar12[iVar19 + 0x26];
    puVar16 = (ushort *)(pcVar12 + iVar19 + 0x30);
    pbVar21 = (byte *)(pcVar12 + iVar19 + 0x28);
    iVar19 = -(uint)bVar22;
    bVar24 = pcVar12[iVar25 + 0x26];
    puVar20 = (ushort *)(pcVar12 + iVar25 + 0x30);
    iVar25 = -(uint)bVar24;
    if ((iVar19 < 0) || (iVar25 < 0)) {
      if ((iVar19 < 0) && (-1 < iVar25)) {
        iVar19 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar12 + 6) * 0x30a74193 +
                 uVar23 * 0x7b929 + (uint)*puVar16 * 0x371097e7 + 0x4bf53;
        local_7c._2_1_ = (byte)((uint)iVar19 >> 8);
        local_7c._3_1_ = (byte)iVar19;
        local_7c._1_1_ = (byte)((uint)iVar19 >> 0x10);
        local_7c._2_1_ = local_7c._2_1_ ^ (byte)local_7c;
        local_7c._0_1_ = (byte)((uint)iVar19 >> 0x18);
        local_7c._1_1_ = local_7c._1_1_ ^ local_7c._2_1_;
        local_7c = CONCAT13(local_7c._0_1_ ^ local_7c._1_1_,CONCAT12(local_7c._1_1_,local_7c._2_2_))
        ;
        if ((bVar22 & 2) == 0) {
          puVar27 = (ushort *)((int)puVar27 + (uint)*puVar16 * iVar31 + iVar18);
        }
        else {
          puVar27 = (ushort *)
                    ((int)puVar26 +
                    iVar31 * ((local_7c >> 0x10) -
                             ((local_7c >> 0x10) / (uint)*puVar26) * (uint)*puVar26));
          local_7c = local_7c * 0x343fd + 0x269ec3;
        }
        puVar27 = puVar27 + 2;
        for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
          if ((uVar30 & uVar23) != 0) {
            bVar22 = *(byte *)puVar27;
            uVar14 = (uint)(byte)*puVar27 * (int)(short)(local_7c >> 0x10);
            puVar27 = puVar27 + 1;
            uVar14 = (uint)bVar22 +
                     ((int)uVar14 >> 0xf) + (uint)((int)uVar14 < 0 && (uVar14 & 0x7fff) != 0);
            if ((int)uVar14 < 0) {
              uVar14 = 0;
            }
            if (0xff < (int)uVar14) {
              uVar14 = 0xff;
            }
            bVar22 = *pbVar21;
            uVar28 = (uint)*(byte *)puVar20;
            if ((bVar22 & 3) == 1) {
              fVar3 = (float)((double)CONCAT44(0x43300000,uVar13) - dVar34) / fVar7;
              if (bVar22 == 1) {
                bVar24 = (byte)(int)((float)((double)(CONCAT44(0x43300000,uVar14) &
                                                     0xffffffff000000ff) - dVar34) +
                                    fVar3 * fVar3 * (fVar8 - fVar9 * fVar3) *
                                                    (float)((double)(CONCAT44(0x43300000,
                                                                              uVar28 - (uVar14 & 
                                                  0xff)) ^ 0x80000000) - dVar6));
              }
              else {
                if ((bVar22 >> 2 & 1) == 0) {
                  fVar5 = FLOAT_805778a8;
                }
                else {
                  fVar5 = FLOAT_805778d4;
                }
                if ((bVar22 >> 3 & 1) == 0) {
                  fVar4 = FLOAT_805778a8;
                }
                else {
                  fVar4 = FLOAT_805778d4;
                }
                fVar3 = (float)((double)(CONCAT44(0x43300000,uVar14) & 0xffffffff000000ff) - dVar34)
                        + fVar3 * (float)((double)(CONCAT44(0x43300000,uVar28 - (uVar14 & 0xff)) ^
                                                  0x80000000) - dVar6) *
                          (fVar4 + fVar3 * fVar3 * ((fVar4 + fVar5) - fVar9) +
                                   fVar3 * (fVar8 + (fVar10 * fVar4 - fVar5)));
                if (fVar1 <= fVar3) {
                  if (fVar3 <= fVar11) {
                    bVar24 = (byte)(int)fVar3;
                  }
                  else {
                    bVar24 = 0xff;
                  }
                }
                else {
                  bVar24 = 0;
                }
              }
            }
            else {
              bVar24 = (byte)uVar14;
              if ((bVar22 & 3) == 0) {
                bVar24 = bVar24 + (char)(uVar13 * (uVar28 - (uVar14 & 0xff)) >> 0x10);
              }
              else if (2 < (bVar22 & 3)) {
                bVar24 = 0;
              }
            }
            *pbVar32 = bVar24;
            puVar20 = (ushort *)((int)puVar20 + 1);
          }
          if ((pcVar12[4] & 4U) == 0) {
            local_7c = local_7c * 0x343fd + 0x269ec3;
          }
          pbVar21 = pbVar21 + 1;
          pbVar32 = pbVar32 + 1;
        }
      }
      else if ((iVar19 < 0) || (-1 < iVar25)) {
        iVar19 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar12 + 6) * 0x30a74193;
        iVar25 = uVar23 * 0x7b929 + iVar19 + (uint)*puVar16 * 0x371097e7 + 0x4bf53;
        local_84._2_1_ = (byte)((uint)iVar25 >> 8);
        local_84._3_1_ = (byte)iVar25;
        local_84._1_1_ = (byte)((uint)iVar25 >> 0x10);
        local_84._2_1_ = local_84._2_1_ ^ (byte)local_84;
        local_84._0_1_ = (byte)((uint)iVar25 >> 0x18);
        local_84._1_1_ = local_84._1_1_ ^ local_84._2_1_;
        local_84 = CONCAT13(local_84._0_1_ ^ local_84._1_1_,CONCAT12(local_84._1_1_,local_84._2_2_))
        ;
        if ((bVar22 & 2) == 0) {
          puVar16 = (ushort *)((int)puVar27 + (uint)*puVar16 * iVar31 + iVar18);
        }
        else {
          puVar16 = (ushort *)
                    ((int)puVar26 +
                    iVar31 * ((local_84 >> 0x10) -
                             ((local_84 >> 0x10) / (uint)*puVar26) * (uint)*puVar26));
          local_84 = local_84 * 0x343fd + 0x269ec3;
        }
        puVar16 = puVar16 + 2;
        iVar19 = uVar15 * 0x7b929 + iVar19 + (uint)*puVar20 * 0x371097e7 + 0x4bf53;
        local_88._2_1_ = (byte)((uint)iVar19 >> 8);
        local_88._3_1_ = (byte)iVar19;
        local_88._1_1_ = (byte)((uint)iVar19 >> 0x10);
        local_88._2_1_ = local_88._2_1_ ^ (byte)local_88;
        local_88._0_1_ = (byte)((uint)iVar19 >> 0x18);
        local_88._1_1_ = local_88._1_1_ ^ local_88._2_1_;
        local_88 = CONCAT13(local_88._0_1_ ^ local_88._1_1_,CONCAT12(local_88._1_1_,local_88._2_2_))
        ;
        if ((bVar24 & 2) == 0) {
          puVar27 = (ushort *)((int)puVar27 + (uint)*puVar20 * iVar31 + iVar18);
        }
        else {
          puVar27 = (ushort *)
                    ((int)puVar26 +
                    iVar31 * ((local_88 >> 0x10) -
                             ((local_88 >> 0x10) / (uint)*puVar26) * (uint)*puVar26));
          local_88 = local_88 * 0x343fd + 0x269ec3;
        }
        puVar27 = puVar27 + 2;
        for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
          if ((uVar30 & uVar23) == 0) {
            if ((pcVar12[4] & 4U) == 0) {
              local_84 = local_84 * 0x343fd + 0x269ec3;
              local_88 = local_88 * 0x343fd + 0x269ec3;
            }
          }
          else {
            bVar22 = *(byte *)puVar16;
            uVar14 = (uint)(byte)*puVar16 * (int)(short)(local_84 >> 0x10);
            puVar16 = puVar16 + 1;
            uVar14 = (uint)bVar22 +
                     ((int)uVar14 >> 0xf) + (uint)((int)uVar14 < 0 && (uVar14 & 0x7fff) != 0);
            if ((int)uVar14 < 0) {
              uVar14 = 0;
            }
            if (0xff < (int)uVar14) {
              uVar14 = 0xff;
            }
            if ((pcVar12[4] & 4U) == 0) {
              local_84 = local_84 * 0x343fd + 0x269ec3;
            }
            bVar22 = *(byte *)puVar27;
            uVar28 = (uint)(byte)*puVar27 * (int)(short)(local_88 >> 0x10);
            puVar27 = puVar27 + 1;
            uVar28 = (uint)bVar22 +
                     ((int)uVar28 >> 0xf) + (uint)((int)uVar28 < 0 && (uVar28 & 0x7fff) != 0);
            if ((int)uVar28 < 0) {
              uVar28 = 0;
            }
            if (0xff < (int)uVar28) {
              uVar28 = 0xff;
            }
            if ((pcVar12[4] & 4U) == 0) {
              local_88 = local_88 * 0x343fd + 0x269ec3;
            }
            bVar22 = *pbVar21;
            if ((bVar22 & 3) == 1) {
              fVar3 = (float)((double)CONCAT44(0x43300000,uVar13) - dVar34) / fVar7;
              if (bVar22 == 1) {
                bVar24 = (byte)(int)((float)((double)(CONCAT44(0x43300000,uVar14) &
                                                     0xffffffff000000ff) - dVar34) +
                                    fVar3 * fVar3 * (fVar8 - fVar9 * fVar3) *
                                                    (float)((double)(CONCAT44(0x43300000,
                                                                              (uVar28 & 0xff) -
                                                                              (uVar14 & 0xff)) ^
                                                                    0x80000000) - dVar6));
              }
              else {
                if ((bVar22 >> 2 & 1) == 0) {
                  fVar5 = FLOAT_805778a8;
                }
                else {
                  fVar5 = FLOAT_805778d4;
                }
                if ((bVar22 >> 3 & 1) == 0) {
                  fVar4 = FLOAT_805778a8;
                }
                else {
                  fVar4 = FLOAT_805778d4;
                }
                fVar3 = (float)((double)(CONCAT44(0x43300000,uVar14) & 0xffffffff000000ff) - dVar34)
                        + fVar3 * (float)((double)(CONCAT44(0x43300000,
                                                            (uVar28 & 0xff) - (uVar14 & 0xff)) ^
                                                  0x80000000) - dVar6) *
                          (fVar4 + fVar3 * fVar3 * ((fVar4 + fVar5) - fVar9) +
                                   fVar3 * (fVar8 + (fVar10 * fVar4 - fVar5)));
                if (fVar1 <= fVar3) {
                  if (fVar3 <= fVar11) {
                    bVar24 = (byte)(int)fVar3;
                  }
                  else {
                    bVar24 = 0xff;
                  }
                }
                else {
                  bVar24 = 0;
                }
              }
            }
            else {
              bVar24 = (byte)uVar14;
              if ((bVar22 & 3) == 0) {
                bVar24 = bVar24 + (char)(uVar13 * ((uVar28 & 0xff) - (uVar14 & 0xff)) >> 0x10);
              }
              else if (2 < (bVar22 & 3)) {
                bVar24 = 0;
              }
            }
            *pbVar32 = bVar24;
          }
          pbVar21 = pbVar21 + 1;
          pbVar32 = pbVar32 + 1;
        }
      }
      else {
        iVar19 = param_4 * 0x3f81f635 + (uint)*(ushort *)(pcVar12 + 6) * 0x30a74193 +
                 uVar15 * 0x7b929 + (uint)*puVar20 * 0x371097e7 + 0x4bf53;
        local_80._2_1_ = (byte)((uint)iVar19 >> 8);
        local_80._3_1_ = (byte)iVar19;
        local_80._1_1_ = (byte)((uint)iVar19 >> 0x10);
        local_80._2_1_ = local_80._2_1_ ^ (byte)local_80;
        local_80._0_1_ = (byte)((uint)iVar19 >> 0x18);
        local_80._1_1_ = local_80._1_1_ ^ local_80._2_1_;
        local_80 = CONCAT13(local_80._0_1_ ^ local_80._1_1_,CONCAT12(local_80._1_1_,local_80._2_2_))
        ;
        if ((bVar24 & 2) == 0) {
          puVar27 = (ushort *)((int)puVar27 + (uint)*puVar20 * iVar31 + iVar18);
        }
        else {
          puVar27 = (ushort *)
                    ((int)puVar26 +
                    iVar31 * ((local_80 >> 0x10) -
                             ((local_80 >> 0x10) / (uint)*puVar26) * (uint)*puVar26));
          local_80 = local_80 * 0x343fd + 0x269ec3;
        }
        puVar27 = puVar27 + 2;
        for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
          if ((uVar30 & uVar23) != 0) {
            bVar22 = *(byte *)puVar27;
            uVar14 = (uint)(byte)*puVar27 * (int)(short)(local_80 >> 0x10);
            puVar27 = puVar27 + 1;
            uVar14 = (uint)bVar22 +
                     ((int)uVar14 >> 0xf) + (uint)((int)uVar14 < 0 && (uVar14 & 0x7fff) != 0);
            if ((int)uVar14 < 0) {
              uVar14 = 0;
            }
            if (0xff < (int)uVar14) {
              uVar14 = 0xff;
            }
            bVar22 = *pbVar21;
            bVar24 = *(byte *)puVar16;
            uVar28 = (uint)bVar24;
            if ((bVar22 & 3) == 1) {
              fVar3 = (float)((double)CONCAT44(0x43300000,uVar13) - dVar34) / fVar7;
              if (bVar22 == 1) {
                bVar24 = (byte)(int)((float)((double)CONCAT44(0x43300000,uVar28) - dVar34) +
                                    fVar3 * fVar3 * (fVar8 - fVar9 * fVar3) *
                                                    (float)((double)(CONCAT44(0x43300000,
                                                                              (uVar14 & 0xff) -
                                                                              uVar28) ^ 0x80000000)
                                                           - dVar6));
              }
              else {
                if ((bVar22 >> 2 & 1) == 0) {
                  fVar5 = FLOAT_805778a8;
                }
                else {
                  fVar5 = FLOAT_805778d4;
                }
                if ((bVar22 >> 3 & 1) == 0) {
                  fVar4 = FLOAT_805778a8;
                }
                else {
                  fVar4 = FLOAT_805778d4;
                }
                fVar3 = (float)((double)CONCAT44(0x43300000,uVar28) - dVar34) +
                        fVar3 * (float)((double)(CONCAT44(0x43300000,(uVar14 & 0xff) - uVar28) ^
                                                0x80000000) - dVar6) *
                        (fVar4 + fVar3 * fVar3 * ((fVar4 + fVar5) - fVar9) +
                                 fVar3 * (fVar8 + (fVar10 * fVar4 - fVar5)));
                if (fVar1 <= fVar3) {
                  if (fVar3 <= fVar11) {
                    bVar24 = (byte)(int)fVar3;
                  }
                  else {
                    bVar24 = 0xff;
                  }
                }
                else {
                  bVar24 = 0;
                }
              }
            }
            else if ((bVar22 & 3) == 0) {
              bVar24 = bVar24 + (char)(uVar13 * ((uVar14 & 0xff) - uVar28) >> 0x10);
            }
            else if (2 < (bVar22 & 3)) {
              bVar24 = 0;
            }
            *pbVar32 = bVar24;
            puVar16 = (ushort *)((int)puVar16 + 1);
          }
          if ((pcVar12[4] & 4U) == 0) {
            local_80 = local_80 * 0x343fd + 0x269ec3;
          }
          pbVar21 = pbVar21 + 1;
          pbVar32 = pbVar32 + 1;
        }
      }
    }
    else {
      for (uVar23 = 1; uVar23 <= uVar29; uVar23 = (uVar23 & 0x7fff) << 1) {
        if ((uVar30 & uVar23) != 0) {
          uVar28 = (uint)*(byte *)puVar20;
          bVar22 = *(byte *)puVar16;
          uVar14 = (uint)bVar22;
          if (uVar14 == uVar28) {
            *pbVar32 = bVar22;
          }
          else {
            bVar24 = *pbVar21;
            if ((bVar24 & 3) == 1) {
              fVar3 = (float)((double)CONCAT44(0x43300000,uVar13) - dVar34) / fVar7;
              if (bVar24 == 1) {
                bVar22 = (byte)(int)((float)((double)CONCAT44(0x43300000,uVar14) - dVar34) +
                                    fVar3 * fVar3 * (fVar8 - fVar9 * fVar3) *
                                                    (float)((double)(CONCAT44(0x43300000,
                                                                              uVar28 - uVar14) ^
                                                                    0x80000000) - dVar6));
              }
              else {
                if ((bVar24 >> 2 & 1) == 0) {
                  fVar5 = FLOAT_805778a8;
                }
                else {
                  fVar5 = FLOAT_805778d4;
                }
                if ((bVar24 >> 3 & 1) == 0) {
                  fVar4 = FLOAT_805778a8;
                }
                else {
                  fVar4 = FLOAT_805778d4;
                }
                fVar3 = (float)((double)CONCAT44(0x43300000,uVar14) - dVar34) +
                        fVar3 * (float)((double)(CONCAT44(0x43300000,uVar28 - uVar14) ^ 0x80000000)
                                       - dVar6) *
                        (fVar4 + fVar3 * fVar3 * ((fVar4 + fVar5) - fVar9) +
                                 fVar3 * (fVar8 + (fVar10 * fVar4 - fVar5)));
                if (fVar1 <= fVar3) {
                  if (fVar3 <= fVar11) {
                    bVar22 = (byte)(int)fVar3;
                  }
                  else {
                    bVar22 = 0xff;
                  }
                }
                else {
                  bVar22 = 0;
                }
              }
            }
            else if ((bVar24 & 3) == 0) {
              bVar22 = bVar22 + (char)(uVar13 * (uVar28 - uVar14) >> 0x10);
            }
            else if (2 < (bVar24 & 3)) {
              bVar22 = 0;
            }
            *pbVar32 = bVar22;
          }
          puVar16 = (ushort *)((int)puVar16 + 1);
          puVar20 = (ushort *)((int)puVar20 + 1);
        }
        pbVar21 = pbVar21 + 1;
        pbVar32 = pbVar32 + 1;
      }
    }
  }
LAB_803151f8:
  FUN_80255a2c();
  return;
}
