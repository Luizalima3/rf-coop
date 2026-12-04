// ===== 80136034 FUN_80136034 =====

undefined4
FUN_80136034(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar1 = FUN_80132d54(*(int *)(param_9 + 0x1c));
  iVar4 = *(int *)(param_9 + 0x1c);
  iVar3 = *(int *)(iVar1 + 0x10);
  iVar7 = *(int *)(iVar4 + 0x434);
  iVar1 = FUN_80132d54(iVar4);
  uVar8 = (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,iVar4 + 0x48);
  iVar1 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x48);
  iVar6 = *(int *)(*(int *)(param_9 + 0x20) + 0x5c);
  iVar4 = FUN_80132d54(*(int *)(param_9 + 0x1c));
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0x434) + *(int *)(iVar4 + 0x10);
  iVar4 = FUN_80132da0(*(int *)(param_9 + 0x1c));
  if (iVar5 != iVar7 + iVar3) {
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
    return 1;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354174;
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
      uVar2 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354190;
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
        uVar2 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354178;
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
          uVar2 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354194;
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
          if (uVar2 != 0) {
            if ((iVar6 == 0) || (*(short *)(iVar6 + 0xbc) == 0x2e8)) {
              FUN_8010a75c(-0x7fb46260,4);
            }
            else {
              FUN_8014b81c(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c);
              FUN_8010a75c(-0x7fb46260,6);
            }
          }
          goto LAB_80136624;
        }
      }
      FUN_801621e4(iVar6,iVar1,0xffffffff);
      FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c) + 0x48);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
      FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
      FUN_8010a75c(-0x7fb46260,3);
      goto LAB_80136624;
    }
  }
  iVar3 = FUN_80131b00(*(int *)(param_9 + 0x1c),iVar1,iVar6);
  if (iVar3 == 0) {
    FUN_801621e4(iVar6,iVar1,0xffffffff);
  }
  else if (*(short *)(iVar3 + 0xbc) == 0x2e8) {
    FUN_80162024(iVar3,iVar1);
  }
  else {
    FUN_801621e4(iVar3,iVar1,0xffffffff);
  }
  FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x48);
  *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
  FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
  if (iVar3 == 0) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    iVar1 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
    if (iVar1 != 0) {
      iVar1 = FUN_8019774c(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
      *(uint *)(DAT_80571398 + iVar1 * 4 + 0x104) = (uint)*(ushort *)(iVar6 + 0xbc);
    }
    iVar1 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar3);
    if (iVar1 != 0) {
      iVar1 = FUN_8019774c(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar3);
      *(uint *)(DAT_80571398 + iVar1 * 4 + 0x104) = (uint)*(ushort *)(iVar3 + 0xbc);
    }
    FUN_8010a75c(-0x7fb46260,10);
  }
LAB_80136624:
  FUN_8014b838(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c,
               (uint)*(ushort *)(*(int *)(*(int *)(iVar4 + 0x2c) + iVar5 * 4) + 0xbc));
  return 1;
}
