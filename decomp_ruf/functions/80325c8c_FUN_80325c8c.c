// ===== 80325c8c FUN_80325c8c =====

void FUN_80325c8c(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  fVar5 = FLOAT_80577be4;
  fVar4 = FLOAT_80577be0;
  puVar8 = param_1 + 0xd;
  puVar7 = param_1 + 0x25;
  *param_1 = &DAT_8039db98;
  param_1[1] = 0;
  param_1[2] = fVar4;
  param_1[3] = fVar4;
  param_1[4] = fVar4;
  param_1[5] = fVar4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = fVar4;
  param_1[9] = fVar4;
  param_1[10] = fVar5;
  param_1[0xb] = fVar5;
  param_1[0xc] = fVar5;
  fVar5 = FLOAT_80577be4;
  fVar4 = FLOAT_80577be0;
  if (puVar7 <= puVar8) {
    return;
  }
  uVar9 = (int)puVar7 - (int)(param_1 + 0xd);
  uVar10 = uVar9 + 0x2f;
  iVar6 = (int)uVar10 / 0x30 + ((int)uVar10 >> 0x1f);
  uVar11 = iVar6 - (iVar6 >> 0x1f);
  uVar12 = uVar11 + 1;
  if (8 < (int)uVar12) {
    bVar3 = false;
    bVar2 = false;
    if (param_1 + 0xd <= puVar7) {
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
      uVar9 = (uint)((int)param_1 + (0x93 - (int)puVar8)) / 0x180;
      if (puVar8 < param_1 + -0x3b) {
        do {
          *puVar8 = 0;
          puVar8[1] = fVar4;
          puVar8[2] = fVar4;
          puVar8[3] = fVar4;
          puVar8[4] = fVar4;
          puVar8[5] = 0;
          puVar8[6] = 0;
          puVar8[7] = fVar4;
          puVar8[8] = fVar4;
          puVar8[9] = fVar5;
          puVar8[10] = fVar5;
          puVar8[0xb] = fVar5;
          puVar8[0xc] = 0;
          puVar8[0xd] = fVar4;
          puVar8[0xe] = fVar4;
          puVar8[0xf] = fVar4;
          puVar8[0x10] = fVar4;
          puVar8[0x11] = 0;
          puVar8[0x12] = 0;
          puVar8[0x13] = fVar4;
          puVar8[0x14] = fVar4;
          puVar8[0x15] = fVar5;
          puVar8[0x16] = fVar5;
          puVar8[0x17] = fVar5;
          puVar8[0x18] = 0;
          puVar8[0x19] = fVar4;
          puVar8[0x1a] = fVar4;
          puVar8[0x1b] = fVar4;
          puVar8[0x1c] = fVar4;
          puVar8[0x1d] = 0;
          puVar8[0x1e] = 0;
          puVar8[0x1f] = fVar4;
          puVar8[0x20] = fVar4;
          puVar8[0x21] = fVar5;
          puVar8[0x22] = fVar5;
          puVar8[0x23] = fVar5;
          puVar8[0x24] = 0;
          puVar8[0x25] = fVar4;
          puVar8[0x26] = fVar4;
          puVar8[0x27] = fVar4;
          puVar8[0x28] = fVar4;
          puVar8[0x29] = 0;
          puVar8[0x2a] = 0;
          puVar8[0x2b] = fVar4;
          puVar8[0x2c] = fVar4;
          puVar8[0x2d] = fVar5;
          puVar8[0x2e] = fVar5;
          puVar8[0x2f] = fVar5;
          puVar8[0x30] = 0;
          puVar8[0x31] = fVar4;
          puVar8[0x32] = fVar4;
          puVar8[0x33] = fVar4;
          puVar8[0x34] = fVar4;
          puVar8[0x35] = 0;
          puVar8[0x36] = 0;
          puVar8[0x37] = fVar4;
          puVar8[0x38] = fVar4;
          puVar8[0x39] = fVar5;
          puVar8[0x3a] = fVar5;
          puVar8[0x3b] = fVar5;
          puVar8[0x3c] = 0;
          puVar8[0x3d] = fVar4;
          puVar8[0x3e] = fVar4;
          puVar8[0x3f] = fVar4;
          puVar8[0x40] = fVar4;
          puVar8[0x41] = 0;
          puVar8[0x42] = 0;
          puVar8[0x43] = fVar4;
          puVar8[0x44] = fVar4;
          puVar8[0x45] = fVar5;
          puVar8[0x46] = fVar5;
          puVar8[0x47] = fVar5;
          puVar8[0x48] = 0;
          puVar8[0x49] = fVar4;
          puVar8[0x4a] = fVar4;
          puVar8[0x4b] = fVar4;
          puVar8[0x4c] = fVar4;
          puVar8[0x4d] = 0;
          puVar8[0x4e] = 0;
          puVar8[0x4f] = fVar4;
          puVar8[0x50] = fVar4;
          puVar8[0x51] = fVar5;
          puVar8[0x52] = fVar5;
          puVar8[0x53] = fVar5;
          puVar8[0x54] = 0;
          puVar8[0x55] = fVar4;
          puVar8[0x56] = fVar4;
          puVar8[0x57] = fVar4;
          puVar8[0x58] = fVar4;
          puVar8[0x59] = 0;
          puVar8[0x5a] = 0;
          puVar8[0x5b] = fVar4;
          puVar8[0x5c] = fVar4;
          puVar8[0x5d] = fVar5;
          puVar8[0x5e] = fVar5;
          puVar8[0x5f] = fVar5;
          puVar8 = puVar8 + 0x60;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
    }
  }
  fVar5 = FLOAT_80577be4;
  fVar4 = FLOAT_80577be0;
  uVar9 = (uint)((int)param_1 + (0xc3 - (int)puVar8)) / 0x30;
  if (param_1 + 0x25 <= puVar8) {
    return;
  }
  do {
    *puVar8 = 0;
    puVar8[1] = fVar4;
    puVar8[2] = fVar4;
    puVar8[3] = fVar4;
    puVar8[4] = fVar4;
    puVar8[5] = 0;
    puVar8[6] = 0;
    puVar8[7] = fVar4;
    puVar8[8] = fVar4;
    puVar8[9] = fVar5;
    puVar8[10] = fVar5;
    puVar8[0xb] = fVar5;
    puVar8 = puVar8 + 0xc;
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0);
  return;
}
