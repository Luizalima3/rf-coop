// ===== 801bd494 FUN_801bd494 =====

void FUN_801bd494(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_2 + 1000);
  iVar4 = *(int *)(param_2 + 0x3ec);
  iVar2 = FUN_801c0998(DAT_80571398,iVar5 + -1);
  iVar6 = param_1 + iVar5 * 0x68;
  iVar3 = *(int *)(iVar6 + 0x32c);
  if ((DAT_803541cc & 1) != 0) {
LAB_801bd590:
    if (iVar4 < 1) {
      if (0 < iVar3) {
        iVar3 = iVar3 + -1;
        FUN_801c09c8(DAT_80571398,iVar3,iVar5 + -1);
        FUN_80190b30(param_1 + 0x4c,1);
        FUN_8010a75c(-0x7fb46260,1);
      }
    }
    else {
      iVar4 = iVar4 - *(int *)(param_1 + 4);
      FUN_80190bfc(param_1 + 0x4c,0);
    }
    goto LAB_801bd704;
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
    if (uVar1 != 0) goto LAB_801bd590;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_801bd704;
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
    if (uVar1 == 0) goto LAB_801bd704;
  }
  if (iVar4 < 4) {
    iVar4 = iVar4 + *(int *)(param_1 + 4);
    FUN_80190bfc(param_1 + 0x4c,1);
  }
  else if (iVar3 + 5 < iVar2) {
    iVar3 = iVar3 + 1;
    FUN_801c09c8(DAT_80571398,iVar3,iVar5 + -1);
    FUN_80190b84(param_1 + 0x4c,1);
    FUN_8010a75c(-0x7fb46260,1);
  }
LAB_801bd704:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  *(int *)(iVar6 + 0x32c) = iVar3;
  FUN_801c09c8(DAT_80571398,iVar3,iVar5 + -1);
  return;
}
