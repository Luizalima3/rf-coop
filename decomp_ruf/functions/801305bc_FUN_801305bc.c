// ===== 801305bc FUN_801305bc =====

void FUN_801305bc(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_801306a4:
    do {
      iVar2 = FUN_80189150((int)param_1,iVar5);
      if (iVar2 == 0) {
        iVar2 = param_1[1] * (param_1[2] + -1);
      }
      else {
        iVar2 = -param_1[1];
      }
      iVar5 = iVar5 + iVar2;
      piVar3 = (int *)FUN_801894d8(param_1,iVar5);
    } while (*(short *)(*piVar3 + 0xcd) == 0);
    goto LAB_80130800;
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
    if (uVar1 != 0) goto LAB_801306a4;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_80130800;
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
    if (uVar1 == 0) goto LAB_80130800;
  }
  do {
    bVar4 = FUN_80189168(param_1,iVar5);
    if (bVar4) {
      iVar2 = param_1[1];
    }
    else {
      iVar2 = -((iVar5 / param_1[1]) * param_1[1]);
    }
    iVar5 = iVar5 + iVar2;
    piVar3 = (int *)FUN_801894d8(param_1,iVar5);
  } while (*(short *)(*piVar3 + 0xcd) == 0);
LAB_80130800:
  FUN_80119fb0(param_2,iVar5,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar5;
  return;
}
