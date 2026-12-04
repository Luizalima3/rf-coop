// ===== 802fc788 FUN_802fc788 =====

void FUN_802fc788(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_r4;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_38 [56];
  
  uVar8 = FUN_80255a04();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  if (*(int *)(iVar5 + 8) != 4) goto LAB_802fca74;
  if (*(char *)(iVar5 + 2) == '\0') {
    bVar1 = true;
  }
  else {
    bVar1 = true;
    iVar7 = 2;
    piVar6 = (int *)uVar8;
    do {
      if (*piVar6 != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[1] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[2] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[3] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[4] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[5] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[6] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[7] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[8] != 0) {
        bVar1 = false;
        break;
      }
      if (piVar6[9] != 0) {
        bVar1 = false;
        break;
      }
      piVar6 = piVar6 + 10;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  bVar1 = !bVar1;
  bVar2 = false;
  if ((*(char *)(iVar5 + 1) == '\0') && (bVar1)) {
    bVar2 = true;
  }
  bVar3 = false;
  if ((*(char *)(iVar5 + 1) != '\0') && (!bVar1)) {
    bVar3 = true;
  }
  if (bVar1) {
    FUN_8022c2b0();
    iVar7 = FUN_8027c884(*(int *)(iVar5 + 0x34));
    if (iVar7 == 0) {
      FUN_8022c2d8();
      goto LAB_802fca74;
    }
    uVar4 = countLeadingZeros((uint)*(byte *)(iVar5 + 3));
    *(undefined1 *)(iVar5 + 3) = 0;
    FUN_8027569c(iVar5 + 0x14,uVar4 >> 5,(short *)(int *)uVar8,0x28,(int)auStack_38);
    iVar7 = FUN_8027c908(*(undefined4 *)(iVar5 + 0x34),auStack_38,0x14);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar5 + 8) = 0;
      *(undefined4 *)(iVar5 + 0x10) = 1;
      *(undefined1 *)(iVar5 + 1) = 0;
      *(undefined1 *)(iVar5 + 2) = 0;
      FUN_80226a70((int *)(iVar5 + 0x40));
      *(undefined1 *)(iVar5 + 6) = 0;
      FUN_80226a70((int *)(iVar5 + 0x70));
      *(undefined1 *)(iVar5 + 7) = 0;
      *(undefined1 *)(iVar5 + 6) = 0;
      *(undefined1 *)(iVar5 + 1) = 0;
      *(undefined1 *)(iVar5 + 2) = 1;
      *(undefined1 *)(iVar5 + 7) = 0;
      FUN_8022c2d8();
      goto LAB_802fca74;
    }
    FUN_8022c2d8();
  }
  if (bVar2) {
    FUN_8022c2b0();
    if (*(char *)(iVar5 + 6) == '\0') {
      FUN_8022697c(iVar5 + 0x40,0,(int)((ulonglong)(DAT_800000f8 >> 2) * 0x1e0 >> 0x20),
                   (DAT_800000f8 >> 2) * 0x1e0,FUN_802fcd68);
      uVar8 = FUN_8023029c();
      *(undefined8 *)(iVar5 + 0xa0) = uVar8;
      *(undefined1 *)(iVar5 + 6) = 1;
    }
    FUN_80226a70((int *)(iVar5 + 0x70));
    *(undefined1 *)(iVar5 + 7) = 0;
    FUN_8022c2d8();
  }
  if (bVar3) {
    FUN_8022c2b0();
    *(undefined1 *)(iVar5 + 7) = 1;
    FUN_80226a70((int *)(iVar5 + 0x70));
    FUN_8022697c(iVar5 + 0x70,extraout_r4,0,DAT_800000f8 >> 2,FUN_802fcdb0);
    FUN_8022c2d8();
  }
  *(bool *)(iVar5 + 1) = bVar1;
LAB_802fca74:
  FUN_80255a50();
  return;
}
