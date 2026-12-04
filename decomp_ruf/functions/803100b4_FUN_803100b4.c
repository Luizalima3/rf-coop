// ===== 803100b4 FUN_803100b4 =====

/* WARNING: Removing unreachable block (ram,0x80310508) */
/* WARNING: Removing unreachable block (ram,0x80310500) */
/* WARNING: Removing unreachable block (ram,0x803104f8) */
/* WARNING: Removing unreachable block (ram,0x803104f0) */
/* WARNING: Removing unreachable block (ram,0x803104e8) */
/* WARNING: Removing unreachable block (ram,0x803104e0) */
/* WARNING: Removing unreachable block (ram,0x803104d8) */
/* WARNING: Removing unreachable block (ram,0x803104d0) */
/* WARNING: Removing unreachable block (ram,0x803104c8) */
/* WARNING: Removing unreachable block (ram,0x80310104) */
/* WARNING: Removing unreachable block (ram,0x803100fc) */
/* WARNING: Removing unreachable block (ram,0x803100f4) */
/* WARNING: Removing unreachable block (ram,0x803100ec) */
/* WARNING: Removing unreachable block (ram,0x803100e4) */
/* WARNING: Removing unreachable block (ram,0x803100dc) */
/* WARNING: Removing unreachable block (ram,0x803100d4) */
/* WARNING: Removing unreachable block (ram,0x803100cc) */
/* WARNING: Removing unreachable block (ram,0x803100c4) */

