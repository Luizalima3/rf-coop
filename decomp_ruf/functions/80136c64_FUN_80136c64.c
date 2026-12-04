// ===== 80136c64 FUN_80136c64 =====

void FUN_80136c64(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 1) != 0) {
LAB_80136d4c:
    iVar2 = FUN_80189150((int)param_1,iVar4);
    if (iVar2 == 0) {
      bVar3 = FUN_801891cc((int)param_1);
      if (bVar3) {
        FUN_8018918c((int)param_1);
        FUN_80190b30((int)(param_1 + 0xc4),1);
        FUN_80197454(param_1);
      }
    }
    else {
      iVar4 = iVar4 - param_1[1];
      FUN_80190bfc((int)(param_1 + 0xc4),0);
    }
    goto LAB_80136ebc;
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
    if (uVar1 != 0) goto LAB_80136d4c;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) goto LAB_80136ebc;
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
    if (uVar1 == 0) goto LAB_80136ebc;
  }
  bVar3 = FUN_80189168(param_1,iVar4);
  if (bVar3) {
    iVar4 = iVar4 + param_1[1];
    FUN_80190bfc((int)(param_1 + 0xc4),1);
  }
  else {
    bVar3 = FUN_801891ec(param_1);
    if (bVar3) {
      FUN_801891ac((int)param_1);
      FUN_80190b84((int)(param_1 + 0xc4),1);
      FUN_80197454(param_1);
    }
  }
LAB_80136ebc:
  FUN_80119fb0(param_2,iVar4,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar4;
  return;
}
