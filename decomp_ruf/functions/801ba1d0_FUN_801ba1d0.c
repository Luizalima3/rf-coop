// ===== 801ba1d0 FUN_801ba1d0 =====

void FUN_801ba1d0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  if ((DAT_803541c8 & 8) == 0) {
    if ((DAT_803541c8 & 2) == 0) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_80354138;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_8035416c;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541ac;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 != 0) goto LAB_801ba2b0;
    }
    if ((DAT_803541c8 & 2) == 0) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_8035413c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354170;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_8035419c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541ac;
      }
      else {
        uVar1 = 0;
      }
      iVar3 = iVar2;
      if (uVar1 == 0) goto LAB_801ba378;
    }
    iVar3 = iVar2 + 1;
  }
  else {
LAB_801ba2b0:
    iVar3 = iVar2 + -1;
  }
LAB_801ba378:
  if (iVar3 < 0) {
    iVar3 = 0;
  }
  else if (0x80 < iVar3) {
    iVar3 = 0x80;
  }
  if (iVar3 != iVar2) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  *(int *)(param_1 + 0x2c) = iVar3;
  return;
}
