// ===== 80066204 FUN_80066204 =====

undefined4 * FUN_80066204(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  FUN_800f2a1c(param_1);
  fVar7 = FLOAT_805725d8;
  *param_1 = &DAT_803500d0;
  param_1[0x99] = fVar7;
  param_1[0x98] = fVar7;
  param_1[0x97] = fVar7;
  param_1[0x9c] = fVar7;
  param_1[0x9b] = fVar7;
  param_1[0x9a] = fVar7;
  param_1[0xa0] = fVar7;
  param_1[0x9f] = fVar7;
  param_1[0x9e] = fVar7;
  param_1[0xa3] = fVar7;
  param_1[0xa2] = fVar7;
  param_1[0xa1] = fVar7;
  FUN_80255624((int)(param_1 + 0xa7),FUN_8007021c,FUN_80070278,0xac,4);
  FUN_80255624((int)(param_1 + 0x153),FUN_8007d490,FUN_8007d6ac,0x1a0,2);
  FUN_8007021c(param_1 + 0x224);
  FUN_800949d0(param_1 + 0x24f);
  fVar7 = FLOAT_805725d8;
  puVar12 = param_1 + 0x29d;
  puVar9 = param_1 + 0x2a0;
  param_1[0x259] = FLOAT_805725d8;
  param_1[600] = fVar7;
  param_1[599] = fVar7;
  param_1[0x25f] = fVar7;
  param_1[0x25e] = fVar7;
  param_1[0x25d] = fVar7;
  param_1[0x262] = fVar7;
  param_1[0x261] = fVar7;
  param_1[0x260] = fVar7;
  param_1[0x266] = fVar7;
  param_1[0x265] = fVar7;
  param_1[0x264] = fVar7;
  param_1[0x269] = fVar7;
  param_1[0x268] = fVar7;
  param_1[0x267] = fVar7;
  param_1[0x26e] = fVar7;
  param_1[0x26d] = fVar7;
  param_1[0x26c] = fVar7;
  param_1[0x271] = fVar7;
  param_1[0x270] = fVar7;
  param_1[0x26f] = fVar7;
  param_1[0x274] = fVar7;
  param_1[0x273] = fVar7;
  param_1[0x272] = fVar7;
  param_1[0x277] = fVar7;
  param_1[0x276] = fVar7;
  param_1[0x275] = fVar7;
  *(undefined2 *)(param_1 + 0x28a) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xa2a) = 1;
  *(undefined1 *)((int)param_1 + 0xa2b) = 1;
  param_1[0x28e] = fVar7;
  param_1[0x28d] = fVar7;
  param_1[0x28c] = fVar7;
  *(undefined2 *)(param_1 + 0x290) = 0;
  *(undefined1 *)((int)param_1 + 0xa42) = 0;
  *(undefined1 *)((int)param_1 + 0xa43) = 0;
  *(undefined2 *)(param_1 + 0x293) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xa4e) = 1;
  *(undefined1 *)((int)param_1 + 0xa4f) = 1;
  *(undefined2 *)(param_1 + 0x294) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xa52) = 1;
  *(undefined1 *)((int)param_1 + 0xa53) = 1;
  *(undefined2 *)(param_1 + 0x29c) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xa72) = 1;
  *(undefined1 *)((int)param_1 + 0xa73) = 1;
  if (puVar12 < puVar9) {
    uVar13 = (int)puVar9 - (int)(param_1 + 0x29d);
    uVar14 = uVar13 + 3;
    uVar15 = ((int)uVar14 >> 2) + (uint)((int)uVar14 < 0 && (uVar14 & 3) != 0);
    uVar16 = uVar15 + 1;
    if (8 < (int)uVar16) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x29d <= puVar9) {
        bVar1 = true;
        if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar15 & 0x80000000) == 0) && ((uVar16 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar13 = (uint)((int)param_1 + (0xa7f - (int)puVar12)) >> 5, puVar12 < param_1 + 0x298)) {
        do {
          *(undefined2 *)puVar12 = 0x2e8;
          *(undefined1 *)((int)puVar12 + 2) = 1;
          *(undefined1 *)((int)puVar12 + 3) = 1;
          *(undefined2 *)(puVar12 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 6) = 1;
          *(undefined1 *)((int)puVar12 + 7) = 1;
          *(undefined2 *)(puVar12 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 10) = 1;
          *(undefined1 *)((int)puVar12 + 0xb) = 1;
          *(undefined2 *)(puVar12 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0xe) = 1;
          *(undefined1 *)((int)puVar12 + 0xf) = 1;
          *(undefined2 *)(puVar12 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x12) = 1;
          *(undefined1 *)((int)puVar12 + 0x13) = 1;
          *(undefined2 *)(puVar12 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x16) = 1;
          *(undefined1 *)((int)puVar12 + 0x17) = 1;
          *(undefined2 *)(puVar12 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x1a) = 1;
          *(undefined1 *)((int)puVar12 + 0x1b) = 1;
          *(undefined2 *)(puVar12 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x1e) = 1;
          *(undefined1 *)((int)puVar12 + 0x1f) = 1;
          puVar12 = puVar12 + 8;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    uVar13 = (uint)((int)param_1 + (0xa83 - (int)puVar12)) >> 2;
    if (puVar12 < param_1 + 0x2a0) {
      do {
        *(undefined2 *)puVar12 = 0x2e8;
        *(undefined1 *)((int)puVar12 + 2) = 1;
        *(undefined1 *)((int)puVar12 + 3) = 1;
        puVar12 = puVar12 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  puVar12 = param_1 + 0x2a3;
  puVar9 = param_1 + 0x2ad;
  *(undefined2 *)(param_1 + 0x2a1) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xa86) = 1;
  *(undefined1 *)((int)param_1 + 0xa87) = 1;
  if (puVar12 < puVar9) {
    uVar13 = (int)puVar9 - (int)(param_1 + 0x2a3);
    uVar14 = uVar13 + 7;
    uVar15 = ((int)uVar14 >> 3) + (uint)((int)uVar14 < 0 && (uVar14 & 7) != 0);
    uVar16 = uVar15 + 1;
    if (8 < (int)uVar16) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x2a3 <= puVar9) {
        bVar1 = true;
        if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar15 & 0x80000000) == 0) && ((uVar16 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar13 = (uint)((int)param_1 + (0xab3 - (int)puVar12)) >> 6, puVar12 < param_1 + 0x29d)) {
        do {
          *(undefined2 *)puVar12 = 0x2e8;
          *(undefined1 *)((int)puVar12 + 2) = 1;
          *(undefined1 *)((int)puVar12 + 3) = 1;
          *(undefined2 *)(puVar12 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 10) = 1;
          *(undefined1 *)((int)puVar12 + 0xb) = 1;
          *(undefined2 *)(puVar12 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x12) = 1;
          *(undefined1 *)((int)puVar12 + 0x13) = 1;
          *(undefined2 *)(puVar12 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x1a) = 1;
          *(undefined1 *)((int)puVar12 + 0x1b) = 1;
          *(undefined2 *)(puVar12 + 8) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x22) = 1;
          *(undefined1 *)((int)puVar12 + 0x23) = 1;
          *(undefined2 *)(puVar12 + 10) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x2a) = 1;
          *(undefined1 *)((int)puVar12 + 0x2b) = 1;
          *(undefined2 *)(puVar12 + 0xc) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x32) = 1;
          *(undefined1 *)((int)puVar12 + 0x33) = 1;
          *(undefined2 *)(puVar12 + 0xe) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x3a) = 1;
          *(undefined1 *)((int)puVar12 + 0x3b) = 1;
          puVar12 = puVar12 + 0x10;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    uVar13 = (uint)((int)param_1 + (0xabb - (int)puVar12)) >> 3;
    if (puVar12 < param_1 + 0x2ad) {
      do {
        *(undefined2 *)puVar12 = 0x2e8;
        *(undefined1 *)((int)puVar12 + 2) = 1;
        *(undefined1 *)((int)puVar12 + 3) = 1;
        puVar12 = puVar12 + 2;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  fVar7 = FLOAT_805725d8;
  param_1[0x2b3] = FLOAT_805725d8;
  param_1[0x2b2] = fVar7;
  param_1[0x2b1] = fVar7;
  FUN_8018b660(param_1 + 0x2b5);
  FUN_8019fa70(param_1 + 0x337);
  FUN_800a17a4(param_1 + 0x37c);
  FUN_80255624((int)(param_1 + 0x3ca),FUN_800cdb68,FUN_800cdbc0,0xf4,5);
  FUN_8006f1b4(param_1 + 0x4fb);
  param_1[0x4fb] = &DAT_80350198;
  FUN_800cdb68(param_1 + 0x534);
  fVar7 = FLOAT_805725d8;
  pfVar11 = (float *)(param_1 + 0x581);
  pfVar10 = (float *)(param_1 + 0x584);
  param_1[0x580] = FLOAT_805725d8;
  param_1[0x57f] = fVar7;
  param_1[0x57e] = fVar7;
  fVar7 = FLOAT_805725d8;
  if (pfVar11 < pfVar10) {
    uVar13 = (int)pfVar10 - (int)(param_1 + 0x581);
    uVar14 = uVar13 + 0xb;
    iVar8 = (int)uVar14 / 0xc + ((int)uVar14 >> 0x1f);
    uVar15 = iVar8 - (iVar8 >> 0x1f);
    uVar16 = uVar15 + 1;
    if (8 < (int)uVar16) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x581 <= pfVar10) {
        bVar1 = true;
        if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar15 & 0x80000000) == 0) && ((uVar16 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar13 = (uint)((int)param_1 + (0x160f - (int)pfVar11)) / 0x60;
        if (pfVar11 < param_1 + 0x56c) {
          do {
            pfVar11[2] = fVar7;
            pfVar11[1] = fVar7;
            *pfVar11 = fVar7;
            pfVar11[5] = fVar7;
            pfVar11[4] = fVar7;
            pfVar11[3] = fVar7;
            pfVar11[8] = fVar7;
            pfVar11[7] = fVar7;
            pfVar11[6] = fVar7;
            pfVar11[0xb] = fVar7;
            pfVar11[10] = fVar7;
            pfVar11[9] = fVar7;
            pfVar11[0xe] = fVar7;
            pfVar11[0xd] = fVar7;
            pfVar11[0xc] = fVar7;
            pfVar11[0x11] = fVar7;
            pfVar11[0x10] = fVar7;
            pfVar11[0xf] = fVar7;
            pfVar11[0x14] = fVar7;
            pfVar11[0x13] = fVar7;
            pfVar11[0x12] = fVar7;
            pfVar11[0x17] = fVar7;
            pfVar11[0x16] = fVar7;
            pfVar11[0x15] = fVar7;
            pfVar11 = pfVar11 + 0x18;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
      }
    }
    fVar7 = FLOAT_805725d8;
    uVar13 = (uint)((int)param_1 + (0x161b - (int)pfVar11)) / 0xc;
    if (pfVar11 < param_1 + 0x584) {
      do {
        pfVar11[2] = fVar7;
        pfVar11[1] = fVar7;
        *pfVar11 = fVar7;
        pfVar11 = pfVar11 + 3;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  fVar7 = FLOAT_805725d8;
  param_1[0x58c] = FLOAT_805725d8;
  param_1[0x58b] = fVar7;
  param_1[0x58a] = fVar7;
  param_1[0x97] = DAT_804890d4;
  param_1[0x98] = DAT_804890d8;
  param_1[0x99] = DAT_804890dc;
  param_1[0x95] = 8;
  param_1[0x96] = 8;
  param_1[0x9d] = fVar7;
  param_1[0x292] = 0;
  param_1[0x223] = 1;
  param_1[0x282] = 0x21;
  param_1[0x283] = 0x21;
  param_1[0x284] = 0x21;
  param_1[0x285] = 0;
  FUN_8006c418((int)param_1);
  FUN_8006c34c((int)param_1);
  param_1[0x29a] = 0;
  param_1[0x29b] = 4;
  param_1[0x2a0] = 0;
  param_1[0x286] = 0x78;
  param_1[0x571] = 0xffffffff;
  param_1[0x572] = 0;
  FUN_8006c858((int)param_1);
  uVar4 = DAT_804890c8;
  param_1[0x267] = DAT_804890c8;
  uVar5 = DAT_804890cc;
  param_1[0x268] = DAT_804890cc;
  uVar6 = DAT_804890d0;
  param_1[0x269] = DAT_804890d0;
  param_1[0x26f] = uVar4;
  param_1[0x270] = uVar5;
  param_1[0x271] = uVar6;
  param_1[0x279] = 0;
  param_1[0x27b] = 1;
  param_1[0x27a] = 0;
  param_1[0x27c] = 0;
  param_1[0x27e] = 0;
  param_1[0x27d] = 0;
  param_1[0x579] = 0;
  param_1[0x587] = 0;
  param_1[0x588] = 0;
  param_1[0x589] = 0;
  param_1[0x58e] = 0;
  param_1[0x58f] = 0;
  param_1[0x590] = 0;
  param_1[0x591] = 0;
  FUN_801a0954((int)param_1);
  param_1[0x287] = 0;
  param_1[0x299] = 0;
  param_1[0x592] = 0;
  return param_1;
}
