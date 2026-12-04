// ===== 80130154 FUN_80130154 =====

void FUN_80130154(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  *(undefined4 *)(param_2 + 0x3f0) = 0;
  (**(code **)(param_1[10] + 0x10))();
  iVar5 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) {
LAB_80130254:
    do {
      iVar3 = FUN_8018923c((int)param_1,iVar5);
      if (iVar3 == 0) {
        iVar5 = iVar5 + param_1[1];
      }
      iVar5 = iVar5 + -1;
      piVar4 = (int *)FUN_801894d8(param_1,iVar5);
    } while (*(short *)(*piVar4 + 0xcd) == 0);
    goto LAB_8013039c;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_8035416c;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541b4;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 != 0) goto LAB_80130254;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_8013039c;
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354170;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541b4;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) goto LAB_8013039c;
  }
  do {
    iVar3 = FUN_80189214((int)param_1,iVar5);
    if (iVar3 == 0) {
      iVar5 = iVar5 - (param_1[1] + -1);
    }
    else {
      iVar5 = iVar5 + 1;
    }
    piVar4 = (int *)FUN_801894d8(param_1,iVar5);
  } while (*(short *)(*piVar4 + 0xcd) == 0);
LAB_8013039c:
  param_1[0x22e] = iVar5;
  FUN_80119fb0(param_2,iVar5,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar5;
  bVar1 = false;
  iVar5 = param_1[0x12];
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_8035417c;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_8035414c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354180;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      bVar1 = true;
      param_1[0x12] = param_1[0x12] + -1;
    }
  }
  else {
    bVar1 = true;
    param_1[0x12] = param_1[0x12] + 1;
  }
  if (param_1[0x12] < 0) {
    param_1[0x12] = 0;
  }
  else if (param_1[0x15] <= param_1[0x12]) {
    param_1[0x12] = param_1[0x15] + -1;
  }
  if (bVar1) {
    if (iVar5 == param_1[0x12]) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8010a75c(-0x7fb46260,1);
    }
  }
  return;
}
