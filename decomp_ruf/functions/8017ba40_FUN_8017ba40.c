// ===== 8017ba40 FUN_8017ba40 =====

int FUN_8017ba40(int param_1)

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
  
  FUN_80255624(param_1,FUN_8017bc44,FUN_8017bc74,0x1c,4);
  FUN_8007ae0c((undefined4 *)(param_1 + 0x70));
  FUN_80255624(param_1 + 0x98,FUN_8017e4ec,FUN_8017e700,0x114,0xf0);
  fVar4 = FLOAT_80575028;
  *(float *)(param_1 + 0x10360) = FLOAT_80575028;
  pfVar6 = (float *)(param_1 + 0x105b0);
  *(float *)(param_1 + 0x1035c) = fVar4;
  *(float *)(param_1 + 0x10358) = fVar4;
  fVar4 = FLOAT_80575028;
  pfVar7 = (float *)(param_1 + 0x1036c);
  if (pfVar7 < pfVar6) {
    uVar8 = (int)pfVar6 - (param_1 + 0x1036c);
    uVar9 = uVar8 + 0x13;
    iVar5 = (int)uVar9 / 0x14 + ((int)uVar9 >> 0x1f);
    uVar10 = iVar5 - (iVar5 >> 0x1f);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if ((float *)(param_1 + 0x1036c) <= pfVar6) {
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
        uVar8 = (uint)((param_1 + 0x105af) - (int)pfVar7) / 0xa0;
        if (pfVar7 < (float *)(param_1 + 0x10510)) {
          do {
            pfVar7[2] = fVar4;
            pfVar7[1] = fVar4;
            *pfVar7 = fVar4;
            pfVar7[7] = fVar4;
            pfVar7[6] = fVar4;
            pfVar7[5] = fVar4;
            pfVar7[0xc] = fVar4;
            pfVar7[0xb] = fVar4;
            pfVar7[10] = fVar4;
            pfVar7[0x11] = fVar4;
            pfVar7[0x10] = fVar4;
            pfVar7[0xf] = fVar4;
            pfVar7[0x16] = fVar4;
            pfVar7[0x15] = fVar4;
            pfVar7[0x14] = fVar4;
            pfVar7[0x1b] = fVar4;
            pfVar7[0x1a] = fVar4;
            pfVar7[0x19] = fVar4;
            pfVar7[0x20] = fVar4;
            pfVar7[0x1f] = fVar4;
            pfVar7[0x1e] = fVar4;
            pfVar7[0x25] = fVar4;
            pfVar7[0x24] = fVar4;
            pfVar7[0x23] = fVar4;
            pfVar7 = pfVar7 + 0x28;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
    }
    fVar4 = FLOAT_80575028;
    uVar8 = (uint)((param_1 + 0x105c3) - (int)pfVar7) / 0x14;
    if (pfVar7 < (float *)(param_1 + 0x105b0)) {
      do {
        pfVar7[2] = fVar4;
        pfVar7[1] = fVar4;
        *pfVar7 = fVar4;
        pfVar7 = pfVar7 + 5;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  *(undefined4 *)(param_1 + 0x94) = 0;
  return param_1;
}