void FUN_803100b4(void)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  double dVar16;
  double in_f23;
  double dVar17;
  double in_f24;
  double dVar18;
  double in_f25;
  double dVar19;
  double in_f26;
  double dVar20;
  double in_f27;
  double dVar21;
  double in_f28;
  double dVar22;
  double in_f29;
  double dVar23;
  double in_f30;
  double dVar24;
  double in_f31;
  double dVar25;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  byte local_f8 [8];
  float local_f0 [4];
  float local_e0 [4];
  float local_d0 [4];
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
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
  iVar5 = FUN_80255a08();
  local_c0 = 0x43300000;
  local_b8 = 0x43300000;
  puVar6 = FUN_80306860();
  FUN_8022d56c((int *)(puVar6 + 0x354));
  if (*(int *)(iVar5 + 0x130) == 0) {
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
  }
  else {
    uVar7 = (uint)*(byte *)(iVar5 + 0x128);
    dVar22 = (double)(FLOAT_80577840 * *(float *)(iVar5 + 8) * *(float *)(iVar5 + 0x124));
    dVar23 = (double)(FLOAT_80577840 * *(float *)(iVar5 + 4));
    if (uVar7 < 2) {
      uVar4 = CONCAT44(local_c0,uVar7 - 0x3f);
    }
    else {
      uVar4 = CONCAT44(local_b8,uVar7 - 0x40);
    }
    uStack_bc = (uint)*(byte *)(iVar5 + 0x129);
    dVar21 = (double)((FLOAT_80577844 +
                      (float)((double)(uVar4 ^ 0x80000000) - DOUBLE_80577858) / FLOAT_80577848) *
                      *(float *)(iVar5 + 0xf0) + *(float *)(iVar5 + 0xc));
    if (uStack_bc < 2) {
      dVar24 = (double)(CONCAT44(local_c0,uStack_bc + 1) ^ 0x80000000) - DOUBLE_80577858;
    }
    else {
      dVar24 = (double)CONCAT44(local_b8,uStack_bc) - DOUBLE_80577860;
    }
    pfVar9 = local_d0;
    pbVar11 = local_f8;
    iVar13 = 0;
    uStack_b4 = (uint)*(byte *)(iVar5 + 0x12d);
    dVar25 = (double)FLOAT_80577850;
    local_f8[0] = *(byte *)(iVar5 + 0x12a);
    dVar19 = (double)(FLOAT_80577844 + *(float *)(iVar5 + 0x14));
    local_f8[1] = *(undefined1 *)(iVar5 + 299);
    uVar15 = *(undefined4 *)(iVar5 + 0x18);
    local_f8[2] = *(undefined1 *)(iVar5 + 300);
    dVar17 = (double)FLOAT_80577844;
    dVar20 = (double)(FLOAT_80577844 + (float)dVar24 / FLOAT_80577848 +
                      (float)((double)CONCAT44(local_c0,uStack_bc) - DOUBLE_80577860) *
                      FLOAT_8057784c + *(float *)(iVar5 + 0x10));
    dVar18 = (double)(FLOAT_80577844 +
                      ((float)((double)(float)((double)CONCAT44(local_b8,(uint)*(byte *)(iVar5 + 
                                                  0x12d)) - DOUBLE_80577860) / dVar25) -
                      FLOAT_80577840) + *(float *)(iVar5 + 0x24));
    dVar24 = DOUBLE_80577860;
    do {
      bVar1 = *pbVar11;
      *pfVar9 = (float)dVar17;
      uStack_bc = (uint)bVar1;
      *pfVar9 = *pfVar9 + (float)((double)(float)((double)CONCAT44(local_c0,(uint)bVar1) - dVar24) /
                                 dVar25);
      dVar16 = FUN_802f5d18(iVar5,iVar13);
      iVar13 = iVar13 + 1;
      pbVar11 = pbVar11 + 1;
      *pfVar9 = (float)((double)*pfVar9 + dVar16);
      pfVar9 = pfVar9 + 1;
    } while (iVar13 < 3);
    dVar24 = (double)FLOAT_80577844;
    pfVar9 = local_e0;
    pfVar12 = local_f0;
    iVar13 = 0;
    do {
      *pfVar9 = (float)dVar24;
      dVar17 = FUN_802f5d48(iVar5,iVar13);
      fVar2 = *pfVar9;
      *pfVar12 = (float)dVar24;
      *pfVar9 = (float)((double)fVar2 + dVar17);
      dVar17 = FUN_802f5d58(iVar5,iVar13);
      iVar13 = iVar13 + 1;
      pfVar9 = pfVar9 + 1;
      *pfVar12 = (float)((double)*pfVar12 + dVar17);
      pfVar12 = pfVar12 + 1;
    } while (iVar13 < 4);
    pfVar12 = local_e0;
    pfVar9 = local_f0;
    iVar13 = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x130) + 0xd0) = *(undefined4 *)(iVar5 + 0x28);
    iVar14 = 0;
    *(undefined4 *)(*(int *)(iVar5 + 0x130) + 0xd4) = *(undefined4 *)(iVar5 + 0x2c);
    *(float *)(*(int *)(iVar5 + 0x130) + 0x3c) = (float)dVar23;
    *(float *)(*(int *)(iVar5 + 0x130) + 0x40) = (float)dVar22;
    *(float *)(*(int *)(iVar5 + 0x130) + 0x44) = (float)dVar21;
    *(float *)(*(int *)(iVar5 + 0x130) + 0x48) = (float)dVar20;
    *(float *)(*(int *)(iVar5 + 0x130) + 0x4c) = (float)dVar19;
    *(undefined4 *)(*(int *)(iVar5 + 0x130) + 0x50) = uVar15;
    *(undefined4 *)(*(int *)(iVar5 + 0x130) + 0x54) = *(undefined4 *)(iVar5 + 0x1c);
    *(undefined4 *)(*(int *)(iVar5 + 0x130) + 0x58) = *(undefined4 *)(iVar5 + 0x20);
    *(float *)(*(int *)(iVar5 + 0x130) + 0x5c) = (float)dVar18;
    *(float *)(*(int *)(iVar5 + 0x130) + 0x60) = local_d0[0];
    *(float *)(*(int *)(iVar5 + 0x130) + 100) = local_d0[1];
    *(float *)(*(int *)(iVar5 + 0x130) + 0x68) = local_d0[2];
    do {
      dVar22 = FUN_802f5d38(iVar5,iVar13);
      iVar13 = iVar13 + 1;
      fVar2 = *pfVar12;
      fVar3 = *pfVar9;
      *(float *)(*(int *)(iVar5 + 0x130) + iVar14 + 0x6c) = (float)dVar22;
      pfVar12 = pfVar12 + 1;
      pfVar9 = pfVar9 + 1;
      *(float *)(*(int *)(iVar5 + 0x130) + iVar14 + 0x7c) = fVar2;
      iVar8 = *(int *)(iVar5 + 0x130) + iVar14;
      iVar14 = iVar14 + 4;
      *(float *)(iVar8 + 0x8c) = fVar3;
    } while (iVar13 < 4);
    puVar10 = (undefined4 *)(iVar5 + 0x6c);
    for (iVar13 = 0; iVar13 < *(int *)(iVar5 + 0xf4); iVar13 = iVar13 + 1) {
      FUN_8030c7d4(*(int *)(*(int *)(iVar5 + 0x130) + 0xec),iVar13,puVar10);
      puVar10 = puVar10 + 6;
    }
    iVar13 = *(int *)(iVar5 + 0x130);
    *(undefined4 *)(iVar13 + 0x1c) = *(undefined4 *)(iVar5 + 0x114);
    *(undefined4 *)(iVar13 + 0x20) = *(undefined4 *)(iVar5 + 0x118);
    *(undefined4 *)(iVar13 + 0x24) = *(undefined4 *)(iVar5 + 0x11c);
    *(undefined1 *)(iVar13 + 0x28) = *(undefined1 *)(iVar5 + 0x120);
    *(undefined1 *)(iVar13 + 0x29) = *(undefined1 *)(iVar5 + 0x121);
    *(undefined1 *)(iVar13 + 0x2a) = *(undefined1 *)(iVar5 + 0x122);
    *(undefined1 *)(iVar13 + 0x2b) = *(undefined1 *)(iVar5 + 0x123);
    puVar6 = FUN_80306860();
    FUN_8022d648((int *)(puVar6 + 0x354));
  }
  FUN_80255a54();
  return;
}
