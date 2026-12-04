// ===== 800b9c40 FUN_800b9c40 =====

/* WARNING: Removing unreachable block (ram,0x800bac08) */
/* WARNING: Removing unreachable block (ram,0x800bac00) */
/* WARNING: Removing unreachable block (ram,0x800babf8) */
/* WARNING: Removing unreachable block (ram,0x800babf0) */
/* WARNING: Removing unreachable block (ram,0x800babe8) */
/* WARNING: Removing unreachable block (ram,0x800babe0) */
/* WARNING: Removing unreachable block (ram,0x800babd8) */
/* WARNING: Removing unreachable block (ram,0x800babd0) */
/* WARNING: Removing unreachable block (ram,0x800babc8) */
/* WARNING: Removing unreachable block (ram,0x800babc0) */
/* WARNING: Removing unreachable block (ram,0x800b9c98) */
/* WARNING: Removing unreachable block (ram,0x800b9c90) */
/* WARNING: Removing unreachable block (ram,0x800b9c88) */
/* WARNING: Removing unreachable block (ram,0x800b9c80) */
/* WARNING: Removing unreachable block (ram,0x800b9c78) */
/* WARNING: Removing unreachable block (ram,0x800b9c70) */
/* WARNING: Removing unreachable block (ram,0x800b9c68) */
/* WARNING: Removing unreachable block (ram,0x800b9c60) */
/* WARNING: Removing unreachable block (ram,0x800b9c58) */
/* WARNING: Removing unreachable block (ram,0x800b9c50) */

