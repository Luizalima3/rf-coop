// ===== 802f5938 FUN_802f5938 =====

void FUN_802f5938(undefined4 *param_1)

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
  
  fVar5 = FLOAT_805775a4;
  fVar4 = FLOAT_805775a0;
  pfVar8 = (float *)(param_1 + 0x21);
  pfVar7 = (float *)(param_1 + 0x33);
  *param_1 = &DAT_8039d068;
  param_1[0x1b] = fVar4;
  param_1[0x1c] = fVar4;
  param_1[0x1d] = fVar5;
  param_1[0x1e] = fVar5;
  param_1[0x1f] = fVar5;
  param_1[0x20] = fVar5;
  fVar5 = FLOAT_805775a4;
  fVar4 = FLOAT_805775a0;
  if (pfVar8 < pfVar7) {
    uVar9 = (int)pfVar7 - (int)(param_1 + 0x21);
    uVar10 = uVar9 + 0x17;
    iVar6 = (int)uVar10 / 0x18 + ((int)uVar10 >> 0x1f);
    uVar11 = iVar6 - (iVar6 >> 0x1f);
    uVar12 = uVar11 + 1;
    if (8 < (int)uVar12) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x21 <= pfVar7) {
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
        uVar9 = (uint)((int)param_1 + (0xcb - (int)pfVar8)) / 0xc0;
        if (pfVar8 < param_1 + 3) {
          do {
            *pfVar8 = fVar4;
            pfVar8[1] = fVar4;
            pfVar8[2] = fVar5;
            pfVar8[3] = fVar5;
            pfVar8[4] = fVar5;
            pfVar8[5] = fVar5;
            pfVar8[6] = fVar4;
            pfVar8[7] = fVar4;
            pfVar8[8] = fVar5;
            pfVar8[9] = fVar5;
            pfVar8[10] = fVar5;
            pfVar8[0xb] = fVar5;
            pfVar8[0xc] = fVar4;
            pfVar8[0xd] = fVar4;
            pfVar8[0xe] = fVar5;
            pfVar8[0xf] = fVar5;
            pfVar8[0x10] = fVar5;
            pfVar8[0x11] = fVar5;
            pfVar8[0x12] = fVar4;
            pfVar8[0x13] = fVar4;
            pfVar8[0x14] = fVar5;
            pfVar8[0x15] = fVar5;
            pfVar8[0x16] = fVar5;
            pfVar8[0x17] = fVar5;
            pfVar8[0x18] = fVar4;
            pfVar8[0x19] = fVar4;
            pfVar8[0x1a] = fVar5;
            pfVar8[0x1b] = fVar5;
            pfVar8[0x1c] = fVar5;
            pfVar8[0x1d] = fVar5;
            pfVar8[0x1e] = fVar4;
            pfVar8[0x1f] = fVar4;
            pfVar8[0x20] = fVar5;
            pfVar8[0x21] = fVar5;
            pfVar8[0x22] = fVar5;
            pfVar8[0x23] = fVar5;
            pfVar8[0x24] = fVar4;
            pfVar8[0x25] = fVar4;
            pfVar8[0x26] = fVar5;
            pfVar8[0x27] = fVar5;
            pfVar8[0x28] = fVar5;
            pfVar8[0x29] = fVar5;
            pfVar8[0x2a] = fVar4;
            pfVar8[0x2b] = fVar4;
            pfVar8[0x2c] = fVar5;
            pfVar8[0x2d] = fVar5;
            pfVar8[0x2e] = fVar5;
            pfVar8[0x2f] = fVar5;
            pfVar8 = pfVar8 + 0x30;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    fVar5 = FLOAT_805775a4;
    fVar4 = FLOAT_805775a0;
    uVar9 = (uint)((int)param_1 + (0xe3 - (int)pfVar8)) / 0x18;
    if (pfVar8 < param_1 + 0x33) {
      do {
        *pfVar8 = fVar4;
        pfVar8[1] = fVar4;
        pfVar8[2] = fVar5;
        pfVar8[3] = fVar5;
        pfVar8[4] = fVar5;
        pfVar8[5] = fVar5;
        pfVar8 = pfVar8 + 6;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  fVar5 = FLOAT_805775a4;
  fVar4 = FLOAT_805775a0;
  param_1[3] = FLOAT_805775a4;
  param_1[0x33] = 0xffffffff;
  param_1[1] = fVar4;
  param_1[2] = fVar4;
  param_1[4] = fVar5;
  param_1[5] = fVar5;
  param_1[6] = 0;
  param_1[7] = 1;
  param_1[8] = fVar4;
  param_1[9] = fVar5;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = fVar5;
  param_1[0xd] = fVar5;
  param_1[0xe] = fVar5;
  param_1[0xf] = fVar4;
  param_1[0x13] = fVar5;
  param_1[0x17] = fVar5;
  param_1[0x10] = fVar4;
  param_1[0x14] = fVar5;
  param_1[0x18] = fVar5;
  param_1[0x11] = fVar4;
  param_1[0x15] = fVar5;
  param_1[0x19] = fVar5;
  param_1[0x12] = fVar4;
  param_1[0x16] = fVar5;
  param_1[0x1a] = fVar5;
  param_1[0x1b] = fVar4;
  param_1[0x1c] = fVar4;
  param_1[0x1d] = fVar5;
  param_1[0x1e] = fVar5;
  param_1[0x1f] = fVar5;
  param_1[0x20] = fVar5;
  param_1[0x21] = fVar4;
  param_1[0x22] = fVar4;
  param_1[0x23] = fVar5;
  param_1[0x24] = fVar5;
  param_1[0x25] = fVar5;
  param_1[0x26] = fVar5;
  param_1[0x27] = fVar4;
  param_1[0x28] = fVar4;
  param_1[0x29] = fVar5;
  param_1[0x2a] = fVar5;
  param_1[0x2b] = fVar5;
  param_1[0x2c] = fVar5;
  param_1[0x2d] = fVar4;
  param_1[0x2e] = fVar4;
  param_1[0x2f] = fVar5;
  param_1[0x30] = fVar5;
  param_1[0x31] = fVar5;
  param_1[0x32] = fVar5;
  return;
}
