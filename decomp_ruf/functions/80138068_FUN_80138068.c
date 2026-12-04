// ===== 80138068 FUN_80138068 =====

void FUN_80138068(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x3ec);
  iVar4 = param_1[0xd];
  if ((DAT_803541cc & 1) != 0) {
LAB_80138158:
    iVar2 = FUN_80189150((int)param_1,iVar5);
    if (iVar2 == 0) {
      if (param_1[0xd] + -1 < 0) {
        FUN_80190be4(param_1 + 0x11);
        iVar5 = param_1[0x44];
        if (iVar5 < 5) {
          param_1[0xd] = iVar5 + -1;
        }
        else {
          param_1[0xd] = iVar5 + -5;
        }
        iVar5 = param_1[2] + -1;
      }
      else {
        param_1[0xd] = param_1[0xd] + -1;
        FUN_80190b30((int)(param_1 + 0x11),1);
      }
    }
    else {
      iVar5 = iVar5 - param_1[1];
      FUN_80190bfc((int)(param_1 + 0x11),0);
    }
    goto LAB_80138300;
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
    if (uVar1 != 0) goto LAB_80138158;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_80138300;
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
    if (uVar1 == 0) goto LAB_80138300;
  }
  bVar3 = FUN_80189168(param_1,iVar5);
  if (bVar3) {
    iVar5 = iVar5 + param_1[1];
    FUN_80190bfc((int)(param_1 + 0x11),1);
  }
  else if (param_1[0xd] + 5 < param_1[0x44]) {
    param_1[0xd] = param_1[0xd] + 1;
    FUN_80190b84((int)(param_1 + 0x11),1);
  }
  else {
    FUN_80190bd8((int)(param_1 + 0x11));
    iVar5 = 0;
    param_1[0xd] = 0;
  }
LAB_80138300:
  if (param_1[0x44] <= iVar5) {
    iVar5 = *(int *)(param_2 + 0x3ec);
    param_1[0xd] = 0;
  }
  if (param_1[0xd] != iVar4) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  FUN_80119fb0(param_2,iVar5,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar5;
  param_1[0x45] = param_1[0xd] + iVar5;
  return;
}
