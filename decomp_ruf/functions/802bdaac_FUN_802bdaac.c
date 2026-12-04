// ===== 802bdaac FUN_802bdaac =====

void FUN_802bdaac(int param_1,short *param_2)

{
  uint *puVar1;
  byte bVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  
  iVar5 = DAT_80571cc0;
  dataCacheBlockClearToZero(param_2);
  iVar10 = *(int *)(param_1 + 0x6a4);
  uVar9 = *(uint *)(param_1 + 0x6a0);
  iVar8 = DAT_80571cc0 + 0x20;
  uVar7 = iVar10 + 4U & 0x1f;
  uVar7 = (uVar9 << uVar7 | uVar9 >> 0x20 - uVar7) & 0x1f;
  if (iVar10 < 0x1d) {
    uVar4 = (uint)*(byte *)(DAT_80571cc0 + uVar7);
    if (uVar4 == 0xff) {
      piVar6 = (int *)(DAT_80571cc0 + 0x58);
      iVar8 = 5;
      uVar4 = iVar10 + 5;
LAB_802bdb08:
      if (uVar4 != 0x21) goto code_r0x802bdb14;
      uVar4 = 1;
      puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
      uVar9 = *puVar1;
      piVar6 = piVar6 + 1;
      iVar10 = *piVar6;
      uVar7 = uVar9 >> 0x1f | uVar7 << 1;
      *(uint **)(param_1 + 0x69c) = puVar1;
      *(uint *)(param_1 + 0x6a0) = uVar9;
      while( true ) {
        uVar4 = uVar4 + 1;
        iVar8 = iVar8 + 1;
        if ((int)uVar7 <= iVar10) break;
        piVar6 = piVar6 + 1;
        iVar10 = *piVar6;
        uVar7 = uVar7 << 1 | (uVar9 << (uVar4 & 0x1f) | uVar9 >> 0x20 - (uVar4 & 0x1f)) & 1;
      }
LAB_802bdb78:
      *(uint *)(param_1 + 0x6a4) = uVar4;
      uVar4 = (uint)*(byte *)(*(int *)(iVar5 + iVar8 * 4 + 0x8c) + *(int *)(iVar5 + 0x40) + uVar7);
      goto LAB_802bdd34;
    }
    *(uint *)(param_1 + 0x6a4) = iVar10 + (uint)*(byte *)(iVar8 + uVar7);
    goto LAB_802bdd34;
  }
  if (iVar10 == 0x21) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
    uVar7 = *puVar1;
    *(uint **)(param_1 + 0x69c) = puVar1;
    uVar4 = (uint)*(byte *)(iVar5 + (uVar7 >> 0x1b));
    bVar2 = *(byte *)(iVar8 + (uVar7 >> 0x1b));
    *(uint *)(param_1 + 0x6a0) = uVar7;
    if (uVar4 != 0xff) {
      *(uint *)(param_1 + 0x6a4) = bVar2 + 1;
      goto LAB_802bdd34;
    }
    iVar10 = 0x14;
    iVar8 = 5;
    do {
      iVar13 = iVar8;
      iVar10 = iVar10 + 4;
      iVar8 = iVar13 + 1;
      uVar9 = uVar7 >> 0x1f - iVar13;
    } while (*(int *)(iVar5 + iVar10 + 0x44) < (int)uVar9);
    *(int *)(param_1 + 0x6a4) = iVar13 + 2;
  }
  else {
    uVar7 = iVar10 + 4U & 0x1f;
    uVar7 = uVar9 << uVar7 | uVar9 >> 0x20 - uVar7;
    if (iVar10 != 0x20) {
      uVar4 = (uint)*(byte *)(DAT_80571cc0 + (uVar7 & 0x1f));
      iVar8 = iVar10 + (uint)*(byte *)(iVar8 + (uVar7 & 0x1f));
      if ((uVar4 == 0xff) || (*(int *)(param_1 + 0x6a4) = iVar8, 0x21 < iVar8)) {
        puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
        uVar4 = *puVar1;
        iVar13 = -iVar10 + 0x22;
        *(uint **)(param_1 + 0x69c) = puVar1;
        uVar7 = uVar4 >> 0x1f | (uVar9 & ~(-1 << 0x21 - iVar10)) << 1;
        uVar9 = 2;
        *(uint *)(param_1 + 0x6a0) = uVar4;
        piVar6 = (int *)(iVar5 + (-iVar10 + 0x21) * 4 + 0x48);
        iVar8 = *piVar6;
        while (iVar8 < (int)uVar7) {
          piVar6 = piVar6 + 1;
          uVar7 = uVar7 * 2 + ((uVar4 << (uVar9 & 0x1f) | uVar4 >> 0x20 - (uVar9 & 0x1f)) & 1);
          uVar9 = uVar9 + 1;
          iVar13 = iVar13 + 1;
          iVar8 = *piVar6;
        }
        *(uint *)(param_1 + 0x6a4) = uVar9;
        uVar4 = (uint)*(byte *)(*(int *)(iVar5 + iVar13 * 4 + 0x8c) + *(int *)(iVar5 + 0x40) + uVar7
                               );
      }
      goto LAB_802bdd34;
    }
    puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
    uVar12 = *puVar1;
    *(uint **)(param_1 + 0x69c) = puVar1;
    uVar9 = uVar12 >> 0x1c | uVar7 & 0x10;
    uVar4 = (uint)*(byte *)(iVar5 + uVar9);
    bVar2 = *(byte *)(iVar8 + uVar9);
    *(uint *)(param_1 + 0x6a0) = uVar12;
    *(uint *)(param_1 + 0x6a4) = (uint)bVar2;
    if (uVar4 != 0xff) goto LAB_802bdd34;
    piVar6 = (int *)(iVar5 + 0x58);
    iVar8 = 5;
    do {
      piVar6 = piVar6 + 1;
      uVar9 = (uVar12 >> 1 | (uVar7 & 0x10) << 0x1b) >> 0x1f - iVar8;
      iVar8 = iVar8 + 1;
    } while (*piVar6 < (int)uVar9);
    *(int *)(param_1 + 0x6a4) = iVar8;
  }
  uVar4 = (uint)*(byte *)(*(int *)(iVar5 + iVar8 * 4 + 0x8c) + *(int *)(iVar5 + 0x40) + uVar9);
