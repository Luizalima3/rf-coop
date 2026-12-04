// ===== 80126d78 FUN_80126d78 =====

undefined4
FUN_80126d78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  
  iVar2 = FUN_8012542c(*(int *)(param_9 + 0x1c));
  (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))(iVar2,*(int *)(param_9 + 0x1c) + 0x44);
  iVar3 = *(int *)(param_9 + 0x1c);
  iVar5 = *(int *)(iVar3 + 0x430);
  uVar6 = FUN_80119fb0(iVar3 + 0x44,iVar5,*(int *)(iVar3 + 0x42c));
  *(int *)(iVar3 + 0x430) = iVar5;
  if (DAT_803541bc == 0) {
    uVar4 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar4 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar4 = DAT_80354174;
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
      uVar4 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar4 = DAT_80354190;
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
            uVar4 = DAT_8035414c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar4 = DAT_80354180;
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
          (**(code **)(*(int *)(iVar2 + 0x28) + 0x24))(iVar2);
          return 1;
        }
      }
      *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x434) = 1;
      FUN_8010a75c(-0x7fb46260,3);
      return 0;
    }
  }
  iVar3 = *(int *)(*(int *)(iVar2 + 0x2c) +
                  (*(int *)(*(int *)(param_9 + 0x1c) + 0x430) + *(int *)(iVar2 + 0x10)) * 4);
  FUN_8011a2ac(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x44,(short *)(iVar3 + 0xbc));
  iVar2 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
  *(undefined1 *)(iVar2 + 0xbe) = 0;
  iVar2 = **(int **)(*(int *)(*(int *)(param_9 + 0x1c) + 0xc4c) + 0x2c);
  iVar2 = (**(code **)(*(int *)(iVar2 + 0xcc) + 0x10))(iVar2,*(undefined2 *)(iVar3 + 0xbc));
  if (iVar2 == 0) {
    FUN_8011a4a8(*(int *)(param_9 + 0x1c) + 0x44);
  }
  *(int *)(*(int *)(param_9 + 0x1c) + 0xf24) = iVar3;
  if ((*(short *)(iVar3 + 0xbc) == 0x2e8) || (*(byte *)(iVar3 + 0xbe) < 2)) {
    if (*(short *)(iVar3 + 0xbc) == 0x2e8) {
      *(undefined1 *)(iVar3 + 0xbe) = 1;
      iVar2 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
      *(undefined1 *)(iVar2 + 0xbe) = 0;
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
    }
    else {
      iVar2 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44);
      *(undefined1 *)(iVar2 + 0xbe) = 1;
      cVar1 = *(char *)(iVar3 + 0xbe);
      *(char *)(iVar3 + 0xbe) = cVar1 + -1;
      if (cVar1 == '\x01') {
        FUN_80161ac4(iVar3);
        *(undefined2 *)(iVar3 + 0xbc) = 0x2e8;
        *(undefined1 *)(iVar3 + 0xbe) = 0;
        *(undefined1 *)(iVar3 + 0xbf) = 0;
      }
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),3);
    }
  }
  else {
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
  }
  FUN_8010a75c(-0x7fb46260,2);
  return 1;
}
