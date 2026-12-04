// ===== 8021eef0 FUN_8021eef0 =====

undefined4
FUN_8021eef0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  iVar4 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  FUN_802204b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4 + 0x48c,
               *(int *)(param_9 + 0x1c),param_11,param_12,param_13,param_14,param_15,param_16);
  iVar1 = *(int *)(param_9 + 0x20);
  if (iVar1 == 2) {
    param_13 = 0xffffff;
    param_11 = 0;
    param_12 = 0;
    FUN_80044e78(0,0,0,0,0xffffff);
    *(int *)(param_9 + 0x24) = *(int *)(param_9 + 0x24) + 1;
    uVar3 = FUN_801f1144(iVar4 + 0x14d8);
    if ((uVar3 != 0) && (0xf < *(int *)(param_9 + 0x24))) {
      if (DAT_804b9dfc != (int *)0x0) {
        uVar5 = (**(code **)(*DAT_804b9dfc + 0x14))();
        if ((int)((ulonglong)uVar5 >> 0x20) == 0) {
          FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_NowPrepare_8033c978,(int)uVar5,param_11,param_12,param_13,param_14,param_15
                       ,param_16,in_stack_ffffffe8);
          goto LAB_8021f488;
        }
      }
      uVar5 = FUN_800f2900(0,0,0,0);
      uVar3 = FUN_80220000(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430));
      param_11 = 0x30;
      param_12 = 0;
      param_13 = 1;
      FUN_800f2370(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,0,0x30,0,1);
      *(undefined4 *)(param_9 + 0x20) = 0;
      FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc36a4);
      FUN_801f10b8(iVar4 + 0x14d8,0);
      FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,1);
    }
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      uVar3 = FUN_801f1144(iVar4 + 0x14d8);
      if (uVar3 != 0) {
        *(undefined4 *)(param_9 + 0x20) = 1;
        FUN_8011f4e4(-0x7fb46250,-1);
        FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,0);
      }
    }
    else if (-1 < iVar1) {
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      (**(code **)(*(int *)(iVar1 + 0x4b4) + 0xc))(iVar1 + 0x48c,iVar1 + 0x44);
      param_13 = 0xffffff;
      param_11 = 0;
      param_12 = 0;
      FUN_80044e78(0,0,0,0,0xffffff);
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
            if (uVar3 == 0) goto LAB_8021f488;
          }
          *(undefined4 *)(param_9 + 0x20) = 3;
          FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc3691);
          FUN_801f10b8(iVar4 + 0x14d8,0);
          FUN_8010a75c(-0x7fb46260,3);
          goto LAB_8021f488;
        }
      }
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      uVar3 = FUN_80220654(iVar1 + 0x48c,*(int *)(iVar1 + 0x430));
      if (uVar3 == 0) {
        FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        *(undefined4 *)(param_9 + 0x20) = 2;
        FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc369c);
        FUN_801f10b8(iVar4 + 0x14d8,0);
        *(undefined4 *)(param_9 + 0x24) = 0;
        iVar1 = FUN_80220000(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430));
        FUN_8011f4e4(-0x7fb46250,iVar1);
        FUN_8010a75c(-0x7fb46260,2);
      }
    }
  }
  else if ((iVar1 < 4) && (uVar3 = FUN_801f1144(iVar4 + 0x14d8), uVar3 != 0)) {
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x20),0);
  }
LAB_8021f488:
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  uVar2 = FUN_801894d8((int *)(iVar1 + 0x48c),*(int *)(iVar1 + 0x430));
  uVar5 = FUN_80119ffc(iVar1 + 0x44,uVar2);
  iVar1 = FUN_80220000(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430));
  FUN_801f0fa0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(iVar4 + 0x14d8),iVar1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  *(undefined4 *)(DAT_80571398 + 0x1b8) = 1;
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  uVar3 = FUN_80220654(iVar1 + 0x48c,*(int *)(iVar1 + 0x430));
  if (uVar3 == 0) {
    *(undefined4 *)(DAT_80571398 + 0x1bc) = 0;
  }
  else {
    iVar1 = FUN_80220000(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430));
    *(int *)(DAT_80571398 + 0x1bc) = iVar1 + 1;
  }
  return 1;
}
