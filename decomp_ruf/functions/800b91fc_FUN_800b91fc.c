// ===== 800b91fc FUN_800b91fc =====

/* WARNING: Removing unreachable block (ram,0x800b9c30) */
/* WARNING: Removing unreachable block (ram,0x800b9c28) */
/* WARNING: Removing unreachable block (ram,0x800b9c20) */
/* WARNING: Removing unreachable block (ram,0x800b9c18) */
/* WARNING: Removing unreachable block (ram,0x800b9c10) */
/* WARNING: Removing unreachable block (ram,0x800b9c08) */
/* WARNING: Removing unreachable block (ram,0x800b9c00) */
/* WARNING: Removing unreachable block (ram,0x800b9bf8) */
/* WARNING: Removing unreachable block (ram,0x800b9bf0) */
/* WARNING: Removing unreachable block (ram,0x800b9be8) */
/* WARNING: Removing unreachable block (ram,0x800b9be0) */
/* WARNING: Removing unreachable block (ram,0x800b9bd8) */
/* WARNING: Removing unreachable block (ram,0x800b9bd0) */
/* WARNING: Removing unreachable block (ram,0x800b9bc8) */
/* WARNING: Removing unreachable block (ram,0x800b9bc0) */
/* WARNING: Removing unreachable block (ram,0x800b9bb8) */
/* WARNING: Removing unreachable block (ram,0x800b9bb0) */
/* WARNING: Removing unreachable block (ram,0x800b9ba8) */
/* WARNING: Removing unreachable block (ram,0x800b928c) */
/* WARNING: Removing unreachable block (ram,0x800b9284) */
/* WARNING: Removing unreachable block (ram,0x800b927c) */
/* WARNING: Removing unreachable block (ram,0x800b9274) */
/* WARNING: Removing unreachable block (ram,0x800b926c) */
/* WARNING: Removing unreachable block (ram,0x800b9264) */
/* WARNING: Removing unreachable block (ram,0x800b925c) */
/* WARNING: Removing unreachable block (ram,0x800b9254) */
/* WARNING: Removing unreachable block (ram,0x800b924c) */
/* WARNING: Removing unreachable block (ram,0x800b9244) */
/* WARNING: Removing unreachable block (ram,0x800b923c) */
/* WARNING: Removing unreachable block (ram,0x800b9234) */
/* WARNING: Removing unreachable block (ram,0x800b922c) */
/* WARNING: Removing unreachable block (ram,0x800b9224) */
/* WARNING: Removing unreachable block (ram,0x800b921c) */
/* WARNING: Removing unreachable block (ram,0x800b9214) */
/* WARNING: Removing unreachable block (ram,0x800b920c) */
/* WARNING: Removing unreachable block (ram,0x800b9204) */