void FUN_800b9c40(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  fVar1 = FLOAT_80572d24;
  if ((DAT_80571100 == 1) && (*(int *)(param_1 + 0x14) == 0)) {
    *(float *)(param_1 + 8) = FLOAT_80572c9c;
    fVar3 = FLOAT_80572d28;
    fVar2 = FLOAT_80572d20;
    iVar11 = 2;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x2c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x9c);
      *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(iVar10 + 0xa0);
      fVar4 = fVar2 * (fVar1 - *(float *)(iVar10 + 0x90)) + *(float *)(iVar10 + 0xa4);
      *(float *)(iVar10 + 0xa4) = fVar4;
      *(float *)(iVar10 + 0x1c) = *(float *)(iVar10 + 0x90) + fVar4;
      *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(iVar10 + 0x94);
      *(float *)(iVar10 + 0x26c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x2dc);
      *(undefined4 *)(iVar10 + 0x268) = *(undefined4 *)(iVar10 + 0x2e0);
      fVar4 = fVar2 * (fVar3 - *(float *)(iVar10 + 0x2d0)) + *(float *)(iVar10 + 0x2e4);
      *(float *)(iVar10 + 0x2e4) = fVar4;
      *(float *)(iVar10 + 0x25c) = *(float *)(iVar10 + 0x2d0) + fVar4;
      *(undefined4 *)(iVar10 + 0x260) = *(undefined4 *)(iVar10 + 0x2d4);
      *(float *)(iVar10 + 0xbc) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 300);
      *(undefined4 *)(iVar10 + 0xb8) = *(undefined4 *)(iVar10 + 0x130);
      fVar4 = fVar2 * (fVar1 - *(float *)(iVar10 + 0x120)) + *(float *)(iVar10 + 0x134);
      *(float *)(iVar10 + 0x134) = fVar4;
      *(float *)(iVar10 + 0xac) = *(float *)(iVar10 + 0x120) + fVar4;
      *(undefined4 *)(iVar10 + 0xb0) = *(undefined4 *)(iVar10 + 0x124);
      *(float *)(iVar10 + 0x2fc) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x36c);
      *(undefined4 *)(iVar10 + 0x2f8) = *(undefined4 *)(iVar10 + 0x370);
      fVar4 = fVar2 * (fVar3 - *(float *)(iVar10 + 0x360)) + *(float *)(iVar10 + 0x374);
      *(float *)(iVar10 + 0x374) = fVar4;
      *(float *)(iVar10 + 0x2ec) = *(float *)(iVar10 + 0x360) + fVar4;
      *(undefined4 *)(iVar10 + 0x2f0) = *(undefined4 *)(iVar10 + 0x364);
      fVar8 = FLOAT_80572d28;
      fVar7 = FLOAT_80572d24;
      fVar4 = FLOAT_80572d20;
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar11 = 3;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0xc34) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0xca4);
      *(undefined4 *)(iVar10 + 0xc30) = *(undefined4 *)(iVar10 + 0xca8);
      fVar1 = fVar4 * (fVar7 - *(float *)(iVar10 + 0xc98)) + *(float *)(iVar10 + 0xcac);
      *(float *)(iVar10 + 0xcac) = fVar1;
      *(float *)(iVar10 + 0xc24) = *(float *)(iVar10 + 0xc98) + fVar1;
      *(undefined4 *)(iVar10 + 0xc28) = *(undefined4 *)(iVar10 + 0xc9c);
      *(float *)(iVar10 + 0xf94) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x1004);
      *(undefined4 *)(iVar10 + 0xf90) = *(undefined4 *)(iVar10 + 0x1008);
      fVar1 = fVar4 * (fVar8 - *(float *)(iVar10 + 0xff8)) + *(float *)(iVar10 + 0x100c);
      *(float *)(iVar10 + 0x100c) = fVar1;
      *(float *)(iVar10 + 0xf84) = *(float *)(iVar10 + 0xff8) + fVar1;
      *(undefined4 *)(iVar10 + 0xf88) = *(undefined4 *)(iVar10 + 0xffc);
      *(float *)(iVar10 + 0xcc4) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0xd34);
      *(undefined4 *)(iVar10 + 0xcc0) = *(undefined4 *)(iVar10 + 0xd38);
      fVar1 = fVar4 * (fVar7 - *(float *)(iVar10 + 0xd28)) + *(float *)(iVar10 + 0xd3c);
      *(float *)(iVar10 + 0xd3c) = fVar1;
      *(float *)(iVar10 + 0xcb4) = *(float *)(iVar10 + 0xd28) + fVar1;
      *(undefined4 *)(iVar10 + 0xcb8) = *(undefined4 *)(iVar10 + 0xd2c);
      *(float *)(iVar10 + 0x1024) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x1094);
      *(undefined4 *)(iVar10 + 0x1020) = *(undefined4 *)(iVar10 + 0x1098);
      fVar1 = fVar4 * (fVar8 - *(float *)(iVar10 + 0x1088)) + *(float *)(iVar10 + 0x109c);
      *(float *)(iVar10 + 0x109c) = fVar1;
      *(float *)(iVar10 + 0x1014) = *(float *)(iVar10 + 0x1088) + fVar1;
      *(undefined4 *)(iVar10 + 0x1018) = *(undefined4 *)(iVar10 + 0x108c);
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar11 = 0;
    dVar21 = (double)FLOAT_80572d28;
    dVar22 = (double)FLOAT_80572d20;
    fVar1 = (float)(dVar22 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x159c)) +
                   (double)*(float *)(param_1 + 0x15b0));
    fVar2 = (float)(dVar22 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x162c)) +
                   (double)*(float *)(param_1 + 0x1640));
    fVar3 = (float)(dVar22 * (double)(float)(dVar21 - (double)*(float *)(param_1 + 0x804)) +
                   (double)*(float *)(param_1 + 0x818));
    fVar4 = (float)(dVar22 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x16c0)) +
                   (double)*(float *)(param_1 + 0x16d4));
    *(float *)(param_1 + 0x1640) = fVar2;
    dVar20 = (double)FLOAT_80572d30;
    *(float *)(param_1 + 0x15b8) = *(float *)(param_1 + 0x162c) + fVar2;
    dVar19 = (double)FLOAT_80572ce4;
    *(undefined4 *)(param_1 + 0x15bc) = *(undefined4 *)(param_1 + 0x1630);
    dVar18 = DOUBLE_80572d08;
    *(float *)(param_1 + 0x15b0) = fVar1;
    dVar17 = (double)FLOAT_80572d34;
    *(float *)(param_1 + 0x1528) = *(float *)(param_1 + 0x159c) + fVar1;
    dVar16 = (double)FLOAT_80572d3c;
    *(undefined4 *)(param_1 + 0x152c) = *(undefined4 *)(param_1 + 0x15a0);
    dVar15 = (double)FLOAT_80572d38;
    *(float *)(param_1 + 0x16d4) = fVar4;
    dVar14 = (double)FLOAT_80572d24;
    *(float *)(param_1 + 0x164c) = *(float *)(param_1 + 0x16c0) + fVar4;
    *(undefined4 *)(param_1 + 0x1650) = *(undefined4 *)(param_1 + 0x16c4);
    *(float *)(param_1 + 0x7a0) = *(float *)(param_1 + 0x810) * *(float *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x79c) = *(undefined4 *)(param_1 + 0x814);
    *(float *)(param_1 + 0x818) = fVar3;
    *(float *)(param_1 + 0x790) = (float)((double)*(float *)(param_1 + 0x804) + (double)fVar3);
    *(undefined4 *)(param_1 + 0x794) = *(undefined4 *)(param_1 + 0x808);
    iVar10 = param_1;
    do {
      if (*(int *)(iVar10 + 0x81c) != 0) {
        fVar1 = (float)(dVar22 * (double)(float)(dVar21 - (double)*(float *)(iVar10 + 0x820)) +
                       (double)*(float *)(iVar10 + 0x82c));
        *(float *)(iVar10 + 0x82c) = fVar1;
        uVar5 = *(undefined4 *)(iVar10 + 0x828);
        uVar6 = *(undefined4 *)(iVar10 + 0x824);
        iVar9 = *(int *)(iVar10 + 0x81c);
        *(float *)(iVar9 + 4) = *(float *)(iVar10 + 0x820) + fVar1;
        *(undefined4 *)(iVar9 + 8) = uVar6;
        *(undefined4 *)(iVar9 + 0xc) = uVar5;
        *(float *)(iVar10 + 0x844) = (float)(dVar20 * (double)*(float *)(param_1 + 8));
        *(float *)(iVar10 + 0x840) = (float)dVar19;
        *(float *)(iVar10 + 0x8b8) = (float)(dVar20 * (double)*(float *)(param_1 + 8));
        *(float *)(iVar10 + 0x8b4) = (float)dVar19;
        dVar12 = FUN_80262704((double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar11) ^
                                                                               0x80000000) - dVar18)
                                             ));
        *(float *)(iVar10 + 0x834) =
             (float)((double)*(float *)(param_1 + 8) * (double)*(float *)(iVar10 + 0x82c) +
                    (double)(float)(dVar14 * (double)*(float *)(param_1 + 8) +
                                   (double)*(float *)(iVar10 + 0x820)));
        *(float *)(iVar10 + 0x838) = (float)(dVar16 * (double)(float)dVar12 + dVar15);
        dVar12 = FUN_80262704((double)(float)(dVar17 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar11) ^
                                                                               0x80000000) - dVar18)
                                             ));
        dVar13 = (double)*(float *)(param_1 + 8);
        *(float *)(iVar10 + 0x8a8) =
             -(float)(dVar20 * dVar13 -
                     (double)(float)(dVar13 * (double)*(float *)(iVar10 + 0x82c) +
                                    (double)(float)(dVar14 * dVar13 +
                                                   (double)*(float *)(iVar10 + 0x820))));
        *(float *)(iVar10 + 0x8ac) = (float)(dVar16 * (double)(float)dVar12 + dVar15);
      }
      fVar2 = FLOAT_80572d2c;
      fVar1 = FLOAT_80572d20;
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 0xfc;
    } while (iVar11 < 4);
    fVar3 = FLOAT_80572d20 * (FLOAT_80572d2c - *(float *)(param_1 + 0x1e30)) +
            *(float *)(param_1 + 0x1e44);
    *(undefined4 *)(param_1 + 0x1dc8) = *(undefined4 *)(param_1 + 0x1e40);
    *(float *)(param_1 + 0x1e44) = fVar3;
    *(float *)(param_1 + 0x1dcc) = *(float *)(param_1 + 0x1e3c) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x1dbc) = *(float *)(param_1 + 0x1e30) + fVar3;
    *(undefined4 *)(param_1 + 0x1dc0) = *(undefined4 *)(param_1 + 0x1e34);
    iVar11 = 2;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x4b4) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x524);
      *(undefined4 *)(iVar10 + 0x4b0) = *(undefined4 *)(iVar10 + 0x528);
      fVar4 = fVar1 * (fVar2 - *(float *)(iVar10 + 0x518)) + *(float *)(iVar10 + 0x52c);
      *(float *)(iVar10 + 0x52c) = fVar4;
      fVar3 = *(float *)(param_1 + 0x6e0);
      *(float *)(iVar10 + 0x4a4) = *(float *)(iVar10 + 0x518) + fVar4;
      *(float *)(iVar10 + 0x4a8) = fVar3 + *(float *)(iVar10 + 0x51c);
      *(float *)(iVar10 + 0x544) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x5b4);
      *(undefined4 *)(iVar10 + 0x540) = *(undefined4 *)(iVar10 + 0x5b8);
      fVar4 = fVar1 * (fVar2 - *(float *)(iVar10 + 0x5a8)) + *(float *)(iVar10 + 0x5bc);
      *(float *)(iVar10 + 0x5bc) = fVar4;
      fVar3 = *(float *)(param_1 + 0x6e0);
      *(float *)(iVar10 + 0x534) = *(float *)(iVar10 + 0x5a8) + fVar4;
      *(float *)(iVar10 + 0x538) = fVar3 + *(float *)(iVar10 + 0x5ac);
      fVar3 = FLOAT_80572d20;
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    fVar1 = FLOAT_80572d20 * (FLOAT_80572d2c - *(float *)(param_1 + 0x770)) +
            *(float *)(param_1 + 0x784);
    *(undefined4 *)(param_1 + 0x708) = *(undefined4 *)(param_1 + 0x780);
    fVar2 = FLOAT_80572d24;
    *(float *)(param_1 + 0x70c) = *(float *)(param_1 + 0x77c) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x784) = fVar1;
    *(float *)(param_1 + 0x6fc) = *(float *)(param_1 + 0x770) + fVar1;
    *(float *)(param_1 + 0x700) = *(float *)(param_1 + 0x774) + *(float *)(param_1 + 0x6e0);
    *(float *)(param_1 + 0x12f4) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1364);
    *(undefined4 *)(param_1 + 0x12f0) = *(undefined4 *)(param_1 + 0x1368);
    fVar1 = fVar3 * (fVar2 - *(float *)(param_1 + 0x1358)) + *(float *)(param_1 + 0x136c);
    *(float *)(param_1 + 0x136c) = fVar1;
    *(float *)(param_1 + 0x12e4) = *(float *)(param_1 + 0x1358) + fVar1;
    *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x135c);
    *(float *)(param_1 + 0x1384) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x13f4);
    *(undefined4 *)(param_1 + 0x1380) = *(undefined4 *)(param_1 + 0x13f8);
    fVar1 = fVar3 * (fVar2 - *(float *)(param_1 + 0x13e8)) + *(float *)(param_1 + 0x13fc);
    *(float *)(param_1 + 0x13fc) = fVar1;
    *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + fVar1;
    *(undefined4 *)(param_1 + 0x1378) = *(undefined4 *)(param_1 + 0x13ec);
    *(float *)(param_1 + 0x1414) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1484);
    *(undefined4 *)(param_1 + 0x1410) = *(undefined4 *)(param_1 + 0x1488);
    fVar1 = fVar3 * (fVar2 - *(float *)(param_1 + 0x1478)) + *(float *)(param_1 + 0x148c);
    *(float *)(param_1 + 0x148c) = fVar1;
    *(float *)(param_1 + 0x1404) = *(float *)(param_1 + 0x1478) + fVar1;
    *(undefined4 *)(param_1 + 0x1408) = *(undefined4 *)(param_1 + 0x147c);
    *(float *)(param_1 + 0x14a4) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1514);
    *(undefined4 *)(param_1 + 0x14a0) = *(undefined4 *)(param_1 + 0x1518);
    fVar1 = fVar3 * (fVar2 - *(float *)(param_1 + 0x1508)) + *(float *)(param_1 + 0x151c);
    *(float *)(param_1 + 0x151c) = fVar1;
    *(float *)(param_1 + 0x1494) = *(float *)(param_1 + 0x1508) + fVar1;
    *(undefined4 *)(param_1 + 0x1498) = *(undefined4 *)(param_1 + 0x150c);
    iVar11 = 3;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x16ec) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x175c);
      *(undefined4 *)(iVar10 + 0x16e8) = *(undefined4 *)(iVar10 + 0x1760);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar10 + 0x1750)) + *(float *)(iVar10 + 0x1764);
      *(float *)(iVar10 + 0x1764) = fVar1;
      *(float *)(iVar10 + 0x16dc) = *(float *)(iVar10 + 0x1750) + fVar1;
      *(undefined4 *)(iVar10 + 0x16e0) = *(undefined4 *)(iVar10 + 0x1754);
      *(float *)(iVar10 + 0x177c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x17ec);
      *(undefined4 *)(iVar10 + 0x1778) = *(undefined4 *)(iVar10 + 0x17f0);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar10 + 0x17e0)) + *(float *)(iVar10 + 0x17f4);
      *(float *)(iVar10 + 0x17f4) = fVar1;
      *(float *)(iVar10 + 0x176c) = *(float *)(iVar10 + 0x17e0) + fVar1;
      *(undefined4 *)(iVar10 + 6000) = *(undefined4 *)(iVar10 + 0x17e4);
      *(float *)(iVar10 + 0x180c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x187c);
      *(undefined4 *)(iVar10 + 0x1808) = *(undefined4 *)(iVar10 + 0x1880);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar10 + 0x1870)) + *(float *)(iVar10 + 0x1884);
      *(float *)(iVar10 + 0x1884) = fVar1;
      *(float *)(iVar10 + 0x17fc) = *(float *)(iVar10 + 0x1870) + fVar1;
      *(undefined4 *)(iVar10 + 0x1800) = *(undefined4 *)(iVar10 + 0x1874);
      *(float *)(iVar10 + 0x189c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x190c);
      *(undefined4 *)(iVar10 + 0x1898) = *(undefined4 *)(iVar10 + 0x1910);
      fVar1 = fVar3 * (fVar2 - *(float *)(iVar10 + 0x1900)) + *(float *)(iVar10 + 0x1914);
      *(float *)(iVar10 + 0x1914) = fVar1;
      *(float *)(iVar10 + 0x188c) = *(float *)(iVar10 + 0x1900) + fVar1;
      *(undefined4 *)(iVar10 + 0x1890) = *(undefined4 *)(iVar10 + 0x1904);
      fVar1 = FLOAT_80572d40;
      iVar10 = iVar10 + 0x248;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    *(undefined4 *)(param_1 + 0x14) = 1;
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + fVar1;
  }
  fVar1 = FLOAT_80572d24;
  if ((DAT_80571100 == 0) && (*(int *)(param_1 + 0x14) == 1)) {
    *(float *)(param_1 + 8) = FLOAT_80572ca0;
    fVar3 = FLOAT_80572d28;
    fVar2 = FLOAT_80572d20;
    iVar11 = 2;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x2c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x9c);
      *(undefined4 *)(iVar10 + 0x28) = *(undefined4 *)(iVar10 + 0xa0);
      fVar4 = -(fVar2 * (fVar1 - *(float *)(iVar10 + 0x90)) - *(float *)(iVar10 + 0xa4));
      *(float *)(iVar10 + 0xa4) = fVar4;
      *(float *)(iVar10 + 0x1c) = *(float *)(iVar10 + 0x90) + fVar4;
      *(undefined4 *)(iVar10 + 0x20) = *(undefined4 *)(iVar10 + 0x94);
      *(float *)(iVar10 + 0x26c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x2dc);
      *(undefined4 *)(iVar10 + 0x268) = *(undefined4 *)(iVar10 + 0x2e0);
      fVar4 = -(fVar2 * (fVar3 - *(float *)(iVar10 + 0x2d0)) - *(float *)(iVar10 + 0x2e4));
      *(float *)(iVar10 + 0x2e4) = fVar4;
      *(float *)(iVar10 + 0x25c) = *(float *)(iVar10 + 0x2d0) + fVar4;
      *(undefined4 *)(iVar10 + 0x260) = *(undefined4 *)(iVar10 + 0x2d4);
      *(float *)(iVar10 + 0xbc) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 300);
      *(undefined4 *)(iVar10 + 0xb8) = *(undefined4 *)(iVar10 + 0x130);
      fVar4 = -(fVar2 * (fVar1 - *(float *)(iVar10 + 0x120)) - *(float *)(iVar10 + 0x134));
      *(float *)(iVar10 + 0x134) = fVar4;
      *(float *)(iVar10 + 0xac) = *(float *)(iVar10 + 0x120) + fVar4;
      *(undefined4 *)(iVar10 + 0xb0) = *(undefined4 *)(iVar10 + 0x124);
      *(float *)(iVar10 + 0x2fc) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x36c);
      *(undefined4 *)(iVar10 + 0x2f8) = *(undefined4 *)(iVar10 + 0x370);
      fVar4 = -(fVar2 * (fVar3 - *(float *)(iVar10 + 0x360)) - *(float *)(iVar10 + 0x374));
      *(float *)(iVar10 + 0x374) = fVar4;
      *(float *)(iVar10 + 0x2ec) = *(float *)(iVar10 + 0x360) + fVar4;
      *(undefined4 *)(iVar10 + 0x2f0) = *(undefined4 *)(iVar10 + 0x364);
      fVar8 = FLOAT_80572d28;
      fVar7 = FLOAT_80572d24;
      fVar4 = FLOAT_80572d20;
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar11 = 3;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0xc34) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0xca4);
      *(undefined4 *)(iVar10 + 0xc30) = *(undefined4 *)(iVar10 + 0xca8);
      fVar1 = -(fVar4 * (fVar7 - *(float *)(iVar10 + 0xc98)) - *(float *)(iVar10 + 0xcac));
      *(float *)(iVar10 + 0xcac) = fVar1;
      *(float *)(iVar10 + 0xc24) = *(float *)(iVar10 + 0xc98) + fVar1;
      *(undefined4 *)(iVar10 + 0xc28) = *(undefined4 *)(iVar10 + 0xc9c);
      *(float *)(iVar10 + 0xf94) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x1004);
      *(undefined4 *)(iVar10 + 0xf90) = *(undefined4 *)(iVar10 + 0x1008);
      fVar1 = -(fVar4 * (fVar8 - *(float *)(iVar10 + 0xff8)) - *(float *)(iVar10 + 0x100c));
      *(float *)(iVar10 + 0x100c) = fVar1;
      *(float *)(iVar10 + 0xf84) = *(float *)(iVar10 + 0xff8) + fVar1;
      *(undefined4 *)(iVar10 + 0xf88) = *(undefined4 *)(iVar10 + 0xffc);
      *(float *)(iVar10 + 0xcc4) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0xd34);
      *(undefined4 *)(iVar10 + 0xcc0) = *(undefined4 *)(iVar10 + 0xd38);
      fVar1 = -(fVar4 * (fVar7 - *(float *)(iVar10 + 0xd28)) - *(float *)(iVar10 + 0xd3c));
      *(float *)(iVar10 + 0xd3c) = fVar1;
      *(float *)(iVar10 + 0xcb4) = *(float *)(iVar10 + 0xd28) + fVar1;
      *(undefined4 *)(iVar10 + 0xcb8) = *(undefined4 *)(iVar10 + 0xd2c);
      *(float *)(iVar10 + 0x1024) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x1094);
      *(undefined4 *)(iVar10 + 0x1020) = *(undefined4 *)(iVar10 + 0x1098);
      fVar1 = -(fVar4 * (fVar8 - *(float *)(iVar10 + 0x1088)) - *(float *)(iVar10 + 0x109c));
      *(float *)(iVar10 + 0x109c) = fVar1;
      *(float *)(iVar10 + 0x1014) = *(float *)(iVar10 + 0x1088) + fVar1;
      *(undefined4 *)(iVar10 + 0x1018) = *(undefined4 *)(iVar10 + 0x108c);
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    iVar11 = 0;
    dVar16 = (double)FLOAT_80572d28;
    dVar15 = (double)FLOAT_80572d20;
    fVar3 = -(float)(dVar15 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x159c)) -
                    (double)*(float *)(param_1 + 0x15b0));
    fVar2 = -(float)(dVar15 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x162c)) -
                    (double)*(float *)(param_1 + 0x1640));
    dVar14 = -(double)(float)(dVar15 * (double)(float)(dVar16 - (double)*(float *)(param_1 + 0x804))
                             - (double)*(float *)(param_1 + 0x818));
    fVar1 = -(float)(dVar15 * (double)(FLOAT_80572d2c - *(float *)(param_1 + 0x16c0)) -
                    (double)*(float *)(param_1 + 0x16d4));
    *(float *)(param_1 + 0x1640) = fVar2;
    dVar17 = (double)FLOAT_80572d30;
    *(float *)(param_1 + 0x15b8) = *(float *)(param_1 + 0x162c) + fVar2;
    dVar19 = (double)FLOAT_80572ce4;
    *(undefined4 *)(param_1 + 0x15bc) = *(undefined4 *)(param_1 + 0x1630);
    dVar18 = DOUBLE_80572d08;
    *(float *)(param_1 + 0x15b0) = fVar3;
    dVar20 = (double)FLOAT_80572d34;
    *(float *)(param_1 + 0x1528) = *(float *)(param_1 + 0x159c) + fVar3;
    dVar21 = (double)FLOAT_80572d3c;
    *(undefined4 *)(param_1 + 0x152c) = *(undefined4 *)(param_1 + 0x15a0);
    dVar22 = (double)FLOAT_80572d38;
    *(float *)(param_1 + 0x16d4) = fVar1;
    dVar12 = (double)FLOAT_80572d24;
    *(float *)(param_1 + 0x164c) = *(float *)(param_1 + 0x16c0) + fVar1;
    *(undefined4 *)(param_1 + 0x1650) = *(undefined4 *)(param_1 + 0x16c4);
    *(float *)(param_1 + 0x7a0) = *(float *)(param_1 + 0x810) * *(float *)(param_1 + 8);
    *(undefined4 *)(param_1 + 0x79c) = *(undefined4 *)(param_1 + 0x814);
    *(float *)(param_1 + 0x818) = (float)dVar14;
    *(float *)(param_1 + 0x790) = (float)((double)*(float *)(param_1 + 0x804) + dVar14);
    *(undefined4 *)(param_1 + 0x794) = *(undefined4 *)(param_1 + 0x808);
    iVar10 = param_1;
    do {
      if (*(int *)(iVar10 + 0x81c) != 0) {
        fVar1 = -(float)(dVar15 * (double)(float)(dVar16 - (double)*(float *)(iVar10 + 0x820)) -
                        (double)*(float *)(iVar10 + 0x82c));
        *(float *)(iVar10 + 0x82c) = fVar1;
        uVar5 = *(undefined4 *)(iVar10 + 0x828);
        uVar6 = *(undefined4 *)(iVar10 + 0x824);
        iVar9 = *(int *)(iVar10 + 0x81c);
        *(float *)(iVar9 + 4) = *(float *)(iVar10 + 0x820) + fVar1;
        *(undefined4 *)(iVar9 + 8) = uVar6;
        *(undefined4 *)(iVar9 + 0xc) = uVar5;
        *(float *)(iVar10 + 0x844) = (float)(dVar17 * (double)*(float *)(param_1 + 8));
        *(float *)(iVar10 + 0x840) = (float)dVar19;
        *(float *)(iVar10 + 0x8b8) = (float)(dVar17 * (double)*(float *)(param_1 + 8));
        *(float *)(iVar10 + 0x8b4) = (float)dVar19;
        dVar14 = FUN_80262704((double)(float)(dVar20 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar11) ^
                                                                               0x80000000) - dVar18)
                                             ));
        *(float *)(iVar10 + 0x834) =
             (float)(dVar12 * (double)*(float *)(param_1 + 8) + (double)*(float *)(iVar10 + 0x820))
             + *(float *)(iVar10 + 0x82c);
        *(float *)(iVar10 + 0x838) = (float)(dVar21 * (double)(float)dVar14 + dVar22);
        dVar14 = FUN_80262704((double)(float)(dVar20 * (double)(float)((double)(CONCAT44(0x43300000,
                                                                                         iVar11) ^
                                                                               0x80000000) - dVar18)
                                             ));
        *(float *)(iVar10 + 0x8a8) =
             -(float)(dVar17 * (double)*(float *)(param_1 + 8) -
                     (double)((float)(dVar12 * (double)*(float *)(param_1 + 8) +
                                     (double)*(float *)(iVar10 + 0x820)) +
                             *(float *)(iVar10 + 0x82c)));
        *(float *)(iVar10 + 0x8ac) = (float)(dVar21 * (double)(float)dVar14 + dVar22);
      }
      fVar2 = FLOAT_80572d2c;
      fVar1 = FLOAT_80572d20;
      iVar11 = iVar11 + 1;
      iVar10 = iVar10 + 0xfc;
    } while (iVar11 < 4);
    fVar3 = -(FLOAT_80572d20 * (FLOAT_80572d2c - *(float *)(param_1 + 0x1e30)) -
             *(float *)(param_1 + 0x1e44));
    *(undefined4 *)(param_1 + 0x1dc8) = *(undefined4 *)(param_1 + 0x1e40);
    *(float *)(param_1 + 0x1e44) = fVar3;
    *(float *)(param_1 + 0x1dcc) = *(float *)(param_1 + 0x1e3c) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x1dbc) = *(float *)(param_1 + 0x1e30) + fVar3;
    *(undefined4 *)(param_1 + 0x1dc0) = *(undefined4 *)(param_1 + 0x1e34);
    iVar11 = 2;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x4b4) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x524);
      *(undefined4 *)(iVar10 + 0x4b0) = *(undefined4 *)(iVar10 + 0x528);
      fVar4 = -(fVar1 * (fVar2 - *(float *)(iVar10 + 0x518)) - *(float *)(iVar10 + 0x52c));
      *(float *)(iVar10 + 0x52c) = fVar4;
      fVar3 = *(float *)(param_1 + 0x6e0);
      *(float *)(iVar10 + 0x4a4) = *(float *)(iVar10 + 0x518) + fVar4;
      *(float *)(iVar10 + 0x4a8) = fVar3 + *(float *)(iVar10 + 0x51c);
      *(float *)(iVar10 + 0x544) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x5b4);
      *(undefined4 *)(iVar10 + 0x540) = *(undefined4 *)(iVar10 + 0x5b8);
      fVar4 = -(fVar1 * (fVar2 - *(float *)(iVar10 + 0x5a8)) - *(float *)(iVar10 + 0x5bc));
      *(float *)(iVar10 + 0x5bc) = fVar4;
      fVar3 = *(float *)(param_1 + 0x6e0);
      *(float *)(iVar10 + 0x534) = *(float *)(iVar10 + 0x5a8) + fVar4;
      *(float *)(iVar10 + 0x538) = fVar3 + *(float *)(iVar10 + 0x5ac);
      fVar3 = FLOAT_80572d20;
      iVar10 = iVar10 + 0x120;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    fVar1 = -(FLOAT_80572d20 * (FLOAT_80572d2c - *(float *)(param_1 + 0x770)) -
             *(float *)(param_1 + 0x784));
    *(undefined4 *)(param_1 + 0x708) = *(undefined4 *)(param_1 + 0x780);
    fVar2 = FLOAT_80572d24;
    *(float *)(param_1 + 0x70c) = *(float *)(param_1 + 0x77c) * *(float *)(param_1 + 8);
    *(float *)(param_1 + 0x784) = fVar1;
    *(float *)(param_1 + 0x6fc) = *(float *)(param_1 + 0x770) + fVar1;
    *(float *)(param_1 + 0x700) = *(float *)(param_1 + 0x774) + *(float *)(param_1 + 0x6e0);
    *(float *)(param_1 + 0x12f4) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1364);
    *(undefined4 *)(param_1 + 0x12f0) = *(undefined4 *)(param_1 + 0x1368);
    fVar1 = -(fVar3 * (fVar2 - *(float *)(param_1 + 0x1358)) - *(float *)(param_1 + 0x136c));
    *(float *)(param_1 + 0x136c) = fVar1;
    *(float *)(param_1 + 0x12e4) = *(float *)(param_1 + 0x1358) + fVar1;
    *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x135c);
    *(float *)(param_1 + 0x1384) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x13f4);
    *(undefined4 *)(param_1 + 0x1380) = *(undefined4 *)(param_1 + 0x13f8);
    fVar1 = -(fVar3 * (fVar2 - *(float *)(param_1 + 0x13e8)) - *(float *)(param_1 + 0x13fc));
    *(float *)(param_1 + 0x13fc) = fVar1;
    *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + fVar1;
    *(undefined4 *)(param_1 + 0x1378) = *(undefined4 *)(param_1 + 0x13ec);
    *(float *)(param_1 + 0x1414) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1484);
    *(undefined4 *)(param_1 + 0x1410) = *(undefined4 *)(param_1 + 0x1488);
    fVar1 = -(fVar3 * (fVar2 - *(float *)(param_1 + 0x1478)) - *(float *)(param_1 + 0x148c));
    *(float *)(param_1 + 0x148c) = fVar1;
    *(float *)(param_1 + 0x1404) = *(float *)(param_1 + 0x1478) + fVar1;
    *(undefined4 *)(param_1 + 0x1408) = *(undefined4 *)(param_1 + 0x147c);
    *(float *)(param_1 + 0x14a4) = *(float *)(param_1 + 8) * *(float *)(param_1 + 0x1514);
    *(undefined4 *)(param_1 + 0x14a0) = *(undefined4 *)(param_1 + 0x1518);
    fVar1 = -(fVar3 * (fVar2 - *(float *)(param_1 + 0x1508)) - *(float *)(param_1 + 0x151c));
    *(float *)(param_1 + 0x151c) = fVar1;
    *(float *)(param_1 + 0x1494) = *(float *)(param_1 + 0x1508) + fVar1;
    *(undefined4 *)(param_1 + 0x1498) = *(undefined4 *)(param_1 + 0x150c);
    iVar11 = 3;
    iVar10 = param_1;
    do {
      *(float *)(iVar10 + 0x16ec) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x175c);
      *(undefined4 *)(iVar10 + 0x16e8) = *(undefined4 *)(iVar10 + 0x1760);
      fVar1 = -(fVar3 * (fVar2 - *(float *)(iVar10 + 0x1750)) - *(float *)(iVar10 + 0x1764));
      *(float *)(iVar10 + 0x1764) = fVar1;
      *(float *)(iVar10 + 0x16dc) = *(float *)(iVar10 + 0x1750) + fVar1;
      *(undefined4 *)(iVar10 + 0x16e0) = *(undefined4 *)(iVar10 + 0x1754);
      *(float *)(iVar10 + 0x177c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x17ec);
      *(undefined4 *)(iVar10 + 0x1778) = *(undefined4 *)(iVar10 + 0x17f0);
      fVar1 = -(fVar3 * (fVar2 - *(float *)(iVar10 + 0x17e0)) - *(float *)(iVar10 + 0x17f4));
      *(float *)(iVar10 + 0x17f4) = fVar1;
      *(float *)(iVar10 + 0x176c) = *(float *)(iVar10 + 0x17e0) + fVar1;
      *(undefined4 *)(iVar10 + 6000) = *(undefined4 *)(iVar10 + 0x17e4);
      *(float *)(iVar10 + 0x180c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x187c);
      *(undefined4 *)(iVar10 + 0x1808) = *(undefined4 *)(iVar10 + 0x1880);
      fVar1 = -(fVar3 * (fVar2 - *(float *)(iVar10 + 0x1870)) - *(float *)(iVar10 + 0x1884));
      *(float *)(iVar10 + 0x1884) = fVar1;
      *(float *)(iVar10 + 0x17fc) = *(float *)(iVar10 + 0x1870) + fVar1;
      *(undefined4 *)(iVar10 + 0x1800) = *(undefined4 *)(iVar10 + 0x1874);
      *(float *)(iVar10 + 0x189c) = *(float *)(param_1 + 8) * *(float *)(iVar10 + 0x190c);
      *(undefined4 *)(iVar10 + 0x1898) = *(undefined4 *)(iVar10 + 0x1910);
      fVar1 = -(fVar3 * (fVar2 - *(float *)(iVar10 + 0x1900)) - *(float *)(iVar10 + 0x1914));
      *(float *)(iVar10 + 0x1914) = fVar1;
      *(float *)(iVar10 + 0x188c) = *(float *)(iVar10 + 0x1900) + fVar1;
      *(undefined4 *)(iVar10 + 0x1890) = *(undefined4 *)(iVar10 + 0x1904);
      fVar1 = FLOAT_80572d40;
      iVar10 = iVar10 + 0x248;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) - fVar1;
  }
  return;
}
