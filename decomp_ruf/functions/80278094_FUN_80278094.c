// ===== 80278094 FUN_80278094 =====

void FUN_80278094(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  iVar3 = FUN_80255a00();
  iVar5 = (&DAT_8050b950)[iVar3];
  bVar1 = false;
  if (*(int *)(iVar5 + 0x8bc) != -1) {
    FUN_8022c2b0();
    uVar2 = countLeadingZeros((uint)*(byte *)(iVar5 + 0x8c8));
    uVar2 = iVar5 + (uVar2 >> 5 & 0xff) * 0x60 + 0xa0;
    iVar4 = FUN_802773dc(iVar5,uVar2,iVar5 + 0x40);
    if (iVar4 != 0) {
      FUN_80004338(iVar5 + 0x40,uVar2,0x60);
    }
    if (*(char *)(iVar5 + 0x69) != '\0') {
      FUN_8000443c(iVar5 + 0x40,0,0x60);
    }
    FUN_8022c2d8();
    FUN_80277f88(iVar3);
    if (iVar4 == 0) {
      if (DAT_80571b02 != 0) {
        lVar6 = FUN_802302bc();
        uVar7 = FUN_80255b5c((int)((ulonglong)lVar6 >> 0x20) -
                             ((uint)((uint)lVar6 < *(uint *)(iVar5 + 0x8f4)) +
                             *(int *)(iVar5 + 0x8f0)),(uint)lVar6 - *(uint *)(iVar5 + 0x8f4),0,
                             DAT_800000f8 >> 2);
        if ((int)((uint)DAT_80571b02 * 0x3c) < (int)uVar7) {
          iVar4 = (&DAT_8050b950)[iVar3];
          FUN_8022c2b0();
          iVar5 = *(int *)(iVar4 + 0x8bc);
          FUN_8022c2d8();
          if (iVar5 != -1) {
            FUN_8022c2b0();
            if (*(char *)(iVar4 + 0x986) == '\0') {
              *(undefined1 *)(iVar4 + 0x986) = 1;
              FUN_8022c2d8();
              FUN_8027a874(iVar3,0,&DAT_8027a08c);
            }
            else {
              FUN_8022c2d8();
            }
          }
        }
      }
    }
    else {
      bVar1 = true;
      lVar6 = FUN_802302bc();
      *(longlong *)(iVar5 + 0x8f0) = lVar6;
    }
    if (bVar1) {
      FUN_8023f948();
    }
  }
  FUN_80255a4c();
  return;
}
