// ===== 8012dc90 FUN_8012dc90 =====

void FUN_8012dc90(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0x3ec);
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  iVar2 = *(int *)(param_2 + 0x3ec);
  if (iVar3 != iVar2) goto LAB_8012deac;
  if ((DAT_803541cc & 8) != 0) {
LAB_8012dd94:
    iVar2 = FUN_8018923c(param_1,iVar2);
    if (iVar2 != 0) {
      iVar2 = *(int *)(param_2 + 0x3ec) + -1;
      FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
      *(int *)(param_2 + 0x3ec) = iVar2;
    }
    goto LAB_8012deac;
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
    if (uVar1 != 0) goto LAB_8012dd94;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) goto LAB_8012deac;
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
    if (uVar1 == 0) goto LAB_8012deac;
  }
  iVar2 = FUN_80189214(param_1,iVar2);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_2 + 0x3ec) + 1;
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
  }
LAB_8012deac:
  if (iVar3 != *(int *)(param_2 + 0x3ec)) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  return;
}
