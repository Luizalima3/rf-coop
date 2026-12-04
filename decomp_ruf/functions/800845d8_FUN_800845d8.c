// ===== 800845d8 FUN_800845d8 =====

undefined4 * FUN_800845d8(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  FUN_8007ae0c(param_1 + 2);
  FUN_8007ae0c(param_1 + 0x149);
  fVar5 = FLOAT_8057290c;
  fVar4 = FLOAT_80572908;
  pfVar10 = (float *)(param_1 + 0x1cc);
  do {
    pfVar10[2] = fVar4;
    pfVar10[1] = fVar4;
    *pfVar10 = fVar4;
    pfVar10[5] = fVar4;
    pfVar10[4] = fVar4;
    pfVar10[3] = fVar4;
    pfVar10[0xc] = fVar5;
    pfVar10[0x10] = fVar4;
    pfVar10[0x14] = fVar4;
    pfVar10[0xd] = fVar4;
    pfVar10[0x11] = fVar5;
    pfVar10[0x15] = fVar4;
    pfVar10[0xe] = fVar4;
    pfVar10[0x12] = fVar4;
    pfVar10[0x16] = fVar5;
    pfVar10[0xf] = fVar4;
    pfVar10[0x13] = fVar4;
    pfVar10[0x17] = fVar4;
    pfVar10[0x1a] = fVar4;
    pfVar10[0x19] = fVar4;
    pfVar10[0x18] = fVar4;
    pfVar10[0x1b] = 0.0;
    pfVar10[6] = 0.0;
    pfVar10[9] = 0.0;
    pfVar10[7] = 8.96831e-44;
    pfVar10[8] = 2.8026e-45;
    *(undefined2 *)(pfVar10 + 0x1c) = 0xffff;
    pfVar10[10] = fVar4;
    pfVar10 = pfVar10 + 0x23;
  } while (pfVar10 < param_1 + 0x8a2);
  FUN_80255624((int)(param_1 + 0x8a5),FUN_80084b2c,FUN_80084c54,0xa8,0xc);
  FUN_80255624((int)(param_1 + 0xa9d),&LAB_80084cbc,FUN_80084d0c,0x2c,0x28);
  fVar4 = FLOAT_80572908;
  puVar7 = param_1 + 0xc57;
  do {
    puVar7[3] = fVar4;
    puVar9 = puVar7 + 0x10;
    puVar8 = puVar7 + 0x58;
    puVar7[2] = fVar4;
    puVar7[1] = fVar4;
    puVar7[0xc] = fVar4;
    puVar7[0xb] = fVar4;
    puVar7[10] = fVar4;
    puVar7[0xf] = fVar4;
    puVar7[0xe] = fVar4;
    puVar7[0xd] = fVar4;
    if (puVar9 < puVar8) {
      uVar11 = (int)puVar8 - (int)(puVar7 + 0x10);
      uVar12 = uVar11 + 0x1f;
      uVar13 = ((int)uVar12 >> 5) + (uint)((int)uVar12 < 0 && (uVar12 & 0x1f) != 0);
      uVar14 = uVar13 + 1;
      if (8 < (int)uVar14) {
        bVar3 = false;
        bVar2 = false;
        if (puVar7 + 0x10 <= puVar8) {
          bVar1 = true;
          if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        if (bVar2) {
          bVar2 = true;
          if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
            bVar2 = false;
          }
          if (bVar2) {
            bVar3 = true;
          }
        }
        if ((bVar3) &&
           (uVar11 = (uint)((int)puVar7 + (0x15f - (int)puVar9)) >> 8, puVar9 < puVar7 + 0x18)) {
          do {
            puVar9[4] = fVar4;
            puVar9[3] = fVar4;
            puVar9[2] = fVar4;
            puVar9[7] = fVar4;
            puVar9[6] = fVar4;
            puVar9[5] = fVar4;
            puVar9[0xc] = fVar4;
            puVar9[0xb] = fVar4;
            puVar9[10] = fVar4;
            puVar9[0xf] = fVar4;
            puVar9[0xe] = fVar4;
            puVar9[0xd] = fVar4;
            puVar9[0x14] = fVar4;
            puVar9[0x13] = fVar4;
            puVar9[0x12] = fVar4;
            puVar9[0x17] = fVar4;
            puVar9[0x16] = fVar4;
            puVar9[0x15] = fVar4;
            puVar9[0x1c] = fVar4;
            puVar9[0x1b] = fVar4;
            puVar9[0x1a] = fVar4;
            puVar9[0x1f] = fVar4;
            puVar9[0x1e] = fVar4;
            puVar9[0x1d] = fVar4;
            puVar9[0x24] = fVar4;
            puVar9[0x23] = fVar4;
            puVar9[0x22] = fVar4;
            puVar9[0x27] = fVar4;
            puVar9[0x26] = fVar4;
            puVar9[0x25] = fVar4;
            puVar9[0x2c] = fVar4;
            puVar9[0x2b] = fVar4;
            puVar9[0x2a] = fVar4;
            puVar9[0x2f] = fVar4;
            puVar9[0x2e] = fVar4;
            puVar9[0x2d] = fVar4;
            puVar9[0x34] = fVar4;
            puVar9[0x33] = fVar4;
            puVar9[0x32] = fVar4;
            puVar9[0x37] = fVar4;
            puVar9[0x36] = fVar4;
            puVar9[0x35] = fVar4;
            puVar9[0x3c] = fVar4;
            puVar9[0x3b] = fVar4;
            puVar9[0x3a] = fVar4;
            puVar9[0x3f] = fVar4;
            puVar9[0x3e] = fVar4;
            puVar9[0x3d] = fVar4;
            puVar9 = puVar9 + 0x40;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      uVar11 = (uint)((int)puVar7 + (0x17f - (int)puVar9)) >> 5;
      if (puVar9 < puVar7 + 0x58) {
        do {
          puVar9[4] = fVar4;
          puVar9[3] = fVar4;
          puVar9[2] = fVar4;
          puVar9[7] = fVar4;
          puVar9[6] = fVar4;
          puVar9[5] = fVar4;
          puVar9 = puVar9 + 8;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
    fVar5 = FLOAT_80572908;
    puVar7 = puVar7 + 0x58;
  } while (puVar7 < param_1 + 0xfc7);
  puVar8 = param_1 + 0xfe2;
  puVar7 = param_1 + 0x1054;
  param_1[0xfe1] = FLOAT_80572908;
  param_1[0xfe0] = fVar5;
  param_1[0xfdf] = fVar5;
  fVar4 = FLOAT_80572908;
  if (puVar8 < puVar7) {
    uVar11 = (int)puVar7 - (int)(param_1 + 0xfe2);
    uVar12 = uVar11 + 0x17;
    iVar6 = (int)uVar12 / 0x18 + ((int)uVar12 >> 0x1f);
    uVar13 = iVar6 - (iVar6 >> 0x1f);
    uVar14 = uVar13 + 1;
    if (8 < (int)uVar14) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xfe2 <= puVar7) {
        bVar1 = true;
        if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar11 = (uint)((int)param_1 + (0x414f - (int)puVar8)) / 0xc0;
        if (puVar8 < param_1 + 0x1024) {
          do {
            puVar8[5] = fVar4;
            puVar8[4] = fVar4;
            puVar8[3] = fVar4;
            puVar8[0xb] = fVar4;
            puVar8[10] = fVar4;
            puVar8[9] = fVar4;
            puVar8[0x11] = fVar4;
            puVar8[0x10] = fVar4;
            puVar8[0xf] = fVar4;
            puVar8[0x17] = fVar4;
            puVar8[0x16] = fVar4;
            puVar8[0x15] = fVar4;
            puVar8[0x1d] = fVar4;
            puVar8[0x1c] = fVar4;
            puVar8[0x1b] = fVar4;
            puVar8[0x23] = fVar4;
            puVar8[0x22] = fVar4;
            puVar8[0x21] = fVar4;
            puVar8[0x29] = fVar4;
            puVar8[0x28] = fVar4;
            puVar8[0x27] = fVar4;
            puVar8[0x2f] = fVar4;
            puVar8[0x2e] = fVar4;
            puVar8[0x2d] = fVar4;
            puVar8 = puVar8 + 0x30;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
    }
    fVar4 = FLOAT_80572908;
    uVar11 = (uint)((int)param_1 + (0x4167 - (int)puVar8)) / 0x18;
    if (puVar8 < param_1 + 0x1054) {
      do {
        puVar8[5] = fVar4;
        puVar8[4] = fVar4;
        puVar8[3] = fVar4;
        puVar8 = puVar8 + 6;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  FUN_80084df4(param_1);
  return param_1;
}
