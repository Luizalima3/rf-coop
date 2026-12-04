// ===== 8021f628 FUN_8021f628 =====

undefined4
FUN_8021f628(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,int *param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  undefined8 uVar6;
  
  iVar4 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  FUN_80220be8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4 + 0x1040,
               *(int *)(param_9 + 0x1c),param_11,param_12,param_13,param_14,param_15,param_16);
  (**(code **)(*DAT_803d2a60 + 0xc))();
  iVar1 = *(int *)(param_9 + 0x20);
  if (iVar1 == 3) {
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
          if (uVar3 == 0) goto LAB_8021fe10;
        }
      }
    }
    *(undefined4 *)(param_9 + 0x20) = 4;
  }
  else if (iVar1 < 3) {
    if (iVar1 == 1) {
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      (**(code **)(*(int *)(iVar1 + 0x1068) + 0xc))(iVar1 + 0x1040,iVar1 + 0x44);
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
            if (uVar3 == 0) goto LAB_8021fe10;
          }
          *(undefined4 *)(param_9 + 0x20) = 5;
          FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc3669);
          FUN_801f10b8(iVar4 + 0x14d8,0);
          FUN_8010a75c(-0x7fb46260,3);
          goto LAB_8021fe10;
        }
      }
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      uVar3 = FUN_80220760(iVar1 + 0x1040,*(int *)(iVar1 + 0x430));
      if (uVar3 == 0) {
        FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        *(undefined4 *)(param_9 + 0x20) = 2;
        FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc3674);
        uVar6 = FUN_801f10b8(iVar4 + 0x14d8,0);
        FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44),0,param_11,param_12,
                     param_13,param_14,param_15,param_16);
        FUN_8010a75c(-0x7fb46260,2);
      }
    }
    else if (iVar1 < 1) {
      if ((-1 < iVar1) && (uVar3 = FUN_801f1144(iVar4 + 0x14d8), uVar3 != 0)) {
        *(undefined4 *)(param_9 + 0x20) = 1;
        FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,0);
      }
    }
    else {
      iVar1 = 1;
      uVar3 = FUN_801f1144(iVar4 + 0x14d8);
      if (uVar3 != 0) {
        param_11 = DAT_803d2a60;
        iVar1 = FUN_801f8ffc((double)FLOAT_80576a30,param_2,param_3,param_4,param_5,param_6,param_7,
                             param_8,DAT_803d2a60 + 3,
                             *(uint *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430));
      }
      if (iVar1 == 0) {
        *(undefined4 *)(param_9 + 0x20) = 3;
      }
    }
  }
  else if (iVar1 == 5) {
    uVar3 = FUN_801f1144(iVar4 + 0x14d8);
    if (uVar3 != 0) {
      FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x20),0);
    }
  }
  else if (iVar1 < 5) {
    dVar5 = (double)FLOAT_80576a30;
    iVar1 = FUN_801f90a4(dVar5,DAT_803d2a60 + 3);
    if (iVar1 == 0) {
      FUN_80119edc(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44),1,param_11,param_12,
                   param_13,param_14,param_15,param_16);
      FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc367c);
      FUN_801f10b8(iVar4 + 0x14d8,0);
      *(undefined4 *)(param_9 + 0x20) = 0;
      FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,1);
    }
  }
LAB_8021fe10:
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  uVar2 = FUN_801894d8((int *)(iVar1 + 0x1040),*(int *)(iVar1 + 0x430));
  uVar6 = FUN_80119ffc(iVar1 + 0x44,uVar2);
  FUN_801f0fa0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(iVar4 + 0x14d8),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  *(undefined4 *)(DAT_80571398 + 0x1b8) = 2;
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  uVar3 = FUN_80220760(iVar1 + 0x1040,*(int *)(iVar1 + 0x430));
  if (uVar3 == 0) {
    *(undefined4 *)(DAT_80571398 + 0x1bc) = 0;
  }
  else {
    *(int *)(DAT_80571398 + 0x1bc) = *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) + 1
    ;
  }
  return 1;
}
