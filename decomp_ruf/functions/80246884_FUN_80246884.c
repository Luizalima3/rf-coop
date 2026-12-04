// ===== 80246884 FUN_80246884 =====

void FUN_80246884(void)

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
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *puVar24;
  int **ppiVar25;
  int **ppiVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  float *pfVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  undefined8 uVar36;
  int *local_68 [3];
  float local_5c [4];
  float local_4c;
  float local_48;
  int *local_44 [3];
  double local_38;
  undefined8 local_30;
  longlong local_28;
  
  uVar36 = FUN_80255a04();
  dVar16 = DOUBLE_80576bd8;
  piVar20 = (int *)((ulonglong)uVar36 >> 0x20);
  piVar21 = (int *)uVar36;
  if (piVar21[0x43] == 0) {
    puVar24 = (undefined4 *)piVar21[0x4e];
    piVar23 = (int *)*piVar20;
    piVar22 = (int *)piVar20[1];
    local_44[0] = piVar23;
    local_44[1] = piVar22;
    local_44[2] = (int *)piVar20[2];
    if (puVar24 != (undefined4 *)0x0) {
      piVar22 = (int *)*puVar24;
      piVar20 = (int *)puVar24[1];
      local_68[0] = piVar22;
      local_68[1] = piVar20;
      local_68[2] = (int *)puVar24[2];
    }
    puVar24 = (undefined4 *)piVar21[0x4f];
    if (puVar24 != (undefined4 *)0x0) {
      piVar20 = (int *)*puVar24;
      piVar22 = (int *)puVar24[1];
      piVar23 = (int *)puVar24[2];
    }
    uVar34 = 0;
    fVar1 = (float)piVar21[0x42];
    fVar11 = FLOAT_80576bc8 - fVar1;
    fVar12 = FLOAT_80576bcc * (float)piVar21[0x4d];
    fVar2 = (float)piVar21[0x3e];
    fVar13 = FLOAT_80576bd0 * (float)piVar21[0x4b];
    do {
      ppiVar25 = local_68;
      ppiVar26 = local_44;
      pfVar30 = local_5c;
      iVar35 = 3;
      piVar27 = piVar21;
      piVar28 = piVar21;
      piVar29 = piVar21;
      do {
        if (piVar21[0x4e] == 0) {
          local_30 = (double)CONCAT44(0x43300000,**ppiVar26 ^ 0x80000000);
          local_38 = local_30;
        }
        else {
          iVar31 = **ppiVar25;
          iVar32 = **ppiVar26;
          local_38._0_4_ = 0x43300000;
          *ppiVar25 = *ppiVar25 + 1;
          local_38 = (double)(CONCAT44(local_38._0_4_,iVar32 + iVar31) ^ 0x80000000);
        }
        fVar14 = (float)(local_38 - dVar16);
        iVar31 = *piVar27;
        fVar3 = (float)piVar21[8];
        fVar6 = *(float *)(iVar31 + piVar21[3] * 4);
        fVar4 = (float)piVar21[9];
        fVar7 = *(float *)(iVar31 + piVar21[4] * 4);
        fVar5 = (float)piVar21[10];
        fVar8 = *(float *)(iVar31 + piVar21[5] * 4);
        *(float *)(iVar31 + piVar21[5] * 4) = fVar14;
        if (piVar21[0xf] != 0) {
          fVar9 = *(float *)(piVar27[0xb] + piVar21[0xe] * 4);
          *(float *)(piVar27[0xb] + piVar21[0xe] * 4) = fVar14;
          fVar14 = fVar9;
        }
        fVar9 = *(float *)(piVar28[0x11] + piVar21[0x1a] * 4);
        fVar15 = FLOAT_80576bc4 + fVar9;
        *(float *)(piVar28[0x11] + piVar21[0x1a] * 4) = fVar14 + fVar9 * (float)piVar21[0x23];
        fVar9 = *(float *)(piVar28[0x12] + piVar21[0x1b] * 4);
        *(float *)(piVar28[0x12] + piVar21[0x1b] * 4) = fVar14 + fVar9 * (float)piVar21[0x24];
        fVar10 = *(float *)(piVar28[0x13] + piVar21[0x1c] * 4);
        *(float *)(piVar28[0x13] + piVar21[0x1c] * 4) = fVar14 + fVar10 * (float)piVar21[0x25];
        fVar14 = *(float *)(piVar29[0x26] + piVar21[0x2c] * 4);
        fVar10 = fVar15 + fVar9 + fVar10 + fVar14 * fVar2;
        *(float *)(piVar29[0x26] + piVar21[0x2c] * 4) = fVar10;
        fVar9 = *(float *)(piVar29[0x27] + piVar21[0x2d] * 4);
        fVar14 = (fVar14 - fVar10 * fVar2) + fVar9 * fVar2;
        *(float *)(piVar29[0x27] + piVar21[0x2d] * 4) = fVar14;
        fVar9 = fVar11 * (fVar9 - fVar14 * fVar2) + fVar1 * (float)piVar27[0x3f];
        piVar27[0x3f] = (int)fVar9;
        fVar14 = *(float *)(piVar27[0x32] + piVar27[0x35] * 4);
        fVar9 = fVar9 + fVar14 * fVar2;
        *(float *)(piVar27[0x32] + piVar27[0x35] * 4) = fVar9;
        iVar31 = piVar27[0x35];
        piVar27[0x35] = iVar31 + 1U;
        uVar33 = piVar27[0x38];
        *pfVar30 = fVar14 - fVar9 * fVar2;
        if (uVar33 <= iVar31 + 1U) {
          piVar27[0x35] = 0;
        }
        ppiVar25 = ppiVar25 + 1;
        ppiVar26 = ppiVar26 + 1;
        piVar27 = piVar27 + 1;
        piVar28 = piVar28 + 3;
        piVar29 = piVar29 + 2;
        *pfVar30 = *pfVar30 * fVar12 + fVar5 * fVar8 + fVar3 * fVar6 + fVar4 * fVar7;
        piVar19 = local_44[2];
        piVar18 = local_44[1];
        piVar17 = local_44[0];
        pfVar30 = pfVar30 + 1;
        iVar35 = iVar35 + -1;
      } while (iVar35 != 0);
      local_5c[3] = local_5c[0] + (local_5c[1] + local_5c[2]) * fVar13;
      local_44[0] = local_44[0] + 1;
      local_4c = local_5c[1] + (local_5c[0] + local_5c[2]) * fVar13;
      local_44[2] = local_44[2] + 1;
      local_48 = local_5c[2] + (local_5c[0] + local_5c[1]) * fVar13;
      local_30 = (double)(longlong)(int)(local_5c[3] * (float)piVar21[0x50]);
      local_44[1] = local_44[1] + 1;
      *piVar17 = (int)(local_5c[3] * (float)piVar21[0x50]);
      local_38 = (double)(longlong)(int)(local_4c * (float)piVar21[0x50]);
      *piVar18 = (int)(local_4c * (float)piVar21[0x50]);
      local_28 = (longlong)(int)(local_48 * (float)piVar21[0x50]);
      *piVar19 = (int)(local_48 * (float)piVar21[0x50]);
      if (piVar21[0x4f] != 0) {
        local_28 = (longlong)(int)(local_5c[3] * (float)piVar21[0x51]);
        *piVar20 = (int)(local_5c[3] * (float)piVar21[0x51]);
        piVar20 = piVar20 + 1;
        local_30 = (double)(longlong)(int)(local_4c * (float)piVar21[0x51]);
        *piVar22 = (int)(local_4c * (float)piVar21[0x51]);
        piVar22 = piVar22 + 1;
        local_38 = (double)(longlong)(int)(local_48 * (float)piVar21[0x51]);
        *piVar23 = (int)(local_48 * (float)piVar21[0x51]);
        piVar23 = piVar23 + 1;
      }
      iVar35 = piVar21[3];
      piVar21[3] = iVar35 + 1U;
      if ((uint)piVar21[6] <= iVar35 + 1U) {
        piVar21[3] = 0;
      }
      iVar35 = piVar21[4];
      piVar21[4] = iVar35 + 1U;
      if ((uint)piVar21[6] <= iVar35 + 1U) {
        piVar21[4] = 0;
      }
      iVar35 = piVar21[5];
      piVar21[5] = iVar35 + 1U;
      if ((uint)piVar21[6] <= iVar35 + 1U) {
        piVar21[5] = 0;
      }
      if ((piVar21[0xf] != 0) &&
         (iVar35 = piVar21[0xe], piVar21[0xe] = iVar35 + 1U, (uint)piVar21[0xf] <= iVar35 + 1U)) {
        piVar21[0xe] = 0;
      }
      iVar35 = piVar21[0x1a];
      piVar21[0x1a] = iVar35 + 1U;
      if ((uint)piVar21[0x1d] <= iVar35 + 1U) {
        piVar21[0x1a] = 0;
      }
      iVar35 = piVar21[0x1b];
      piVar21[0x1b] = iVar35 + 1U;
      if ((uint)piVar21[0x1e] <= iVar35 + 1U) {
        piVar21[0x1b] = 0;
      }
      iVar35 = piVar21[0x1c];
      piVar21[0x1c] = iVar35 + 1U;
      if ((uint)piVar21[0x1f] <= iVar35 + 1U) {
        piVar21[0x1c] = 0;
      }
      iVar35 = piVar21[0x2c];
      piVar21[0x2c] = iVar35 + 1U;
      if ((uint)piVar21[0x2e] <= iVar35 + 1U) {
        piVar21[0x2c] = 0;
      }
      iVar35 = piVar21[0x2d];
      piVar21[0x2d] = iVar35 + 1U;
      if ((uint)piVar21[0x2f] <= iVar35 + 1U) {
        piVar21[0x2d] = 0;
      }
      uVar34 = uVar34 + 1;
    } while (uVar34 < 0x60);
  }
  else {
    piVar21[0x43] = piVar21[0x43] & 0xfffffffd;
  }
  FUN_80255a50();
  return;
}
