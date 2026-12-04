// ===== 801c878c FUN_801c878c =====

undefined4 * FUN_801c878c(undefined4 *param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  FUN_800af074();
  fVar4 = FLOAT_80575de0;
  puVar8 = param_1 + 0x5c7;
  puVar7 = param_1 + 0x6b3;
  *param_1 = &DAT_803736e0;
  param_1[0x5a4] = 0;
  param_1[0x5c6] = fVar4;
  param_1[0x5c5] = fVar4;
  param_1[0x5c4] = fVar4;
  fVar4 = FLOAT_80575de0;
  if (puVar8 < puVar7) {
    uVar9 = (int)puVar7 - (int)(param_1 + 0x5c7);
    uVar11 = uVar9 + 0xf;
    uVar12 = ((int)uVar11 >> 4) + (uint)((int)uVar11 < 0 && (uVar11 & 0xf) != 0);
    uVar13 = uVar12 + 1;
    if (8 < (int)uVar13) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x5c7 <= puVar7) {
        bVar1 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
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
        uVar9 = (uint)((int)param_1 + (0x1acb - (int)puVar8)) >> 7;
        if (puVar8 < param_1 + 0x693) {
          do {
            puVar8[3] = fVar4;
            puVar8[2] = fVar4;
            puVar8[1] = fVar4;
            puVar8[7] = fVar4;
            puVar8[6] = fVar4;
            puVar8[5] = fVar4;
            puVar8[0xb] = fVar4;
            puVar8[10] = fVar4;
            puVar8[9] = fVar4;
            puVar8[0xf] = fVar4;
            puVar8[0xe] = fVar4;
            puVar8[0xd] = fVar4;
            puVar8[0x13] = fVar4;
            puVar8[0x12] = fVar4;
            puVar8[0x11] = fVar4;
            puVar8[0x17] = fVar4;
            puVar8[0x16] = fVar4;
            puVar8[0x15] = fVar4;
            puVar8[0x1b] = fVar4;
            puVar8[0x1a] = fVar4;
            puVar8[0x19] = fVar4;
            puVar8[0x1f] = fVar4;
            puVar8[0x1e] = fVar4;
            puVar8[0x1d] = fVar4;
            puVar8 = puVar8 + 0x20;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    fVar4 = FLOAT_80575de0;
    uVar9 = (uint)((int)param_1 + (0x1adb - (int)puVar8)) >> 4;
    if (puVar8 < param_1 + 0x6b3) {
      do {
        puVar8[3] = fVar4;
        puVar8[2] = fVar4;
        puVar8[1] = fVar4;
        puVar8 = puVar8 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  fVar4 = FLOAT_80575de0;
  pfVar10 = (float *)(param_1 + 0x6cc);
  pfVar5 = (float *)(param_1 + 0x723);
  param_1[0x6c4] = 0x28;
  param_1[0x6c3] = &DAT_80373938;
  param_1[0x6c6] = 0x29;
  param_1[0x6c5] = &DAT_80373908;
  param_1[0x6c7] = fVar4;
  param_1[0x6cb] = fVar4;
  param_1[0x6ca] = fVar4;
  param_1[0x6c9] = fVar4;
  fVar4 = FLOAT_80575de0;
  if (pfVar10 < pfVar5) {
    uVar9 = ((int)pfVar5 - (int)pfVar10) + 0xb;
    iVar6 = (int)uVar9 / 0xc + ((int)uVar9 >> 0x1f);
    uVar11 = iVar6 - (iVar6 >> 0x1f);
    uVar12 = uVar11 + 1;
    if (8 < (int)uVar12) {
      bVar3 = false;
      bVar2 = false;
      if (pfVar10 <= pfVar5) {
        bVar1 = true;
        if ((((int)pfVar5 - (int)pfVar10 & 0x80000000U) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
        uVar9 = (uint)((int)param_1 + (0x1c8b - (int)pfVar10)) / 0x60;
        if (pfVar10 < param_1 + 0x70b) {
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
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    fVar4 = FLOAT_80575de0;
    uVar9 = (uint)((int)param_1 + (0x1c97 - (int)pfVar10)) / 0xc;
    if (pfVar10 < param_1 + 0x723) {
      do {
        pfVar10[2] = fVar4;
        pfVar10[1] = fVar4;
        *pfVar10 = fVar4;
        pfVar10 = pfVar10 + 3;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  param_1[0x723] = 0;
  FUN_8020bea4(param_1 + 0x724);
  param_1[0x776] = 0x2a;
  param_1[0x775] = &DAT_803738d8;
  param_1[0x779] = 0;
  param_1[0x77a] = 0;
  param_1[0x77f] = param_2;
  param_1[0x77b] = 0;
  param_1[0x77c] = 0;
  param_1[0x77d] = 0;
  param_1[0x77e] = 0;
  param_1[0x5a5] = 0;
  param_1[0x5a6] = 0;
  param_1[0x5a7] = 0;
  param_1[0x5a8] = 0;
  param_1[0x5a9] = 0;
  param_1[0x5aa] = 0;
  param_1[0x5ab] = 0;
  param_1[0x5ac] = 0;
  param_1[0x5ad] = 0;
  param_1[0x5ae] = 0;
  param_1[0x5af] = 0;
  param_1[0x5b0] = 0;
  param_1[0x5b1] = 0;
  param_1[0x5b2] = 0;
  param_1[0x5b3] = 0;
  param_1[0x5b4] = 0;
  param_1[0x5b5] = 0;
  param_1[0x5b6] = 0;
  param_1[0x5b7] = 0;
  param_1[0x5b8] = 0;
  param_1[0x5b9] = 0;
  param_1[0x5ba] = 0;
  param_1[0x5bb] = 0;
  param_1[0x5bc] = 0;
  param_1[0x5bd] = 0;
  param_1[0x5be] = 0;
  param_1[0x5bf] = 0;
  param_1[0x5c0] = 0;
  param_1[0x5c1] = 0;
  param_1[0x5c2] = 0;
  return param_1;
}
