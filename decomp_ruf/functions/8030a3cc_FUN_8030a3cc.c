// ===== 8030a3cc FUN_8030a3cc =====

undefined4 *
FUN_8030a3cc(undefined4 *param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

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
  
  FUN_802f5da8(param_1,param_3,param_4);
  *param_1 = &DAT_8039d690;
  FUN_803079d0(param_1 + 0x40);
  fVar4 = FLOAT_805777a8;
  pfVar6 = (float *)(param_1 + 0x393);
  pfVar5 = (float *)(param_1 + 0x3af);
  param_1[0x38d] = 0;
  param_1[0x38e] = param_2;
  param_1[0x38f] = fVar4;
  param_1[0x390] = fVar4;
  param_1[0x391] = 0;
  param_1[0x392] = 0;
  fVar4 = FLOAT_805777a8;
  if (pfVar6 < pfVar5) {
    uVar7 = (int)pfVar5 - (int)(param_1 + 0x393);
    uVar8 = uVar7 + 0xf;
    uVar9 = ((int)uVar8 >> 4) + (uint)((int)uVar8 < 0 && (uVar8 & 0xf) != 0);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x393 <= pfVar5) {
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
        uVar7 = (uint)((int)param_1 + (0xebb - (int)pfVar6)) >> 7;
        if (pfVar6 < param_1 + 0x38f) {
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
    fVar4 = FLOAT_805777a8;
    uVar7 = (uint)((int)param_1 + (0xecb - (int)pfVar6)) >> 4;
    if (pfVar6 < param_1 + 0x3af) {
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
  return param_1;
}
