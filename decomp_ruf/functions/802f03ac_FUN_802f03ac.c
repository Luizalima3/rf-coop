// ===== 802f03ac FUN_802f03ac =====

undefined4 * FUN_802f03ac(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  fVar4 = FLOAT_80577538;
  pfVar6 = (float *)(param_1 + 0x19);
  pfVar5 = (float *)(param_1 + 0x21);
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_1 + 3;
  param_1[4] = param_1 + 3;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 1;
  param_1[7] = fVar4;
  param_1[8] = fVar4;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = fVar4;
  param_1[0xc] = fVar4;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = fVar4;
  param_1[0x10] = fVar4;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0xffffffff;
  param_1[0x15] = fVar4;
  param_1[0x16] = fVar4;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  fVar4 = FLOAT_80577538;
  if (pfVar6 < pfVar5) {
    uVar7 = (int)pfVar5 - (int)(param_1 + 0x19);
    uVar8 = uVar7 + 0xf;
    uVar9 = ((int)uVar8 >> 4) + (uint)((int)uVar8 < 0 && (uVar8 & 0xf) != 0);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x19 <= pfVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar8 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar7 = (uint)((int)param_1 + (0x83 - (int)pfVar6)) >> 7;
        if (pfVar6 < param_1 + 1) {
          do {
            *pfVar6 = fVar4;
            pfVar6[1] = fVar4;
            pfVar6[2] = 0.0;
            pfVar6[3] = 0.0;
            pfVar6[4] = fVar4;
            pfVar6[5] = fVar4;
            pfVar6[6] = 0.0;
            pfVar6[7] = 0.0;
            pfVar6[8] = fVar4;
            pfVar6[9] = fVar4;
            pfVar6[10] = 0.0;
            pfVar6[0xb] = 0.0;
            pfVar6[0xc] = fVar4;
            pfVar6[0xd] = fVar4;
            pfVar6[0xe] = 0.0;
            pfVar6[0xf] = 0.0;
            pfVar6[0x10] = fVar4;
            pfVar6[0x11] = fVar4;
            pfVar6[0x12] = 0.0;
            pfVar6[0x13] = 0.0;
            pfVar6[0x14] = fVar4;
            pfVar6[0x15] = fVar4;
            pfVar6[0x16] = 0.0;
            pfVar6[0x17] = 0.0;
            pfVar6[0x18] = fVar4;
            pfVar6[0x19] = fVar4;
            pfVar6[0x1a] = 0.0;
            pfVar6[0x1b] = 0.0;
            pfVar6[0x1c] = fVar4;
            pfVar6[0x1d] = fVar4;
            pfVar6[0x1e] = 0.0;
            pfVar6[0x1f] = 0.0;
            pfVar6 = pfVar6 + 0x20;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    fVar4 = FLOAT_80577538;
    uVar7 = (uint)((int)param_1 + (0x93 - (int)pfVar6)) >> 4;
    if (pfVar6 < param_1 + 0x21) {
      do {
        *pfVar6 = fVar4;
        pfVar6[1] = fVar4;
        pfVar6[2] = 0.0;
        pfVar6[3] = 0.0;
        pfVar6 = pfVar6 + 4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  fVar4 = FLOAT_80577538;
  pfVar6 = (float *)(param_1 + 0x25);
  pfVar5 = (float *)(param_1 + 0x2d);
  param_1[0x21] = FLOAT_80577538;
  param_1[0x22] = fVar4;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  fVar4 = FLOAT_80577538;
  if (pfVar6 < pfVar5) {
    uVar7 = (int)pfVar5 - (int)(param_1 + 0x25);
    uVar8 = uVar7 + 0xf;
    uVar9 = ((int)uVar8 >> 4) + (uint)((int)uVar8 < 0 && (uVar8 & 0xf) != 0);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x25 <= pfVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar8 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar7 = (uint)((int)param_1 + (0xb3 - (int)pfVar6)) >> 7;
        if (pfVar6 < param_1 + 0xd) {
          do {
            *pfVar6 = fVar4;
            pfVar6[1] = fVar4;
            pfVar6[2] = 0.0;
            pfVar6[3] = 0.0;
            pfVar6[4] = fVar4;
            pfVar6[5] = fVar4;
            pfVar6[6] = 0.0;
            pfVar6[7] = 0.0;
            pfVar6[8] = fVar4;
            pfVar6[9] = fVar4;
            pfVar6[10] = 0.0;
            pfVar6[0xb] = 0.0;
            pfVar6[0xc] = fVar4;
            pfVar6[0xd] = fVar4;
            pfVar6[0xe] = 0.0;
            pfVar6[0xf] = 0.0;
            pfVar6[0x10] = fVar4;
            pfVar6[0x11] = fVar4;
            pfVar6[0x12] = 0.0;
            pfVar6[0x13] = 0.0;
            pfVar6[0x14] = fVar4;
            pfVar6[0x15] = fVar4;
            pfVar6[0x16] = 0.0;
            pfVar6[0x17] = 0.0;
            pfVar6[0x18] = fVar4;
            pfVar6[0x19] = fVar4;
            pfVar6[0x1a] = 0.0;
            pfVar6[0x1b] = 0.0;
            pfVar6[0x1c] = fVar4;
            pfVar6[0x1d] = fVar4;
            pfVar6[0x1e] = 0.0;
            pfVar6[0x1f] = 0.0;
            pfVar6 = pfVar6 + 0x20;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    fVar4 = FLOAT_80577538;
    uVar7 = (uint)((int)param_1 + (0xc3 - (int)pfVar6)) >> 4;
    if (pfVar6 < param_1 + 0x2d) {
      do {
        *pfVar6 = fVar4;
        pfVar6[1] = fVar4;
        pfVar6[2] = 0.0;
        pfVar6[3] = 0.0;
        pfVar6 = pfVar6 + 4;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  FUN_80255624((int)(param_1 + 0x2d),&LAB_802f0854,FUN_802f0874,0xc,3);
  fVar4 = FLOAT_8057753c;
  param_1[0xd] = 0;
  param_1[0xb] = fVar4;
  param_1[0xc] = fVar4;
  param_1[0xe] = 0;
  param_1[7] = fVar4;
  param_1[8] = fVar4;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xf] = fVar4;
  param_1[0x10] = fVar4;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = fVar4;
  param_1[0x16] = fVar4;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x21] = fVar4;
  param_1[0x22] = fVar4;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x3d] = 0;
  param_1[0x19] = fVar4;
  param_1[0x1a] = fVar4;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x25] = fVar4;
  param_1[0x26] = fVar4;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x37] = 0;
  param_1[0x3a] = 0;
  param_1[0x3e] = 0;
  param_1[0x1d] = fVar4;
  param_1[0x1e] = fVar4;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x29] = fVar4;
  param_1[0x2a] = fVar4;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x38] = 0;
  param_1[0x3b] = 0;
  param_1[0x3f] = 0;
  return param_1;
}
