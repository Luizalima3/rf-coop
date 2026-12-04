// ===== 802bd450 FUN_802bd450 =====

void FUN_802bd450(int param_1,short *param_2)

{
  uint *puVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  
  iVar5 = DAT_80571ce0;
  dataCacheBlockClearToZero(param_2);
  iVar11 = *(int *)(param_1 + 0x6a4);
  uVar10 = *(uint *)(param_1 + 0x6a0);
  iVar9 = DAT_80571ce0 + 0x20;
  uVar6 = iVar11 + 4U & 0x1f;
  uVar6 = (uVar10 << uVar6 | uVar10 >> 0x20 - uVar6) & 0x1f;
  if (iVar11 < 0x1d) {
    uVar4 = (uint)*(byte *)(DAT_80571ce0 + uVar6);
    if (uVar4 == 0xff) {
      piVar7 = (int *)(DAT_80571ce0 + 0x58);
      iVar9 = 5;
      uVar4 = iVar11 + 5;
LAB_802bd4b0:
      if (uVar4 != 0x21) goto code_r0x802bd4bc;
      uVar4 = 1;
      puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
      uVar10 = *puVar1;
      piVar7 = piVar7 + 1;
      iVar11 = *piVar7;
      uVar6 = uVar10 >> 0x1f | uVar6 << 1;
      *(uint **)(param_1 + 0x69c) = puVar1;
      *(uint *)(param_1 + 0x6a0) = uVar10;
      while( true ) {
        uVar4 = uVar4 + 1;
        iVar9 = iVar9 + 1;
        if ((int)uVar6 <= iVar11) break;
        piVar7 = piVar7 + 1;
        iVar11 = *piVar7;
        uVar6 = uVar6 << 1 | (uVar10 << (uVar4 & 0x1f) | uVar10 >> 0x20 - (uVar4 & 0x1f)) & 1;
      }
LAB_802bd520:
      *(uint *)(param_1 + 0x6a4) = uVar4;
      uVar4 = (uint)*(byte *)(*(int *)(iVar5 + iVar9 * 4 + 0x8c) + *(int *)(iVar5 + 0x40) + uVar6);
      goto LAB_802bd6dc;
    }
    *(uint *)(param_1 + 0x6a4) = iVar11 + (uint)*(byte *)(iVar9 + uVar6);
    goto LAB_802bd6dc;
  }
  if (iVar11 == 0x21) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
    uVar6 = *puVar1;
    *(uint **)(param_1 + 0x69c) = puVar1;
    uVar4 = (uint)*(byte *)(iVar5 + (uVar6 >> 0x1b));
    bVar2 = *(byte *)(iVar9 + (uVar6 >> 0x1b));
    *(uint *)(param_1 + 0x6a0) = uVar6;
    if (uVar4 != 0xff) {
      *(uint *)(param_1 + 0x6a4) = bVar2 + 1;
      goto LAB_802bd6dc;
    }
    iVar11 = 0x14;
    iVar9 = 5;
    do {
      iVar8 = iVar9;
      iVar11 = iVar11 + 4;
      iVar9 = iVar8 + 1;
      uVar10 = uVar6 >> 0x1f - iVar8;
    } while (*(int *)(iVar5 + iVar11 + 0x44) < (int)uVar10);
    *(int *)(param_1 + 0x6a4) = iVar8 + 2;
  }
  else {
    uVar6 = iVar11 + 4U & 0x1f;
    uVar6 = uVar10 << uVar6 | uVar10 >> 0x20 - uVar6;
    if (iVar11 != 0x20) {
      uVar4 = (uint)*(byte *)(DAT_80571ce0 + (uVar6 & 0x1f));
      iVar9 = iVar11 + (uint)*(byte *)(iVar9 + (uVar6 & 0x1f));
      if ((uVar4 == 0xff) || (*(int *)(param_1 + 0x6a4) = iVar9, 0x21 < iVar9)) {
        puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
        uVar4 = *puVar1;
        iVar8 = -iVar11 + 0x22;
        *(uint **)(param_1 + 0x69c) = puVar1;
        uVar6 = uVar4 >> 0x1f | (uVar10 & ~(-1 << 0x21 - iVar11)) << 1;
        uVar10 = 2;
        *(uint *)(param_1 + 0x6a0) = uVar4;
        piVar7 = (int *)(iVar5 + (-iVar11 + 0x21) * 4 + 0x48);
        iVar9 = *piVar7;
        while (iVar9 < (int)uVar6) {
          piVar7 = piVar7 + 1;
          uVar6 = uVar6 * 2 + ((uVar4 << (uVar10 & 0x1f) | uVar4 >> 0x20 - (uVar10 & 0x1f)) & 1);
          uVar10 = uVar10 + 1;
          iVar8 = iVar8 + 1;
          iVar9 = *piVar7;
        }
        *(uint *)(param_1 + 0x6a4) = uVar10;
        uVar4 = (uint)*(byte *)(*(int *)(iVar5 + iVar8 * 4 + 0x8c) + *(int *)(iVar5 + 0x40) + uVar6)
        ;
      }
      goto LAB_802bd6dc;
    }
    puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
    uVar12 = *puVar1;
    *(uint **)(param_1 + 0x69c) = puVar1;
    uVar10 = uVar12 >> 0x1c | uVar6 & 0x10;
    uVar4 = (uint)*(byte *)(iVar5 + uVar10);
    bVar2 = *(byte *)(iVar9 + uVar10);
    *(uint *)(param_1 + 0x6a0) = uVar12;
    *(uint *)(param_1 + 0x6a4) = (uint)bVar2;
    if (uVar4 != 0xff) goto LAB_802bd6dc;
    piVar7 = (int *)(iVar5 + 0x58);
    iVar9 = 5;
    do {
      piVar7 = piVar7 + 1;
      uVar10 = (uVar12 >> 1 | (uVar6 & 0x10) << 0x1b) >> 0x1f - iVar9;
      iVar9 = iVar9 + 1;
    } while (*piVar7 < (int)uVar10);
    *(int *)(param_1 + 0x6a4) = iVar9;
  }
  uVar4 = (uint)*(byte *)(*(int *)(iVar5 + iVar9 * 4 + 0x8c) + *(int *)(iVar5 + 0x40) + uVar10);
