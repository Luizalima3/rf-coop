// ===== 801390b0 FUN_801390b0 =====

undefined4 FUN_801390b0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x434) = 0;
  iVar3 = *(int *)(param_1 + 0x1c);
  (**(code **)(*(int *)(iVar3 + 0x474) + 0x10))(iVar3 + 0x44c,iVar3 + 0x44);
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x430);
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354174;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354190;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354178;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541a8;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 == 0) {
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = DAT_80354194;
        }
        else {
          uVar1 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar1 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar1 = uVar1 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar1 = uVar1 & *DAT_803541a8;
        }
        else {
          uVar1 = 0;
        }
        if (uVar1 == 0) goto LAB_80139428;
      }
      FUN_80138f24(param_1,3);
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x7a0) = 2;
      FUN_8010a75c(-0x7fb46260,3);
      goto LAB_80139428;
    }
  }
  if ((DAT_80571138 == 0) && ((DAT_8049dfa4 & 1 << *(int *)(*(int *)(param_1 + 0x1c) + 0x430)) == 0)
     ) {
    FUN_8010a75c(-0x7fb46260,4);
    return 1;
  }
  FUN_80138f24(param_1,2);
  FUN_8010a75c(-0x7fb46260,2);
LAB_80139428:
  uVar2 = FUN_801894d8((int *)(*(int *)(param_1 + 0x1c) + 0x44c),iVar3);
  FUN_80119ffc(*(int *)(param_1 + 0x1c) + 0x44,uVar2);
  return 1;
}
