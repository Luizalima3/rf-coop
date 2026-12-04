// ===== 80177804 FUN_80177804 =====

void FUN_80177804(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  puVar7 = (undefined4 *)FUN_80255a0c();
  FUN_8006f1b4(puVar7);
  fVar5 = FLOAT_80574fa8;
  fVar4 = FLOAT_80574fa4;
  pfVar8 = (float *)(puVar7 + 0x75);
  pfVar9 = (float *)(puVar7 + 0x7b);
  *puVar7 = &DAT_8036f010;
  puVar7[0x39] = 0;
  puVar7[0x3a] = 0xffffffff;
  puVar7[0x3b] = 0;
  puVar7[0x3c] = 0xffffffff;
  puVar7[0x3f] = fVar4;
  puVar7[0x3e] = fVar4;
  puVar7[0x3d] = fVar4;
  puVar7[0x40] = fVar4;
  puVar7[0x41] = fVar4;
  puVar7[0x42] = fVar4;
  puVar7[0x43] = fVar4;
  puVar7[0x44] = fVar4;
  puVar7[0x45] = fVar4;
  puVar7[0x46] = fVar4;
  puVar7[0x47] = fVar4;
  puVar7[0x48] = fVar4;
  puVar7[0x49] = 0;
  puVar7[0x4a] = fVar4;
  puVar7[0x4b] = fVar4;
  puVar7[0x4c] = fVar4;
  puVar7[0x4d] = fVar4;
  puVar7[0x4e] = fVar4;
  *(undefined2 *)(puVar7 + 0x50) = 0;
  *(undefined2 *)((int)puVar7 + 0x142) = 0;
  puVar7[0x51] = fVar5;
  puVar7[0x52] = 0;
  puVar7[0x53] = 0xffffffff;
  puVar7[0x65] = 0;
  puVar7[0x66] = fVar4;
  puVar7[0x67] = 0;
  *(byte *)(puVar7 + 0x69) = *(byte *)(puVar7 + 0x69) & 0x7f;
  puVar7[0x6d] = fVar4;
  puVar7[0x6c] = fVar4;
  puVar7[0x6b] = fVar4;
  puVar7[0x74] = fVar4;
  puVar7[0x73] = fVar4;
  puVar7[0x72] = fVar4;
  fVar4 = FLOAT_80574fa4;
  if (pfVar8 < pfVar9) {
    uVar10 = (int)pfVar9 - (int)(puVar7 + 0x75);
    uVar11 = uVar10 + 0xb;
    iVar6 = (int)uVar11 / 0xc + ((int)uVar11 >> 0x1f);
    uVar12 = iVar6 - (iVar6 >> 0x1f);
    uVar13 = uVar12 + 1;
    if (8 < (int)uVar13) {
      bVar3 = false;
      bVar2 = false;
      if (puVar7 + 0x75 <= pfVar9) {
        bVar1 = true;
        if (((uVar10 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar12 & 0x80000000) == 0) && ((uVar13 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar10 = (uint)((int)puVar7 + (0x1eb - (int)pfVar8)) / 0x60;
        if (pfVar8 < puVar7 + 99) {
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
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
    }
    fVar4 = FLOAT_80574fa4;
    uVar10 = (uint)((int)puVar7 + (0x1f7 - (int)pfVar8)) / 0xc;
    if (pfVar8 < puVar7 + 0x7b) {
      do {
        pfVar8[2] = fVar4;
        pfVar8[1] = fVar4;
        *pfVar8 = fVar4;
        pfVar8 = pfVar8 + 3;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  FUN_80255a58();
  return;
}
