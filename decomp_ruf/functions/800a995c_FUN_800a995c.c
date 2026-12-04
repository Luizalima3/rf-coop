// ===== 800a995c FUN_800a995c =====

void FUN_800a995c(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  puVar6 = (undefined2 *)((int)param_1 + 0x102);
  puVar4 = (undefined2 *)((int)param_1 + 0x106);
  *param_1 = &DAT_803541d8;
  *(undefined2 *)((int)param_1 + 0xfe) = 0x2e8;
  *(undefined1 *)(param_1 + 0x40) = 1;
  *(undefined1 *)((int)param_1 + 0x101) = 1;
  if (puVar6 < puVar4) {
    uVar7 = (int)puVar4 - ((int)param_1 + 0x102);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if ((undefined2 *)((int)param_1 + 0x102) <= puVar4) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x105 - (int)puVar6)) >> 5,
         puVar6 < (undefined2 *)((int)param_1 + 0xe6))) {
        do {
          *puVar6 = 0x2e8;
          *(undefined1 *)(puVar6 + 1) = 1;
          *(undefined1 *)((int)puVar6 + 3) = 1;
          puVar6[2] = 0x2e8;
          *(undefined1 *)(puVar6 + 3) = 1;
          *(undefined1 *)((int)puVar6 + 7) = 1;
          puVar6[4] = 0x2e8;
          *(undefined1 *)(puVar6 + 5) = 1;
          *(undefined1 *)((int)puVar6 + 0xb) = 1;
          puVar6[6] = 0x2e8;
          *(undefined1 *)(puVar6 + 7) = 1;
          *(undefined1 *)((int)puVar6 + 0xf) = 1;
          puVar6[8] = 0x2e8;
          *(undefined1 *)(puVar6 + 9) = 1;
          *(undefined1 *)((int)puVar6 + 0x13) = 1;
          puVar6[10] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xb) = 1;
          *(undefined1 *)((int)puVar6 + 0x17) = 1;
          puVar6[0xc] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xd) = 1;
          *(undefined1 *)((int)puVar6 + 0x1b) = 1;
          puVar6[0xe] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xf) = 1;
          *(undefined1 *)((int)puVar6 + 0x1f) = 1;
          puVar6 = puVar6 + 0x10;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x109 - (int)puVar6)) >> 2;
    if (puVar6 < (undefined2 *)((int)param_1 + 0x106)) {
      do {
        *puVar6 = 0x2e8;
        *(undefined1 *)(puVar6 + 1) = 1;
        *(undefined1 *)((int)puVar6 + 3) = 1;
        puVar6 = puVar6 + 2;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar6 = (undefined2 *)((int)param_1 + 0x10a);
  puVar4 = (undefined2 *)((int)param_1 + 0x116);
  *(undefined2 *)((int)param_1 + 0x106) = 0x2e8;
  *(undefined1 *)(param_1 + 0x42) = 1;
  *(undefined1 *)((int)param_1 + 0x109) = 1;
  if (puVar6 < puVar4) {
    uVar7 = (int)puVar4 - ((int)param_1 + 0x10a);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if ((undefined2 *)((int)param_1 + 0x10a) <= puVar4) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x115 - (int)puVar6)) >> 5,
         puVar6 < (undefined2 *)((int)param_1 + 0xf6))) {
        do {
          *puVar6 = 0x2e8;
          *(undefined1 *)(puVar6 + 1) = 1;
          *(undefined1 *)((int)puVar6 + 3) = 1;
          puVar6[2] = 0x2e8;
          *(undefined1 *)(puVar6 + 3) = 1;
          *(undefined1 *)((int)puVar6 + 7) = 1;
          puVar6[4] = 0x2e8;
          *(undefined1 *)(puVar6 + 5) = 1;
          *(undefined1 *)((int)puVar6 + 0xb) = 1;
          puVar6[6] = 0x2e8;
          *(undefined1 *)(puVar6 + 7) = 1;
          *(undefined1 *)((int)puVar6 + 0xf) = 1;
          puVar6[8] = 0x2e8;
          *(undefined1 *)(puVar6 + 9) = 1;
          *(undefined1 *)((int)puVar6 + 0x13) = 1;
          puVar6[10] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xb) = 1;
          *(undefined1 *)((int)puVar6 + 0x17) = 1;
          puVar6[0xc] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xd) = 1;
          *(undefined1 *)((int)puVar6 + 0x1b) = 1;
          puVar6[0xe] = 0x2e8;
          *(undefined1 *)(puVar6 + 0xf) = 1;
          *(undefined1 *)((int)puVar6 + 0x1f) = 1;
          puVar6 = puVar6 + 0x10;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x119 - (int)puVar6)) >> 2;
    if (puVar6 < (undefined2 *)((int)param_1 + 0x116)) {
      do {
        *puVar6 = 0x2e8;
        *(undefined1 *)(puVar6 + 1) = 1;
        *(undefined1 *)((int)puVar6 + 3) = 1;
        puVar6 = puVar6 + 2;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = (undefined4 *)((int)param_1 + 0x122);
  puVar5 = param_1 + 0x53;
  *(undefined2 *)(param_1 + 0x47) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x11e) = 1;
  *(undefined1 *)((int)param_1 + 0x11f) = 1;
  if (puVar8 < puVar5) {
    uVar9 = (int)puVar5 - ((int)param_1 + 0x122);
    uVar10 = uVar9 + 5;
    uVar7 = (int)uVar10 / 6;
    uVar11 = uVar7 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if ((undefined4 *)((int)param_1 + 0x122) <= puVar5) {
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
        if (((uVar7 & 0x80000000) == 0) && ((uVar11 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x14b - (int)puVar8)) / 0x30, puVar8 < param_1 + 0x47)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)((int)puVar8 + 6) = 0x2e8;
          *(undefined1 *)(puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 9) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)((int)puVar8 + 0x12) = 0x2e8;
          *(undefined1 *)(puVar8 + 5) = 1;
          *(undefined1 *)((int)puVar8 + 0x15) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)((int)puVar8 + 0x1e) = 0x2e8;
          *(undefined1 *)(puVar8 + 8) = 1;
          *(undefined1 *)((int)puVar8 + 0x21) = 1;
          *(undefined2 *)(puVar8 + 9) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x26) = 1;
          *(undefined1 *)((int)puVar8 + 0x27) = 1;
          *(undefined2 *)((int)puVar8 + 0x2a) = 0x2e8;
          *(undefined1 *)(puVar8 + 0xb) = 1;
          *(undefined1 *)((int)puVar8 + 0x2d) = 1;
          puVar8 = puVar8 + 0xc;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x151 - (int)puVar8)) / 6;
    if (puVar8 < param_1 + 0x53) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = (undefined4 *)((int)puVar8 + 6);
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0x79;
  puVar5 = param_1 + 0xb4;
  *(undefined2 *)(param_1 + 0x6d) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x1b6) = 1;
  *(undefined1 *)((int)param_1 + 0x1b7) = 1;
  *(undefined2 *)(param_1 + 0x78) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x1e2) = 1;
  *(undefined1 *)((int)param_1 + 0x1e3) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0x79);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x79 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x2cf - (int)puVar8)) >> 5, puVar8 < param_1 + 0xac)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x2d3 - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0xb4) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0xb5;
  puVar5 = param_1 + 0xb8;
  *(undefined2 *)(param_1 + 0xb4) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x2d2) = 1;
  *(undefined1 *)((int)param_1 + 0x2d3) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0xb5);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xb5 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x2df - (int)puVar8)) >> 5, puVar8 < param_1 + 0xb0)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x2e3 - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0xb8) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0xb9;
  puVar5 = param_1 + 0xf4;
  *(undefined2 *)(param_1 + 0xb8) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x2e2) = 1;
  *(undefined1 *)((int)param_1 + 0x2e3) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0xb9);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xb9 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x3cf - (int)puVar8)) >> 5, puVar8 < param_1 + 0xec)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x3d3 - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0xf4) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0xf6;
  puVar5 = param_1 + 0x131;
  *(undefined2 *)(param_1 + 0xf5) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x3d6) = 1;
  *(undefined1 *)((int)param_1 + 0x3d7) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0xf6);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xf6 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x4c3 - (int)puVar8)) >> 5, puVar8 < param_1 + 0x129)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x4c7 - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0x131) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0x133;
  puVar5 = param_1 + 0x1aa;
  *(undefined2 *)(param_1 + 0x132) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x4ca) = 1;
  *(undefined1 *)((int)param_1 + 0x4cb) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0x133);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x133 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x6a7 - (int)puVar8)) >> 5, puVar8 < param_1 + 0x1a2)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x6ab - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0x1aa) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0x1ab;
  puVar5 = param_1 + 0x1c8;
  *(undefined2 *)(param_1 + 0x1aa) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x6aa) = 1;
  *(undefined1 *)((int)param_1 + 0x6ab) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0x1ab);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x1ab <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x71f - (int)puVar8)) >> 5, puVar8 < param_1 + 0x1c0)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x723 - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0x1c8) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0x1c9;
  puVar5 = param_1 + 0x1e6;
  *(undefined2 *)(param_1 + 0x1c8) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x722) = 1;
  *(undefined1 *)((int)param_1 + 0x723) = 1;
  if (puVar8 < puVar5) {
    uVar7 = (int)puVar5 - (int)(param_1 + 0x1c9);
    uVar9 = uVar7 + 3;
    uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
    uVar11 = uVar10 + 1;
    if (8 < (int)uVar11) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x1c9 <= puVar5) {
        bVar1 = true;
        if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
      if ((bVar3) &&
         (uVar7 = (uint)((int)param_1 + (0x797 - (int)puVar8)) >> 5, puVar8 < param_1 + 0x1de)) {
        do {
          *(undefined2 *)puVar8 = 0x2e8;
          *(undefined1 *)((int)puVar8 + 2) = 1;
          *(undefined1 *)((int)puVar8 + 3) = 1;
          *(undefined2 *)(puVar8 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 6) = 1;
          *(undefined1 *)((int)puVar8 + 7) = 1;
          *(undefined2 *)(puVar8 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 10) = 1;
          *(undefined1 *)((int)puVar8 + 0xb) = 1;
          *(undefined2 *)(puVar8 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0xe) = 1;
          *(undefined1 *)((int)puVar8 + 0xf) = 1;
          *(undefined2 *)(puVar8 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x12) = 1;
          *(undefined1 *)((int)puVar8 + 0x13) = 1;
          *(undefined2 *)(puVar8 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x16) = 1;
          *(undefined1 *)((int)puVar8 + 0x17) = 1;
          *(undefined2 *)(puVar8 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1a) = 1;
          *(undefined1 *)((int)puVar8 + 0x1b) = 1;
          *(undefined2 *)(puVar8 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar8 + 0x1e) = 1;
          *(undefined1 *)((int)puVar8 + 0x1f) = 1;
          puVar8 = puVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
    }
    uVar7 = (uint)((int)param_1 + (0x79b - (int)puVar8)) >> 2;
    if (puVar8 < param_1 + 0x1e6) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        puVar8 = puVar8 + 1;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  puVar8 = param_1 + 0x1e7;
  puVar5 = param_1 + 0x204;
  *(undefined2 *)(param_1 + 0x1e6) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0x79a) = 1;
  *(undefined1 *)((int)param_1 + 0x79b) = 1;
  if (puVar5 <= puVar8) {
    return;
  }
  uVar7 = (int)puVar5 - (int)(param_1 + 0x1e7);
  uVar9 = uVar7 + 3;
  uVar10 = ((int)uVar9 >> 2) + (uint)((int)uVar9 < 0 && (uVar9 & 3) != 0);
  uVar11 = uVar10 + 1;
  if (8 < (int)uVar11) {
    bVar3 = false;
    bVar2 = false;
    if (param_1 + 0x1e7 <= puVar5) {
      bVar1 = true;
      if (((uVar7 & 0x80000000) == 0) && ((uVar9 & 0x80000000) != 0)) {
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
    if ((bVar3) &&
       (uVar7 = (uint)((int)param_1 + (0x80f - (int)puVar8)) >> 5, puVar8 < param_1 + 0x1fc)) {
      do {
        *(undefined2 *)puVar8 = 0x2e8;
        *(undefined1 *)((int)puVar8 + 2) = 1;
        *(undefined1 *)((int)puVar8 + 3) = 1;
        *(undefined2 *)(puVar8 + 1) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 6) = 1;
        *(undefined1 *)((int)puVar8 + 7) = 1;
        *(undefined2 *)(puVar8 + 2) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 10) = 1;
        *(undefined1 *)((int)puVar8 + 0xb) = 1;
        *(undefined2 *)(puVar8 + 3) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 0xe) = 1;
        *(undefined1 *)((int)puVar8 + 0xf) = 1;
        *(undefined2 *)(puVar8 + 4) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 0x12) = 1;
        *(undefined1 *)((int)puVar8 + 0x13) = 1;
        *(undefined2 *)(puVar8 + 5) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 0x16) = 1;
        *(undefined1 *)((int)puVar8 + 0x17) = 1;
        *(undefined2 *)(puVar8 + 6) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 0x1a) = 1;
        *(undefined1 *)((int)puVar8 + 0x1b) = 1;
        *(undefined2 *)(puVar8 + 7) = 0x2e8;
        *(undefined1 *)((int)puVar8 + 0x1e) = 1;
        *(undefined1 *)((int)puVar8 + 0x1f) = 1;
        puVar8 = puVar8 + 8;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
  }
  uVar7 = (uint)((int)param_1 + (0x813 - (int)puVar8)) >> 2;
  if (param_1 + 0x204 <= puVar8) {
    return;
  }
  do {
    *(undefined2 *)puVar8 = 0x2e8;
    *(undefined1 *)((int)puVar8 + 2) = 1;
    *(undefined1 *)((int)puVar8 + 3) = 1;
    puVar8 = puVar8 + 1;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  return;
}
