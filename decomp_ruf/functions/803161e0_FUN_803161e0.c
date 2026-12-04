// ===== 803161e0 FUN_803161e0 =====

/* WARNING: Removing unreachable block (ram,0x80317294) */
/* WARNING: Removing unreachable block (ram,0x80316bd4) */
/* WARNING: Removing unreachable block (ram,0x80316e40) */
/* WARNING: Removing unreachable block (ram,0x803161f0) */
/* WARNING: Removing unreachable block (ram,0x803171a0) */
/* WARNING: Removing unreachable block (ram,0x80316980) */

void FUN_803161e0(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  float *pfVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  float *pfVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  float *pfVar27;
  ushort *puVar28;
  byte *pbVar29;
  uint uVar30;
  int iVar31;
  ushort *puVar32;
  ushort *puVar33;
  uint uVar34;
  int iVar35;
  float *pfVar36;
  bool bVar37;
  double dVar38;
  undefined8 uVar39;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  
  uVar39 = FUN_802559f4();
  iVar16 = (int)((ulonglong)uVar39 >> 0x20);
  pfVar36 = (float *)uVar39;
  uVar23 = (uint)*(ushort *)(iVar16 + 8);
  iVar25 = *(int *)(iVar16 + 0xc);
  puVar33 = (ushort *)(iVar16 + 0x20);
  uVar34 = (uint)*(byte *)(iVar16 + 3);
  puVar32 = (ushort *)((int)puVar33 + *(int *)(iVar16 + 0x10) + iVar25);
  uVar22 = 0;
  if (uVar23 < 2) {
    uVar23 = 0;
    uVar22 = param_3;
    fVar6 = FLOAT_805778a8;
    goto LAB_80316524;
  }
  bVar2 = *(byte *)(iVar16 + 4);
  if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar16 + 5) < 2)) {
    if ((bVar2 & 0x80) == 0) {
      uVar19 = param_3;
      if (uVar23 - 1 <= param_3) {
        uVar19 = uVar23 - 1;
      }
      uVar23 = uVar19 & 0xffff;
      fVar6 = (float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b0);
    }
    else {
      if (param_5 == 1) {
        fVar6 = (float)((double)CONCAT44(0x43300000,uVar23 - 1 ^ 0x80000000) - DOUBLE_805778b8);
      }
      else {
        uVar23 = uVar23 - 1 ^ 0x80000000;
        fVar6 = (float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                ((float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b8) /
                (float)((double)CONCAT44(0x43300000,param_5 + -1) - DOUBLE_805778b0));
        if ((float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b8) < fVar6) {
          fVar6 = (float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b8);
        }
      }
      uVar23 = (uint)fVar6;
    }
    goto LAB_80316524;
  }
  if ((bVar2 & 0x80) != 0) {
    if (param_3 < param_5 - 1U) {
      uVar23 = uVar23 - 1;
      dVar38 = (double)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(iVar16 + 5)) -
                               DOUBLE_805778b0) *
                       ((float)((double)CONCAT44(0x43300000,uVar23 ^ 0x80000000) - DOUBLE_805778b8)
                       / (float)((double)CONCAT44(0x43300000,param_5 - 1U) - DOUBLE_805778b0)));
      uVar22 = FUN_802558e4((double)((float)((double)(float)((double)CONCAT44(0x43300000,param_3) -
                                                            DOUBLE_805778b0) * dVar38) /
                                    (float)((double)CONCAT44(0x43300000,uVar23 ^ 0x80000000) -
                                           DOUBLE_805778b8)));
      fVar6 = (float)((double)(float)((double)CONCAT44(0x43300000,param_3) - DOUBLE_805778b0) *
                     dVar38) -
              (float)((double)CONCAT44(0x43300000,uVar22 * uVar23) - DOUBLE_805778b0);
      if (((bVar2 & 0x40) != 0) && ((uVar22 & 1) != 0)) {
        fVar6 = (float)((double)(CONCAT44(0x43300000,uVar23) ^ 0x80000000) - DOUBLE_805778b8) -
                fVar6;
      }
      uVar23 = (uint)fVar6;
    }
    else {
      if (((bVar2 & 0x40) == 0) || ((*(byte *)(iVar16 + 5) & 1) != 0)) {
        uVar23 = uVar23 - 1 & 0xffff;
      }
      else {
        uVar23 = 0;
      }
      uVar22 = *(byte *)(iVar16 + 5) - 1 & 0xff;
      fVar6 = (float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b0);
    }
    goto LAB_80316524;
  }
  uVar23 = uVar23 - 1;
  uVar22 = param_3 / uVar23;
  if ((bVar2 & 0x40) == 0) {
    if (((bVar2 & 0x20) == 0) && (*(byte *)(iVar16 + 5) <= uVar22)) {
      uVar23 = uVar23 & 0xffff;
      uVar22 = *(byte *)(iVar16 + 5) - 1 & 0xff;
    }
    else {
      uVar23 = param_3 - uVar22 * uVar23 & 0xffff;
    }
  }
  else {
    if ((bVar2 & 0x20) == 0) {
      bVar2 = *(byte *)(iVar16 + 5);
      if (bVar2 <= uVar22) {
        uVar19 = countLeadingZeros(bVar2 & 1);
        uVar22 = bVar2 - 1 & 0xff;
        uVar23 = uVar23 & 0xffff & ~-(uVar19 >> 5 & 1);
        goto LAB_803163e4;
      }
    }
    if ((uVar22 & 1) == 0) {
      uVar23 = param_3 - uVar22 * uVar23 & 0xffff;
    }
    else {
      uVar23 = uVar23 * (uVar22 + 1) - param_3 & 0xffff;
    }
  }
