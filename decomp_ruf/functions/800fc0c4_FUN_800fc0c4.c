// ===== 800fc0c4 FUN_800fc0c4 =====

undefined4
FUN_800fc0c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  
  *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x434) = 0;
  iVar2 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))
            (iVar2,*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  iVar2 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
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
          iVar5 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
          if (iVar2 == iVar5) {
            (**(code **)(*(int *)(iVar2 + 0x28) + 0x24))(iVar2);
            FUN_8010a75c(-0x7fb46260,0xb);
            return 1;
          }
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
      }
      *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x434) = 1;
      return 0;
    }
  }
  iVar5 = *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) + *(int *)(iVar2 + 0x10);
  iVar6 = *(int *)(*(int *)(iVar2 + 0x2c) + iVar5 * 4);
  iVar2 = (**(code **)(*(int *)(iVar6 + 0xcc) + 0x10))(iVar6,*(undefined2 *)(iVar6 + 0xbc));
  if (iVar2 == 0) {
    FUN_8010a75c(-0x7fb46260,4);
    return 1;
  }
  FUN_8011a2ac(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,(short *)(iVar6 + 0xbc));
  iVar2 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  *(undefined1 *)(iVar2 + 0xbe) = 0;
  *(int *)(*(int *)(param_9 + 0x20) + 0x5c) = iVar6;
  if ((*(short *)(iVar6 + 0xbc) == 0x2e8) || (*(byte *)(iVar6 + 0xbe) < 2)) {
    if (*(short *)(iVar6 + 0xbc) == 0x2e8) {
      *(undefined1 *)(iVar6 + 0xbe) = 1;
      uVar7 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
    }
    else {
      iVar2 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
      *(undefined1 *)(iVar2 + 0xbe) = 1;
      *(int *)(*(int *)(param_9 + 0x20) + 0x5c) = iVar6;
      cVar1 = *(char *)(iVar6 + 0xbe);
      *(char *)(iVar6 + 0xbe) = cVar1 + -1;
      if (cVar1 == '\x01') {
        FUN_80161ac4(iVar6);
        *(undefined2 *)(iVar6 + 0xbc) = 0x2e8;
        *(undefined1 *)(iVar6 + 0xbe) = 0;
        *(undefined1 *)(iVar6 + 0xbf) = 0;
      }
      uVar7 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
    }
  }
  else {
    uVar7 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),3);
  }
  iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  iVar2 = FUN_80197508(iVar2,iVar6);
  if (iVar2 != 0) {
    FUN_800fadb0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c),iVar5,0);
    iVar5 = 0;
    for (iVar2 = 0; iVar3 = FUN_800fb14c(*(int *)(param_9 + 0x1c)), iVar2 < *(int *)(iVar3 + 0xc);
        iVar2 = iVar2 + 1) {
      iVar3 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
      iVar3 = (**(code **)(*(int *)(iVar6 + 0xcc) + 0x10))
                        (iVar6,*(undefined2 *)(*(int *)(*(int *)(iVar3 + 0x2c) + iVar5) + 0xbc));
      if (iVar3 == 0) {
        iVar3 = FUN_800fb14c(*(int *)(param_9 + 0x1c));
        FUN_80185994(iVar3,iVar2,1);
      }
      iVar5 = iVar5 + 4;
    }
  }
  FUN_8010a75c(-0x7fb46260,2);
  return 1;
}
