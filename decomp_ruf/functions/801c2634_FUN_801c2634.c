// ===== 801c2634 FUN_801c2634 =====

undefined4 * FUN_801c2634(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  FUN_801e6f24(param_1);
  *param_1 = &DAT_80373208;
  FUN_801c35e4(param_1 + 0x33f,param_1);
  fVar5 = FLOAT_80575cfc;
  fVar4 = FLOAT_80575cd8;
  puVar8 = param_1 + 0x377;
  puVar7 = param_1 + 0x386;
  param_1[0x34c] = 0;
  param_1[0x34d] = 1;
  param_1[0x34e] = fVar4;
  param_1[0x34f] = fVar5;
  param_1[0x350] = 0;
  param_1[0x351] = 0;
  param_1[0x375] = fVar5;
  param_1[0x374] = fVar5;
  param_1[0x373] = fVar5;
  fVar4 = FLOAT_80575cfc;
  if (puVar8 < puVar7) {
    uVar9 = (int)puVar7 - (int)(param_1 + 0x377);
    uVar10 = uVar9 + 0x13;
    iVar6 = (int)uVar10 / 0x14 + ((int)uVar10 >> 0x1f);
    uVar11 = iVar6 - (iVar6 >> 0x1f);
    uVar12 = uVar11 + 1;
    if (8 < (int)uVar12) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x377 <= puVar7) {
        bVar1 = true;
        if (((uVar9 & 0x80000000) == 0) && ((uVar10 & 0x80000000) != 0)) {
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
        uVar9 = (uint)((int)param_1 + (0xe17 - (int)puVar8)) / 0xa0;
        if (puVar8 < param_1 + 0x35e) {
          do {
            puVar8[3] = fVar4;
            puVar8[2] = fVar4;
            puVar8[1] = fVar4;
            puVar8[8] = fVar4;
            puVar8[7] = fVar4;
            puVar8[6] = fVar4;
            puVar8[0xd] = fVar4;
            puVar8[0xc] = fVar4;
            puVar8[0xb] = fVar4;
            puVar8[0x12] = fVar4;
            puVar8[0x11] = fVar4;
            puVar8[0x10] = fVar4;
            puVar8[0x17] = fVar4;
            puVar8[0x16] = fVar4;
            puVar8[0x15] = fVar4;
            puVar8[0x1c] = fVar4;
            puVar8[0x1b] = fVar4;
            puVar8[0x1a] = fVar4;
            puVar8[0x21] = fVar4;
            puVar8[0x20] = fVar4;
            puVar8[0x1f] = fVar4;
            puVar8[0x26] = fVar4;
            puVar8[0x25] = fVar4;
            puVar8[0x24] = fVar4;
            puVar8 = puVar8 + 0x28;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
    }
    fVar4 = FLOAT_80575cfc;
    uVar9 = (uint)((int)param_1 + (0xe2b - (int)puVar8)) / 0x14;
    if (puVar8 < param_1 + 0x386) {
      do {
        puVar8[3] = fVar4;
        puVar8[2] = fVar4;
        puVar8[1] = fVar4;
        puVar8 = puVar8 + 5;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
  }
  FUN_8006f1b4(param_1 + 0x386);
  param_1[0x386] = &DAT_80350198;
  param_1[0x3bf] = 0;
  param_1[0x3c0] = 0xffffffff;
  FUN_801c25b0(param_1 + 0x3c1);
  param_1[0x3c5] = FLOAT_80575cfc;
  FUN_8000443c((int)(param_1 + 0x352),0,0x80);
  if (DAT_80571340 == '\0') {
    DAT_804db65c = &DAT_80371eb0;
    DAT_804db660 = FUN_801c38ac(&DAT_804db65c);
    DAT_804db65c = &DAT_80373170;
    DAT_80571340 = '\x01';
  }
  FUN_801c3600((int)(param_1 + 0x33f),DAT_804db660);
  return param_1;
}
