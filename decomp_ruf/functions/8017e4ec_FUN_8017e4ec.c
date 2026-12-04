// ===== 8017e4ec FUN_8017e4ec =====

undefined4 * FUN_8017e4ec(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  FUN_80070a70(param_1);
  fVar4 = FLOAT_80575048;
  pfVar8 = (float *)(param_1 + 0x30);
  pfVar7 = (float *)(param_1 + 0x39);
  *param_1 = &DAT_8036f280;
  param_1[0x26] = fVar4;
  param_1[0x25] = fVar4;
  param_1[0x24] = fVar4;
  param_1[0x29] = fVar4;
  param_1[0x28] = fVar4;
  param_1[0x27] = fVar4;
  param_1[0x2f] = fVar4;
  param_1[0x2e] = fVar4;
  param_1[0x2d] = fVar4;
  fVar4 = FLOAT_80575048;
  if (pfVar8 < pfVar7) {
    uVar9 = (int)pfVar7 - (int)(param_1 + 0x30);
    uVar10 = uVar9 + 0xb;
    iVar6 = (int)uVar10 / 0xc + ((int)uVar10 >> 0x1f);
    uVar11 = iVar6 - (iVar6 >> 0x1f);
    uVar12 = uVar11 + 1;
    if (8 < (int)uVar12) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x30 <= pfVar7) {
        bVar1 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar9 = (uint)((int)param_1 + (0xe3 - (int)pfVar8)) / 0x60;
        if (pfVar8 < param_1 + 0x21) {
          do {
            pfVar8[2] = fVar4;
            pfVar8[1] = fVar4;
            *pfVar8 = fVar4;
            pfVar8[5] = fVar4;
            pfVar8[4] = fVar4;
            pfVar8[3] = fVar4;
            pfVar8[8] = fVar4;
            pfVar8[7] = fVar4;
            pfVar8[6] = fVar4;
            pfVar8[0xb] = fVar4;
            pfVar8[10] = fVar4;
            pfVar8[9] = fVar4;
            pfVar8[0xe] = fVar4;
            pfVar8[0xd] = fVar4;
            pfVar8[0xc] = fVar4;
            pfVar8[0x11] = fVar4;
            pfVar8[0x10] = fVar4;
            pfVar8[0xf] = fVar4;
            pfVar8[0x14] = fVar4;
            pfVar8[0x13] = fVar4;
            pfVar8[0x12] = fVar4;
            pfVar8[0x17] = fVar4;
            pfVar8[0x16] = fVar4;
            pfVar8[0x15] = fVar4;
            pfVar8 = pfVar8 + 0x18;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    fVar4 = FLOAT_80575048;
    uVar9 = (uint)((int)param_1 + (0xef - (int)pfVar8)) / 0xc;
    if (pfVar8 < param_1 + 0x39) {
      do {
        pfVar8[2] = fVar4;
        pfVar8[1] = fVar4;
        *pfVar8 = fVar4;
        pfVar8 = pfVar8 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  fVar5 = FLOAT_80575058;
  fVar4 = FLOAT_80575048;
  param_1[0x3d] = FLOAT_80575048;
  param_1[0x39] = fVar5;
  param_1[0x41] = fVar4;
  param_1[0x3a] = fVar4;
  param_1[0x3e] = fVar5;
  param_1[0x42] = fVar4;
  param_1[0x3b] = fVar4;
  param_1[0x3f] = fVar4;
  param_1[0x43] = fVar5;
  param_1[0x3c] = fVar4;
  param_1[0x40] = fVar4;
  param_1[0x44] = fVar4;
  FUN_8017e758((int)param_1);
  return param_1;
}
