// ===== 802482ac FUN_802482ac =====

void FUN_802482ac(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  uint uVar29;
  int iVar30;
  undefined8 uVar31;
  undefined4 local_58 [10];
  undefined4 local_30;
  uint uStack_2c;
  undefined8 local_28;
  
  uVar31 = FUN_80255a00();
  dVar13 = DOUBLE_80576c28;
  puVar15 = (undefined4 *)((ulonglong)uVar31 >> 0x20);
  piVar14 = (int *)uVar31;
  if (piVar14[0x2c] == 0) {
    puVar16 = (undefined4 *)piVar14[0x36];
    local_58[6] = *puVar15;
    local_58[7] = puVar15[1];
    local_58[8] = puVar15[2];
    if (puVar16 != (undefined4 *)0x0) {
      local_58[3] = *puVar16;
      local_58[4] = puVar16[1];
      local_58[5] = puVar16[2];
    }
    puVar15 = (undefined4 *)piVar14[0x37];
    if (puVar15 != (undefined4 *)0x0) {
      local_58[0] = *puVar15;
      local_58[1] = puVar15[1];
      local_58[2] = puVar15[2];
    }
    uVar29 = 0;
    fVar1 = (float)piVar14[0x2b];
    fVar9 = FLOAT_80576c20 - fVar1;
    fVar10 = FLOAT_80576c24 * (float)piVar14[0x34];
    fVar2 = (float)piVar14[6];
    fVar11 = FLOAT_80576c24 * (float)piVar14[0x35];
    fVar3 = (float)piVar14[0x19];
    fVar4 = (float)piVar14[0x1a];
    fVar5 = (float)piVar14[0x27];
    do {
      iVar20 = piVar14[3];
      iVar21 = piVar14[10];
      iVar22 = piVar14[0x13];
      puVar15 = local_58 + 3;
      iVar27 = piVar14[0x14];
      puVar16 = local_58 + 6;
      iVar26 = piVar14[0x21];
      puVar19 = local_58;
      iVar23 = piVar14[0x22];
      iVar30 = 3;
      piVar17 = piVar14;
      piVar18 = piVar14;
      do {
        if (piVar14[0x36] == 0) {
          local_28 = (double)CONCAT44(0x43300000,*(uint *)*puVar16 ^ 0x80000000);
        }
        else {
          local_30 = 0x43300000;
          uVar24 = *(int *)*puVar16 + *(int *)*puVar15;
          *puVar15 = (int *)*puVar15 + 1;
          uStack_2c = uVar24 ^ 0x80000000;
          local_28 = (double)(CONCAT44(local_30,uVar24) ^ 0x80000000);
        }
        fVar12 = (float)(local_28 - dVar13);
        fVar6 = *(float *)(iVar20 * 4 + *piVar17);
        *(float *)(iVar20 * 4 + *piVar17) = fVar12 + fVar6 * fVar2;
        if (piVar14[0xb] != 0) {
          fVar7 = *(float *)(iVar21 * 4 + piVar17[7]);
          *(float *)(iVar21 * 4 + piVar17[7]) = fVar12;
          fVar12 = fVar7;
        }
        iVar25 = piVar18[0xd];
        piVar28 = (int *)*puVar16;
        fVar7 = *(float *)(iVar22 * 4 + iVar25);
        *puVar16 = piVar28 + 1;
        *(float *)(iVar22 * 4 + iVar25) = fVar12 + fVar7 * fVar3;
        fVar8 = *(float *)(iVar27 * 4 + piVar18[0xe]);
        *(float *)(iVar27 * 4 + piVar18[0xe]) = fVar12 + fVar8 * fVar4;
        fVar12 = *(float *)(iVar26 * 4 + piVar18[0x1b]);
        fVar7 = fVar7 + fVar8 + fVar12 * fVar5;
        *(float *)(iVar26 * 4 + piVar18[0x1b]) = fVar7;
        fVar7 = fVar9 * (fVar12 - fVar7 * fVar5) + fVar1 * (float)piVar17[0x28];
        piVar17[0x28] = (int)fVar7;
        fVar12 = *(float *)(iVar23 * 4 + piVar18[0x1c]);
        fVar7 = fVar7 + fVar12 * fVar5;
        *(float *)(iVar23 * 4 + piVar18[0x1c]) = fVar7;
        fVar6 = fVar6 * fVar10 + (fVar12 - fVar7 * fVar5) * fVar11;
        iVar25 = (int)(fVar6 * (float)piVar14[0x38]);
        local_28 = (double)(longlong)iVar25;
        *piVar28 = iVar25;
        if (piVar14[0x37] != 0) {
          fVar12 = (float)piVar14[0x39];
          piVar28 = (int *)*puVar19;
          *puVar19 = piVar28 + 1;
          iVar25 = (int)(fVar6 * fVar12);
          local_28 = (double)(longlong)iVar25;
          *piVar28 = iVar25;
        }
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
        piVar17 = piVar17 + 1;
        piVar18 = piVar18 + 2;
        puVar19 = puVar19 + 1;
        iVar30 = iVar30 + -1;
      } while (iVar30 != 0);
      iVar20 = piVar14[3];
      piVar14[3] = iVar20 + 1U;
      if ((uint)piVar14[4] <= iVar20 + 1U) {
        piVar14[3] = 0;
      }
      if ((piVar14[0xb] != 0) &&
         (iVar20 = piVar14[10], piVar14[10] = iVar20 + 1U, (uint)piVar14[0xb] <= iVar20 + 1U)) {
        piVar14[10] = 0;
      }
      iVar20 = piVar14[0x13];
      piVar14[0x13] = iVar20 + 1U;
      if ((uint)piVar14[0x15] <= iVar20 + 1U) {
        piVar14[0x13] = 0;
      }
      iVar20 = piVar14[0x14];
      piVar14[0x14] = iVar20 + 1U;
      if ((uint)piVar14[0x16] <= iVar20 + 1U) {
        piVar14[0x14] = 0;
      }
      iVar20 = piVar14[0x21];
      piVar14[0x21] = iVar20 + 1U;
      if ((uint)piVar14[0x23] <= iVar20 + 1U) {
        piVar14[0x21] = 0;
      }
      iVar20 = piVar14[0x22];
      piVar14[0x22] = iVar20 + 1U;
      if ((uint)piVar14[0x24] <= iVar20 + 1U) {
        piVar14[0x22] = 0;
      }
      uVar29 = uVar29 + 1;
    } while (uVar29 < 0x60);
  }
  else {
    piVar14[0x2c] = piVar14[0x2c] & 0xfffffffd;
  }
  FUN_80255a4c();
  return;
}
