// ===== 80125ff8 FUN_80125ff8 =====

void FUN_80125ff8(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar3 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) {
LAB_801260f0:
    iVar2 = FUN_8018923c(param_1,iVar3);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x40) != 0) {
        FUN_80119fb0(param_2,*(int *)(param_2 + 0x3ec),0);
        *(undefined4 *)(param_2 + 1000) = 0;
        iVar3 = iVar3 + *(int *)(param_1 + 4) + -1;
      }
    }
    else {
      iVar3 = iVar3 + -1;
    }
    goto LAB_80126248;
  }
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
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_801260f0;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_80126248;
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
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80126248;
  }
  iVar2 = FUN_80189214(param_1,iVar3);
  if (iVar2 == 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      FUN_80119fb0(param_2,*(int *)(param_2 + 0x3ec),1);
      *(undefined4 *)(param_2 + 1000) = 1;
      iVar3 = iVar3 - (*(int *)(param_1 + 4) + -1);
    }
  }
  else {
    iVar3 = iVar3 + 1;
  }
LAB_80126248:
  FUN_80119fb0(param_2,iVar3,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar3;
  return;
}
