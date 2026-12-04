// ===== 80246da0 FUN_80246da0 =====

void FUN_80246da0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  piVar1 = (int *)FUN_802559fc();
  uVar3 = 0;
  piVar7 = piVar1;
  piVar8 = piVar1;
  piVar9 = piVar1;
  while( true ) {
    iVar2 = (*DAT_80570b78)(piVar1[7] << 2);
    *piVar9 = iVar2;
    if (iVar2 == 0) break;
    if (piVar1[0x10] == 0) {
      piVar9[0xb] = 0;
    }
    else {
      iVar2 = (*DAT_80570b78)(piVar1[0x10] << 2);
      piVar9[0xb] = iVar2;
      if (iVar2 == 0) break;
    }
    uVar4 = 0;
    piVar5 = piVar1;
    piVar6 = piVar8;
    do {
      iVar2 = (*DAT_80570b78)(piVar5[0x20] << 2);
      piVar6[0x11] = iVar2;
      if (iVar2 == 0) goto LAB_80246efc;
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < 3);
    uVar4 = 0;
    piVar5 = piVar7;
    piVar6 = piVar1;
    do {
      iVar2 = (*DAT_80570b78)(piVar6[0x30] << 2);
      piVar5[0x26] = iVar2;
      if (iVar2 == 0) goto LAB_80246efc;
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar4 < 2);
    iVar2 = (*DAT_80570b78)(piVar9[0x3b] << 2);
    piVar9[0x32] = iVar2;
    if (iVar2 == 0) break;
    uVar3 = uVar3 + 1;
    piVar8 = piVar8 + 3;
    piVar7 = piVar7 + 2;
    piVar9 = piVar9 + 1;
    if (2 < uVar3) break;
  }
LAB_80246efc:
  FUN_80255a48();
  return;
}
