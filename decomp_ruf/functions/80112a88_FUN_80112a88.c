// ===== 80112a88 FUN_80112a88 =====

/* WARNING: Removing unreachable block (ram,0x80112d10) */
/* WARNING: Removing unreachable block (ram,0x80112a98) */

void FUN_80112a88(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  
  piVar2 = (int *)FUN_80255a08();
  iVar7 = piVar2[0x10];
  if (iVar7 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *piVar2;
  }
  if (iVar1 == 4) {
    iVar4 = 0;
    iVar1 = iVar7 - DAT_805707e8;
    piVar5 = piVar2 + DAT_805707e8;
    if (0 < iVar1) {
      do {
        if (*piVar5 != 0x7fffffff) break;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar1 = iVar4 + DAT_805707e8 + 5;
    uVar6 = piVar2[iVar4 + DAT_805707e8 + 1];
    puVar8 = (uint *)(piVar2 + iVar1);
    for (iVar4 = 0; iVar4 < iVar7 - iVar1; iVar4 = iVar4 + 1) {
      uVar3 = *puVar8;
      if (uVar3 != 0xffffffff) {
        if (uVar3 == 0) break;
        uVar3 = FUN_8014d8ac(uVar3);
        if ((uVar6 & 8) != 0) {
          uVar3 = countLeadingZeros(uVar3);
          uVar3 = uVar3 >> 5;
        }
        if (uVar3 != 0) break;
      }
      puVar8 = puVar8 + 1;
    }
  }
  iVar7 = piVar2[0x10];
  if (iVar7 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *piVar2;
  }
  if (iVar1 == 4) {
    iVar4 = 0;
    iVar1 = iVar7 - DAT_805707e8;
    piVar5 = piVar2 + DAT_805707e8;
    if (0 < iVar1) {
      do {
        if (*piVar5 != 0x7fffffff) break;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar1 = DAT_805707e8 + iVar4 + 1;
    if (iVar1 < iVar7) {
      uVar6 = piVar2[iVar1];
    }
    else {
      uVar6 = 0;
    }
    iVar1 = iVar7 - DAT_805707e8;
    piVar5 = piVar2 + DAT_805707e8;
    iVar4 = 0;
    if (0 < iVar1) {
      do {
        if (*piVar5 != 0x7fffffff) break;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    iVar1 = DAT_805707e8 + iVar4 + 2;
    if (iVar1 < iVar7) {
      iVar7 = piVar2[iVar1];
    }
    else {
      iVar7 = 0;
    }
    if ((uVar6 & 0x10) == 0) {
      if ((((uVar6 & 0x40) != 0) && (iVar7 = FUN_800a6894(iVar7), iVar7 != 0)) &&
         (iVar1 = FUN_800a68e0(iVar7), iVar1 != 0)) {
        uVar6 = FUN_8015e420(iVar7);
        countLeadingZeros(uVar6);
      }
    }
    else {
      iVar7 = FUN_800a7a44(iVar7);
      if ((iVar7 != 0) && ((*(uint *)(iVar7 + 0x90) & 7) != 0)) {
        uVar6 = FUN_800ca270(iVar7);
        countLeadingZeros(uVar6 & 1);
      }
    }
  }
  FUN_80255a54();
  return;
}
