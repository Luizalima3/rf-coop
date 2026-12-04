// ===== 802ff570 FUN_802ff570 =====

/* WARNING: Removing unreachable block (ram,0x802ffb14) */
/* WARNING: Removing unreachable block (ram,0x802ffb0c) */
/* WARNING: Removing unreachable block (ram,0x802ffb04) */
/* WARNING: Removing unreachable block (ram,0x802ffafc) */
/* WARNING: Removing unreachable block (ram,0x802ffaf4) */
/* WARNING: Removing unreachable block (ram,0x802ffaec) */
/* WARNING: Removing unreachable block (ram,0x802ffae4) */
/* WARNING: Removing unreachable block (ram,0x802ffadc) */
/* WARNING: Removing unreachable block (ram,0x802ffad4) */
/* WARNING: Removing unreachable block (ram,0x802ffacc) */
/* WARNING: Removing unreachable block (ram,0x802ff5c8) */
/* WARNING: Removing unreachable block (ram,0x802ff5c0) */
/* WARNING: Removing unreachable block (ram,0x802ff5b8) */
/* WARNING: Removing unreachable block (ram,0x802ff5b0) */
/* WARNING: Removing unreachable block (ram,0x802ff5a8) */
/* WARNING: Removing unreachable block (ram,0x802ff5a0) */
/* WARNING: Removing unreachable block (ram,0x802ff598) */
/* WARNING: Removing unreachable block (ram,0x802ff590) */
/* WARNING: Removing unreachable block (ram,0x802ff588) */
/* WARNING: Removing unreachable block (ram,0x802ff580) */

