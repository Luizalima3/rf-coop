// ===== 802c3ca0 FUN_802c3ca0 =====

void FUN_802c3ca0(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_802559f0();
  iVar1 = (int)((ulonglong)uVar11 >> 0x20);
  iVar9 = iVar1 + 0x1ac;
  iVar8 = 0;
  do {
    iVar4 = (int)((ulonglong)uVar11 >> 0x20);
    if (*(int *)uVar11 == 0) {
      if (*(int *)(*(int *)(iVar1 + 4) + 0x20) == 0) {
        piVar2 = *(int **)(*(int *)(iVar4 + 0x23c) + 0x10);
        iVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2,PTR_s_N_Trans_80398de8,1);
        *(byte *)(iVar3 + 0xcf) = *(byte *)(iVar3 + 0xcf) & 0xfe;
      }
      piVar2 = &DAT_803486e8;
      iVar3 = 0;
      iVar10 = 0x25;
      do {
        if (((iVar8 + 0x1f == *piVar2) && (iVar5 = iVar3, piVar2[1] == 0x10)) ||
           ((iVar8 + 0x1f == piVar2[2] && (iVar5 = iVar3 + 1, piVar2[3] == 0x10))))
        goto LAB_802c3e50;
        piVar2 = piVar2 + 4;
        iVar3 = iVar3 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      iVar5 = -1;
LAB_802c3e50:
      iVar3 = *(int *)(iVar1 + iVar5 * 4 + 0x2f0);
      FUN_802bed24(iVar3);
      *(undefined4 *)(iVar3 + 0x14) = 1;
      *(undefined1 *)(iVar1 + iVar8 + 0x80) = 0;
    }
    else {
      if (*(int *)(*(int *)(iVar1 + 4) + 0x20) == 0) {
        piVar2 = *(int **)(*(int *)(iVar4 + 0x23c) + 0x10);
        iVar3 = (**(code **)(*piVar2 + 0x3c))(piVar2,PTR_s_N_Trans_80398de8,1);
        *(byte *)(iVar3 + 0xcf) = *(byte *)(iVar3 + 0xcf) & 0xfe | 1;
      }
      piVar2 = &DAT_803486e8;
      iVar3 = 0;
      iVar10 = 0x25;
      do {
        if (((iVar8 + 0x1f == *piVar2) && (iVar5 = iVar3, piVar2[1] == 0x11)) ||
           ((iVar5 = iVar3 + 1, iVar8 + 0x1f == piVar2[2] && (piVar2[3] == 0x11))))
        goto LAB_802c3d88;
        piVar2 = piVar2 + 4;
        iVar3 = iVar3 + 2;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      iVar5 = -1;
LAB_802c3d88:
      iVar3 = *(int *)(iVar1 + iVar5 * 4 + 0x2f0);
      FUN_802bed24(iVar3);
      *(undefined4 *)(iVar3 + 0x14) = 1;
      *(undefined1 *)(iVar1 + iVar8 + 0x80) = 1;
      FUN_802c102c(*(int **)(iVar4 + 0x2ac),iVar9);
    }
    iVar8 = iVar8 + 1;
    iVar9 = iVar9 + 0x18;
    uVar11 = CONCAT44(iVar4 + 4,(int *)uVar11 + 4);
    if (3 < iVar8) {
      iVar8 = 0;
      ppuVar6 = &PTR_s_btryPwr_00_0_80399880;
      do {
        iVar9 = 0;
        ppuVar7 = ppuVar6;
        do {
          piVar2 = *(int **)(*(int *)(iVar1 + 0x238) + 0x10);
          iVar4 = (**(code **)(*piVar2 + 0x3c))(piVar2,*ppuVar7,1);
          iVar9 = iVar9 + 1;
          ppuVar7 = ppuVar7 + 1;
          *(byte *)(iVar4 + 0xcf) = *(byte *)(iVar4 + 0xcf) & 0xfe;
        } while (iVar9 < 4);
        iVar8 = iVar8 + 1;
        ppuVar6 = ppuVar6 + 4;
      } while (iVar8 < 4);
      *(undefined4 *)(iVar1 + 0x7c) = 0;
      FUN_80255a3c();
      return;
    }
  } while( true );
}
