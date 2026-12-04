// ===== 801b7914 FUN_801b7914 =====

undefined4 FUN_801b7914(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  if (0 < *(int *)(*(int *)(param_1 + 0x1c) + 0x78)) {
    iVar1 = FUN_801b7544(*(int *)(param_1 + 0x1c));
    iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x2c);
    (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))(iVar2,iVar1);
    iVar1 = FUN_801b7544(*(int *)(param_1 + 0x1c));
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x2c);
    iVar2 = FUN_801b7544(*(int *)(param_1 + 0x1c));
    uVar3 = FUN_8012d718(iVar5,iVar1);
    FUN_80119ffc(iVar2,uVar3);
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354144;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354178;
  }
  else {
    uVar4 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = uVar4 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = uVar4 & *DAT_803541a8;
  }
  else {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = DAT_80354160;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = DAT_80354194;
    }
    else {
      uVar4 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar4 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar4 = uVar4 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = uVar4 & *DAT_803541a8;
    }
    else {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = DAT_80354150;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = DAT_80354184;
      }
      else {
        uVar4 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = uVar4 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = uVar4 & *DAT_803541b4;
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 != 0) {
        FUN_80221890(*(undefined4 *)(param_1 + 0x1c),1);
        FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x30),3);
        return 1;
      }
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = DAT_80354154;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = DAT_80354188;
      }
      else {
        uVar4 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = uVar4 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = uVar4 & *DAT_803541b4;
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 != 0) {
        FUN_80221890(*(undefined4 *)(param_1 + 0x1c),0);
        FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x30),3);
        return 1;
      }
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = DAT_80354148;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = DAT_8035417c;
      }
      else {
        uVar4 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar4 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar4 = uVar4 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar4 = uVar4 & *DAT_803541a8;
      }
      else {
        uVar4 = 0;
      }
      if (uVar4 == 0) {
        return 1;
      }
      iVar1 = *(int *)(DAT_80571398 + 0x1a0);
      if ((iVar1 < 0) || (0x45 < iVar1)) {
        FUN_8010a75c(-0x7fb46260,4);
        return 1;
      }
      iVar1 = FUN_800c8794(-0x7fb63b00,iVar1);
      if (iVar1 < 0xab) {
        iVar1 = FUN_801b7538(*(int *)(param_1 + 0x1c));
        FUN_8014b8f0(iVar1);
        FUN_8010a75c(-0x7fb46260,6);
        return 1;
      }
      FUN_8010a75c(-0x7fb46260,4);
      return 1;
    }
  }
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x30),4);
  return 1;
}
