// ===== 8010c300 FUN_8010c300 =====

undefined4 * FUN_8010c300(undefined4 *param_1)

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
  
  puVar6 = param_1 + 9;
  puVar5 = param_1 + 0x603;
  param_1[3] = 0xffffffff;
  param_1[5] = 0xffffffff;
  param_1[6] = 0;
  if (puVar6 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 9);
    uVar8 = uVar7 + 0x17;
    iVar4 = (int)uVar8 / 0x18 + ((int)uVar8 >> 0x1f);
    uVar9 = iVar4 - (iVar4 >> 0x1f);
    uVar10 = uVar9 + 1;
    if (8 < (int)uVar10) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 9 <= puVar5) {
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
         (uVar7 = (uint)((int)param_1 + (0x180b - (int)puVar6)) / 0xc0, puVar6 < param_1 + 0x5d3)) {
        do {
          *puVar6 = 0xffffffff;
          puVar6[2] = 0xffffffff;
          puVar6[3] = 0;
          puVar6[6] = 0xffffffff;
          puVar6[8] = 0xffffffff;
          puVar6[9] = 0;
          puVar6[0xc] = 0xffffffff;
          puVar6[0xe] = 0xffffffff;
          puVar6[0xf] = 0;
          puVar6[0x12] = 0xffffffff;
          puVar6[0x14] = 0xffffffff;
          puVar6[0x15] = 0;
          puVar6[0x18] = 0xffffffff;
          puVar6[0x1a] = 0xffffffff;
          puVar6[0x1b] = 0;
          puVar6[0x1e] = 0xffffffff;
          puVar6[0x20] = 0xffffffff;
          puVar6[0x21] = 0;
          puVar6[0x24] = 0xffffffff;
          puVar6[0x26] = 0xffffffff;
          puVar6[0x27] = 0;
          puVar6[0x2a] = 0xffffffff;
          puVar6[0x2c] = 0xffffffff;
          puVar6[0x2d] = 0;
          puVar6 = puVar6 + 0x30;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x1823 - (int)puVar6)) / 0x18;
    if (puVar6 < param_1 + 0x603) {
      do {
        *puVar6 = 0xffffffff;
        puVar6[2] = 0xffffffff;
        puVar6[3] = 0;
        puVar6 = puVar6 + 6;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  FUN_802de7dc(param_1,0x10);
  FUN_8010c9f0((int)param_1,0);
  return param_1;
}
