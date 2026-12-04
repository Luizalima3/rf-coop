// ===== 802ca110 FUN_802ca110 =====

void FUN_802ca110(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = (int *)FUN_80255a04();
  piVar4 = piVar1;
  for (iVar5 = 0; iVar5 < piVar1[3]; iVar5 = iVar5 + 1) {
    if (piVar4[8] != 0) {
      iVar6 = piVar1[4];
      piVar3 = &DAT_80348688;
      iVar2 = 0;
      if (0 < iVar6) {
        do {
          if ((iVar5 == *piVar3) && (piVar3[1] == 2)) goto LAB_802ca190;
          piVar3 = piVar3 + 2;
          iVar2 = iVar2 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iVar2 = -1;
LAB_802ca190:
      iVar6 = piVar1[iVar2 + 0xb0];
      FUN_802bed24(iVar6);
      *(undefined4 *)(iVar6 + 0x14) = 1;
      piVar4[8] = 0;
    }
    piVar4 = piVar4 + 1;
  }
  if (piVar1[piVar1[3] + 8] != 0) {
    iVar5 = piVar1[0x112];
    FUN_802bed24(iVar5);
    *(undefined4 *)(iVar5 + 0x14) = 1;
    piVar1[piVar1[3] + 9] = 0;
  }
  if (piVar1[piVar1[3] + 9] != 0) {
    if (*piVar1 == 1) {
      if (piVar1[7] == 0) {
        piVar4 = &DAT_803486e8;
        iVar5 = 0;
        iVar6 = 0x25;
        do {
          if (((*piVar4 == 5) && (iVar2 = iVar5, piVar4[1] == 0x14)) ||
             ((iVar2 = iVar5 + 1, piVar4[2] == 5 && (piVar4[3] == 0x14)))) goto LAB_802ca294;
          piVar4 = piVar4 + 4;
          iVar5 = iVar5 + 2;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        iVar2 = -1;
LAB_802ca294:
        iVar5 = piVar1[iVar2 + 0xbc];
        FUN_802bed24(iVar5);
        *(undefined4 *)(iVar5 + 0x14) = 1;
        piVar1[piVar1[3] + 8] = 0;
      }
    }
    else {
      piVar4 = &DAT_803486e8;
      iVar5 = 0;
      iVar6 = 0x25;
      do {
        if (((*piVar4 == 5) && (iVar2 = iVar5, piVar4[1] == 3)) ||
           ((iVar2 = iVar5 + 1, piVar4[2] == 5 && (piVar4[3] == 3)))) goto LAB_802ca328;
        piVar4 = piVar4 + 4;
        iVar5 = iVar5 + 2;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      iVar2 = -1;
LAB_802ca328:
      iVar5 = piVar1[iVar2 + 0xbc];
      FUN_802bed24(iVar5);
      *(undefined4 *)(iVar5 + 0x14) = 1;
      piVar1[piVar1[3] + 8] = 0;
    }
  }
  FUN_80255a50();
  return;
}
