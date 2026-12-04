// ===== 8014b9d4 FUN_8014b9d4 =====

void FUN_8014b9d4(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  fVar4 = FLOAT_805746e0;
  pfVar7 = (float *)(param_1 + 0x13);
  pfVar6 = (float *)(param_1 + 0x19);
  *param_1 = &DAT_803655f8;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = fVar4;
  param_1[0x12] = fVar4;
  param_1[0x11] = fVar4;
  param_1[0x10] = fVar4;
  fVar4 = FLOAT_805746e0;
  if (pfVar7 < pfVar6) {
    uVar8 = (int)pfVar6 - (int)(param_1 + 0x13);
    uVar9 = uVar8 + 0xb;
    iVar5 = (int)uVar9 / 0xc + ((int)uVar9 >> 0x1f);
    uVar10 = iVar5 - (iVar5 >> 0x1f);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x13 <= pfVar6) {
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
        uVar8 = (uint)((int)param_1 + (99 - (int)pfVar7)) / 0x60;
        if (pfVar7 < param_1 + 1) {
          do {
            pfVar7[2] = fVar4;
            pfVar7[1] = fVar4;
            *pfVar7 = fVar4;
            pfVar7[5] = fVar4;
            pfVar7[4] = fVar4;
            pfVar7[3] = fVar4;
            pfVar7[8] = fVar4;
            pfVar7[7] = fVar4;
            pfVar7[6] = fVar4;
            pfVar7[0xb] = fVar4;
            pfVar7[10] = fVar4;
            pfVar7[9] = fVar4;
            pfVar7[0xe] = fVar4;
            pfVar7[0xd] = fVar4;
            pfVar7[0xc] = fVar4;
            pfVar7[0x11] = fVar4;
            pfVar7[0x10] = fVar4;
            pfVar7[0xf] = fVar4;
            pfVar7[0x14] = fVar4;
            pfVar7[0x13] = fVar4;
            pfVar7[0x12] = fVar4;
            pfVar7[0x17] = fVar4;
            pfVar7[0x16] = fVar4;
            pfVar7[0x15] = fVar4;
            pfVar7 = pfVar7 + 0x18;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    fVar4 = FLOAT_805746e0;
    uVar8 = (uint)((int)param_1 + (0x6f - (int)pfVar7)) / 0xc;
    if (pfVar7 < param_1 + 0x19) {
      do {
        pfVar7[2] = fVar4;
        pfVar7[1] = fVar4;
        *pfVar7 = fVar4;
        pfVar7 = pfVar7 + 3;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x20] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  return;
}
