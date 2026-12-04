// ===== 80127450 FUN_80127450 =====

undefined4
FUN_80127450(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar3 = FUN_8012542c(*(int *)(param_9 + 0x1c));
  (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,*(int *)(param_9 + 0x1c) + 0x44);
  iVar7 = *(int *)(*(int *)(param_9 + 0x1c) + 0xf24);
  iVar4 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
  iVar3 = *(int *)(*(int *)(iVar3 + 0x2c) +
                  (*(int *)(*(int *)(param_9 + 0x1c) + 0x430) + *(int *)(iVar3 + 0x10)) * 4);
  if (*(short *)(iVar4 + 0xbc) == 0x2e8) {
    iVar5 = FUN_80161f9c(iVar7,iVar3);
    if ((iVar5 == 0) || (*(short *)(iVar3 + 0xbc) == 0x2e8)) {
      uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,0x19);
    }
    else {
      uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,0x16);
    }
  }
  else if ((*(short *)(iVar3 + 0xbc) == 0x2e8) && (iVar5 = FUN_80161f9c(iVar3,iVar4), iVar5 != 0)) {
    uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,0xc);
  }
  else {
    iVar5 = FUN_80161f9c(iVar3,iVar4);
    if ((iVar5 == 0) || (iVar5 = FUN_80161f9c(iVar7,iVar3), iVar5 == 0)) {
      uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,0x19);
    }
    else {
      uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0xc0c,0x16);
    }
  }
  if (DAT_803541bc == 0) {
    uVar6 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar6 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar6 = DAT_80354174;
  }
  else {
    uVar6 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar6 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar6 = uVar6 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar6 = uVar6 & *DAT_803541a8;
  }
  else {
    uVar6 = 0;
  }
  if (uVar6 == 0) {
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = DAT_80354190;
    }
    else {
      uVar6 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = uVar6 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = uVar6 & *DAT_803541a8;
    }
    else {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = DAT_80354178;
      }
      else {
        uVar6 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar6 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar6 = uVar6 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar6 = uVar6 & *DAT_803541a8;
      }
      else {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        if (DAT_803541bc == 0) {
          uVar6 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar6 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar6 = DAT_80354194;
        }
        else {
          uVar6 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar6 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar6 = uVar6 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar6 = uVar6 & *DAT_803541a8;
        }
        else {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          if (DAT_803541bc == 0) {
            uVar6 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar6 = DAT_8035414c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar6 = DAT_80354180;
          }
          else {
            uVar6 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar6 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar6 = uVar6 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar6 = uVar6 & *DAT_803541a8;
          }
          else {
            uVar6 = 0;
          }
          if (uVar6 == 0) {
            return 1;
          }
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
      }
      if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
        FUN_80004338(iVar7 + 0xbc,iVar4 + 0xbc,4);
        uVar8 = FUN_80161a60(iVar7);
      }
      else {
        FUN_801621e4(iVar7,iVar4,0xffffffff);
      }
      *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xf24) = 0;
      FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c) + 0x44);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      FUN_8010a75c(-0x7fb46260,3);
      return 1;
    }
  }
  bVar2 = false;
  if (iVar3 == iVar7) {
    if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
      FUN_80004338(iVar7 + 0xbc,iVar4 + 0xbc,4);
      uVar8 = FUN_80161a60(iVar7);
    }
    else {
      FUN_801621e4(iVar7,iVar4,0xffffffff);
    }
  }
  else if (*(char *)(iVar4 + 0xbe) == '\0') {
    iVar7 = FUN_80162024(iVar3,iVar7);
    if (iVar7 == 0) {
      bVar2 = true;
      uVar8 = FUN_8010a75c(-0x7fb46260,4);
    }
    else if (*(short *)(iVar3 + 0xbc) != 0x2e8) {
      FUN_801621e4(iVar3,iVar4,0xffffffff);
    }
  }
  else {
    if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
      bVar1 = false;
      if ((*(short *)(iVar3 + 0xbc) == *(short *)(iVar4 + 0xbc)) &&
         ((*(char *)(iVar3 + 0xbf) == *(char *)(iVar4 + 0xbf) || (*(short *)(iVar4 + 0xbc) == 0x2e8)
          ))) {
        bVar1 = true;
      }
      if (!bVar1) {
        iVar5 = FUN_80161f9c(iVar3,iVar7);
        if ((iVar5 == 0) || (iVar5 = FUN_80161f9c(iVar4,iVar3), iVar5 == 0)) {
          if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
            FUN_80004338(iVar7 + 0xbc,iVar4 + 0xbc,4);
            uVar8 = FUN_80161a60(iVar7);
          }
          else {
            FUN_801621e4(iVar7,iVar4,0xffffffff);
          }
        }
        else {
          FUN_80162024(iVar3,iVar7);
          FUN_80162024(iVar4,iVar3);
        }
        goto LAB_801278dc;
      }
    }
    iVar5 = FUN_80161f9c(iVar3,iVar4);
    if ((iVar5 == 0) || (iVar5 = FUN_80161f9c(iVar7,iVar3), iVar5 == 0)) {
      if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
        FUN_80004338(iVar7 + 0xbc,iVar4 + 0xbc,4);
        uVar8 = FUN_80161a60(iVar7);
      }
      else {
        FUN_801621e4(iVar7,iVar4,0xffffffff);
      }
    }
    else {
      FUN_801621e4(iVar3,iVar4,0xffffffff);
      if (*(short *)(iVar4 + 0xbc) != 0x2e8) {
        FUN_801621e4(iVar7,iVar4,0xffffffff);
      }
    }
  }
LAB_801278dc:
  if (!bVar2) {
    uVar8 = FUN_8010a75c(-0x7fb46260,10);
  }
  FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x44);
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xf24) = 0;
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
  return 1;
}
