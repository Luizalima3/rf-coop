// ===== 8015259c FUN_8015259c =====

void FUN_8015259c(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined1 *puVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  puVar9 = (undefined1 *)FUN_802559e4();
  fVar5 = FLOAT_8057484c;
  fVar4 = FLOAT_8057483c;
  pfVar10 = (float *)(puVar9 + 0x7c);
  pfVar11 = (float *)(puVar9 + 0xb8);
  *puVar9 = 0;
  puVar9[1] = 0;
  *(undefined4 *)(puVar9 + 4) = 0;
  *(undefined4 *)(puVar9 + 8) = 0;
  *(float *)(puVar9 + 0xc) = fVar4;
  *(float *)(puVar9 + 0x10) = fVar4;
  *(float *)(puVar9 + 0x14) = fVar4;
  *(float *)(puVar9 + 0x18) = fVar4;
  *(float *)(puVar9 + 0x1c) = fVar4;
  *(float *)(puVar9 + 0x20) = fVar4;
  *(float *)(puVar9 + 0x24) = fVar4;
  *(float *)(puVar9 + 0x28) = fVar4;
  *(float *)(puVar9 + 0x2c) = fVar4;
  *(float *)(puVar9 + 0x30) = fVar4;
  *(float *)(puVar9 + 0x34) = fVar5;
  *(undefined4 *)(puVar9 + 0x38) = 0;
  puVar9[0x3c] = 0;
  *(float *)(puVar9 + 0x40) = fVar4;
  *(float *)(puVar9 + 0x44) = fVar4;
  *(float *)(puVar9 + 0x48) = fVar4;
  *(float *)(puVar9 + 0x4c) = fVar4;
  *(float *)(puVar9 + 0x50) = fVar4;
  *(float *)(puVar9 + 0x54) = fVar4;
  *(float *)(puVar9 + 0x58) = fVar4;
  *(float *)(puVar9 + 0x5c) = fVar4;
  *(float *)(puVar9 + 0x60) = fVar4;
  *(float *)(puVar9 + 100) = fVar4;
  *(float *)(puVar9 + 0x68) = fVar4;
  *(float *)(puVar9 + 0x6c) = fVar4;
  *(float *)(puVar9 + 0x78) = fVar4;
  *(float *)(puVar9 + 0x74) = fVar4;
  *(float *)(puVar9 + 0x70) = fVar4;
  fVar4 = FLOAT_8057483c;
  if (pfVar10 < pfVar11) {
    uVar12 = (int)pfVar11 - (int)(puVar9 + 0x7c);
    uVar13 = uVar12 + 0xb;
    iVar8 = (int)uVar13 / 0xc + ((int)uVar13 >> 0x1f);
    uVar14 = iVar8 - (iVar8 >> 0x1f);
    uVar15 = uVar14 + 1;
    if (8 < (int)uVar15) {
      bVar3 = false;
      bVar2 = false;
      if (puVar9 + 0x7c <= pfVar11) {
        bVar1 = true;
        if (((uVar12 & 0x80000000) == 0) && ((uVar13 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar14 & 0x80000000) == 0) && ((uVar15 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar12 = (uint)(puVar9 + (0xb7 - (int)pfVar10)) / 0x60;
        if (pfVar10 < puVar9 + 0x58) {
          do {
            pfVar10[2] = fVar4;
            pfVar10[1] = fVar4;
            *pfVar10 = fVar4;
            pfVar10[5] = fVar4;
            pfVar10[4] = fVar4;
            pfVar10[3] = fVar4;
            pfVar10[8] = fVar4;
            pfVar10[7] = fVar4;
            pfVar10[6] = fVar4;
            pfVar10[0xb] = fVar4;
            pfVar10[10] = fVar4;
            pfVar10[9] = fVar4;
            pfVar10[0xe] = fVar4;
            pfVar10[0xd] = fVar4;
            pfVar10[0xc] = fVar4;
            pfVar10[0x11] = fVar4;
            pfVar10[0x10] = fVar4;
            pfVar10[0xf] = fVar4;
            pfVar10[0x14] = fVar4;
            pfVar10[0x13] = fVar4;
            pfVar10[0x12] = fVar4;
            pfVar10[0x17] = fVar4;
            pfVar10[0x16] = fVar4;
            pfVar10[0x15] = fVar4;
            pfVar10 = pfVar10 + 0x18;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
    }
    fVar4 = FLOAT_8057483c;
    uVar12 = (uint)(puVar9 + (0xc3 - (int)pfVar10)) / 0xc;
    if (pfVar10 < puVar9 + 0xb8) {
      do {
        pfVar10[2] = fVar4;
        pfVar10[1] = fVar4;
        *pfVar10 = fVar4;
        pfVar10 = pfVar10 + 3;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  fVar7 = FLOAT_80574868;
  fVar6 = FLOAT_80574864;
  fVar5 = FLOAT_80574860;
  fVar4 = FLOAT_8057483c;
  *(undefined4 *)(puVar9 + 0xb8) = 0;
  *(undefined4 *)(puVar9 + 0xbc) = 0;
  *(undefined4 *)(puVar9 + 0xc4) = 0;
  *(float *)(puVar9 + 200) = fVar5;
  *(float *)(puVar9 + 0xcc) = fVar6;
  *(float *)(puVar9 + 0xd0) = fVar7;
  *(undefined2 *)(puVar9 + 0xd4) = 0;
  *(undefined2 *)(puVar9 + 0xd6) = 0;
  *(undefined4 *)(puVar9 + 0xd8) = 0;
  *(float *)(puVar9 + 0xe8) = fVar4;
  *(float *)(puVar9 + 0xe4) = fVar4;
  *(float *)(puVar9 + 0xe0) = fVar4;
  *(float *)(puVar9 + 0xf4) = fVar4;
  *(float *)(puVar9 + 0xf0) = fVar4;
  *(float *)(puVar9 + 0xec) = fVar4;
  FUN_8006f1b4((undefined4 *)(puVar9 + 0xf8));
  fVar5 = FLOAT_8057486c;
  fVar4 = FLOAT_8057483c;
  *(undefined **)(puVar9 + 0xf8) = &DAT_80365608;
  *(float *)(puVar9 + 0x1e4) = fVar4;
  *(float *)(puVar9 + 0x1e0) = fVar4;
  *(float *)(puVar9 + 0x1dc) = fVar4;
  *(float *)(puVar9 + 0x1e8) = fVar5;
  *(undefined4 *)(puVar9 + 0x1ec) = 0;
  FUN_80255a30();
  return;
}
