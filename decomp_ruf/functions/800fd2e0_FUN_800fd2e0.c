// ===== 800fd2e0 FUN_800fd2e0 =====

undefined4
FUN_800fd2e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 extraout_f1;
  
  bVar2 = false;
  iVar4 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  iVar5 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  iVar8 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  iVar3 = *(int *)(iVar5 + 0x10);
  iVar10 = *(int *)(iVar8 + 0x430);
  uVar12 = (**(code **)(*(int *)(iVar5 + 0x28) + 0xc))(iVar5,iVar8 + 0x44);
  iVar8 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  iVar11 = *(int *)(*(int *)(param_9 + 0x20) + 0x5c);
  iVar6 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  iVar6 = FUN_80197508(iVar6,iVar11);
  if ((iVar6 != 0) && (iVar6 = FUN_800fb154(*(int *)(param_9 + 0x1c)), iVar8 == iVar6)) {
    iVar6 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    iVar6 = FUN_8019774c(iVar6,iVar11);
    iVar7 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
    uVar12 = FUN_80119fb0(iVar7 + 0x44,iVar6,*(int *)(iVar7 + 0x42c));
    *(int *)(iVar7 + 0x430) = iVar6;
  }
  if ((iVar10 + iVar3 !=
       *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) + *(int *)(iVar8 + 0x10)) ||
     (iVar8 != iVar5)) {
    FUN_8010a75c(-0x7fb46260,1);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
    return 1;
  }
  if (DAT_803541bc == 0) {
    uVar9 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar9 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar9 = DAT_80354174;
  }
  else {
    uVar9 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar9 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar9 = uVar9 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar9 = uVar9 & *DAT_803541a8;
  }
  else {
    uVar9 = 0;
  }
  if (uVar9 == 0) {
    if (DAT_803541bc == 0) {
      uVar9 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar9 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar9 = DAT_80354190;
    }
    else {
      uVar9 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar9 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar9 = uVar9 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar9 = uVar9 & *DAT_803541a8;
    }
    else {
      uVar9 = 0;
    }
    if (uVar9 == 0) {
      if (DAT_803541bc == 0) {
        uVar9 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar9 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar9 = DAT_80354178;
      }
      else {
        uVar9 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar9 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar9 = uVar9 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar9 = uVar9 & *DAT_803541a8;
      }
      else {
        uVar9 = 0;
      }
      if (uVar9 == 0) {
        if (DAT_803541bc == 0) {
          uVar9 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar9 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar9 = DAT_80354194;
        }
        else {
          uVar9 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar9 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar9 = uVar9 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar9 = uVar9 & *DAT_803541a8;
        }
        else {
          uVar9 = 0;
        }
        if (uVar9 == 0) {
          if (DAT_803541bc == 0) {
            uVar9 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar9 = DAT_8035414c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar9 = DAT_80354180;
          }
          else {
            uVar9 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar9 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar9 = uVar9 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar9 = uVar9 & *DAT_803541a8;
          }
          else {
            uVar9 = 0;
          }
          if (uVar9 != 0) {
            uVar12 = FUN_8010a75c(-0x7fb46260,4);
          }
          goto LAB_800fd9f4;
        }
      }
      FUN_801621e4(iVar11,iVar4,0xffffffff);
      FUN_8011a424(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      uVar12 = FUN_8010a75c(-0x7fb46260,3);
      bVar2 = true;
      goto LAB_800fd9f4;
    }
  }
  iVar3 = FUN_800fb35c(*(int *)(param_9 + 0x1c),iVar4,iVar11);
  if (iVar3 == 0) {
    FUN_801621e4(iVar11,iVar4,0xffffffff);
  }
  else {
    sVar1 = *(short *)(iVar3 + 0xbc);
    bVar2 = false;
    if ((*(short *)(iVar4 + 0xbc) == sVar1) &&
       ((*(char *)(iVar4 + 0xbf) == *(char *)(iVar3 + 0xbf) || (sVar1 == 0x2e8)))) {
      bVar2 = true;
    }
    if (bVar2) {
      FUN_801621e4(iVar3,iVar4,0xffffffff);
      FUN_801621e4(iVar11,iVar4,0xffffffff);
    }
    else if ((*(short *)(iVar11 + 0xbc) == 0x2e8) || (sVar1 == 0x2e8)) {
      iVar5 = FUN_80161f9c(iVar3,iVar11);
      if (iVar5 != 0) {
        FUN_80162024(iVar3,iVar4);
        FUN_801621e4(iVar11,iVar4,0xffffffff);
        iVar4 = FUN_800fb154(*(int *)(param_9 + 0x1c));
        uVar12 = FUN_80184dac(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4);
      }
    }
    else {
      iVar5 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
      iVar5 = FUN_80197508(iVar5,iVar11);
      if (iVar5 == 0) {
        iVar5 = FUN_800fb154(*(int *)(param_9 + 0x1c));
        iVar5 = FUN_80197508(iVar5,iVar11);
        if (iVar5 != 0) {
          FUN_801621e4(iVar3,iVar4,0xffffffff);
        }
      }
      else {
        iVar5 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
        iVar5 = (**(code **)(*(int *)(iVar5 + 0x28) + 0x1c))(iVar5,iVar3);
        uVar12 = extraout_f1;
        if (iVar5 == 0) {
          iVar3 = 0;
          FUN_801621e4(iVar11,iVar4,0xffffffff);
        }
        else {
          FUN_801621e4(iVar5,iVar3,0xffffffff);
          FUN_80162024(iVar4,iVar3);
        }
      }
    }
  }
  uVar12 = FUN_8011a424(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
  iVar4 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  FUN_80184dac(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4);
  FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
  if (iVar3 == 0) {
    bVar2 = true;
    uVar12 = FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    iVar4 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
    iVar3 = FUN_80197508(iVar4,iVar3);
    if (iVar3 == 0) {
      uVar12 = FUN_8010a75c(-0x7fb46260,0xb);
    }
    else {
      uVar12 = FUN_8010a75c(-0x7fb46260,10);
    }
    bVar2 = true;
  }
LAB_800fd9f4:
  if (bVar2) {
    iVar3 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    iVar3 = FUN_80197508(iVar3,iVar11);
    if (iVar3 != 0) {
      FUN_800fadb0(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c),-1,1);
    }
  }
  return 1;
}
