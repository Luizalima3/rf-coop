// ===== 802490a0 FUN_802490a0 =====

/* WARNING: Removing unreachable block (ram,0x802493e0) */
/* WARNING: Removing unreachable block (ram,0x802490b0) */

void FUN_802490a0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  double dVar21;
  double in_f31;
  double dVar22;
  double in_ps31_1;
  undefined8 uVar23;
  undefined4 local_1f8 [10];
  uint local_1d0 [96];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar23 = FUN_80255a04();
  puVar9 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
  piVar6 = (int *)uVar23;
  if (piVar6[0x1f] == 0) {
    puVar11 = (undefined4 *)piVar6[0x24];
    local_1f8[6] = *puVar9;
    local_1f8[7] = puVar9[1];
    local_1f8[8] = puVar9[2];
    if (puVar11 != (undefined4 *)0x0) {
      local_1f8[3] = *puVar11;
      local_1f8[4] = puVar11[1];
      local_1f8[5] = puVar11[2];
    }
    puVar9 = (undefined4 *)piVar6[0x25];
    if (puVar9 != (undefined4 *)0x0) {
      local_1f8[0] = *puVar9;
      local_1f8[1] = puVar9[1];
      local_1f8[2] = puVar9[2];
    }
    FUN_802495f8(local_1d0,piVar6 + 8);
    puVar19 = local_1d0;
    uVar18 = 0;
    dVar22 = DOUBLE_80576c60;
    do {
      iVar7 = piVar6[6];
      uVar10 = piVar6[4] + *puVar19;
      if ((int)uVar10 < iVar7) {
        if ((int)uVar10 < 0) {
          uVar10 = uVar10 + iVar7;
        }
      }
      else {
        uVar10 = uVar10 - iVar7;
      }
      uVar4 = uVar10 - piVar6[5];
      if ((int)uVar4 < 0) {
        uVar4 = uVar4 + iVar7;
      }
      uVar14 = (uint)piVar6[5] >> 0x10;
      uVar17 = piVar6[0x1e];
      for (uVar20 = uVar4 >> 0x10; uVar20 != 0; uVar20 = uVar20 - 1) {
        iVar7 = uVar14 * 4;
        uVar14 = uVar14 + 1;
        piVar6[uVar17 + 0x12] = *(int *)(*piVar6 + iVar7);
        piVar6[uVar17 + 0x16] = *(int *)(piVar6[1] + iVar7);
        piVar6[uVar17 + 0x1a] = *(int *)(piVar6[2] + iVar7);
        if ((uint)piVar6[7] <= uVar14) {
          uVar14 = 0;
        }
        uVar17 = uVar17 + 1 & 3;
      }
      piVar6[5] = uVar10 & 0xffff0000;
      pfVar5 = (float *)FUN_80249708((uVar4 & 0xffff) >> 9);
      puVar9 = local_1f8 + 3;
      puVar11 = local_1f8 + 6;
      puVar13 = local_1f8;
      iVar7 = 3;
      piVar8 = piVar6;
      piVar12 = piVar6;
      do {
        uVar10 = uVar17 + 1 & 3;
        iVar3 = uVar17 + 0x12;
        uVar4 = uVar10 + 1 & 3;
        uVar14 = uVar4 + 1 & 3;
        uVar17 = uVar14 + 1 & 3;
        fVar2 = FLOAT_80576c5c + *pfVar5 * (float)piVar8[iVar3] +
                pfVar5[1] * (float)piVar8[uVar10 + 0x12] + pfVar5[2] * (float)piVar8[uVar4 + 0x12] +
                pfVar5[3] * (float)piVar8[uVar14 + 0x12];
        if (piVar6[0x24] == 0) {
          local_48 = 0x43300000;
          uStack_44 = *(uint *)*puVar11 ^ 0x80000000;
          dVar21 = (double)CONCAT44(0x43300000,*(uint *)*puVar11 ^ 0x80000000);
        }
        else {
          local_50 = 0x43300000;
          uVar10 = *(int *)*puVar11 + *(int *)*puVar9;
          *puVar9 = (int *)*puVar9 + 1;
          uStack_4c = uVar10 ^ 0x80000000;
          dVar21 = (double)(CONCAT44(local_50,uVar10) ^ 0x80000000);
        }
        fVar1 = (float)piVar6[0x23];
        iVar3 = piVar6[3];
        iVar16 = *piVar12;
        piVar15 = (int *)*puVar11;
        *puVar11 = piVar15 + 1;
        *(float *)(iVar16 + iVar3 * 4) = (float)(dVar21 - dVar22) + fVar2 * fVar1;
        local_40 = (longlong)(int)(fVar2 * (float)piVar6[0x26]);
        *piVar15 = (int)(fVar2 * (float)piVar6[0x26]);
        if (piVar6[0x25] != 0) {
          fVar1 = (float)piVar6[0x27];
          piVar15 = (int *)*puVar13;
          *puVar13 = piVar15 + 1;
          local_40 = (longlong)(int)(fVar2 * fVar1);
          *piVar15 = (int)(fVar2 * fVar1);
        }
        piVar8 = piVar8 + 4;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
        piVar12 = piVar12 + 1;
        puVar13 = puVar13 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar7 = piVar6[3];
      piVar6[0x1e] = uVar17;
      piVar6[3] = iVar7 + 1U;
      if ((uint)piVar6[7] <= iVar7 + 1U) {
        piVar6[3] = 0;
      }
      iVar7 = piVar6[4];
      piVar6[4] = iVar7 + 0x10000U;
      if ((uint)piVar6[6] <= iVar7 + 0x10000U) {
        piVar6[4] = 0;
      }
      uVar18 = uVar18 + 1;
      puVar19 = puVar19 + 1;
    } while (uVar18 < 0x60);
  }
  else {
    piVar6[0x1f] = piVar6[0x1f] & 0xfffffffd;
  }
  FUN_80255a50();
  return;
}
