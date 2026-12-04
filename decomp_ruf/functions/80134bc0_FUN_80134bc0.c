// ===== 80134bc0 FUN_80134bc0 =====

undefined4
FUN_80134bc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar7 = *(int *)(param_9 + 0x1c);
  iVar2 = FUN_80132d54(iVar7);
  uVar10 = (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))(iVar2,iVar7 + 0x48);
  iVar7 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x48);
  iVar9 = *(int *)(*(int *)(param_9 + 0x20) + 0x5c);
  iVar2 = FUN_80132d54(*(int *)(param_9 + 0x1c));
  iVar2 = *(int *)(iVar2 + 0x10);
  iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0x434);
  iVar3 = FUN_80132da0(*(int *)(param_9 + 0x1c));
  iVar2 = (iVar6 + iVar2) * 4;
  iVar6 = *(int *)(*(int *)(iVar3 + 0x2c) + iVar2);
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
            if (DAT_803541bc == 0) {
              uVar4 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar4 = DAT_80354148;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar4 = DAT_8035417c;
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
            if (uVar4 != 0) {
              if ((iVar6 == 0) || (*(short *)(iVar6 + 0xbc) == 0x2e8)) {
                FUN_8010a75c(-0x7fb46260,4);
              }
              else {
                FUN_8014b81c(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c);
                FUN_8010a75c(-0x7fb46260,6);
              }
            }
          }
          else {
            FUN_8010a75c(-0x7fb46260,4);
          }
          goto LAB_80135398;
        }
      }
      FUN_801621e4(iVar9,iVar7,0xffffffff);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      FUN_8011a424(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c) + 0x48);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
      FUN_8010a75c(-0x7fb46260,3);
      goto LAB_80135398;
    }
  }
  iVar8 = 0;
  bVar1 = true;
  iVar5 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar9);
  if ((iVar5 != 0) && (iVar5 = FUN_80131bec(*(int *)(param_9 + 0x1c),iVar6), iVar5 == 0)) {
    bVar1 = false;
  }
  iVar5 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
  if ((iVar5 != 0) && (iVar5 = FUN_80131bec(*(int *)(param_9 + 0x1c),iVar7), iVar5 == 0)) {
    bVar1 = false;
  }
  if (bVar1) {
    if (*(short *)(iVar7 + 0xbc) == 0x2e8) {
      iVar5 = FUN_80161f9c(iVar9,iVar6);
      if (iVar5 != 0) {
        FUN_801623dc(iVar6,iVar9,1);
        iVar8 = 1;
      }
    }
    else if (*(short *)(iVar6 + 0xbc) == 0x2e8) {
      iVar5 = FUN_80161f9c(iVar7,iVar6);
      if (iVar5 != 0) {
        iVar8 = FUN_80162024(iVar6,iVar7);
      }
    }
    else {
      bVar1 = false;
      if ((*(short *)(iVar7 + 0xbc) == *(short *)(iVar6 + 0xbc)) &&
         (*(char *)(iVar7 + 0xbf) == *(char *)(iVar6 + 0xbf))) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar5 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
        if (iVar5 == 0) {
          iVar8 = 1;
          FUN_801621e4(iVar6,iVar7,0xffffffff);
          if (*(short *)(iVar7 + 0xbc) != 0x2e8) {
            FUN_801621e4(iVar9,iVar7,0xffffffff);
          }
        }
      }
      else if (((*(short *)(iVar9 + 0xbc) == 0x2e8) && (*(byte *)(iVar6 + 0xbe) < 2)) &&
              (iVar5 = FUN_80161f9c(iVar6,iVar7), iVar5 != 0)) {
        FUN_80162024(iVar6,iVar7);
        FUN_80162024(iVar7,iVar9);
        iVar8 = 1;
      }
    }
  }
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
  if (iVar8 == 0) {
    FUN_801621e4(iVar9,iVar7,0xffffffff);
    uVar10 = FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    uVar10 = FUN_8010a75c(-0x7fb46260,10);
    iVar5 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar9);
    if (iVar5 != 0) {
      iVar5 = FUN_8019774c(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar9);
      *(uint *)(DAT_80571398 + iVar5 * 4 + 0x104) = (uint)*(ushort *)(iVar9 + 0xbc);
    }
    iVar9 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
    if (iVar9 != 0) {
      iVar9 = FUN_8019774c(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x458),iVar6);
      *(uint *)(DAT_80571398 + iVar9 * 4 + 0x104) = (uint)*(ushort *)(iVar6 + 0xbc);
    }
  }
  FUN_8011a424(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x48);
  *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
LAB_80135398:
  FUN_8014b838(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c,
               (uint)*(ushort *)(*(int *)(*(int *)(iVar3 + 0x2c) + iVar2) + 0xbc));
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),
               (ushort *)(*(int *)(*(int *)(iVar3 + 0x2c) + iVar2) + 0xbc));
  (**(code **)(*(int *)(iVar7 + 0xcc) + 0xc))(iVar7);
  return 1;
}