void FUN_800b91fc(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  
  fVar10 = FLOAT_80572d10;
  iVar11 = *(int *)(param_1 + 0x10);
  if (iVar11 != 2) {
    if (iVar11 < 2) {
      if ((iVar11 != 0) && (-1 < iVar11)) {
        if (FLOAT_80572d14 <= *(float *)(param_1 + 4)) {
          *(undefined4 *)(param_1 + 0x10) = 2;
        }
        else {
          fVar1 = *(float *)(param_1 + 0xa4) - FLOAT_80572d10;
          fVar2 = *(float *)(param_1 + 0x134) - FLOAT_80572d10;
          fVar3 = *(float *)(param_1 + 0x1c4) - FLOAT_80572d10;
          fVar4 = *(float *)(param_1 + 0x254) - FLOAT_80572d10;
          fVar5 = *(float *)(param_1 + 0xcac) - FLOAT_80572d10;
          fVar6 = *(float *)(param_1 + 0xd3c) - FLOAT_80572d10;
          fVar7 = *(float *)(param_1 + 0xdcc) - FLOAT_80572d10;
          fVar8 = *(float *)(param_1 + 0xe5c) - FLOAT_80572d10;
          fVar9 = *(float *)(param_1 + 0xeec) - FLOAT_80572d10;
          *(float *)(param_1 + 0xa4) = fVar1;
          *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x90) + fVar1;
          *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x94);
          *(float *)(param_1 + 0x134) = fVar2;
          *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0x120) + fVar2;
          *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x124);
          *(float *)(param_1 + 0x1c4) = fVar3;
          *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x1b0) + fVar3;
          *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x1b4);
          *(float *)(param_1 + 0x254) = fVar4;
          *(float *)(param_1 + 0x1cc) = *(float *)(param_1 + 0x240) + fVar4;
          *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x244);
          *(float *)(param_1 + 0xcac) = fVar5;
          *(float *)(param_1 + 0xc24) = *(float *)(param_1 + 0xc98) + fVar5;
          *(undefined4 *)(param_1 + 0xc28) = *(undefined4 *)(param_1 + 0xc9c);
          *(float *)(param_1 + 0xd3c) = fVar6;
          *(float *)(param_1 + 0xcb4) = *(float *)(param_1 + 0xd28) + fVar6;
          *(undefined4 *)(param_1 + 0xcb8) = *(undefined4 *)(param_1 + 0xd2c);
          *(float *)(param_1 + 0xdcc) = fVar7;
          *(float *)(param_1 + 0xd44) = *(float *)(param_1 + 0xdb8) + fVar7;
          *(undefined4 *)(param_1 + 0xd48) = *(undefined4 *)(param_1 + 0xdbc);
          *(float *)(param_1 + 0xe5c) = fVar8;
          *(float *)(param_1 + 0xdd4) = *(float *)(param_1 + 0xe48) + fVar8;
          *(undefined4 *)(param_1 + 0xdd8) = *(undefined4 *)(param_1 + 0xe4c);
          *(float *)(param_1 + 0xeec) = fVar9;
          fVar1 = *(float *)(param_1 + 0xf7c) - fVar10;
          fVar2 = *(float *)(param_1 + 0x2e4) + fVar10;
          fVar3 = *(float *)(param_1 + 0x374) + fVar10;
          fVar4 = *(float *)(param_1 + 0x404) + fVar10;
          fVar5 = *(float *)(param_1 + 0x494) + fVar10;
          fVar6 = *(float *)(param_1 + 0x100c) + fVar10;
          fVar7 = *(float *)(param_1 + 0x109c) + fVar10;
          fVar8 = *(float *)(param_1 + 0x112c) + fVar10;
          *(float *)(param_1 + 0xe64) = *(float *)(param_1 + 0xed8) + fVar9;
          *(undefined4 *)(param_1 + 0xe68) = *(undefined4 *)(param_1 + 0xedc);
          *(float *)(param_1 + 0xf7c) = fVar1;
          *(float *)(param_1 + 0xef4) = *(float *)(param_1 + 0xf68) + fVar1;
          *(undefined4 *)(param_1 + 0xef8) = *(undefined4 *)(param_1 + 0xf6c);
          *(float *)(param_1 + 0x2e4) = fVar2;
          *(float *)(param_1 + 0x25c) = *(float *)(param_1 + 0x2d0) + fVar2;
          *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x2d4);
          *(float *)(param_1 + 0x374) = fVar3;
          *(float *)(param_1 + 0x2ec) = *(float *)(param_1 + 0x360) + fVar3;
          *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_1 + 0x364);
          *(float *)(param_1 + 0x404) = fVar4;
          *(float *)(param_1 + 0x37c) = *(float *)(param_1 + 0x3f0) + fVar4;
          *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3f4);
          *(float *)(param_1 + 0x494) = fVar5;
          *(float *)(param_1 + 0x40c) = *(float *)(param_1 + 0x480) + fVar5;
          *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x484);
          *(float *)(param_1 + 0x100c) = fVar6;
          *(float *)(param_1 + 0xf84) = *(float *)(param_1 + 0xff8) + fVar6;
          *(undefined4 *)(param_1 + 0xf88) = *(undefined4 *)(param_1 + 0xffc);
          *(float *)(param_1 + 0x109c) = fVar7;
          *(float *)(param_1 + 0x1014) = *(float *)(param_1 + 0x1088) + fVar7;
          *(undefined4 *)(param_1 + 0x1018) = *(undefined4 *)(param_1 + 0x108c);
          *(float *)(param_1 + 0x112c) = fVar8;
          *(float *)(param_1 + 0x10a4) = *(float *)(param_1 + 0x1118) + fVar8;
          fVar1 = *(float *)(param_1 + 0x6e0) - fVar10;
          fVar2 = *(float *)(param_1 + 0x124c) + fVar10;
          fVar3 = *(float *)(param_1 + 0x12dc) + fVar10;
          fVar4 = *(float *)(param_1 + 0x136c) - fVar10;
          fVar5 = *(float *)(param_1 + 0x13fc) - fVar10;
          fVar6 = *(float *)(param_1 + 0x11bc) + fVar10;
          fVar7 = *(float *)(param_1 + 0x818) + fVar10;
          *(undefined4 *)(param_1 + 0x10a8) = *(undefined4 *)(param_1 + 0x111c);
          *(float *)(param_1 + 0x4a4) = *(float *)(param_1 + 0x518) + *(float *)(param_1 + 0x52c);
          *(float *)(param_1 + 0x11bc) = fVar6;
          *(float *)(param_1 + 0x1134) = *(float *)(param_1 + 0x11a8) + fVar6;
          *(undefined4 *)(param_1 + 0x1138) = *(undefined4 *)(param_1 + 0x11ac);
          *(float *)(param_1 + 0x124c) = fVar2;
          *(float *)(param_1 + 0x11c4) = *(float *)(param_1 + 0x1238) + fVar2;
          *(undefined4 *)(param_1 + 0x11c8) = *(undefined4 *)(param_1 + 0x123c);
          *(float *)(param_1 + 0x12dc) = fVar3;
          *(float *)(param_1 + 0x1254) = *(float *)(param_1 + 0x12c8) + fVar3;
          *(undefined4 *)(param_1 + 0x1258) = *(undefined4 *)(param_1 + 0x12cc);
          *(float *)(param_1 + 0x6e0) = fVar1;
          *(float *)(param_1 + 0x4a8) = fVar1 + *(float *)(param_1 + 0x51c);
          *(float *)(param_1 + 0x534) = *(float *)(param_1 + 0x5a8) + *(float *)(param_1 + 0x5bc);
          *(float *)(param_1 + 0x538) = fVar1 + *(float *)(param_1 + 0x5ac);
          *(float *)(param_1 + 0x5c4) = *(float *)(param_1 + 0x638) + *(float *)(param_1 + 0x64c);
          *(float *)(param_1 + 0x5c8) = fVar1 + *(float *)(param_1 + 0x63c);
          *(float *)(param_1 + 0x654) = *(float *)(param_1 + 0x6c8) + *(float *)(param_1 + 0x6dc);
          *(float *)(param_1 + 0x658) = fVar1 + *(float *)(param_1 + 0x6cc);
          *(float *)(param_1 + 0x6fc) = *(float *)(param_1 + 0x770) + *(float *)(param_1 + 0x784);
          *(float *)(param_1 + 0x700) = *(float *)(param_1 + 0x774) + fVar1;
          *(float *)(param_1 + 0x818) = fVar7;
          *(float *)(param_1 + 0x790) = *(float *)(param_1 + 0x804) + fVar7;
          *(undefined4 *)(param_1 + 0x794) = *(undefined4 *)(param_1 + 0x808);
          *(float *)(param_1 + 0x1dbc) = *(float *)(param_1 + 0x1e30) + *(float *)(param_1 + 0x1e44)
          ;
          *(float *)(param_1 + 0x1dc0) = *(float *)(param_1 + 0x1e34) - fVar1;
          *(float *)(param_1 + 0x136c) = fVar4;
          *(float *)(param_1 + 0x12e4) = *(float *)(param_1 + 0x1358) + fVar4;
          *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x135c);
          *(float *)(param_1 + 0x13fc) = fVar5;
          *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + fVar5;
          *(undefined4 *)(param_1 + 0x1378) = *(undefined4 *)(param_1 + 0x13ec);
          iVar12 = 3;
          iVar11 = param_1;
          do {
            fVar1 = *(float *)(iVar11 + 0x1764) - fVar10;
            *(float *)(iVar11 + 0x1764) = fVar1;
            *(float *)(iVar11 + 0x16dc) = *(float *)(iVar11 + 0x1750) + fVar1;
            *(undefined4 *)(iVar11 + 0x16e0) = *(undefined4 *)(iVar11 + 0x1754);
            fVar1 = *(float *)(iVar11 + 0x17f4) - fVar10;
            *(float *)(iVar11 + 0x17f4) = fVar1;
            *(float *)(iVar11 + 0x176c) = *(float *)(iVar11 + 0x17e0) + fVar1;
            *(undefined4 *)(iVar11 + 6000) = *(undefined4 *)(iVar11 + 0x17e4);
            fVar1 = *(float *)(iVar11 + 0x1884) - fVar10;
            *(float *)(iVar11 + 0x1884) = fVar1;
            *(float *)(iVar11 + 0x17fc) = *(float *)(iVar11 + 0x1870) + fVar1;
            *(undefined4 *)(iVar11 + 0x1800) = *(undefined4 *)(iVar11 + 0x1874);
            fVar1 = *(float *)(iVar11 + 0x1914) - fVar10;
            *(float *)(iVar11 + 0x1914) = fVar1;
            *(float *)(iVar11 + 0x188c) = *(float *)(iVar11 + 0x1900) + fVar1;
            *(undefined4 *)(iVar11 + 0x1890) = *(undefined4 *)(iVar11 + 0x1904);
            iVar11 = iVar11 + 0x248;
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
          *(float *)(param_1 + 4) = *(float *)(param_1 + 4) + FLOAT_80572d10;
        }
      }
    }
    else if (iVar11 < 4) {
      if ((double)*(float *)(param_1 + 4) <= DOUBLE_80572d18) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      else {
        fVar1 = *(float *)(param_1 + 0xa4) + FLOAT_80572d10;
        fVar2 = *(float *)(param_1 + 0x134) + FLOAT_80572d10;
        fVar3 = *(float *)(param_1 + 0x1c4) + FLOAT_80572d10;
        fVar4 = *(float *)(param_1 + 0x254) + FLOAT_80572d10;
        fVar5 = *(float *)(param_1 + 0xcac) + FLOAT_80572d10;
        fVar6 = *(float *)(param_1 + 0xd3c) + FLOAT_80572d10;
        fVar7 = *(float *)(param_1 + 0xdcc) + FLOAT_80572d10;
        fVar8 = *(float *)(param_1 + 0xe5c) + FLOAT_80572d10;
        fVar9 = *(float *)(param_1 + 0xeec) + FLOAT_80572d10;
        *(float *)(param_1 + 0xa4) = fVar1;
        *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x90) + fVar1;
        *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x94);
        *(float *)(param_1 + 0x134) = fVar2;
        *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0x120) + fVar2;
        *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x124);
        *(float *)(param_1 + 0x1c4) = fVar3;
        *(float *)(param_1 + 0x13c) = *(float *)(param_1 + 0x1b0) + fVar3;
        *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x1b4);
        *(float *)(param_1 + 0x254) = fVar4;
        *(float *)(param_1 + 0x1cc) = *(float *)(param_1 + 0x240) + fVar4;
        *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_1 + 0x244);
        *(float *)(param_1 + 0xcac) = fVar5;
        *(float *)(param_1 + 0xc24) = *(float *)(param_1 + 0xc98) + fVar5;
        *(undefined4 *)(param_1 + 0xc28) = *(undefined4 *)(param_1 + 0xc9c);
        *(float *)(param_1 + 0xd3c) = fVar6;
        *(float *)(param_1 + 0xcb4) = *(float *)(param_1 + 0xd28) + fVar6;
        *(undefined4 *)(param_1 + 0xcb8) = *(undefined4 *)(param_1 + 0xd2c);
        *(float *)(param_1 + 0xdcc) = fVar7;
        *(float *)(param_1 + 0xd44) = *(float *)(param_1 + 0xdb8) + fVar7;
        *(undefined4 *)(param_1 + 0xd48) = *(undefined4 *)(param_1 + 0xdbc);
        *(float *)(param_1 + 0xe5c) = fVar8;
        *(float *)(param_1 + 0xdd4) = *(float *)(param_1 + 0xe48) + fVar8;
        *(undefined4 *)(param_1 + 0xdd8) = *(undefined4 *)(param_1 + 0xe4c);
        *(float *)(param_1 + 0xeec) = fVar9;
        fVar1 = *(float *)(param_1 + 0xf7c) + fVar10;
        fVar2 = *(float *)(param_1 + 0x2e4) - fVar10;
        fVar3 = *(float *)(param_1 + 0x374) - fVar10;
        fVar4 = *(float *)(param_1 + 0x404) - fVar10;
        fVar5 = *(float *)(param_1 + 0x494) - fVar10;
        fVar6 = *(float *)(param_1 + 0x100c) - fVar10;
        fVar7 = *(float *)(param_1 + 0x109c) - fVar10;
        fVar8 = *(float *)(param_1 + 0x112c) - fVar10;
        *(float *)(param_1 + 0xe64) = *(float *)(param_1 + 0xed8) + fVar9;
        *(undefined4 *)(param_1 + 0xe68) = *(undefined4 *)(param_1 + 0xedc);
        *(float *)(param_1 + 0xf7c) = fVar1;
        *(float *)(param_1 + 0xef4) = *(float *)(param_1 + 0xf68) + fVar1;
        *(undefined4 *)(param_1 + 0xef8) = *(undefined4 *)(param_1 + 0xf6c);
        *(float *)(param_1 + 0x2e4) = fVar2;
        *(float *)(param_1 + 0x25c) = *(float *)(param_1 + 0x2d0) + fVar2;
        *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_1 + 0x2d4);
        *(float *)(param_1 + 0x374) = fVar3;
        *(float *)(param_1 + 0x2ec) = *(float *)(param_1 + 0x360) + fVar3;
        *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_1 + 0x364);
        *(float *)(param_1 + 0x404) = fVar4;
        *(float *)(param_1 + 0x37c) = *(float *)(param_1 + 0x3f0) + fVar4;
        *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3f4);
        *(float *)(param_1 + 0x494) = fVar5;
        *(float *)(param_1 + 0x40c) = *(float *)(param_1 + 0x480) + fVar5;
        *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x484);
        *(float *)(param_1 + 0x100c) = fVar6;
        *(float *)(param_1 + 0xf84) = *(float *)(param_1 + 0xff8) + fVar6;
        *(undefined4 *)(param_1 + 0xf88) = *(undefined4 *)(param_1 + 0xffc);
        *(float *)(param_1 + 0x109c) = fVar7;
        *(float *)(param_1 + 0x1014) = *(float *)(param_1 + 0x1088) + fVar7;
        *(undefined4 *)(param_1 + 0x1018) = *(undefined4 *)(param_1 + 0x108c);
        *(float *)(param_1 + 0x112c) = fVar8;
        *(float *)(param_1 + 0x10a4) = *(float *)(param_1 + 0x1118) + fVar8;
        fVar1 = *(float *)(param_1 + 0x6e0) + fVar10;
        fVar2 = *(float *)(param_1 + 0x124c) - fVar10;
        fVar3 = *(float *)(param_1 + 0x12dc) - fVar10;
        fVar4 = *(float *)(param_1 + 0x136c) + fVar10;
        fVar5 = *(float *)(param_1 + 0x13fc) + fVar10;
        fVar6 = *(float *)(param_1 + 0x11bc) - fVar10;
        fVar7 = *(float *)(param_1 + 0x818) - fVar10;
        *(undefined4 *)(param_1 + 0x10a8) = *(undefined4 *)(param_1 + 0x111c);
        *(float *)(param_1 + 0x4a4) = *(float *)(param_1 + 0x518) + *(float *)(param_1 + 0x52c);
        *(float *)(param_1 + 0x11bc) = fVar6;
        *(float *)(param_1 + 0x1134) = *(float *)(param_1 + 0x11a8) + fVar6;
        *(undefined4 *)(param_1 + 0x1138) = *(undefined4 *)(param_1 + 0x11ac);
        *(float *)(param_1 + 0x124c) = fVar2;
        *(float *)(param_1 + 0x11c4) = *(float *)(param_1 + 0x1238) + fVar2;
        *(undefined4 *)(param_1 + 0x11c8) = *(undefined4 *)(param_1 + 0x123c);
        *(float *)(param_1 + 0x12dc) = fVar3;
        *(float *)(param_1 + 0x1254) = *(float *)(param_1 + 0x12c8) + fVar3;
        *(undefined4 *)(param_1 + 0x1258) = *(undefined4 *)(param_1 + 0x12cc);
        *(float *)(param_1 + 0x6e0) = fVar1;
        *(float *)(param_1 + 0x4a8) = fVar1 + *(float *)(param_1 + 0x51c);
        *(float *)(param_1 + 0x534) = *(float *)(param_1 + 0x5a8) + *(float *)(param_1 + 0x5bc);
        *(float *)(param_1 + 0x538) = fVar1 + *(float *)(param_1 + 0x5ac);
        *(float *)(param_1 + 0x5c4) = *(float *)(param_1 + 0x638) + *(float *)(param_1 + 0x64c);
        *(float *)(param_1 + 0x5c8) = fVar1 + *(float *)(param_1 + 0x63c);
        *(float *)(param_1 + 0x654) = *(float *)(param_1 + 0x6c8) + *(float *)(param_1 + 0x6dc);
        *(float *)(param_1 + 0x658) = fVar1 + *(float *)(param_1 + 0x6cc);
        *(float *)(param_1 + 0x6fc) = *(float *)(param_1 + 0x770) + *(float *)(param_1 + 0x784);
        *(float *)(param_1 + 0x700) = *(float *)(param_1 + 0x774) + fVar1;
        *(float *)(param_1 + 0x818) = fVar7;
        *(float *)(param_1 + 0x790) = *(float *)(param_1 + 0x804) + fVar7;
        *(undefined4 *)(param_1 + 0x794) = *(undefined4 *)(param_1 + 0x808);
        *(float *)(param_1 + 0x1dbc) = *(float *)(param_1 + 0x1e30) + *(float *)(param_1 + 0x1e44);
        *(float *)(param_1 + 0x1dc0) = *(float *)(param_1 + 0x1e34) - fVar1;
        *(float *)(param_1 + 0x136c) = fVar4;
        *(float *)(param_1 + 0x12e4) = *(float *)(param_1 + 0x1358) + fVar4;
        *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x135c);
        *(float *)(param_1 + 0x13fc) = fVar5;
        *(float *)(param_1 + 0x1374) = *(float *)(param_1 + 0x13e8) + fVar5;
        *(undefined4 *)(param_1 + 0x1378) = *(undefined4 *)(param_1 + 0x13ec);
        iVar12 = 3;
        iVar11 = param_1;
        do {
          fVar1 = *(float *)(iVar11 + 0x1764) + fVar10;
          *(float *)(iVar11 + 0x1764) = fVar1;
          *(float *)(iVar11 + 0x16dc) = *(float *)(iVar11 + 0x1750) + fVar1;
          *(undefined4 *)(iVar11 + 0x16e0) = *(undefined4 *)(iVar11 + 0x1754);
          fVar1 = *(float *)(iVar11 + 0x17f4) + fVar10;
          *(float *)(iVar11 + 0x17f4) = fVar1;
          *(float *)(iVar11 + 0x176c) = *(float *)(iVar11 + 0x17e0) + fVar1;
          *(undefined4 *)(iVar11 + 6000) = *(undefined4 *)(iVar11 + 0x17e4);
          fVar1 = *(float *)(iVar11 + 0x1884) + fVar10;
          *(float *)(iVar11 + 0x1884) = fVar1;
          *(float *)(iVar11 + 0x17fc) = *(float *)(iVar11 + 0x1870) + fVar1;
          *(undefined4 *)(iVar11 + 0x1800) = *(undefined4 *)(iVar11 + 0x1874);
          fVar1 = *(float *)(iVar11 + 0x1914) + fVar10;
          *(float *)(iVar11 + 0x1914) = fVar1;
          *(float *)(iVar11 + 0x188c) = *(float *)(iVar11 + 0x1900) + fVar1;
          *(undefined4 *)(iVar11 + 0x1890) = *(undefined4 *)(iVar11 + 0x1904);
          iVar11 = iVar11 + 0x248;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
        *(float *)(param_1 + 4) = *(float *)(param_1 + 4) - FLOAT_80572d10;
      }
    }
  }
  return;
}