LAB_802bd6dc:
  dataCacheBlockClearToZero(param_2 + 0x10);
  sVar3 = 0;
  dataCacheBlockClearToZero(param_2 + 0x20);
  if (uVar4 != 0) {
    iVar9 = *(int *)(param_1 + 0x6a4);
    iVar5 = *(int *)(param_1 + 0x6a0);
    iVar11 = uVar4 - (0x21 - iVar9);
    if (iVar11 < 1) {
      *(uint *)(param_1 + 0x6a4) = iVar9 + uVar4;
      sVar3 = (short)((uint)(iVar5 << iVar9 + -1) >> 0x20 - uVar4);
    }
    else {
      puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
      uVar6 = *puVar1;
      *(uint *)(param_1 + 0x6a0) = uVar6;
      *(uint **)(param_1 + 0x69c) = puVar1;
      *(int *)(param_1 + 0x6a4) = iVar11 + 1;
      sVar3 = (short)((uVar6 >> 0x21 - iVar9) + (iVar5 << iVar9 + -1) >> 0x20 - uVar4);
    }
    iVar5 = countLeadingZeros((int)sVar3);
    if ((int)(0x20 - uVar4) < iVar5) {
      sVar3 = sVar3 + (short)(-1 << uVar4) + 1;
    }
  }
  dataCacheBlockClearToZero(param_2 + 0x30);
  sVar3 = *(short *)(param_1 + 0x684) + sVar3;
  *(short *)(param_1 + 0x684) = sVar3;
  *param_2 = sVar3;
  iVar5 = DAT_80571c80;
  uVar10 = *(uint *)(param_1 + 0x6a0);
  iVar11 = DAT_80571c80 + 0x20;
  uVar6 = *(uint *)(param_1 + 0x6a4);
  for (iVar9 = 1; uVar4 = uVar6, iVar9 < 0x40; iVar9 = iVar9 + 1) {
    uVar4 = uVar6 + 4 & 0x1f;
    uVar12 = (uVar10 << uVar4 | uVar10 >> 0x20 - uVar4) & 0x1f;
    if ((int)uVar6 < 0x1d) {
      uVar15 = (uint)*(byte *)(iVar5 + uVar12);
      if (uVar15 == 0xff) {
        piVar7 = (int *)(iVar5 + 0x58);
        iVar8 = 5;
        uVar4 = uVar6 + 5;
LAB_802bd7ec:
        if (uVar4 != 0x21) goto code_r0x802bd7f8;
        uVar4 = 1;
        puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
        uVar10 = *puVar1;
        piVar7 = piVar7 + 1;
        iVar13 = *piVar7;
        uVar12 = uVar10 >> 0x1f | uVar12 << 1;
        *(uint **)(param_1 + 0x69c) = puVar1;
        while( true ) {
          uVar4 = uVar4 + 1;
          iVar8 = iVar8 + 1;
          if ((int)uVar12 <= iVar13) break;
          piVar7 = piVar7 + 1;
          iVar13 = *piVar7;
          uVar12 = uVar12 << 1 | (uVar10 << (uVar4 & 0x1f) | uVar10 >> 0x20 - (uVar4 & 0x1f)) & 1;
        }
LAB_802bd858:
        uVar15 = (uint)*(byte *)(*(int *)(iVar5 + iVar8 * 4 + 0x8c) +
                                *(int *)(iVar5 + 0x40) + uVar12);
        goto LAB_802bd9f0;
      }
      uVar4 = uVar6 + *(byte *)(iVar11 + uVar12);
    }
    else if (uVar6 == 0x21) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
      uVar10 = *puVar1;
      *(uint **)(param_1 + 0x69c) = puVar1;
      uVar15 = (uint)*(byte *)(iVar5 + (uVar10 >> 0x1b));
      uVar4 = *(byte *)(iVar11 + (uVar10 >> 0x1b)) + 1;
      if (uVar15 == 0xff) {
        iVar13 = 0x14;
        iVar8 = 5;
        do {
          iVar14 = iVar8;
          iVar13 = iVar13 + 4;
          uVar6 = uVar10 >> 0x1f - iVar14;
          iVar8 = iVar14 + 1;
        } while (*(int *)(iVar5 + iVar13 + 0x44) < (int)uVar6);
        uVar4 = iVar14 + 2;
        uVar15 = (uint)*(byte *)(*(int *)(iVar5 + iVar13 + 0x8c) + *(int *)(iVar5 + 0x40) + uVar6);
      }
    }
    else {
      uVar4 = uVar6 + 4 & 0x1f;
      uVar12 = uVar10 << uVar4 | uVar10 >> 0x20 - uVar4;
      if (uVar6 == 0x20) {
        puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
        uVar10 = *puVar1;
        *(uint **)(param_1 + 0x69c) = puVar1;
        uVar6 = uVar10 >> 0x1c | uVar12 & 0x10;
        uVar15 = (uint)*(byte *)(iVar5 + uVar6);
        uVar4 = (uint)*(byte *)(iVar11 + uVar6);
        if (uVar15 == 0xff) {
          piVar7 = (int *)(iVar5 + 0x58);
          uVar4 = 5;
          do {
            piVar7 = piVar7 + 1;
            uVar6 = (uVar10 >> 1 | (uVar12 & 0x10) << 0x1b) >> 0x1f - uVar4;
            uVar4 = uVar4 + 1;
          } while (*piVar7 < (int)uVar6);
          uVar15 = (uint)*(byte *)(*(int *)(iVar5 + uVar4 * 4 + 0x8c) +
                                  *(int *)(iVar5 + 0x40) + uVar6);
        }
      }
      else {
        uVar15 = (uint)*(byte *)(iVar5 + (uVar12 & 0x1f));
        uVar4 = uVar6 + *(byte *)(iVar11 + (uVar12 & 0x1f));
        if ((uVar15 == 0xff) || (0x21 < (int)uVar4)) {
          uVar4 = uVar10 & ~(-1 << 0x21 - uVar6);
          puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
          uVar10 = *puVar1;
          iVar13 = -uVar6 + 0x22;
          *(uint **)(param_1 + 0x69c) = puVar1;
          uVar12 = uVar10 >> 0x1f | uVar4 << 1;
          uVar4 = 2;
          piVar7 = (int *)(iVar5 + (-uVar6 + 0x21) * 4 + 0x48);
          iVar8 = *piVar7;
          while (iVar8 < (int)uVar12) {
            piVar7 = piVar7 + 1;
            uVar12 = uVar12 * 2 + ((uVar10 << (uVar4 & 0x1f) | uVar10 >> 0x20 - (uVar4 & 0x1f)) & 1)
            ;
            uVar4 = uVar4 + 1;
            iVar13 = iVar13 + 1;
            iVar8 = *piVar7;
          }
          uVar15 = (uint)*(byte *)(*(int *)(iVar5 + iVar13 * 4 + 0x8c) +
                                  *(int *)(iVar5 + 0x40) + uVar12);
        }
      }
    }
