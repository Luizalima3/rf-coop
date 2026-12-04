// ===== 80189500 FUN_80189500 =====

undefined4 * FUN_80189500(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  puVar6 = param_1 + 0xc;
  puVar5 = param_1 + 0xe8;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0xffffffff;
  param_1[9] = 1;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (puVar6 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0xc);
    uVar8 = uVar7 + 0x27;
    iVar4 = (int)uVar8 / 0x28 + ((int)uVar8 >> 0x1f);
    uVar9 = iVar4 - (iVar4 >> 0x1f);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xc <= puVar5) {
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
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x39f - (int)puVar6)) / 0x140, puVar6 < param_1 + 0x98)) {
        do {
          *puVar6 = 0;
          puVar6[6] = 0;
          puVar6[5] = 0;
          puVar6[4] = 0xffffffff;
          puVar6[7] = 1;
          puVar6[1] = 0;
          puVar6[2] = 0;
          puVar6[3] = 0;
          puVar6[8] = 0;
          puVar6[9] = 0;
          puVar6[10] = 0;
          puVar6[0x10] = 0;
          puVar6[0xf] = 0;
          puVar6[0xe] = 0xffffffff;
          puVar6[0x11] = 1;
          puVar6[0xb] = 0;
          puVar6[0xc] = 0;
          puVar6[0xd] = 0;
          puVar6[0x12] = 0;
          puVar6[0x13] = 0;
          puVar6[0x14] = 0;
          puVar6[0x1a] = 0;
          puVar6[0x19] = 0;
          puVar6[0x18] = 0xffffffff;
          puVar6[0x1b] = 1;
          puVar6[0x15] = 0;
          puVar6[0x16] = 0;
          puVar6[0x17] = 0;
          puVar6[0x1c] = 0;
          puVar6[0x1d] = 0;
          puVar6[0x1e] = 0;
          puVar6[0x24] = 0;
          puVar6[0x23] = 0;
          puVar6[0x22] = 0xffffffff;
          puVar6[0x25] = 1;
          puVar6[0x1f] = 0;
          puVar6[0x20] = 0;
          puVar6[0x21] = 0;
          puVar6[0x26] = 0;
          puVar6[0x27] = 0;
          puVar6[0x28] = 0;
          puVar6[0x2e] = 0;
          puVar6[0x2d] = 0;
          puVar6[0x2c] = 0xffffffff;
          puVar6[0x2f] = 1;
          puVar6[0x29] = 0;
          puVar6[0x2a] = 0;
          puVar6[0x2b] = 0;
          puVar6[0x30] = 0;
          puVar6[0x31] = 0;
          puVar6[0x32] = 0;
          puVar6[0x38] = 0;
          puVar6[0x37] = 0;
          puVar6[0x36] = 0xffffffff;
          puVar6[0x39] = 1;
          puVar6[0x33] = 0;
          puVar6[0x34] = 0;
          puVar6[0x35] = 0;
          puVar6[0x3a] = 0;
          puVar6[0x3b] = 0;
          puVar6[0x3c] = 0;
          puVar6[0x42] = 0;
          puVar6[0x41] = 0;
          puVar6[0x40] = 0xffffffff;
          puVar6[0x43] = 1;
          puVar6[0x3d] = 0;
          puVar6[0x3e] = 0;
          puVar6[0x3f] = 0;
          puVar6[0x44] = 0;
          puVar6[0x45] = 0;
          puVar6[0x46] = 0;
          puVar6[0x4c] = 0;
          puVar6[0x4b] = 0;
          puVar6[0x4a] = 0xffffffff;
          puVar6[0x4d] = 1;
          puVar6[0x47] = 0;
          puVar6[0x48] = 0;
          puVar6[0x49] = 0;
          puVar6[0x4e] = 0;
          puVar6[0x4f] = 0;
          puVar6 = puVar6 + 0x50;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x3c7 - (int)puVar6)) / 0x28;
    if (puVar6 < param_1 + 0xe8) {
      do {
        *puVar6 = 0;
        puVar6[6] = 0;
        puVar6[5] = 0;
        puVar6[4] = 0xffffffff;
        puVar6[7] = 1;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[8] = 0;
        puVar6[9] = 0;
        puVar6 = puVar6 + 10;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  FUN_80189824(param_1);
  return param_1;
}