LAB_803163e4:
  fVar6 = (float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b0);
LAB_80316524:
  fVar14 = FLOAT_805778d8;
  fVar13 = FLOAT_805778d0;
  fVar12 = FLOAT_805778cc;
  dVar38 = DOUBLE_805778b0;
  uVar19 = (uint)(byte)(&DAT_8039d850)[uVar34];
  uVar24 = (uint)(byte)(&DAT_8039d950)[uVar34];
  if (uVar19 != 0) {
    uVar15 = uVar23 & 0xffff;
    iVar26 = *puVar33 - 1;
    iVar20 = iVar16 + 0x24;
    iVar18 = uVar19 * 4 + 0xc;
    iVar17 = uVar19 * 8 + 4;
    iVar31 = iVar26 / 2;
    iVar35 = 0;
    bVar37 = ABS((float)((double)(CONCAT44(0x43300000,uVar23) & 0xffffffff0000ffff ^ 0x80000000) -
                        DOUBLE_805778b8) - fVar6) < FLOAT_805778c4;
    uVar23 = (uint)*(ushort *)(iVar16 + 0x24);
    if (uVar15 < uVar23) {
      bVar37 = true;
      iVar31 = 0;
    }
    else if (uVar15 == uVar23) {
      iVar31 = 0;
      if (iVar26 == 0) {
        bVar37 = true;
      }
      else if (!bVar37) {
        param_3 = (uint)*(ushort *)(iVar20 + iVar18);
      }
    }
    else {
      param_3 = (uint)*(ushort *)(iVar20 + iVar26 * iVar18);
      if (uVar15 < param_3) {
        uVar9 = *(ushort *)(iVar20 + iVar31 * iVar18);
        while (uVar30 = (uint)uVar9, iVar35 < iVar31) {
          if (uVar15 == uVar30) {
            if (!bVar37) {
              param_3 = (uint)*(ushort *)(iVar20 + (iVar31 + 1) * iVar18);
              uVar23 = uVar30;
            }
            goto LAB_80316674;
          }
          if (uVar30 < uVar15) {
            uVar23 = uVar30;
            iVar35 = iVar31;
            uVar30 = param_3;
          }
          else {
            iVar26 = iVar31;
          }
          iVar31 = (iVar35 + iVar26) / 2;
          uVar9 = *(ushort *)(iVar20 + iVar31 * iVar18);
          param_3 = uVar30;
        }
        bVar37 = false;
        iVar31 = iVar35;
      }
      else {
        bVar37 = true;
        iVar31 = iVar26;
      }
    }
LAB_80316674:
    if (bVar37) {
      iVar20 = iVar20 + iVar31 * iVar18;
      bVar2 = *(byte *)(iVar20 + 2);
      pfVar21 = (float *)(iVar20 + 0xc);
      if (bVar2 == 0) {
        for (uVar23 = 1; uVar23 <= uVar24; uVar23 = (uVar23 & 0x7fff) << 1) {
          if ((uVar34 & uVar23) != 0) {
            fVar6 = *pfVar21;
            pfVar21 = pfVar21 + 1;
            *pfVar36 = fVar6;
          }
          pfVar36 = pfVar36 + 1;
        }
      }
      else {
        iVar26 = param_4 * 0x3f81f635 + (uint)*(ushort *)(iVar16 + 6) * 0x30a74193 +
                 uVar22 * 0x7b929 + (uint)*(ushort *)pfVar21 * 0x371097e7 + 0x4bf53;
        local_68._2_1_ = (byte)((uint)iVar26 >> 8);
        local_68._3_1_ = (byte)iVar26;
        local_68._1_1_ = (byte)((uint)iVar26 >> 0x10);
        local_68._2_1_ = local_68._2_1_ ^ (byte)local_68;
        local_68._0_1_ = (byte)((uint)iVar26 >> 0x18);
        local_68._1_1_ = local_68._1_1_ ^ local_68._2_1_;
        local_68 = CONCAT13(local_68._0_1_ ^ local_68._1_1_,CONCAT12(local_68._1_1_,local_68._2_2_))
        ;
        if ((bVar2 & 2) == 0) {
          puVar33 = (ushort *)((int)puVar33 + (uint)*(ushort *)pfVar21 * iVar17 + iVar25);
        }
        else {
          puVar33 = (ushort *)
                    ((int)puVar32 +
                    iVar17 * ((local_68 >> 0x10) -
                             ((local_68 >> 0x10) / (uint)*puVar32) * (uint)*puVar32));
          local_68 = local_68 * 0x343fd + 0x269ec3;
        }
        pfVar21 = (float *)(puVar33 + 2);
        cVar4 = *(char *)(pfVar21 + uVar19 * 2);
        uVar23 = local_68;
        if (cVar4 != '\0') {
          uVar23 = local_68 * 0x343fd + 0x269ec3;
        }
        for (uVar22 = 1; uVar22 <= uVar24; uVar22 = (uVar22 & 0x7fff) << 1) {
          if ((uVar34 & uVar22) != 0) {
            pfVar27 = pfVar21 + 1;
            fVar6 = *pfVar21;
            pfVar21 = pfVar21 + 2;
            fVar6 = fVar6 + *pfVar27 * (float)((double)CONCAT44(0x43300000,uVar23 >> 0x10) - dVar38)
            ;
            if (cVar4 != '\0' && (local_68 & 0x10000) == 0) {
              fVar6 = -fVar6;
            }
            *pfVar36 = fVar6;
          }
          pfVar36 = pfVar36 + 1;
          if ((*(byte *)(iVar16 + 4) & 4) == 0) {
            uVar23 = uVar23 * 0x343fd + 0x269ec3;
          }
        }
      }
    }
    else {
      bVar2 = *(byte *)(iVar16 + 4);
      uVar15 = uVar22;
      if (((bVar2 & 0x40) != 0) && (((bVar2 & 0x20) != 0 || (1 < *(byte *)(iVar16 + 5))))) {
        if (((uVar22 & 1) == 0) &&
           (((int)(*puVar33 - 1) <= iVar31 + 1 &&
            (((bVar2 & 0x20) != 0 || (uVar22 < *(byte *)(iVar16 + 5) - 1)))))) {
          uVar15 = uVar22 + 1;
        }
        if ((((uVar22 & 1) != 0) && (iVar31 == 0)) && (uVar22 != 0)) {
          uVar22 = uVar22 + 1;
        }
      }
      iVar35 = iVar20 + iVar31 * iVar18;
      bVar2 = *(byte *)(iVar35 + 2);
      fVar6 = (fVar6 - (float)((double)CONCAT44(0x43300000,uVar23) - DOUBLE_805778b0)) /
              (float)((double)(CONCAT44(0x43300000,(param_3 & 0xffff) - uVar23) ^ 0x80000000) -
                     DOUBLE_805778b8);
      pfVar27 = (float *)(iVar35 + 0xc);
      iVar26 = -(uint)bVar2;
      iVar20 = iVar20 + (iVar31 + 1) * iVar18;
      bVar3 = *(byte *)(iVar20 + 2);
      pbVar29 = (byte *)(iVar35 + 4);
      pfVar21 = (float *)(iVar20 + 0xc);
      iVar31 = -(uint)bVar3;
      if ((iVar26 < 0) || (iVar31 < 0)) {
        if ((iVar26 < 0) && (-1 < iVar31)) {
          iVar26 = param_4 * 0x3f81f635 + (uint)*(ushort *)(iVar16 + 6) * 0x30a74193 +
                   uVar22 * 0x7b929 + (uint)*(ushort *)pfVar27 * 0x371097e7 + 0x4bf53;
          local_6c._2_1_ = (byte)((uint)iVar26 >> 8);
          local_6c._3_1_ = (byte)iVar26;
          local_6c._1_1_ = (byte)((uint)iVar26 >> 0x10);
          local_6c._2_1_ = local_6c._2_1_ ^ (byte)local_6c;
          local_6c._0_1_ = (byte)((uint)iVar26 >> 0x18);
          local_6c._1_1_ = local_6c._1_1_ ^ local_6c._2_1_;
          local_6c = CONCAT13(local_6c._0_1_ ^ local_6c._1_1_,
                              CONCAT12(local_6c._1_1_,local_6c._2_2_));
          if ((bVar2 & 2) == 0) {
            puVar33 = (ushort *)((int)puVar33 + (uint)*(ushort *)pfVar27 * iVar17 + iVar25);
          }
          else {
            puVar33 = (ushort *)
                      ((int)puVar32 +
                      iVar17 * ((local_6c >> 0x10) -
                               ((local_6c >> 0x10) / (uint)*puVar32) * (uint)*puVar32));
            local_6c = local_6c * 0x343fd + 0x269ec3;
          }
          pfVar27 = (float *)(puVar33 + 2);
          cVar4 = *(char *)(pfVar27 + uVar19 * 2);
          uVar23 = local_6c;
          if (cVar4 != '\0') {
            uVar23 = local_6c * 0x343fd + 0x269ec3;
          }
          for (uVar22 = 1; uVar22 <= uVar24; uVar22 = (uVar22 & 0x7fff) << 1) {
            if ((uVar34 & uVar22) != 0) {
              pfVar1 = pfVar27 + 1;
              fVar7 = *pfVar27;
              pfVar27 = pfVar27 + 2;
              fVar7 = fVar7 + *pfVar1 * (float)((double)CONCAT44(0x43300000,uVar23 >> 0x10) - dVar38
                                               );
              if (cVar4 != '\0' && (local_6c & 0x10000) == 0) {
                fVar7 = -fVar7;
              }
              bVar2 = *pbVar29;
              fVar8 = *pfVar21;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar7 = fVar7 + fVar6 * fVar6 * (fVar12 - fVar13 * fVar6) * (fVar8 - fVar7);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar10 = FLOAT_805778a8;
                  }
                  else {
                    fVar10 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar11 = FLOAT_805778a8;
                  }
                  else {
                    fVar11 = FLOAT_805778d4;
                  }
                  fVar7 = fVar7 + fVar6 * (fVar8 - fVar7) *
                                  (fVar10 + fVar6 * fVar6 * ((fVar10 + fVar11) - fVar13) +
                                            fVar6 * (fVar12 + (fVar14 * fVar10 - fVar11)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar7 = fVar7 + fVar6 * (fVar8 - fVar7);
              }
              else if (2 < (bVar2 & 3)) {
                fVar7 = FLOAT_805778a8;
              }
              *pfVar36 = fVar7;
              pfVar21 = pfVar21 + 1;
            }
            pbVar29 = pbVar29 + 1;
            pfVar36 = pfVar36 + 1;
            if ((*(byte *)(iVar16 + 4) & 4) == 0) {
              uVar23 = uVar23 * 0x343fd + 0x269ec3;
            }
          }
        }
        else if ((iVar26 < 0) || (-1 < iVar31)) {
          iVar26 = param_4 * 0x3f81f635 + (uint)*(ushort *)(iVar16 + 6) * 0x30a74193;
          iVar31 = uVar22 * 0x7b929 + iVar26 + (uint)*(ushort *)pfVar27 * 0x371097e7 + 0x4bf53;
          local_74._2_1_ = (byte)((uint)iVar31 >> 8);
          local_74._3_1_ = (byte)iVar31;
          local_74._1_1_ = (byte)((uint)iVar31 >> 0x10);
          local_74._2_1_ = local_74._2_1_ ^ (byte)local_74;
          local_74._0_1_ = (byte)((uint)iVar31 >> 0x18);
          local_74._1_1_ = local_74._1_1_ ^ local_74._2_1_;
          local_74 = CONCAT13(local_74._0_1_ ^ local_74._1_1_,
                              CONCAT12(local_74._1_1_,local_74._2_2_));
          if ((bVar2 & 2) == 0) {
            puVar28 = (ushort *)((int)puVar33 + (uint)*(ushort *)pfVar27 * iVar17 + iVar25);
          }
          else {
            uVar23 = local_74 >> 0x10;
            local_74 = local_74 * 0x343fd + 0x269ec3;
            puVar28 = (ushort *)
                      ((int)puVar32 + iVar17 * (uVar23 - (uVar23 / *puVar32) * (uint)*puVar32));
          }
          pfVar27 = (float *)(puVar28 + 2);
          iVar26 = uVar15 * 0x7b929 + iVar26 + (uint)*(ushort *)pfVar21 * 0x371097e7 + 0x4bf53;
          local_78._2_1_ = (byte)((uint)iVar26 >> 8);
          local_78._3_1_ = (byte)iVar26;
          local_78._1_1_ = (byte)((uint)iVar26 >> 0x10);
          local_78._2_1_ = local_78._2_1_ ^ (byte)local_78;
          local_78._0_1_ = (byte)((uint)iVar26 >> 0x18);
          local_78._1_1_ = local_78._1_1_ ^ local_78._2_1_;
          local_78 = CONCAT13(local_78._0_1_ ^ local_78._1_1_,
                              CONCAT12(local_78._1_1_,local_78._2_2_));
          if ((bVar3 & 2) == 0) {
            puVar33 = (ushort *)((int)puVar33 + (uint)*(ushort *)pfVar21 * iVar17 + iVar25);
          }
          else {
            puVar33 = (ushort *)
                      ((int)puVar32 +
                      iVar17 * ((local_78 >> 0x10) -
                               ((local_78 >> 0x10) / (uint)*puVar32) * (uint)*puVar32));
            local_78 = local_78 * 0x343fd + 0x269ec3;
          }
          pfVar21 = (float *)(puVar33 + 2);
          cVar4 = *(char *)(pfVar27 + uVar19 * 2);
          uVar23 = local_74;
          if (cVar4 != '\0') {
            uVar23 = local_74 * 0x343fd + 0x269ec3;
          }
          cVar5 = *(char *)(pfVar21 + uVar19 * 2);
          uVar22 = local_78;
          if (cVar5 != '\0') {
            uVar22 = local_78 * 0x343fd + 0x269ec3;
          }
          for (uVar19 = 1; uVar19 <= uVar24; uVar19 = (uVar19 & 0x7fff) << 1) {
            if ((uVar34 & uVar19) != 0) {
              pfVar1 = pfVar27 + 1;
              fVar7 = *pfVar27;
              pfVar27 = pfVar27 + 2;
              fVar7 = fVar7 + *pfVar1 * (float)((double)CONCAT44(0x43300000,uVar23 >> 0x10) - dVar38
                                               );
              if (cVar4 != '\0' && (local_74 & 0x10000) == 0) {
                fVar7 = -fVar7;
              }
              pfVar1 = pfVar21 + 1;
              fVar8 = *pfVar21;
              pfVar21 = pfVar21 + 2;
              fVar8 = fVar8 + *pfVar1 * (float)((double)CONCAT44(0x43300000,uVar22 >> 0x10) - dVar38
                                               );
              if (cVar5 != '\0' && (local_78 & 0x10000) == 0) {
                fVar8 = -fVar8;
              }
              bVar2 = *pbVar29;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar7 = fVar7 + fVar6 * fVar6 * (fVar12 - fVar13 * fVar6) * (fVar8 - fVar7);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar10 = FLOAT_805778a8;
                  }
                  else {
                    fVar10 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar11 = FLOAT_805778a8;
                  }
                  else {
                    fVar11 = FLOAT_805778d4;
                  }
                  fVar7 = fVar7 + fVar6 * (fVar8 - fVar7) *
                                  (fVar10 + fVar6 * fVar6 * ((fVar10 + fVar11) - fVar13) +
                                            fVar6 * (fVar12 + (fVar14 * fVar10 - fVar11)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar7 = fVar7 + fVar6 * (fVar8 - fVar7);
              }
              else if (2 < (bVar2 & 3)) {
                fVar7 = FLOAT_805778a8;
              }
              *pfVar36 = fVar7;
            }
            pbVar29 = pbVar29 + 1;
            pfVar36 = pfVar36 + 1;
            if ((*(byte *)(iVar16 + 4) & 4) == 0) {
              uVar23 = uVar23 * 0x343fd + 0x269ec3;
              uVar22 = uVar22 * 0x343fd + 0x269ec3;
            }
          }
        }
        else {
          iVar26 = param_4 * 0x3f81f635 + (uint)*(ushort *)(iVar16 + 6) * 0x30a74193 +
                   uVar15 * 0x7b929 + (uint)*(ushort *)pfVar21 * 0x371097e7 + 0x4bf53;
          local_70._2_1_ = (byte)((uint)iVar26 >> 8);
          local_70._3_1_ = (byte)iVar26;
          local_70._1_1_ = (byte)((uint)iVar26 >> 0x10);
          local_70._2_1_ = local_70._2_1_ ^ (byte)local_70;
          local_70._0_1_ = (byte)((uint)iVar26 >> 0x18);
          local_70._1_1_ = local_70._1_1_ ^ local_70._2_1_;
          local_70 = CONCAT13(local_70._0_1_ ^ local_70._1_1_,
                              CONCAT12(local_70._1_1_,local_70._2_2_));
          if ((bVar3 & 2) == 0) {
            puVar33 = (ushort *)((int)puVar33 + (uint)*(ushort *)pfVar21 * iVar17 + iVar25);
          }
          else {
            puVar33 = (ushort *)
                      ((int)puVar32 +
                      iVar17 * ((local_70 >> 0x10) -
                               ((local_70 >> 0x10) / (uint)*puVar32) * (uint)*puVar32));
            local_70 = local_70 * 0x343fd + 0x269ec3;
          }
          pfVar21 = (float *)(puVar33 + 2);
          cVar4 = *(char *)(pfVar21 + uVar19 * 2);
          uVar23 = local_70;
          if (cVar4 != '\0') {
            uVar23 = local_70 * 0x343fd + 0x269ec3;
          }
          for (uVar22 = 1; uVar22 <= uVar24; uVar22 = (uVar22 & 0x7fff) << 1) {
            if ((uVar34 & uVar22) != 0) {
              pfVar1 = pfVar21 + 1;
              fVar7 = *pfVar21;
              pfVar21 = pfVar21 + 2;
              fVar7 = fVar7 + *pfVar1 * (float)((double)CONCAT44(0x43300000,uVar23 >> 0x10) - dVar38
                                               );
              if (cVar4 != '\0' && (local_70 & 0x10000) == 0) {
                fVar7 = -fVar7;
              }
              bVar2 = *pbVar29;
              fVar8 = *pfVar27;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar8 = fVar8 + fVar6 * fVar6 * (fVar12 - fVar13 * fVar6) * (fVar7 - fVar8);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar10 = FLOAT_805778a8;
                  }
                  else {
                    fVar10 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar11 = FLOAT_805778a8;
                  }
                  else {
                    fVar11 = FLOAT_805778d4;
                  }
                  fVar8 = fVar8 + fVar6 * (fVar7 - fVar8) *
                                  (fVar10 + fVar6 * fVar6 * ((fVar10 + fVar11) - fVar13) +
                                            fVar6 * (fVar12 + (fVar14 * fVar10 - fVar11)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar8 = fVar8 + fVar6 * (fVar7 - fVar8);
              }
              else if (2 < (bVar2 & 3)) {
                fVar8 = FLOAT_805778a8;
              }
              *pfVar36 = fVar8;
              pfVar27 = pfVar27 + 1;
            }
            pbVar29 = pbVar29 + 1;
            pfVar36 = pfVar36 + 1;
            if ((*(byte *)(iVar16 + 4) & 4) == 0) {
              uVar23 = uVar23 * 0x343fd + 0x269ec3;
            }
          }
        }
      }
      else {
        for (uVar23 = 1; uVar23 <= uVar24; uVar23 = (uVar23 & 0x7fff) << 1) {
          if ((uVar34 & uVar23) != 0) {
            fVar7 = *pfVar27;
            fVar8 = *pfVar21;
            if (fVar7 != fVar8) {
              bVar2 = *pbVar29;
              if ((bVar2 & 3) == 1) {
                if (bVar2 == 1) {
                  fVar7 = fVar7 + fVar6 * fVar6 * (fVar12 - fVar13 * fVar6) * (fVar8 - fVar7);
                }
                else {
                  if ((bVar2 >> 3 & 1) == 0) {
                    fVar10 = FLOAT_805778a8;
                  }
                  else {
                    fVar10 = FLOAT_805778d4;
                  }
                  if ((bVar2 >> 2 & 1) == 0) {
                    fVar11 = FLOAT_805778a8;
                  }
                  else {
                    fVar11 = FLOAT_805778d4;
                  }
                  fVar7 = fVar7 + fVar6 * (fVar8 - fVar7) *
                                  (fVar10 + fVar6 * fVar6 * ((fVar10 + fVar11) - fVar13) +
                                            fVar6 * (fVar12 + (fVar14 * fVar10 - fVar11)));
                }
              }
              else if ((bVar2 & 3) == 0) {
                fVar7 = fVar7 + fVar6 * (fVar8 - fVar7);
              }
              else if (2 < (bVar2 & 3)) {
                fVar7 = FLOAT_805778a8;
              }
            }
            *pfVar36 = fVar7;
            pfVar27 = pfVar27 + 1;
            pfVar21 = pfVar21 + 1;
          }
          pbVar29 = pbVar29 + 1;
          pfVar36 = pfVar36 + 1;
        }
      }
    }
  }
  FUN_80255a40();
  return;
}