LAB_802bdd34:
  dataCacheBlockClearToZero(param_2 + 0x10);
  sVar3 = 0;
  dataCacheBlockClearToZero(param_2 + 0x20);
  if (uVar4 != 0) {
    iVar8 = *(int *)(param_1 + 0x6a4);
    iVar5 = *(int *)(param_1 + 0x6a0);
    iVar10 = uVar4 - (0x21 - iVar8);
    if (iVar10 < 1) {
      *(uint *)(param_1 + 0x6a4) = iVar8 + uVar4;
      sVar3 = (short)((uint)(iVar5 << iVar8 + -1) >> 0x20 - uVar4);
    }
    else {
      puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
      uVar7 = *puVar1;
      *(uint *)(param_1 + 0x6a0) = uVar7;
      *(uint **)(param_1 + 0x69c) = puVar1;
      *(int *)(param_1 + 0x6a4) = iVar10 + 1;
      sVar3 = (short)((uVar7 >> 0x21 - iVar8) + (iVar5 << iVar8 + -1) >> 0x20 - uVar4);
    }
    iVar5 = countLeadingZeros((int)sVar3);
    if ((int)(0x20 - uVar4) < iVar5) {
      sVar3 = sVar3 + (short)(-1 << uVar4) + 1;
    }
  }
  dataCacheBlockClearToZero(param_2 + 0x30);
  iVar5 = 1;
  sVar3 = *(short *)(param_1 + 0x68a) + sVar3;
  *(short *)(param_1 + 0x68a) = sVar3;
  *param_2 = sVar3;
  do {
    iVar8 = DAT_80571c60;
    if (0x3f < iVar5) {
      return;
    }
    iVar10 = *(int *)(param_1 + 0x6a4);
    uVar9 = *(uint *)(param_1 + 0x6a0);
    iVar13 = DAT_80571c60 + 0x20;
    uVar7 = iVar10 + 4U & 0x1f;
    uVar7 = (uVar9 << uVar7 | uVar9 >> 0x20 - uVar7) & 0x1f;
    if (iVar10 < 0x1d) {
      uVar4 = (uint)*(byte *)(DAT_80571c60 + uVar7);
      if (uVar4 == 0xff) {
        piVar6 = (int *)(DAT_80571c60 + 0x58);
        iVar13 = 5;
        uVar4 = iVar10 + 5;
LAB_802bde48:
        if (uVar4 != 0x21) goto code_r0x802bde54;
        uVar4 = 1;
        puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
        uVar9 = *puVar1;
        piVar6 = piVar6 + 1;
        iVar10 = *piVar6;
        uVar7 = uVar9 >> 0x1f | uVar7 << 1;
        *(uint **)(param_1 + 0x69c) = puVar1;
        *(uint *)(param_1 + 0x6a0) = uVar9;
        while( true ) {
          uVar4 = uVar4 + 1;
          iVar13 = iVar13 + 1;
          if ((int)uVar7 <= iVar10) break;
          piVar6 = piVar6 + 1;
          iVar10 = *piVar6;
          uVar7 = uVar7 << 1 | (uVar9 << (uVar4 & 0x1f) | uVar9 >> 0x20 - (uVar4 & 0x1f)) & 1;
        }
LAB_802bdeb8:
        *(uint *)(param_1 + 0x6a4) = uVar4;
        uVar4 = (uint)*(byte *)(*(int *)(iVar8 + iVar13 * 4 + 0x8c) + *(int *)(iVar8 + 0x40) + uVar7
                               );
        goto LAB_802be070;
      }
      *(uint *)(param_1 + 0x6a4) = iVar10 + (uint)*(byte *)(iVar13 + uVar7);
    }
    else if (iVar10 == 0x21) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
      uVar7 = *puVar1;
      *(uint **)(param_1 + 0x69c) = puVar1;
      uVar4 = (uint)*(byte *)(iVar8 + (uVar7 >> 0x1b));
      bVar2 = *(byte *)(iVar13 + (uVar7 >> 0x1b));
      *(uint *)(param_1 + 0x6a0) = uVar7;
      if (uVar4 == 0xff) {
        iVar13 = 0x14;
        iVar10 = 5;
        do {
          iVar11 = iVar10;
          iVar13 = iVar13 + 4;
          iVar10 = iVar11 + 1;
          uVar9 = uVar7 >> 0x1f - iVar11;
        } while (*(int *)(iVar8 + iVar13 + 0x44) < (int)uVar9);
        *(int *)(param_1 + 0x6a4) = iVar11 + 2;
LAB_802bdf70:
        uVar4 = (uint)*(byte *)(*(int *)(iVar8 + iVar10 * 4 + 0x8c) + *(int *)(iVar8 + 0x40) + uVar9
                               );
      }
      else {
        *(uint *)(param_1 + 0x6a4) = bVar2 + 1;
      }
    }
    else {
      uVar7 = iVar10 + 4U & 0x1f;
      uVar7 = uVar9 << uVar7 | uVar9 >> 0x20 - uVar7;
      if (iVar10 == 0x20) {
        puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
        uVar12 = *puVar1;
        *(uint **)(param_1 + 0x69c) = puVar1;
        uVar9 = uVar12 >> 0x1c | uVar7 & 0x10;
        uVar4 = (uint)*(byte *)(iVar8 + uVar9);
        bVar2 = *(byte *)(iVar13 + uVar9);
        *(uint *)(param_1 + 0x6a0) = uVar12;
        *(uint *)(param_1 + 0x6a4) = (uint)bVar2;
        if (uVar4 == 0xff) {
          piVar6 = (int *)(iVar8 + 0x58);
          iVar10 = 5;
          do {
            piVar6 = piVar6 + 1;
            uVar9 = (uVar12 >> 1 | (uVar7 & 0x10) << 0x1b) >> 0x1f - iVar10;
            iVar10 = iVar10 + 1;
          } while (*piVar6 < (int)uVar9);
          *(int *)(param_1 + 0x6a4) = iVar10;
          goto LAB_802bdf70;
        }
      }
      else {
        uVar4 = (uint)*(byte *)(DAT_80571c60 + (uVar7 & 0x1f));
        iVar13 = iVar10 + (uint)*(byte *)(iVar13 + (uVar7 & 0x1f));
        if ((uVar4 == 0xff) || (*(int *)(param_1 + 0x6a4) = iVar13, 0x21 < iVar13)) {
          puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
          uVar4 = *puVar1;
          iVar13 = -iVar10 + 0x22;
          *(uint **)(param_1 + 0x69c) = puVar1;
          uVar7 = uVar4 >> 0x1f | (uVar9 & ~(-1 << 0x21 - iVar10)) << 1;
          uVar9 = 2;
          *(uint *)(param_1 + 0x6a0) = uVar4;
          piVar6 = (int *)(iVar8 + (-iVar10 + 0x21) * 4 + 0x48);
          iVar10 = *piVar6;
          while (iVar10 < (int)uVar7) {
            piVar6 = piVar6 + 1;
            uVar7 = uVar7 * 2 + ((uVar4 << (uVar9 & 0x1f) | uVar4 >> 0x20 - (uVar9 & 0x1f)) & 1);
            uVar9 = uVar9 + 1;
            iVar13 = iVar13 + 1;
            iVar10 = *piVar6;
          }
          *(uint *)(param_1 + 0x6a4) = uVar9;
          uVar4 = (uint)*(byte *)(*(int *)(iVar8 + iVar13 * 4 + 0x8c) +
                                 *(int *)(iVar8 + 0x40) + uVar7);
        }
      }
    }
