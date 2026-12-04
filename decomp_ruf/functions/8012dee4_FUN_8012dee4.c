// ===== 8012dee4 FUN_8012dee4 =====

void FUN_8012dee4(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  if ((DAT_803541cc & 1) != 0) {
LAB_8012dfc4:
    iVar2 = FUN_80189150((int)param_1,*(int *)(param_2 + 0x3ec));
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(param_2 + 0x3ec) - param_1[1];
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
    return;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_8012dfc4;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return;
    }
  }
  bVar3 = FUN_80189168(param_1,*(int *)(param_2 + 0x3ec));
  if (bVar3) {
    iVar2 = *(int *)(param_2 + 0x3ec) + param_1[1];
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
  }
  return;
}
