// ===== 80264f28 FUN_80264f28 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80264f28(void)

{
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  longlong lVar14;
  
  uVar13 = FUN_802559e4();
  uVar5 = _DAT_cd006434;
  uVar1 = DAT_8038f2e0;
  if ((_DAT_cd006434 & 0xc0000000) == 0xc0000000) {
    uVar4 = FUN_80264c34();
    pcVar3 = DAT_8038f2f0;
    DAT_8038f2f0 = (code *)0x0;
    iVar11 = 0;
    uVar12 = uVar1;
    do {
      iVar9 = (int)(uVar12 + 1) >> 0x1f;
      uVar12 = (iVar9 * 4 | (uVar12 + 1) * 0x40000000 + iVar9 >> 0x1e) - iVar9;
      if (((&DAT_80500af0)[uVar12 * 8] != -1) &&
         (lVar14 = FUN_802302bc(),
         (uint)((uint)lVar14 < (uint)(&DAT_80500b0c)[uVar12 * 8]) +
         ((&DAT_80500b08)[uVar12 * 8] ^ 0x80000000) <=
         ((uint)((ulonglong)lVar14 >> 0x20) ^ 0x80000000))) {
        iVar11 = FUN_80265534((&DAT_80500af0)[uVar12 * 8],(&DAT_80500af4)[uVar12 * 8],
                              (&DAT_80500af8)[uVar12 * 8],(&DAT_80500afc)[uVar12 * 8],
                              (&DAT_80500b00)[uVar12 * 8],(&DAT_80500b04)[uVar12 * 8]);
        if (iVar11 != 0) {
          FUN_80226a70((int *)(&DAT_80500bb0 + uVar12 * 0x30));
          (&DAT_80500af0)[uVar12 * 8] = 0xffffffff;
        }
        break;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 4);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(uVar1,uVar4,(int)uVar13);
    }
    _DAT_cd006438 = _DAT_cd006438 & 0xf000000 >> ((uVar1 & 7) << 3);
    if ((&DAT_8038f2f8)[uVar1] == 0x80) {
      bVar2 = false;
      if (((&DAT_80500af0)[uVar1 * 8] != -1) || (DAT_8038f2e0 == uVar1)) {
        bVar2 = true;
      }
      if (!bVar2) {
        FUN_802659f8(uVar1,&DAT_80571a00,1,&DAT_8038f2f8 + uVar1,3,0x80265b64,0,
                     ((uint)((ulonglong)(DAT_800000f8 >> 2) * 0x431bde83 >> 0x29) & 0x7fffc0) +
                     (DAT_800000f8 >> 2) / 0x1e848 >> 3);
      }
    }
  }
  if ((uVar5 & 0x18000000) == 0x18000000) {
    uVar5 = FUN_8023f41c();
    uVar5 = uVar5 + 1;
    puVar10 = &DAT_8038f2f8;
    iVar9 = -0x32ff9c00;
    uVar1 = DAT_8038f2e4 >> 0x10;
    puVar8 = &DAT_80500c70;
    puVar7 = &DAT_80500c90;
    puVar6 = (uint *)&DAT_80500ca0;
    iVar11 = 0;
    do {
      FUN_8022c2b0();
      uVar12 = _DAT_cd006438 >> (3 - iVar11) * 8;
      if (((uVar12 & 8) != 0) && ((*puVar10 & 0x80) == 0)) {
        *puVar10 = 8;
      }
      FUN_8022c2d8();
      if ((uVar12 & 0x20) != 0) {
        *puVar8 = *(undefined4 *)(iVar9 + 4);
        puVar8[1] = *(undefined4 *)(iVar9 + 8);
        *puVar7 = 1;
        *puVar6 = uVar5;
      }
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0xc;
      puVar8 = puVar8 + 2;
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar11 < 4);
    uVar1 = (uVar1 & 0x3ff) >> 1;
    if ((((((DAT_8038f2e4 & 0x80) == 0) || ((DAT_80500ca0 != 0 && (uVar5 <= uVar1 + DAT_80500ca0))))
         && (((DAT_8038f2e4 & 0x40) == 0 || ((DAT_80500ca4 != 0 && (uVar5 <= uVar1 + DAT_80500ca4)))
             ))) &&
        (((DAT_8038f2e4 & 0x20) == 0 || ((DAT_80500ca8 != 0 && (uVar5 <= uVar1 + DAT_80500ca8))))))
       && (((DAT_8038f2e4 & 0x10) == 0 || ((DAT_80500cac != 0 && (uVar5 <= uVar1 + DAT_80500cac)))))
       ) {
      DAT_80500ca0 = 0;
      puVar7 = &DAT_80500cb0;
      iVar11 = 0;
      DAT_80500ca4 = 0;
      DAT_80500ca8 = 0;
      DAT_80500cac = 0;
      do {
        if ((code *)*puVar7 != (code *)0x0) {
          (*(code *)*puVar7)((int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
        }
        iVar11 = iVar11 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar11 < 4);
    }
  }
  FUN_80255a30();
  return;
}
