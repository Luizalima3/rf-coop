// ===== 80185358 FUN_80185358 =====

void FUN_80185358(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar3 = *(int *)(param_2 + 0x3ec);
  if ((DAT_803541cc & 8) != 0) {
LAB_80185450:
    iVar2 = FUN_8018923c(param_1,iVar3);
    if (iVar2 == 0) {
      *(int *)(param_2 + 0x3fc) = *(int *)(param_2 + 0x3ec);
      *(undefined4 *)(param_2 + 0x3f8) = *(undefined4 *)(param_2 + 1000);
      FUN_80119fb0(param_2,*(int *)(param_2 + 0x3ec),0);
      *(undefined4 *)(param_2 + 1000) = 0;
      iVar3 = iVar3 - (iVar3 / *(int *)(param_1 + 4)) * *(int *)(param_1 + 4);
    }
    else {
      iVar3 = iVar3 + -1;
    }
    goto LAB_80185578;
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
    if (uVar1 != 0) goto LAB_80185450;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_80185578;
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
    if (uVar1 == 0) goto LAB_80185578;
  }
  iVar2 = FUN_80189214(param_1,iVar3);
  if (iVar2 != 0) {
    iVar3 = iVar3 + 1;
  }
LAB_80185578:
  FUN_80119fb0(param_2,iVar3,*(int *)(param_2 + 1000));
  *(int *)(param_2 + 0x3ec) = iVar3;
  return;
}