void FUN_802ff570(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  char cVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  undefined4 uVar13;
  double dVar14;
  double in_f22;
  double dVar15;
  double in_f23;
  double dVar16;
  double in_f24;
  double dVar17;
  double in_f25;
  double dVar18;
  double in_f26;
  double dVar19;
  double in_f27;
  double dVar20;
  double in_f28;
  double dVar21;
  double in_f29;
  double dVar22;
  double in_f30;
  double dVar23;
  double in_f31;
  double dVar24;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_108 [4];
  float local_f8 [4];
  float local_e8 [4];
  undefined4 local_d8;
  uint uStack_d4;
  undefined4 local_d0;
  uint uStack_cc;
  float local_98;
  float fStack_94;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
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
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  iVar6 = FUN_80255a04();
  local_d8 = 0x43300000;
  local_d0 = 0x43300000;
  puVar7 = FUN_80306860();
  FUN_8022d56c((int *)(puVar7 + 0x354));
  if (*(char *)(iVar6 + 5) == '\0') {
    puVar7 = FUN_80306860();
    FUN_8022d648((int *)(puVar7 + 0x354));
  }
  else if (*(int *)(iVar6 + 0xf0) == 0) {
    puVar7 = FUN_80306860();
    FUN_8022d648((int *)(puVar7 + 0x354));
  }
  else {
    if ((int)*(short *)(iVar6 + 0xa8) < (int)*(short *)(iVar6 + 0xa6)) {
      uVar4 = (uint)*(byte *)(iVar6 + 0xa4) +
              (int)((int)*(short *)(iVar6 + 0xa8) *
                   ((uint)*(byte *)(iVar6 + 0xa5) - (uint)*(byte *)(iVar6 + 0xa4))) /
              (int)*(short *)(iVar6 + 0xa6) & 0xff;
    }
    else {
      uVar4 = (uint)*(byte *)(iVar6 + 0xa5);
    }
    iVar8 = *(int *)(iVar6 + 0xec);
    fVar1 = (float)((double)CONCAT44(local_d8,uVar4) - DOUBLE_805776e8) / FLOAT_805776d0;
    fVar2 = (float)((double)CONCAT44(local_d0,(uint)*(byte *)(iVar6 + 0xb6)) - DOUBLE_805776e8) /
            FLOAT_805776d0;
    fVar3 = (float)((double)CONCAT44(local_d8,(uint)*(byte *)(iVar8 + 0x104)) - DOUBLE_805776e8) /
            FLOAT_805776d0;
    dVar19 = (double)(FLOAT_805776c8 * *(float *)(iVar8 + 8) * *(float *)(iVar6 + 0xc));
    dVar20 = (double)((float)((double)(CONCAT44(local_d0,(int)*(char *)(iVar6 + 0xb8)) ^ 0x80000000)
                             - DOUBLE_805776f0) * FLOAT_805776d4 *
                     (float)((double)CONCAT44(local_d8,(uint)*(byte *)(iVar6 + 0xb9)) -
                            DOUBLE_805776e8));
    dVar21 = (double)(FLOAT_805776c8 * fVar1 * fVar1 * fVar2 * fVar2 * fVar3 * fVar3 *
                      *(float *)(iVar6 + 8) * *(float *)(iVar8 + 4));
    if ((int)*(short *)(iVar6 + 0xae) < (int)*(short *)(iVar6 + 0xac)) {
      cVar5 = *(char *)(iVar6 + 0xaa) +
              (char)(((int)*(short *)(iVar6 + 0xae) *
                     ((int)*(char *)(iVar6 + 0xab) - (int)*(char *)(iVar6 + 0xaa))) /
                    (int)*(short *)(iVar6 + 0xac));
    }
    else {
      cVar5 = *(char *)(iVar6 + 0xab);
    }
    fVar2 = (float)((double)(CONCAT44(local_d0,(int)cVar5) ^ 0x80000000) - DOUBLE_805776f0) /
            FLOAT_805776d8;
    fVar1 = FLOAT_805776c8;
    if ((fVar2 <= FLOAT_805776c8) && (fVar1 = FLOAT_805776dc, FLOAT_805776dc <= fVar2)) {
      fVar1 = fVar2;
    }
    dVar18 = (double)((FLOAT_805776cc + fVar1) * *(float *)(iVar6 + 0x18) * *(float *)(iVar8 + 0xec)
                      + *(float *)(iVar6 + 0x10) + *(float *)(iVar8 + 0xc));
    if ((int)*(short *)(iVar6 + 0xb4) < (int)*(short *)(iVar6 + 0xb2)) {
      cVar5 = *(char *)(iVar6 + 0xb0) +
              (char)(((int)*(short *)(iVar6 + 0xb4) *
                     ((int)*(char *)(iVar6 + 0xb1) - (int)*(char *)(iVar6 + 0xb0))) /
                    (int)*(short *)(iVar6 + 0xb2));
    }
    else {
      cVar5 = *(char *)(iVar6 + 0xb1);
    }
    fVar2 = (float)((double)(CONCAT44(local_d8,(int)cVar5) ^ 0x80000000) - DOUBLE_805776f0) /
            FLOAT_805776d8;
    fVar1 = FLOAT_805776e0;
    if ((fVar2 <= FLOAT_805776e0) && (fVar1 = FLOAT_805776cc, FLOAT_805776cc <= fVar2)) {
      fVar1 = fVar2;
    }
    uStack_d4 = (uint)*(byte *)(iVar6 + 0xc6);
    pfVar10 = local_e8;
    dVar23 = (double)FLOAT_805776d0;
    iVar12 = 0;
    dVar17 = (double)(FLOAT_805776cc + fVar1 + *(float *)(iVar6 + 0x14) + *(float *)(iVar8 + 0x10));
    uVar13 = *(undefined4 *)(iVar8 + 0x18);
    dVar24 = (double)FLOAT_805776cc;
    dVar15 = (double)(FLOAT_805776cc +
                      ((float)((double)(float)((double)CONCAT44(local_d8,uStack_d4) -
                                              DOUBLE_805776e8) / dVar23) - FLOAT_805776c8) +
                      *(float *)(iVar6 + 0x20) + *(float *)(iVar8 + 0x24));
    dVar16 = (double)(FLOAT_805776cc +
                      (float)((double)(CONCAT44(local_d0,*(byte *)(iVar6 + 0xca) - 0x40) ^
                                      0x80000000) - DOUBLE_805776f0) * FLOAT_805776e4 +
                      *(float *)(iVar6 + 0x1c) + *(float *)(iVar8 + 0x14));
    iVar8 = iVar6;
    dVar22 = DOUBLE_805776e8;
    do {
      uStack_cc = (uint)*(byte *)(iVar6 + iVar12 + 199);
      fVar1 = *(float *)(iVar8 + 0x24);
      iVar9 = *(int *)(iVar6 + 0xec);
      dVar14 = (double)CONCAT44(local_d0,uStack_cc);
      *pfVar10 = (float)dVar24;
      *pfVar10 = (float)dVar24 + (float)((double)(float)(dVar14 - dVar22) / dVar23) + fVar1;
      dVar14 = FUN_802f5d18(iVar9,iVar12);
      iVar12 = iVar12 + 1;
      iVar8 = iVar8 + 4;
      *pfVar10 = (float)((double)*pfVar10 + dVar14);
      pfVar10 = pfVar10 + 1;
    } while (iVar12 < 3);
    dVar22 = (double)FLOAT_805776cc;
    pfVar10 = local_f8;
    pfVar11 = local_108;
    iVar8 = 0;
    do {
      *pfVar10 = (float)dVar22;
      dVar23 = FUN_802f5d48(*(int *)(iVar6 + 0xec),iVar8);
      fVar1 = *pfVar10;
      *pfVar11 = (float)dVar22;
      iVar12 = *(int *)(iVar6 + 0xec);
      *pfVar10 = (float)((double)fVar1 + dVar23);
      dVar23 = FUN_802f5d58(iVar12,iVar8);
      iVar8 = iVar8 + 1;
      pfVar10 = pfVar10 + 1;
      *pfVar11 = (float)((double)*pfVar11 + dVar23);
      pfVar11 = pfVar11 + 1;
    } while (iVar8 < 4);
    dVar22 = (double)local_e8[0];
    dVar24 = (double)local_e8[1];
    dVar23 = (double)local_e8[2];
    for (iVar8 = *(int *)(iVar6 + 0xf0); iVar8 != 0; iVar8 = *(int *)(iVar8 + 0xf0)) {
      *(float *)(iVar8 + 0x3c) = (float)dVar21;
      pfVar11 = local_f8;
      pfVar10 = local_108;
      *(float *)(iVar8 + 0x9c) = (float)dVar20;
      iVar9 = 0;
      *(float *)(iVar8 + 0x40) = (float)dVar19;
      *(float *)(iVar8 + 0x44) = (float)dVar18;
      *(float *)(iVar8 + 0x48) = (float)dVar17;
      *(float *)(iVar8 + 0x4c) = (float)dVar16;
      *(undefined4 *)(iVar8 + 0x50) = uVar13;
      *(undefined4 *)(iVar8 + 0x54) = *(undefined4 *)(*(int *)(iVar6 + 0xec) + 0x1c);
      *(undefined4 *)(iVar8 + 0x58) = *(undefined4 *)(*(int *)(iVar6 + 0xec) + 0x20);
      *(float *)(iVar8 + 0x5c) = (float)dVar15;
      *(float *)(iVar8 + 0x60) = (float)dVar22;
      *(float *)(iVar8 + 100) = (float)dVar24;
      *(float *)(iVar8 + 0x68) = (float)dVar23;
      iVar12 = iVar8;
      do {
        dVar14 = FUN_802f5d38(*(int *)(iVar6 + 0xec),iVar9);
        fVar1 = *pfVar11;
        iVar9 = iVar9 + 1;
        *(float *)(iVar12 + 0x6c) = (float)dVar14;
        fVar2 = *pfVar10;
        pfVar11 = pfVar11 + 1;
        *(float *)(iVar12 + 0x7c) = fVar1;
        pfVar10 = pfVar10 + 1;
        *(float *)(iVar12 + 0x8c) = fVar2;
        iVar12 = iVar12 + 4;
      } while (iVar9 < 4);
      iVar9 = 0;
      for (iVar12 = 0; iVar12 < *(int *)(*(int *)(iVar6 + 0xec) + 0x100); iVar12 = iVar12 + 1) {
        FUN_8030c7d4(*(int *)(iVar8 + 0xec),iVar12,
                     (undefined4 *)(*(int *)(iVar6 + 0xec) + iVar9 + 0x6c));
        iVar9 = iVar9 + 0x18;
      }
      *(undefined4 *)(iVar8 + 0x1c) = *(undefined4 *)(iVar6 + 0x8c);
      *(undefined4 *)(iVar8 + 0x20) = *(undefined4 *)(iVar6 + 0x90);
      *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(iVar6 + 0x94);
      *(undefined1 *)(iVar8 + 0x28) = *(undefined1 *)(iVar6 + 0x98);
      *(undefined1 *)(iVar8 + 0x29) = *(undefined1 *)(iVar6 + 0x99);
      *(undefined1 *)(iVar8 + 0x2a) = *(undefined1 *)(iVar6 + 0x9a);
      *(undefined1 *)(iVar8 + 0x2b) = *(undefined1 *)(iVar6 + 0x9b);
      *(undefined1 *)(iVar8 + 0x34) = *(undefined1 *)(iVar6 + 0x9c);
    }
    puVar7 = FUN_80306860();
    FUN_8022d648((int *)(puVar7 + 0x354));
  }
  FUN_80255a50();
  return;
}
