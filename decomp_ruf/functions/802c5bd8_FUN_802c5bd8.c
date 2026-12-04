// ===== 802c5bd8 FUN_802c5bd8 =====

void FUN_802c5bd8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  ppuVar7 = &PTR_s_btryPwr_00_0_80399880 + iVar4 * 4;
  iVar6 = iVar1 + iVar4 * 0x18;
  iVar5 = 0;
  do {
    if (iVar5 < (int)(uint)*(byte *)(iVar6 + 0x1c0)) {
      piVar2 = *(int **)(*(int *)(iVar1 + 0x238) + 0x10);
      iVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2,*ppuVar7,1);
      *(byte *)(iVar3 + 0xcf) = *(byte *)(iVar3 + 0xcf) & 0xfe | 1;
    }
    else {
      piVar2 = *(int **)(*(int *)(iVar1 + 0x238) + 0x10);
      iVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2,*ppuVar7,1);
      *(byte *)(iVar3 + 0xcf) = *(byte *)(iVar3 + 0xcf) & 0xfe;
    }
    iVar5 = iVar5 + 1;
    ppuVar7 = ppuVar7 + 1;
  } while (iVar5 < 4);
  if (*(byte *)(iVar6 + 0x1c0) < 2) {
    piVar2 = &DAT_803486e8;
    iVar5 = 0;
    iVar6 = 0x25;
    do {
      if (((iVar4 + 0x1f == *piVar2) && (iVar3 = iVar5, piVar2[1] == 0x15)) ||
         ((iVar3 = iVar5 + 1, iVar4 + 0x1f == piVar2[2] && (piVar2[3] == 0x15)))) goto LAB_802c5cfc;
      piVar2 = piVar2 + 4;
      iVar5 = iVar5 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar3 = -1;
LAB_802c5cfc:
    iVar5 = *(int *)(iVar1 + iVar3 * 4 + 0x2f0);
    FUN_802bed24(iVar5);
    *(undefined4 *)(iVar5 + 0x14) = 1;
  }
  else {
    piVar2 = &DAT_803486e8;
    iVar5 = 0;
    iVar6 = 0x25;
    do {
      if (((iVar4 + 0x1f == *piVar2) && (iVar3 = iVar5, piVar2[1] == 0x11)) ||
         ((iVar4 + 0x1f == piVar2[2] && (iVar3 = iVar5 + 1, piVar2[3] == 0x11)))) goto LAB_802c5d80;
      piVar2 = piVar2 + 4;
      iVar5 = iVar5 + 2;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar3 = -1;
LAB_802c5d80:
    iVar5 = *(int *)(iVar1 + iVar3 * 4 + 0x2f0);
    FUN_802bed24(iVar5);
    *(undefined4 *)(iVar5 + 0x14) = 1;
  }
  if (*(int *)(iVar1 + 0x7c) < 100) {
    *(undefined4 *)(iVar1 + 0x7c) = 0;
  }
  FUN_802c10f8(*(int **)(iVar1 + iVar4 * 4 + 0x2ac));
  FUN_80255a58();
  return;
}
