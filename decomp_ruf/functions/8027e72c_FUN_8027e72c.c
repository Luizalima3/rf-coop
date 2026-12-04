// ===== 8027e72c FUN_8027e72c =====

/* WARNING: Removing unreachable block (ram,0x8027f1f4) */
/* WARNING: Removing unreachable block (ram,0x8027f1ec) */
/* WARNING: Removing unreachable block (ram,0x8027f1e4) */
/* WARNING: Removing unreachable block (ram,0x8027f1dc) */
/* WARNING: Removing unreachable block (ram,0x8027e918) */
/* WARNING: Removing unreachable block (ram,0x8027e754) */
/* WARNING: Removing unreachable block (ram,0x8027e74c) */
/* WARNING: Removing unreachable block (ram,0x8027e744) */
/* WARNING: Removing unreachable block (ram,0x8027e73c) */
/* WARNING: Removing unreachable block (ram,0x8027f020) */

void FUN_8027e72c(void)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  float fVar6;
  float fVar7;
  ushort uVar8;
  short sVar9;
  short sVar10;
  ushort uVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  float fVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  int iVar19;
  int iVar20;
  char cVar22;
  ushort *puVar21;
  uint uVar23;
  char *pcVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  double dVar31;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar32;
  double dVar33;
  double dVar34;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar35;
  short local_108 [4];
  short local_100 [4];
  float local_f8 [4];
  float local_e8 [4];
  float local_d8 [4];
  float local_c8 [4];
  ushort local_b8 [3];
  undefined1 local_b2 [2];
  ushort local_b0;
  short local_ae;
  ushort local_ac;
  undefined1 local_aa;
  ushort local_a8;
  short local_a6;
  ushort local_a4;
  undefined1 local_a2;
  ushort local_a0;
  short local_9e;
  ushort local_9c;
  undefined1 local_9a;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  float local_38;
  float fStack_34;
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
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar35 = FUN_802559dc();
  local_108[3] = DAT_805772de;
  local_108[2] = DAT_805772dc;
  local_108[1] = DAT_805772da;
  local_108[0] = DAT_805772d8;
  local_100[3] = DAT_805772d6;
  local_100[2] = DAT_805772d4;
  local_100[1] = DAT_805772d2;
  local_100[0] = DAT_805772d0;
  iVar20 = (int)((ulonglong)uVar35 >> 0x20);
  iVar30 = (&DAT_8050b950)[iVar20];
  iVar29 = *(int *)(iVar30 + 0x974);
  *(short *)(iVar30 + 0x854) = DAT_805772d0;
  *(short *)(iVar30 + 0x856) = local_108[0];
  local_98 = 0x43300000;
  *(ushort *)(iVar30 + 0x858) = (ushort)*(byte *)(iVar30 + 0x8ca);
  *(undefined1 *)(iVar30 + 0x85a) = 0;
  *(short *)(iVar30 + 0x85c) = local_100[1];
  *(short *)(iVar30 + 0x85e) = local_108[1];
  local_90 = 0x43300000;
  *(ushort *)(iVar30 + 0x860) = (ushort)*(byte *)(iVar30 + 0x8ca);
  *(undefined1 *)(iVar30 + 0x862) = 1;
  *(short *)(iVar30 + 0x864) = local_100[2];
  *(short *)(iVar30 + 0x866) = local_108[2];
  *(ushort *)(iVar30 + 0x868) = (ushort)*(byte *)(iVar30 + 0x8ca);
  *(undefined1 *)(iVar30 + 0x86a) = 2;
  *(short *)(iVar30 + 0x86c) = local_100[3];
  *(short *)(iVar30 + 0x86e) = local_108[3];
  *(ushort *)(iVar30 + 0x870) = (ushort)*(byte *)(iVar30 + 0x8ca);
  *(undefined1 *)(iVar30 + 0x872) = 3;
  *(undefined2 *)(iVar30 + 0x874) = 0x212;
  *(undefined2 *)(iVar30 + 0x876) = 0x212;
  *(undefined2 *)(iVar30 + 0x878) = 0x212;
  *(undefined2 *)(iVar30 + 0x87a) = 0x27c;
  *(undefined2 *)(iVar30 + 0x87c) = 0x27c;
  *(undefined2 *)(iVar30 + 0x87e) = 0x27c;
  *(undefined1 *)(iVar30 + 0x881) = 0;
  *(undefined1 *)(iVar30 + 0x880) = 0;
  if ((int)uVar35 == 0) {
    if (*(int *)(iVar30 + 0x8e0) == 0) {
      uVar26 = 0;
LAB_8027e878:
      cVar22 = '\0';
      uVar27 = (uVar26 & 0xff) * 0xb;
      uVar23 = uVar27 + 10;
      if (uVar27 < uVar23) {
        bVar14 = false;
        bVar13 = false;
        bVar12 = false;
        if ((uVar27 <= uVar23) && (uVar23 < 0x7fffffff)) {
          bVar12 = true;
        }
        if ((bVar12) && (uVar27 < 0x7fffffff)) {
          bVar13 = true;
        }
        if ((bVar13) && (uVar27 != 0x80000000)) {
          bVar14 = true;
        }
        uVar23 = uVar27;
        if ((bVar14) && (iVar19 = 1, uVar27 < uVar27 + 2)) {
          do {
            iVar25 = iVar29 + uVar23;
            pcVar24 = (char *)(iVar29 + uVar23);
            uVar23 = uVar23 + 8;
            cVar22 = cVar22 + *pcVar24 + *(char *)(iVar25 + 1) + *(char *)(iVar25 + 2) +
                     *(char *)(iVar25 + 3) + *(char *)(iVar25 + 4) + *(char *)(iVar25 + 5) +
                     *(char *)(iVar25 + 6) + *(char *)(iVar25 + 7);
            iVar19 = iVar19 + -1;
          } while (iVar19 != 0);
        }
        pcVar24 = (char *)(iVar29 + uVar23);
        iVar19 = (uVar27 + 10) - uVar23;
        if ((int)uVar23 < (int)(uVar27 + 10)) {
          do {
            cVar1 = *pcVar24;
            pcVar24 = pcVar24 + 1;
            cVar22 = cVar22 + cVar1;
            iVar19 = iVar19 + -1;
          } while (iVar19 != 0);
        }
      }
      pbVar28 = (byte *)(iVar29 + uVar27);
      if ((byte)(cVar22 + 0x55U) != pbVar28[10]) goto LAB_8027ebb8;
      FUN_80284b24();
      bVar2 = pbVar28[2];
      bVar3 = *(byte *)(iVar30 + 0x8ca);
      bVar4 = pbVar28[7];
      local_b8[0] = (ushort)*pbVar28 | (bVar2 & 0x30) << 4;
      puVar21 = local_b8;
      local_b8[1] = 0x2ff - ((ushort)pbVar28[1] | (bVar2 & 0xc0) << 2);
      local_b8[2] = (ushort)bVar3;
      local_b2[0] = 0;
      local_b0 = (ushort)pbVar28[3] | (bVar2 & 3) << 8;
      local_ae = 0x2ff - ((ushort)pbVar28[4] | (bVar2 & 0xc) << 6);
      local_ac = (ushort)bVar3;
      local_aa = 1;
      local_a8 = (ushort)pbVar28[5] | (bVar4 & 0x30) << 4;
      local_a6 = 0x2ff - ((ushort)pbVar28[6] | (bVar4 & 0xc0) << 2);
      local_a4 = (ushort)bVar3;
      local_a2 = 2;
      local_a0 = (ushort)pbVar28[8] | (bVar4 & 3) << 8;
      local_9e = 0x2ff - ((ushort)pbVar28[9] | (bVar4 & 0xc) << 6);
      local_9c = (ushort)bVar3;
      local_9a = 3;
      iVar19 = 4;
      do {
        if (((short)*puVar21 < 0x200) && (uVar8 = puVar21[1], (short)uVar8 < 0x180)) {
          *(ushort *)(iVar30 + 0x854) = *puVar21;
          uVar11 = puVar21[2];
          *(ushort *)(iVar30 + 0x856) = uVar8;
          uVar5 = *(undefined1 *)(puVar21 + 3);
          *(ushort *)(iVar30 + 0x858) = uVar11;
          *(undefined1 *)(iVar30 + 0x85a) = uVar5;
        }
        if ((0x200 < (short)*puVar21) && (uVar8 = puVar21[1], (short)uVar8 < 0x180)) {
          *(ushort *)(iVar30 + 0x85c) = *puVar21;
          uVar11 = puVar21[2];
          *(ushort *)(iVar30 + 0x85e) = uVar8;
          uVar5 = *(undefined1 *)(puVar21 + 3);
          *(ushort *)(iVar30 + 0x860) = uVar11;
          *(undefined1 *)(iVar30 + 0x862) = uVar5;
        }
        if ((0x200 < (short)*puVar21) && (uVar8 = puVar21[1], 0x180 < (short)uVar8)) {
          *(ushort *)(iVar30 + 0x864) = *puVar21;
          uVar11 = puVar21[2];
          *(ushort *)(iVar30 + 0x866) = uVar8;
          uVar5 = *(undefined1 *)(puVar21 + 3);
          *(ushort *)(iVar30 + 0x868) = uVar11;
          *(undefined1 *)(iVar30 + 0x86a) = uVar5;
        }
        if (((short)*puVar21 < 0x200) && (uVar8 = puVar21[1], 0x180 < (short)uVar8)) {
          *(ushort *)(iVar30 + 0x86c) = *puVar21;
          uVar11 = puVar21[2];
          *(ushort *)(iVar30 + 0x86e) = uVar8;
          uVar5 = *(undefined1 *)(puVar21 + 3);
          *(ushort *)(iVar30 + 0x870) = uVar11;
          *(undefined1 *)(iVar30 + 0x872) = uVar5;
        }
        puVar21 = puVar21 + 4;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
      goto LAB_8027ebe0;
    }
    FUN_80284b24();
LAB_8027ebe0:
    dVar32 = (double)FLOAT_805772e0;
    uVar26 = 0;
    dVar31 = DOUBLE_80577318;
    dVar33 = dVar32;
    do {
      iVar19 = iVar30 + (uVar26 & 0xff) * 8;
      iVar25 = (int)*(short *)(iVar19 + 0x854);
      iVar19 = (int)*(short *)(iVar19 + 0x856);
      uVar27 = iVar25 - local_100[uVar26 & 0xff];
      uVar23 = iVar19 - local_108[uVar26 & 0xff];
      uStack_94 = uVar27 ^ 0x80000000;
      uStack_8c = uVar23 ^ 0x80000000;
      uVar16 = CONCAT44(local_90,iVar19);
      uVar17 = CONCAT44(local_98,uVar27);
      uVar18 = CONCAT44(local_90,uVar23);
      local_c8[uVar26 & 0xff] = (float)((double)(CONCAT44(local_98,iVar25) ^ 0x80000000) - dVar31);
      local_d8[uVar26 & 0xff] = (float)((double)(uVar16 ^ 0x80000000) - dVar31);
      dVar32 = (double)(float)(dVar32 + (double)(float)((double)(uVar17 ^ 0x80000000) - dVar31));
      dVar33 = (double)(float)(dVar33 + (double)(float)((double)(uVar18 ^ 0x80000000) - dVar31));
      FUN_80284b24();
      uVar26 = uVar26 + 1;
    } while (uVar26 < 4);
    dVar32 = (double)(float)(dVar32 * (double)FLOAT_805772e4);
    dVar34 = (double)(float)(dVar33 * (double)FLOAT_805772e4);
    dVar31 = FUN_80262358(DOUBLE_805772f0);
    dVar33 = (double)(float)dVar31;
    dVar31 = FUN_80262358((double)((float)((double)FLOAT_805772e8 + dVar32) / FLOAT_805772ec));
    dVar33 = (double)(float)((double)(float)dVar31 - dVar33);
    dVar31 = FUN_80262358(DOUBLE_80577300);
    dVar32 = (double)(float)dVar31;
    dVar31 = FUN_80262358((double)((float)((double)FLOAT_805772f8 + dVar34) / FLOAT_805772fc));
    iVar19 = iVar20 * 4;
    dVar32 = (double)(float)((double)(float)dVar31 - dVar32);
    dVar31 = FUN_80262be8(dVar33);
    *(float *)(&DAT_8050f048 + iVar19) = FLOAT_805772ec * FLOAT_80577308 * (float)dVar31;
    dVar31 = FUN_80262be8(dVar32);
    *(float *)(&DAT_8050f058 + iVar19) = FLOAT_805772fc * FLOAT_80577308 * (float)dVar31;
    FUN_80284b24();
    FUN_80284b24();
    FUN_80284b24();
    fVar15 = FLOAT_805772e0;
    fVar6 = *(float *)(&DAT_8050f048 + iVar19);
    *(float *)(&DAT_8050f068 + iVar19) = FLOAT_805772e0;
    local_c8[0] = local_c8[0] + fVar6;
    fVar7 = *(float *)(&DAT_8050f058 + iVar19);
    local_d8[0] = local_d8[0] + fVar7;
    *(float *)(&DAT_8050f078 + iVar19) = fVar15;
    fVar15 = fVar15 + local_d8[0];
    local_c8[1] = local_c8[1] + fVar6;
    local_d8[1] = local_d8[1] + fVar7;
    *(float *)(&DAT_8050f068 + iVar19) = *(float *)(&DAT_8050f068 + iVar19) + local_c8[0];
    *(float *)(&DAT_8050f078 + iVar19) = fVar15;
    fVar15 = fVar15 + local_d8[1];
    local_c8[2] = local_c8[2] + fVar6;
    local_d8[2] = local_d8[2] + fVar7;
    *(float *)(&DAT_8050f068 + iVar19) = *(float *)(&DAT_8050f068 + iVar19) + local_c8[1];
    local_c8[3] = local_c8[3] + fVar6;
    local_d8[3] = local_d8[3] + fVar7;
    *(float *)(&DAT_8050f078 + iVar19) = fVar15;
    fVar6 = FLOAT_805772e4;
    *(float *)(&DAT_8050f068 + iVar19) = *(float *)(&DAT_8050f068 + iVar19) + local_c8[2];
    fVar15 = fVar15 + local_d8[2];
    *(float *)(&DAT_8050f078 + iVar19) = fVar15;
    fVar15 = fVar15 + local_d8[3];
    *(float *)(&DAT_8050f068 + iVar19) = *(float *)(&DAT_8050f068 + iVar19) + local_c8[3];
    *(float *)(&DAT_8050f078 + iVar19) = fVar15;
    *(float *)(&DAT_8050f068 + iVar19) = *(float *)(&DAT_8050f068 + iVar19) * fVar6;
    *(float *)(&DAT_8050f078 + iVar19) = fVar15 * fVar6;
    FUN_80284b24();
    dVar31 = DOUBLE_80577318;
    *(float *)(&DAT_8050f088 + iVar19) = FLOAT_805772e0;
    dVar32 = (double)FLOAT_8057730c;
    dVar33 = (double)FLOAT_80577310;
    uVar26 = 0;
    do {
      uVar23 = uVar26 & 0xff;
      dVar34 = FUN_80262358((double)((local_d8[uVar23] - *(float *)(&DAT_8050f078 + iVar19)) /
                                    (local_c8[uVar23] - *(float *)(&DAT_8050f068 + iVar19))));
      sVar9 = local_108[uVar26 & 0xff];
      sVar10 = local_100[uVar26 & 0xff];
      local_e8[uVar23] = (float)dVar34;
      uStack_8c = (int)sVar10 ^ 0x80000000;
      uStack_94 = (int)sVar9 ^ 0x80000000;
      dVar34 = FUN_80262358((double)((float)((double)(float)((double)(CONCAT44(local_98,(int)sVar9)
                                                                     ^ 0x80000000) - dVar31) -
                                            dVar32) /
                                    (float)((double)(float)((double)(CONCAT44(local_90,(int)sVar10)
                                                                    ^ 0x80000000) - dVar31) - dVar33
                                           )));
      uVar26 = uVar26 + 1;
      fVar6 = *(float *)(&DAT_8050f088 + iVar19);
      local_f8[uVar23] = (float)dVar34;
      *(float *)(&DAT_8050f088 + iVar19) = fVar6 + (local_e8[uVar23] - (float)dVar34);
    } while (uVar26 < 4);
    *(float *)(&DAT_8050f088 + iVar20 * 4) = *(float *)(&DAT_8050f088 + iVar20 * 4) * FLOAT_805772e4
    ;
    FUN_80284b24();
    uVar26 = 0;
    do {
      uVar23 = (uVar26 & 0xff) * 10;
      cVar22 = '\0';
      if (*(int *)(iVar30 + 0x8e0) == 0) {
        uVar23 = uVar23 + 0x16;
      }
      uVar27 = uVar23 + 9;
      if (uVar23 < uVar27) {
        bVar14 = false;
        bVar13 = false;
        bVar12 = false;
        if ((uVar23 <= uVar27) && (uVar27 < 0x7fffffff)) {
          bVar12 = true;
        }
        if ((bVar12) && (uVar23 < 0x7fffffff)) {
          bVar13 = true;
        }
        if ((bVar13) && (uVar23 != 0x80000000)) {
          bVar14 = true;
        }
        uVar27 = uVar23;
        if ((bVar14) && (iVar20 = 1, uVar23 < uVar23 + 1)) {
          do {
            iVar19 = iVar29 + uVar27;
            pcVar24 = (char *)(iVar29 + uVar27);
            uVar27 = uVar27 + 8;
            cVar22 = cVar22 + *pcVar24 + *(char *)(iVar19 + 1) + *(char *)(iVar19 + 2) +
                     *(char *)(iVar19 + 3) + *(char *)(iVar19 + 4) + *(char *)(iVar19 + 5) +
                     *(char *)(iVar19 + 6) + *(char *)(iVar19 + 7);
            iVar20 = iVar20 + -1;
          } while (iVar20 != 0);
        }
        pcVar24 = (char *)(iVar29 + uVar27);
        iVar20 = (uVar23 + 9) - uVar27;
        if ((int)uVar27 < (int)(uVar23 + 9)) {
          do {
            cVar1 = *pcVar24;
            pcVar24 = pcVar24 + 1;
            cVar22 = cVar22 + cVar1;
            iVar20 = iVar20 + -1;
          } while (iVar20 != 0);
        }
      }
      pbVar28 = (byte *)(iVar29 + uVar23);
      if ((byte)(cVar22 + 0x55U) == pbVar28[9]) {
        FUN_80284b24();
        *(ushort *)(iVar30 + 0x874) = (ushort)*pbVar28 << 2 | pbVar28[3] >> 4 & 3;
        *(ushort *)(iVar30 + 0x876) = (ushort)pbVar28[1] << 2 | pbVar28[3] >> 2 & 3;
        *(ushort *)(iVar30 + 0x878) = (ushort)pbVar28[2] << 2 | pbVar28[3] & 3;
        *(ushort *)(iVar30 + 0x87a) = (ushort)pbVar28[4] << 2 | pbVar28[7] >> 4 & 3;
        *(ushort *)(iVar30 + 0x87c) = (ushort)pbVar28[5] << 2 | pbVar28[7] >> 2 & 3;
        *(ushort *)(iVar30 + 0x87e) = (ushort)pbVar28[6] << 2 | pbVar28[7] & 3;
        *(byte *)(iVar30 + 0x881) = pbVar28[8] & 0x7f;
        *(byte *)(iVar30 + 0x880) = pbVar28[8] & 0x80;
        break;
      }
      FUN_80284b24();
      uVar26 = uVar26 + 1;
    } while (uVar26 < 2);
    FUN_80284b24();
    FUN_80284b24();
    FUN_80284b24();
  }
  FUN_80255a28();
  return;
LAB_8027ebb8:
  FUN_80284b24();
  uVar26 = uVar26 + 1;
  if (1 < uVar26) goto LAB_8027ebe0;
  goto LAB_8027e878;
}