LAB_802be070:
    uVar7 = uVar4 & 0xf;
    if (uVar7 == 0) {
      if ((int)uVar4 >> 4 != 0xf) {
        return;
      }
      iVar5 = iVar5 + 0xf;
    }
    else {
      iVar10 = *(int *)(param_1 + 0x6a4);
      iVar5 = iVar5 + ((int)uVar4 >> 4);
      iVar8 = *(int *)(param_1 + 0x6a0);
      iVar13 = uVar7 - (0x21 - iVar10);
      if (iVar13 < 1) {
        *(uint *)(param_1 + 0x6a4) = iVar10 + uVar7;
        uVar9 = (uint)(iVar8 << iVar10 + -1) >> 0x20 - uVar7;
      }
      else {
        puVar1 = (uint *)(*(int *)(param_1 + 0x69c) + 4);
        uVar9 = *puVar1;
        *(uint *)(param_1 + 0x6a0) = uVar9;
        *(uint **)(param_1 + 0x69c) = puVar1;
        *(int *)(param_1 + 0x6a4) = iVar13 + 1;
        uVar9 = (uVar9 >> 0x21 - iVar10) + (iVar8 << iVar10 + -1) >> 0x20 - uVar7;
      }
      iVar8 = countLeadingZeros(uVar9);
      if ((int)(0x20 - uVar7) < iVar8) {
        uVar9 = (-1 << uVar7) + uVar9 + 1;
      }
      param_2[(byte)(&DAT_80348590)[iVar5]] = (short)uVar9;
    }
    iVar5 = iVar5 + 1;
  } while( true );
code_r0x802bdb14:
  piVar6 = piVar6 + 1;
  uVar7 = uVar7 << 1 | (uVar9 << (uVar4 & 0x1f) | uVar9 >> 0x20 - (uVar4 & 0x1f)) & 1;
  uVar4 = uVar4 + 1;
  iVar8 = iVar8 + 1;
  if ((int)uVar7 <= *piVar6) goto LAB_802bdb78;
  goto LAB_802bdb08;
code_r0x802bde54:
  piVar6 = piVar6 + 1;
  uVar7 = uVar7 << 1 | (uVar9 << (uVar4 & 0x1f) | uVar9 >> 0x20 - (uVar4 & 0x1f)) & 1;
  uVar4 = uVar4 + 1;
  iVar13 = iVar13 + 1;
  if ((int)uVar7 <= *piVar6) goto LAB_802bdeb8;
  goto LAB_802bde48;
}
