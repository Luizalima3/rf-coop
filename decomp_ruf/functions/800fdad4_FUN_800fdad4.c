// ===== 800fdad4 FUN_800fdad4 =====

undefined4
FUN_800fdad4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar5 = *(int *)(*(int *)(param_9 + 0x20) + 0x5c);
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
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar3 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar3 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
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
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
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
          if (DAT_803541bc == 0) {
            uVar3 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar3 = DAT_8035414c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar3 = DAT_80354180;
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
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
      }
      FUN_8011a424(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
      iVar1 = *(int *)(param_9 + 0x20);
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      FUN_8010a75c(-0x7fb46260,3);
      uVar6 = FUN_80188c80(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x5c8);
      FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44),1,iVar1,param_12,
                   param_13,param_14,param_15,param_16);
      *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x434) = 1;
      iVar4 = *(int *)(param_9 + 0x28);
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      FUN_80119fb0(iVar1 + 0x44,*(int *)(iVar1 + 0x430),iVar4);
      *(int *)(iVar1 + 0x42c) = iVar4;
      iVar4 = *(int *)(param_9 + 0x24);
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      uVar6 = FUN_80119fb0(iVar1 + 0x44,iVar4,*(int *)(iVar1 + 0x42c));
      *(int *)(iVar1 + 0x430) = iVar4;
      iVar1 = FUN_800fb154(*(int *)(param_9 + 0x1c));
      iVar5 = FUN_80197508(iVar1,iVar5);
      if (iVar5 != 0) {
        FUN_800fadb0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(param_9 + 0x1c),-1,1);
      }
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      return 1;
    }
  }
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  iVar4 = *(int *)(iVar1 + 0x9a4);
  if (iVar4 < 1) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    iVar1 = FUN_8011a4b4(iVar1 + 0x44);
    *(char *)(iVar1 + 0xbe) = (char)iVar4;
    uVar2 = (uint)*(byte *)(iVar5 + 0xbe) - iVar4;
    *(char *)(iVar5 + 0xbe) = (char)uVar2;
    if ((uVar2 & 0xff) == 0) {
      FUN_80161ac4(iVar5);
      *(undefined2 *)(iVar5 + 0xbc) = 0x2e8;
      *(undefined1 *)(iVar5 + 0xbe) = 0;
      *(undefined1 *)(iVar5 + 0xbf) = 0;
    }
    FUN_8010a75c(-0x7fb46260,2);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
  }
  uVar6 = FUN_80188c80(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x5c8);
  FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44),1,uVar3,param_12,param_13,
               param_14,param_15,param_16);
  *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x434) = 1;
  iVar1 = *(int *)(param_9 + 0x28);
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  FUN_80119fb0(iVar5 + 0x44,*(int *)(iVar5 + 0x430),iVar1);
  *(int *)(iVar5 + 0x42c) = iVar1;
  iVar1 = *(int *)(param_9 + 0x24);
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  FUN_80119fb0(iVar5 + 0x44,iVar1,*(int *)(iVar5 + 0x42c));
  *(int *)(iVar5 + 0x430) = iVar1;
  return 1;
}
