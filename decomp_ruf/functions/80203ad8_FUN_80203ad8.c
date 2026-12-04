// ===== 80203ad8 FUN_80203ad8 =====

undefined4
FUN_80203ad8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x68);
  iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
  *(undefined4 *)(iVar1 + 0x3f0) = 0;
  iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
  uVar5 = (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,iVar1);
  iVar4 = *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) + *(int *)(iVar3 + 0x10);
  iVar3 = *(int *)(*(int *)(iVar3 + 0x2c) + iVar4 * 4);
  iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
  if (*(int *)(iVar1 + 1000) == 0) {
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
              uVar2 = DAT_8035414c;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar2 = DAT_80354180;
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
              return 1;
            }
            (**(code **)(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x68) + 0x28) + 0x24))();
            FUN_8010a75c(-0x7fb46260,0xb);
            return 1;
          }
        }
        iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
        *(undefined4 *)(iVar1 + 0x3f0) = 1;
        return 0;
      }
    }
    iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
    FUN_8011a2ac(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                 (short *)(iVar3 + 0xbc));
    *(int *)(*(int *)(param_9 + 0x20) + 0x24) = iVar4;
    *(int *)(*(int *)(param_9 + 0x20) + 0x20) = iVar3;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),2);
    FUN_8010a75c(-0x7fb46260,2);
  }
  else {
    iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar1 + 1000) == 1) {
      FUN_80200234(*(int *)(param_9 + 0x1c));
    }
    else {
      FUN_80200268(*(int *)(param_9 + 0x1c));
    }
    iVar1 = FUN_802001cc(*(int *)(param_9 + 0x1c));
    iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
    (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,iVar3);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),3);
  }
  return 1;
}
