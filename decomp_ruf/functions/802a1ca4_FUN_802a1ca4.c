// ===== 802a1ca4 FUN_802a1ca4 =====

undefined4 FUN_802a1ca4(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  byte local_28 [4];
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  
  local_28[0] = DAT_80348448;
  local_28[1] = DAT_80348449;
  local_28[2] = DAT_8034844a;
  local_28[3] = DAT_8034844b;
  local_24 = DAT_8034844c;
  local_23 = DAT_8034844d;
  local_22 = DAT_8034844e;
  local_21 = DAT_8034844f;
  local_20 = DAT_80348450;
  local_1f = DAT_80348451;
  piVar6 = FUN_8028a274(2);
  if (piVar6 == (int *)0x0) {
    uVar7 = 0;
  }
  else {
    *(undefined2 *)((int)piVar6 + 2) = 0xd;
    *(undefined2 *)(piVar6 + 1) = 0;
    *(undefined1 *)(piVar6 + 2) = 0x3f;
    *(undefined1 *)((int)piVar6 + 9) = 0xc;
    *(undefined1 *)((int)piVar6 + 10) = 10;
    if (((param_1 <= param_2) && (param_2 < 0x4f)) && ((int)param_1 <= (int)param_2)) {
      uVar14 = param_2 - param_1;
      if (8 < (int)(uVar14 + 1)) {
        bVar5 = false;
        bVar4 = false;
        bVar3 = false;
        bVar1 = false;
        if (((int)param_2 < 0x7fffffff) && ((int)param_1 < 0x7fffffff)) {
          bVar1 = true;
        }
        if ((bVar1) && (param_1 != 0x80000000)) {
          bVar3 = true;
        }
        if (bVar3) {
          bVar1 = true;
          if (((param_2 & 0x80000000) == (-param_1 & 0x80000000)) &&
             ((param_2 & 0x80000000) != (uVar14 & 0x80000000))) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar4 = true;
          }
        }
        if (bVar4) {
          bVar1 = true;
          if (((uVar14 & 0x80000000) == 0) && ((uVar14 + 1 & 0x80000000) != 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar5 = true;
          }
        }
        if (bVar5) {
          uVar14 = param_2 - param_1 >> 3;
          pbVar8 = local_28 + ((int)param_1 >> 3) + (uint)((int)param_1 < 0 && (param_1 & 7) != 0);
          if ((int)param_1 <= (int)(param_2 - 8)) {
            do {
              iVar15 = (int)param_1 >> 0x1f;
              uVar9 = param_1 + 1;
              uVar12 = param_1 + 2;
              uVar11 = param_1 + 3;
              iVar2 = (int)uVar9 >> 0x1f;
              *pbVar8 = *pbVar8 & ~(byte)(1 << (iVar15 * 8 | param_1 * 0x20000000 + iVar15 >> 0x1d)
                                               - iVar15);
              uVar10 = param_1 + 4;
              pbVar8 = pbVar8 + 1;
              iVar17 = ((int)uVar9 >> 3) + (uint)((int)uVar9 < 0 && (uVar9 & 7) != 0);
              iVar15 = (int)uVar12 >> 0x1f;
              local_28[iVar17] =
                   local_28[iVar17] &
                   ~(byte)(1 << (iVar2 * 8 | uVar9 * 0x20000000 + iVar2 >> 0x1d) - iVar2);
              iVar17 = ((int)uVar12 >> 3) + (uint)((int)uVar12 < 0 && (uVar12 & 7) != 0);
              uVar13 = param_1 + 5;
              iVar2 = (int)uVar11 >> 0x1f;
              local_28[iVar17] =
                   local_28[iVar17] &
                   ~(byte)(1 << (iVar15 * 8 | uVar12 * 0x20000000 + iVar15 >> 0x1d) - iVar15);
              iVar15 = ((int)uVar11 >> 3) + (uint)((int)uVar11 < 0 && (uVar11 & 7) != 0);
              iVar17 = ((int)uVar10 >> 3) + (uint)((int)uVar10 < 0 && (uVar10 & 7) != 0);
              local_28[iVar15] =
                   local_28[iVar15] &
                   ~(byte)(1 << (iVar2 * 8 | uVar11 * 0x20000000 + iVar2 >> 0x1d) - iVar2);
              iVar15 = (int)uVar10 >> 0x1f;
              iVar16 = ((int)uVar13 >> 3) + (uint)((int)uVar13 < 0 && (uVar13 & 7) != 0);
              uVar11 = param_1 + 6;
              iVar2 = (int)uVar13 >> 0x1f;
              local_28[iVar17] =
                   local_28[iVar17] &
                   ~(byte)(1 << (iVar15 * 8 | uVar10 * 0x20000000 + iVar15 >> 0x1d) - iVar15);
              iVar17 = ((int)uVar11 >> 3) + (uint)((int)uVar11 < 0 && (uVar11 & 7) != 0);
              uVar9 = param_1 + 7;
              param_1 = param_1 + 8;
              iVar15 = (int)uVar11 >> 0x1f;
              local_28[iVar16] =
                   local_28[iVar16] &
                   ~(byte)(1 << (iVar2 * 8 | uVar13 * 0x20000000 + iVar2 >> 0x1d) - iVar2);
              iVar2 = (int)uVar9 >> 0x1f;
              local_28[iVar17] =
                   local_28[iVar17] &
                   ~(byte)(1 << (iVar15 * 8 | uVar11 * 0x20000000 + iVar15 >> 0x1d) - iVar15);
              iVar15 = ((int)uVar9 >> 3) + (uint)((int)uVar9 < 0 && (uVar9 & 7) != 0);
              local_28[iVar15] =
                   local_28[iVar15] &
                   ~(byte)(1 << (iVar2 * 8 | uVar9 * 0x20000000 + iVar2 >> 0x1d) - iVar2);
              uVar14 = uVar14 - 1;
            } while (uVar14 != 0);
          }
        }
      }
      iVar15 = (param_2 + 1) - param_1;
      if ((int)param_1 <= (int)param_2) {
        do {
          iVar2 = param_1 * 0x20000000;
          iVar17 = (int)param_1 >> 0x1f;
          bVar1 = (int)param_1 < 0;
          uVar14 = param_1 & 7;
          iVar16 = (int)param_1 >> 3;
          param_1 = param_1 + 1;
          iVar16 = iVar16 + (uint)(bVar1 && uVar14 != 0);
          local_28[iVar16] =
               local_28[iVar16] &
               ~(byte)(1 << (iVar17 * 8 | (uint)(iVar2 + iVar17) >> 0x1d) - iVar17);
          iVar15 = iVar15 + -1;
        } while (iVar15 != 0);
      }
    }
    *(byte *)((int)piVar6 + 0xb) = local_28[0];
    *(byte *)(piVar6 + 3) = local_28[1];
    *(byte *)((int)piVar6 + 0xd) = local_28[2];
    *(byte *)((int)piVar6 + 0xe) = local_28[3];
    *(undefined1 *)((int)piVar6 + 0xf) = local_24;
    *(undefined1 *)(piVar6 + 4) = local_23;
    *(undefined1 *)((int)piVar6 + 0x11) = local_22;
    *(undefined1 *)((int)piVar6 + 0x12) = local_21;
    *(undefined1 *)((int)piVar6 + 0x13) = local_20;
    *(undefined1 *)(piVar6 + 5) = local_1f;
    FUN_8029db78((undefined2 *)piVar6);
    uVar7 = 1;
  }
  return uVar7;
}