LAB_802bd9f0:
    uVar6 = uVar15 & 0xf;
    if (uVar6 == 0) {
      if ((int)uVar15 >> 4 != 0xf) break;
      iVar9 = iVar9 + 0xf;
    }
    else {
      iVar9 = iVar9 + ((int)uVar15 >> 4);
      iVar14 = 0x21 - uVar4;
      iVar13 = uVar6 - iVar14;
      iVar8 = uVar4 - 1;
      if (iVar13 < 1) {
        uVar4 = uVar4 + uVar6;
        uVar12 = (uVar10 << iVar8) >> 0x20 - uVar6;
      }
      else {
        iVar8 = uVar10 << iVar8;
        puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
        uVar10 = *puVar1;
        uVar4 = iVar13 + 1;
        *(uint **)(param_1 + 0x69c) = puVar1;
        uVar12 = (uVar10 >> iVar14) + iVar8 >> 0x20 - uVar6;
      }
      iVar8 = countLeadingZeros(uVar12);
      if ((int)(0x20 - uVar6) < iVar8) {
        uVar12 = (-1 << uVar6) + uVar12 + 1;
      }
      param_2[(byte)(&DAT_80348590)[iVar9]] = (short)uVar12;
    }
    uVar6 = uVar4;
  }
  *(uint *)(param_1 + 0x6a4) = uVar4;
  *(uint *)(param_1 + 0x6a0) = uVar10;
  return;
code_r0x802bd4bc:
  piVar7 = piVar7 + 1;
  uVar6 = uVar6 << 1 | (uVar10 << (uVar4 & 0x1f) | uVar10 >> 0x20 - (uVar4 & 0x1f)) & 1;
  uVar4 = uVar4 + 1;
  iVar9 = iVar9 + 1;
  if ((int)uVar6 <= *piVar7) goto LAB_802bd520;
  goto LAB_802bd4b0;
code_r0x802bd7f8:
  piVar7 = piVar7 + 1;
  uVar12 = uVar12 << 1 | (uVar10 << (uVar4 & 0x1f) | uVar10 >> 0x20 - (uVar4 & 0x1f)) & 1;
  uVar4 = uVar4 + 1;
  iVar8 = iVar8 + 1;
  if ((int)uVar12 <= *piVar7) goto LAB_802bd858;
  goto LAB_802bd7ec;
}
