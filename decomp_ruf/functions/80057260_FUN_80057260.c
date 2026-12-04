// ===== 80057260 FUN_80057260 =====

void FUN_80057260(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  fVar4 = FLOAT_80572390;
  uVar7 = param_1 + 0x30;
  *(float *)(param_1 + 0xc) = FLOAT_80572390;
  *(float *)(param_1 + 8) = fVar4;
  *(float *)(param_1 + 4) = fVar4;
  if (uVar7 < param_1 + 0x90U) {
    uVar6 = ((param_1 + 0xbf) - uVar7) / 0x30;
    do {
      *(float *)(uVar7 + 0xc) = fVar4;
      *(float *)(uVar7 + 8) = fVar4;
      *(float *)(uVar7 + 4) = fVar4;
      uVar7 = uVar7 + 0x30;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  fVar4 = FLOAT_80572390;
  uVar6 = param_1 + 0xb8;
  uVar7 = param_1 + 0x108;
  *(float *)(param_1 + 0x9c) = FLOAT_80572390;
  *(float *)(param_1 + 0x98) = fVar4;
  *(float *)(param_1 + 0x94) = fVar4;
  fVar4 = FLOAT_80572390;
  if (uVar7 <= uVar6) {
    return;
  }
  uVar8 = uVar7 - (param_1 + 0xb8U);
  uVar9 = uVar8 + 0x27;
  iVar5 = (int)uVar9 / 0x28 + ((int)uVar9 >> 0x1f);
  uVar10 = iVar5 - (iVar5 >> 0x1f);
  uVar11 = uVar10 + 1;
  if (8 < (int)uVar11) {
    bVar3 = false;
    bVar2 = false;
    if (param_1 + 0xb8U <= uVar7) {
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
    if ((bVar3) && (uVar7 = ((param_1 + 0x107) - uVar6) / 0x140, uVar6 < param_1 - 0x38U)) {
      do {
        *(float *)(uVar6 + 0xc) = fVar4;
        *(float *)(uVar6 + 8) = fVar4;
        *(float *)(uVar6 + 4) = fVar4;
        *(float *)(uVar6 + 0x34) = fVar4;
        *(float *)(uVar6 + 0x30) = fVar4;
        *(float *)(uVar6 + 0x2c) = fVar4;
        *(float *)(uVar6 + 0x5c) = fVar4;
        *(float *)(uVar6 + 0x58) = fVar4;
        *(float *)(uVar6 + 0x54) = fVar4;
        *(float *)(uVar6 + 0x84) = fVar4;
        *(float *)(uVar6 + 0x80) = fVar4;
        *(float *)(uVar6 + 0x7c) = fVar4;
        *(float *)(uVar6 + 0xac) = fVar4;
        *(float *)(uVar6 + 0xa8) = fVar4;
        *(float *)(uVar6 + 0xa4) = fVar4;
        *(float *)(uVar6 + 0xd4) = fVar4;
        *(float *)(uVar6 + 0xd0) = fVar4;
        *(float *)(uVar6 + 0xcc) = fVar4;
        *(float *)(uVar6 + 0xfc) = fVar4;
        *(float *)(uVar6 + 0xf8) = fVar4;
        *(float *)(uVar6 + 0xf4) = fVar4;
        *(float *)(uVar6 + 0x124) = fVar4;
        *(float *)(uVar6 + 0x120) = fVar4;
        *(float *)(uVar6 + 0x11c) = fVar4;
        uVar6 = uVar6 + 0x140;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  fVar4 = FLOAT_80572390;
  uVar7 = ((param_1 + 0x12f) - uVar6) / 0x28;
  if (param_1 + 0x108U <= uVar6) {
    return;
  }
  do {
    *(float *)(uVar6 + 0xc) = fVar4;
    *(float *)(uVar6 + 8) = fVar4;
    *(float *)(uVar6 + 4) = fVar4;
    uVar6 = uVar6 + 0x28;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  return;
}
