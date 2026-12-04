// ===== 802c3970 FUN_802c3970 =====

/* WARNING: Removing unreachable block (ram,0x802c3b50) */
/* WARNING: Removing unreachable block (ram,0x802c3b48) */
/* WARNING: Removing unreachable block (ram,0x802c3988) */
/* WARNING: Removing unreachable block (ram,0x802c3980) */

void FUN_802c3970(void)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  
  iVar1 = FUN_80255a04();
  bVar2 = FUN_8027c6c8();
  *(int *)(iVar1 + 0x84) =
       (int)(DAT_80348980 +
            DAT_80348984 * (float)((double)CONCAT44(0x43300000,(uint)bVar2) - DAT_80348968));
  FUN_8027c6fc(0x7f);
  dVar9 = (double)DAT_80348988;
  iVar6 = 0;
  iVar5 = iVar1;
  dVar8 = DAT_80348990;
  do {
    local_50 = (double)CONCAT44(0x43300000,*(uint *)(iVar1 + 0x84) ^ 0x80000000);
    FUN_802c0c38((double)(float)((double)(float)(local_50 - dVar8) / dVar9),*(int *)(iVar5 + 0x2ac))
    ;
    FUN_802c0c24(*(int **)(iVar5 + 0x2ac));
    iVar6 = iVar6 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar6 < 4);
  iVar5 = 0;
  do {
    if (iVar5 < *(int *)(iVar1 + 0x84)) {
      piVar4 = &DAT_803486e8;
      iVar6 = 0;
      iVar7 = 0x25;
      do {
        if (((iVar5 + 0x15 == *piVar4) && (iVar3 = iVar6, piVar4[1] == 10)) ||
           ((iVar3 = iVar6 + 1, iVar5 + 0x15 == piVar4[2] && (piVar4[3] == 10)))) goto LAB_802c3aac;
        piVar4 = piVar4 + 4;
        iVar6 = iVar6 + 2;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar3 = -1;
LAB_802c3aac:
      iVar6 = *(int *)(iVar1 + iVar3 * 4 + 0x2f0);
      FUN_802bed24(iVar6);
      *(undefined4 *)(iVar6 + 0x14) = 1;
    }
    else {
      piVar4 = &DAT_803486e8;
      iVar6 = 0;
      iVar7 = 0x25;
      do {
        if (((iVar5 + 0x15 == *piVar4) && (iVar3 = iVar6, piVar4[1] == 9)) ||
           ((iVar3 = iVar6 + 1, iVar5 + 0x15 == piVar4[2] && (piVar4[3] == 9)))) goto LAB_802c3b24;
        piVar4 = piVar4 + 4;
        iVar6 = iVar6 + 2;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar3 = -1;
LAB_802c3b24:
      iVar6 = *(int *)(iVar1 + iVar3 * 4 + 0x2f0);
      FUN_802bed24(iVar6);
      *(undefined4 *)(iVar6 + 0x14) = 1;
    }
    iVar5 = iVar5 + 1;
    if (9 < iVar5) {
      FUN_80255a50();
      return;
    }
  } while( true );
}
