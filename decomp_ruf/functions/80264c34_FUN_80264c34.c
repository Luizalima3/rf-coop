// ===== 80264c34 FUN_80264c34 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80264c34(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  
  uVar7 = _DAT_cd006438;
  _DAT_cd006434 = _DAT_cd006434 & 0xfffffffe | 0x80000000;
  uVar3 = _DAT_cd006438;
  if (DAT_8038f2e0 != -1) {
    lVar10 = FUN_802302bc();
    puVar5 = DAT_8038f2ec;
    uVar6 = 0;
    uVar3 = DAT_8038f2e8 >> 2;
    *(longlong *)(&DAT_80500b70 + DAT_8038f2e0 * 8) = lVar10;
    if (uVar3 != 0) {
      if (8 < uVar3) {
        iVar4 = -0x32ff9c00;
        uVar8 = uVar3 - 1 >> 3;
        if (uVar3 != 8) {
          do {
            uVar6 = uVar6 + 8;
            *puVar5 = *(undefined4 *)(iVar4 + 0x80);
            puVar5[1] = *(undefined4 *)(iVar4 + 0x84);
            puVar5[2] = *(undefined4 *)(iVar4 + 0x88);
            puVar5[3] = *(undefined4 *)(iVar4 + 0x8c);
            puVar5[4] = *(undefined4 *)(iVar4 + 0x90);
            puVar5[5] = *(undefined4 *)(iVar4 + 0x94);
            puVar5[6] = *(undefined4 *)(iVar4 + 0x98);
            puVar1 = (undefined4 *)(iVar4 + 0x9c);
            iVar4 = iVar4 + 0x20;
            puVar5[7] = *puVar1;
            puVar5 = puVar5 + 8;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
      iVar4 = uVar3 - uVar6;
      iVar2 = uVar6 * 4 + -0x32ff9c00;
      if (uVar6 < uVar3) {
        do {
          puVar1 = (undefined4 *)(iVar2 + 0x80);
          iVar2 = iVar2 + 4;
          uVar6 = uVar6 + 1;
          *puVar5 = *puVar1;
          puVar5 = puVar5 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    uVar3 = DAT_8038f2e8 & 3;
    if (uVar3 != 0) {
      uVar6 = *(uint *)(&DAT_cd006480 + uVar6 * 4);
      uVar8 = 0;
      if ((8 < uVar3) && (uVar9 = uVar3 - 1 >> 3, uVar3 != 8)) {
        do {
          *(char *)puVar5 = (char)(uVar6 >> (3 - uVar8) * 8);
          *(char *)((int)puVar5 + 1) = (char)(uVar6 >> (3 - (uVar8 + 1)) * 8);
          *(char *)((int)puVar5 + 2) = (char)(uVar6 >> (3 - (uVar8 + 2)) * 8);
          *(char *)((int)puVar5 + 3) = (char)(uVar6 >> uVar8 * -8);
          *(char *)(puVar5 + 1) = (char)(uVar6 >> (3 - (uVar8 + 4)) * 8);
          iVar4 = uVar8 + 6;
          iVar2 = uVar8 + 7;
          *(char *)((int)puVar5 + 5) = (char)(uVar6 >> (3 - (uVar8 + 5)) * 8);
          uVar8 = uVar8 + 8;
          *(char *)((int)puVar5 + 6) = (char)(uVar6 >> (3 - iVar4) * 8);
          *(char *)((int)puVar5 + 7) = (char)(uVar6 >> (3 - iVar2) * 8);
          puVar5 = puVar5 + 2;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      iVar4 = uVar3 - uVar8;
      if (uVar8 < uVar3) {
        do {
          iVar2 = 3 - uVar8;
          uVar8 = uVar8 + 1;
          *(char *)puVar5 = (char)(uVar6 >> iVar2 * 8);
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    if ((_DAT_cd006434 & 0x20000000) == 0) {
      lVar10 = FUN_802302bc();
      uVar3 = 0;
      *(longlong *)(&DAT_80500b90 + DAT_8038f2e0 * 8) = lVar10;
    }
    else {
      uVar7 = uVar7 >> (3 - DAT_8038f2e0) * 8;
      uVar3 = uVar7 & 0xf;
      if (((uVar7 & 8) != 0) && (((&DAT_8038f2f8)[DAT_8038f2e0] & 0x80) == 0)) {
        (&DAT_8038f2f8)[DAT_8038f2e0] = 8;
      }
      if (uVar3 == 0) {
        uVar3 = 4;
      }
    }
    DAT_8038f2e0 = -1;
  }
  return uVar3;
}
