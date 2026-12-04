// ===== 802052e4 FUN_802052e4 =====

undefined4
FUN_802052e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar1 = FUN_802001cc(*(int *)(param_9 + 0x1c));
  iVar2 = FUN_80200098(*(int *)(param_9 + 0x1c));
  *(undefined4 *)(iVar2 + 0x3f0) = 0;
  iVar2 = FUN_80200098(*(int *)(param_9 + 0x1c));
  (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,iVar2);
  iVar2 = FUN_80200098(*(int *)(param_9 + 0x1c));
  if (*(int *)(iVar2 + 1000) == 1) {
    uVar6 = FUN_80200234(*(int *)(param_9 + 0x1c));
  }
  else {
    iVar2 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar2 + 1000) == 2) {
      uVar6 = FUN_80200268(*(int *)(param_9 + 0x1c));
    }
    else {
      uVar6 = FUN_8020020c(*(int *)(param_9 + 0x1c));
    }
  }
  iVar2 = FUN_802001cc(*(int *)(param_9 + 0x1c));
  if ((iVar1 != iVar2) &&
     (iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c)), *(int *)(iVar1 + 1000) != 0)) {
    iVar1 = FUN_802001cc(*(int *)(param_9 + 0x1c));
    iVar2 = FUN_80200098(*(int *)(param_9 + 0x1c));
    uVar6 = (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,iVar2);
  }
  iVar1 = FUN_802001cc(*(int *)(param_9 + 0x1c));
  iVar2 = *(int *)(param_9 + 0x1c);
  iVar4 = *(int *)(*(int *)(iVar2 + 0x1c) + 0x430) + *(int *)(iVar1 + 0x10);
  iVar5 = *(int *)(*(int *)(iVar1 + 0x2c) + iVar4 * 4);
  if (iVar1 == *(int *)(iVar2 + 0x68)) {
    iVar1 = FUN_80200098(iVar2);
    FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
    *(undefined4 *)(iVar1 + 0x3ec) = 0;
    FUN_8020020c(*(int *)(param_9 + 0x1c));
    iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
    FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
    *(undefined4 *)(iVar1 + 1000) = 0;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),0);
    return 1;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = DAT_80354174;
  }
  else {
    uVar3 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = uVar3 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = uVar3 & *DAT_803541a8;
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 == 0) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354190;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354178;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar3 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar3 & *DAT_803541a8;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = DAT_80354194;
        }
        else {
          uVar3 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = uVar3 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = uVar3 & *DAT_803541a8;
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          return 1;
        }
      }
      iVar1 = FUN_80200098(iVar2);
      *(undefined4 *)(iVar1 + 0x3f0) = 1;
      FUN_8010a75c(-0x7fb46260,3);
      return 0;
    }
  }
  iVar1 = FUN_80200098(iVar2);
  FUN_8011a2ac(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
               (short *)(iVar5 + 0xbc));
  *(int *)(*(int *)(param_9 + 0x20) + 0x24) = iVar4;
  *(int *)(*(int *)(param_9 + 0x20) + 0x20) = iVar5;
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),5);
  FUN_8010a75c(-0x7fb46260,2);
  return 1;
}
