// ===== 8021e64c FUN_8021e64c =====

undefined4
FUN_8021e64c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 *param_11,int param_12,uint param_13,uint param_14,
            undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_9 + 0x20);
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  if (iVar1 != 1) {
    if (iVar1 < 1) {
      if (-1 < iVar1) {
        uVar2 = FUN_801f1144(iVar3 + 0x14d8);
        if (uVar2 != 0) {
          *(undefined4 *)(param_9 + 0x20) = 1;
          FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,0);
        }
        if (*(int *)(param_9 + 0x24) == 0) {
          param_1 = FUN_80119ffc(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,
                                 *(undefined4 *)(iVar3 + 0x152c));
        }
        else {
          param_1 = FUN_80119ffc(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,
                                 *(undefined4 *)(iVar3 + 0x1584));
        }
        *(undefined4 *)(DAT_80571398 + 0x1b8) = 0;
      }
    }
    else if ((iVar1 < 3) && (uVar2 = FUN_801f1144(iVar3 + 0x14d8), uVar2 != 0)) {
      param_1 = FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,1);
      iVar1 = *(int *)(param_9 + 0x24);
      if (iVar1 == 1) {
        param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x20),2);
      }
      else if (iVar1 < 1) {
        if (-1 < iVar1) {
          param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x20),1);
        }
      }
      else if (iVar1 < 3) {
        return 0;
      }
    }
    goto LAB_8021ed54;
  }
  param_11 = &DAT_80354130;
  param_13 = DAT_803541cc;
  if ((DAT_803541cc & 8) == 0) {
    param_14 = DAT_803541c8;
    if ((DAT_803541c8 & 2) == 0) {
      if (DAT_803541bc == 0) {
        param_11 = (undefined4 *)0x0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        param_11 = DAT_80354138;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        param_11 = DAT_8035416c;
      }
      else {
        param_11 = (undefined4 *)0x0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = (uint)param_11 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = (uint)param_11 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      param_12 = DAT_803541bc;
      if (uVar2 != 0) goto LAB_8021e7d0;
    }
    if ((DAT_803541cc & 2) == 0) {
      if ((DAT_803541c8 & 8) == 0) {
        if (DAT_803541bc == 0) {
          param_11 = (undefined4 *)0x0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          param_11 = DAT_8035413c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          param_11 = DAT_80354170;
        }
        else {
          param_11 = (undefined4 *)0x0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = (uint)param_11 & *DAT_803541a4;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = (uint)param_11 & *DAT_803541b4;
        }
        else {
          uVar2 = 0;
        }
        param_12 = DAT_803541bc;
        if (uVar2 != 0) goto LAB_8021e900;
      }
    }
    else {
LAB_8021e900:
      if (*(int *)(param_9 + 0x24) != 1) {
        FUN_8010a75c(-0x7fb46260,1);
        *(undefined4 *)(param_9 + 0x24) = 1;
        FUN_80119ffc(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,
                     *(undefined4 *)(iVar3 + 0x1584));
        FUN_801f100c((int *)(iVar3 + 0x1530),-0x7fcc36c6);
        FUN_801f10b8(iVar3 + 0x1530,0);
        FUN_801f100c((int *)(iVar3 + 0x1588),-0x7fcc36b3);
        param_1 = FUN_801f10b8(iVar3 + 0x1588,0);
      }
    }
  }
  else {
LAB_8021e7d0:
    if (*(int *)(param_9 + 0x24) != 0) {
      FUN_8010a75c(-0x7fb46260,1);
      *(undefined4 *)(param_9 + 0x24) = 0;
      FUN_80119ffc(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,*(undefined4 *)(iVar3 + 0x152c))
      ;
      FUN_801f100c((int *)(iVar3 + 0x1530),-0x7fcc36b3);
      FUN_801f10b8(iVar3 + 0x1530,0);
      FUN_801f100c((int *)(iVar3 + 0x1588),-0x7fcc36c6);
      param_1 = FUN_801f10b8(iVar3 + 0x1588,0);
    }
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
        if (uVar2 == 0) goto LAB_8021ed54;
      }
      *(undefined4 *)(param_9 + 0x20) = 2;
      FUN_801f100c((int *)(iVar3 + 0x14d8),-0x7fcc36ac);
      FUN_801f10b8(iVar3 + 0x14d8,0);
      *(undefined4 *)(param_9 + 0x24) = 2;
      param_1 = FUN_8010a75c(-0x7fb46260,3);
      goto LAB_8021ed54;
    }
  }
  *(undefined4 *)(param_9 + 0x20) = 2;
  FUN_801f100c((int *)(iVar3 + 0x14d8),-0x7fcc36ac);
  FUN_801f10b8(iVar3 + 0x14d8,0);
  FUN_801f100c((int *)(iVar3 + 0x1530),-0x7fcc36c6);
  FUN_801f10b8(iVar3 + 0x1530,0);
  FUN_801f100c((int *)(iVar3 + 0x1588),-0x7fcc36c6);
  FUN_801f10b8(iVar3 + 0x1588,0);
  param_1 = FUN_8010a75c(-0x7fb46260,2);
LAB_8021ed54:
  uVar4 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(iVar3 + 0x14d8),1,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  uVar4 = FUN_801f0fa0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(iVar3 + 0x1588),1,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  FUN_801f0fa0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(iVar3 + 0x1530),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return 1;
}
