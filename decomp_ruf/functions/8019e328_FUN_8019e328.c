// ===== 8019e328 FUN_8019e328 =====

undefined4 * FUN_8019e328(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  
  FUN_800efd28(param_1);
  fVar4 = FLOAT_805757d8;
  puVar6 = param_1 + 8;
  puVar11 = param_1 + 0xa3;
  *param_1 = &DAT_80370da0;
  param_1[7] = fVar4;
  param_1[6] = fVar4;
  param_1[5] = fVar4;
  fVar4 = FLOAT_805757d8;
  if (puVar6 < puVar11) {
    uVar7 = (int)puVar11 - (int)(param_1 + 8);
    uVar8 = uVar7 + 0x13;
    iVar5 = (int)uVar8 / 0x14 + ((int)uVar8 >> 0x1f);
    uVar9 = iVar5 - (iVar5 >> 0x1f);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 8 <= puVar11) {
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
        uVar7 = (uint)((int)param_1 + (0x28b - (int)puVar6)) / 0xa0;
        if (puVar6 < param_1 + 0x7b) {
          do {
            puVar6[4] = fVar4;
            puVar6[3] = fVar4;
            puVar6[2] = fVar4;
            puVar6[9] = fVar4;
            puVar6[8] = fVar4;
            puVar6[7] = fVar4;
            puVar6[0xe] = fVar4;
            puVar6[0xd] = fVar4;
            puVar6[0xc] = fVar4;
            puVar6[0x13] = fVar4;
            puVar6[0x12] = fVar4;
            puVar6[0x11] = fVar4;
            puVar6[0x18] = fVar4;
            puVar6[0x17] = fVar4;
            puVar6[0x16] = fVar4;
            puVar6[0x1d] = fVar4;
            puVar6[0x1c] = fVar4;
            puVar6[0x1b] = fVar4;
            puVar6[0x22] = fVar4;
            puVar6[0x21] = fVar4;
            puVar6[0x20] = fVar4;
            puVar6[0x27] = fVar4;
            puVar6[0x26] = fVar4;
            puVar6[0x25] = fVar4;
            puVar6 = puVar6 + 0x28;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
      }
    }
    fVar4 = FLOAT_805757d8;
    uVar7 = (uint)((int)param_1 + (0x29f - (int)puVar6)) / 0x14;
    if (puVar6 < param_1 + 0xa3) {
      do {
        puVar6[4] = fVar4;
        puVar6[3] = fVar4;
        puVar6[2] = fVar4;
        puVar6 = puVar6 + 5;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar11 = param_1 + 3;
  iVar5 = 0;
  do {
    FUN_8019f15c(param_1,puVar11);
    iVar5 = iVar5 + 1;
    puVar11 = puVar11 + 5;
  } while (iVar5 < 0x20);
  return param_1;
}
