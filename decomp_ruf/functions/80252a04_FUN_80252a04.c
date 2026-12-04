// ===== 80252a04 FUN_80252a04 =====

void FUN_80252a04(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r24;
  uint unaff_r25;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  FUN_802559fc();
  iVar2 = DAT_80576c88;
  if (*(int *)(DAT_80576c88 + 0x5e4) != 0xff) {
    uVar4 = *(uint *)(DAT_80576c88 + 0x254);
    for (uVar7 = 0; iVar3 = DAT_80576c88, uVar7 < (uVar4 >> 0x10 & 7); uVar7 = uVar7 + 1) {
      if (uVar7 == 2) {
        unaff_r25 = *(uint *)(iVar2 + 0x170) >> 0xc & 7;
        unaff_r24 = *(uint *)(iVar2 + 0x170) >> 0xf & 7;
      }
      else if ((int)uVar7 < 2) {
        if (uVar7 == 0) {
          unaff_r25 = *(uint *)(iVar2 + 0x170) & 7;
          unaff_r24 = *(uint *)(iVar2 + 0x170) >> 3 & 7;
        }
        else if (-1 < (int)uVar7) {
          unaff_r25 = *(uint *)(iVar2 + 0x170) >> 6 & 7;
          unaff_r24 = *(uint *)(iVar2 + 0x170) >> 9 & 7;
        }
      }
      else if ((int)uVar7 < 4) {
        unaff_r25 = *(uint *)(iVar2 + 0x170) >> 0x12 & 7;
        unaff_r24 = *(uint *)(iVar2 + 0x170) >> 0x15 & 7;
      }
      if ((*(uint *)(iVar2 + 0x5e4) & 1 << unaff_r24) == 0) {
        FUN_80252974(unaff_r25,unaff_r24);
      }
    }
    iVar8 = DAT_80576c88 + 0x150;
    iVar9 = DAT_80576c88;
    for (uVar7 = 0; uVar7 < (uVar4 >> 10 & 0xf) + 1; uVar7 = uVar7 + 1) {
      iVar5 = (uVar7 & 0x7ffffffe) * 2;
      uVar6 = *(uint *)(iVar9 + 0x5a4) & 0xfffffeff;
      if ((uVar7 & 1) == 0) {
        uVar1 = *(uint *)(iVar8 + iVar5) >> 3;
      }
      else {
        uVar1 = *(uint *)(iVar8 + iVar5) >> 0xf;
      }
      if (((uVar6 != 0xff) && ((*(uint *)(iVar2 + 0x5e4) & 1 << (uVar1 & 7)) == 0)) &&
         ((*(uint *)(iVar3 + 0x5e8) & 1 << uVar7) != 0)) {
        FUN_80252974(uVar6,uVar1 & 7);
      }
      iVar9 = iVar9 + 4;
    }
  }
  FUN_80255a48();
  return;
}
