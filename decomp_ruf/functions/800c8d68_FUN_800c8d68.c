// ===== 800c8d68 FUN_800c8d68 =====

void FUN_800c8d68(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  fVar4 = FLOAT_80572f48;
  puVar7 = param_1 + 0x21c;
  puVar6 = param_1 + 0x53c;
  *param_1 = &DAT_803555e0;
  param_1[0x1e5] = fVar4;
  param_1[0x1e4] = fVar4;
  param_1[0x1e3] = fVar4;
  param_1[0x1e8] = fVar4;
  param_1[0x1e7] = fVar4;
  param_1[0x1e6] = fVar4;
  param_1[0x1eb] = fVar4;
  param_1[0x1ea] = fVar4;
  param_1[0x1e9] = fVar4;
  param_1[0x211] = fVar4;
  param_1[0x210] = fVar4;
  param_1[0x20f] = fVar4;
  param_1[0x215] = fVar4;
  param_1[0x214] = fVar4;
  param_1[0x213] = fVar4;
  fVar4 = FLOAT_80572f48;
  if (puVar6 <= puVar7) {
    return;
  }
  uVar8 = (int)puVar6 - (int)(param_1 + 0x21c);
  uVar9 = uVar8 + 99;
  iVar5 = (int)uVar9 / 100 + ((int)uVar9 >> 0x1f);
  uVar10 = iVar5 - (iVar5 >> 0x1f);
  uVar11 = uVar10 + 1;
  if (8 < (int)uVar11) {
    bVar3 = false;
    bVar2 = false;
    if (param_1 + 0x21c <= puVar6) {
      bVar1 = true;
      if (((uVar8 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) {
      bVar2 = true;
      if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
        bVar2 = false;
      }
      if (bVar2) {
        bVar3 = true;
      }
    }
    if (bVar3) {
      uVar8 = (uint)((int)param_1 + (0x14ef - (int)puVar7)) / 800;
      if (puVar7 < param_1 + 0x474) {
        do {
          puVar7[0xe] = fVar4;
          puVar7[0xd] = fVar4;
          puVar7[0xc] = fVar4;
          puVar7[0x12] = fVar4;
          puVar7[0x11] = fVar4;
          puVar7[0x10] = fVar4;
          puVar7[0x27] = fVar4;
          puVar7[0x26] = fVar4;
          puVar7[0x25] = fVar4;
          puVar7[0x2b] = fVar4;
          puVar7[0x2a] = fVar4;
          puVar7[0x29] = fVar4;
          puVar7[0x40] = fVar4;
          puVar7[0x3f] = fVar4;
          puVar7[0x3e] = fVar4;
          puVar7[0x44] = fVar4;
          puVar7[0x43] = fVar4;
          puVar7[0x42] = fVar4;
          puVar7[0x59] = fVar4;
          puVar7[0x58] = fVar4;
          puVar7[0x57] = fVar4;
          puVar7[0x5d] = fVar4;
          puVar7[0x5c] = fVar4;
          puVar7[0x5b] = fVar4;
          puVar7[0x72] = fVar4;
          puVar7[0x71] = fVar4;
          puVar7[0x70] = fVar4;
          puVar7[0x76] = fVar4;
          puVar7[0x75] = fVar4;
          puVar7[0x74] = fVar4;
          puVar7[0x8b] = fVar4;
          puVar7[0x8a] = fVar4;
          puVar7[0x89] = fVar4;
          puVar7[0x8f] = fVar4;
          puVar7[0x8e] = fVar4;
          puVar7[0x8d] = fVar4;
          puVar7[0xa4] = fVar4;
          puVar7[0xa3] = fVar4;
          puVar7[0xa2] = fVar4;
          puVar7[0xa8] = fVar4;
          puVar7[0xa7] = fVar4;
          puVar7[0xa6] = fVar4;
          puVar7[0xbd] = fVar4;
          puVar7[0xbc] = fVar4;
          puVar7[0xbb] = fVar4;
          puVar7[0xc1] = fVar4;
          puVar7[0xc0] = fVar4;
          puVar7[0xbf] = fVar4;
          puVar7 = puVar7 + 200;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
  }
  fVar4 = FLOAT_80572f48;
  uVar8 = (uint)((int)param_1 + (0x1553 - (int)puVar7)) / 100;
  if (param_1 + 0x53c <= puVar7) {
    return;
  }
  do {
    puVar7[0xe] = fVar4;
    puVar7[0xd] = fVar4;
    puVar7[0xc] = fVar4;
    puVar7[0x12] = fVar4;
    puVar7[0x11] = fVar4;
    puVar7[0x10] = fVar4;
    puVar7 = puVar7 + 0x19;
    uVar8 = uVar8 - 1;
  } while (uVar8 != 0);
  return;
}
