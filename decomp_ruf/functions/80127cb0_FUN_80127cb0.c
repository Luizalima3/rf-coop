// ===== 80127cb0 FUN_80127cb0 =====

undefined4
FUN_80127cb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  short sVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 extraout_f1;
  
  *(undefined4 *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x434) = 0;
  iVar3 = FUN_8012542c(*(int *)(param_9 + 0x1c));
  iVar6 = *(int *)(iVar3 + 0x10);
  uVar8 = (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,*(int *)(param_9 + 0x1c) + 0x44);
  iVar7 = *(int *)(*(int *)(param_9 + 0x1c) + 0xf24);
  iVar4 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x44);
  if ((*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x434) == 0) &&
     (iVar6 == *(int *)(iVar3 + 0x10))) {
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = DAT_80354174;
    }
    else {
      uVar5 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = uVar5 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = uVar5 & *DAT_803541a8;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      if (DAT_803541bc == 0) {
        uVar5 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar5 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar5 = DAT_80354190;
      }
      else {
        uVar5 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar5 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar5 = uVar5 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar5 = uVar5 & *DAT_803541a8;
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        if (DAT_803541bc == 0) {
          uVar5 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar5 = DAT_80354144;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar5 = DAT_80354178;
        }
        else {
          uVar5 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar5 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar5 = uVar5 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar5 = uVar5 & *DAT_803541a8;
        }
        else {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = DAT_80354160;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = DAT_80354194;
          }
          else {
            uVar5 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = uVar5 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = uVar5 & *DAT_803541a8;
          }
          else {
            uVar5 = 0;
          }
          if (uVar5 == 0) {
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
        FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44);
        *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xf24) = 0;
        FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
        FUN_8010a75c(-0x7fb46260,3);
        return 1;
      }
    }
    iVar3 = FUN_80125044(*(int *)(param_9 + 0x1c),iVar4,iVar7);
    if (iVar3 == 0) {
      FUN_801621e4(iVar7,iVar4,0xffffffff);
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
        FUN_801621e4(iVar7,iVar4,0xffffffff);
      }
      else if ((*(short *)(iVar7 + 0xbc) == 0x2e8) || (sVar1 == 0x2e8)) {
        iVar6 = FUN_80161f9c(iVar3,iVar7);
        if (iVar6 != 0) {
          iVar6 = FUN_80162024(iVar3,iVar4);
          if (iVar6 == 0) {
            iVar3 = 0;
          }
          else {
            FUN_801621e4(iVar7,iVar4,0xffffffff);
          }
        }
      }
      else {
        iVar6 = FUN_80197508(*(int *)(*(int *)(param_9 + 0x1c) + 0xc48),iVar7);
        if (iVar6 == 0) {
          iVar6 = FUN_80197508(*(int *)(*(int *)(param_9 + 0x1c) + 0xc4c),iVar7);
          if (iVar6 != 0) {
            FUN_801621e4(iVar3,iVar4,0xffffffff);
          }
        }
        else {
          iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0xc48);
          iVar6 = (**(code **)(*(int *)(iVar6 + 0x28) + 0x1c))(iVar6,iVar3);
          uVar8 = extraout_f1;
          if (iVar6 == 0) {
            iVar3 = 0;
            FUN_801621e4(iVar7,iVar4,0xffffffff);
          }
          else {
            FUN_801621e4(iVar6,iVar3,0xffffffff);
            FUN_80162024(iVar4,iVar3);
          }
        }
      }
    }
    FUN_8011a424(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44);
    *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xf24) = 0;
    FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
    if (iVar3 == 0) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8010a75c(-0x7fb46260,10);
    }
  }
  else {
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
  }
  return 1;
}
