// ===== 80248618 FUN_80248618 =====

void FUN_80248618(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar1 = (int *)FUN_80255a00();
  uVar3 = 0;
  piVar7 = piVar1;
  piVar8 = piVar1;
  while( true ) {
    iVar2 = (*DAT_80570b78)(piVar1[5] << 2);
    *piVar8 = iVar2;
    if (iVar2 == 0) break;
    if (piVar1[0xc] == 0) {
      piVar8[7] = 0;
    }
    else {
      iVar2 = (*DAT_80570b78)(piVar1[0xc] << 2);
      piVar8[7] = iVar2;
      if (iVar2 == 0) break;
    }
    uVar4 = 0;
    piVar5 = piVar1;
    piVar6 = piVar7;
    do {
      iVar2 = (*DAT_80570b78)(piVar5[0x17] << 2);
      piVar6[0xd] = iVar2;
      if (iVar2 == 0) goto LAB_80248744;
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < 2);
    uVar4 = 0;
    piVar5 = piVar7;
    piVar6 = piVar1;
    do {
      iVar2 = (*DAT_80570b78)(piVar6[0x25] << 2);
      piVar5[0x1b] = iVar2;
      if (iVar2 == 0) goto LAB_80248744;
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar4 < 2);
    uVar3 = uVar3 + 1;
    piVar7 = piVar7 + 2;
    piVar8 = piVar8 + 1;
    if (2 < uVar3) break;
  }
LAB_80248744:
  FUN_80255a4c();
  return;
}
