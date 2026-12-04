// ===== 801342fc FUN_801342fc =====

undefined4
FUN_801342fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined8 uVar9;
  
  iVar3 = FUN_80132d54(*(int *)(param_9 + 0x1c));
  uVar9 = (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,*(int *)(param_9 + 0x1c) + 0x48);
  iVar4 = FUN_80132da0(*(int *)(param_9 + 0x1c));
  iVar3 = (*(int *)(*(int *)(param_9 + 0x1c) + 0x434) + *(int *)(iVar4 + 0x10)) * 4;
  iVar8 = *(int *)(*(int *)(iVar4 + 0x2c) + iVar3);
  iVar5 = FUN_8011a4b4(*(int *)(param_9 + 0x1c) + 0x48);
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
            uVar6 = DAT_80354150;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar6 = DAT_80354184;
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
              uVar6 = DAT_80354154;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar6 = DAT_80354188;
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
              if (uVar6 != 0) {
                (**(code **)(*(int *)(*(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x454) +
                                     0x28) + 0x24))();
                FUN_8010a75c(-0x7fb46260,0xb);
              }
            }
            else {
              iVar5 = *(int *)(param_9 + 0x1c);
              if (*(int *)(iVar5 + 0x8f0) < 1) {
                FUN_8010a75c(-0x7fb46260,4);
              }
              else {
                FUN_80119fb0(iVar5 + 0x48,*(int *)(iVar5 + 0x434),1);
                *(undefined4 *)(iVar5 + 0x430) = 1;
                iVar5 = *(int *)(param_9 + 0x1c);
                FUN_80119fb0(iVar5 + 0x48,0,*(int *)(iVar5 + 0x430));
                *(undefined4 *)(iVar5 + 0x434) = 0;
                FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),4);
                FUN_8010a75c(-0x7fb46260,6);
              }
            }
          }
          else {
            bVar2 = false;
            iVar5 = 0;
            iVar7 = 6;
            do {
              if (*(short *)(*(int *)(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x458) + 0x2c) +
                                     iVar5) + 0xbc) != 0x2e8) {
                iVar5 = FUN_801317b8(*(int *)(param_9 + 0x1c),1);
                if (iVar5 != 0) {
                  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),9);
                  bVar2 = true;
                }
                break;
              }
              iVar5 = iVar5 + 4;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
            if (!bVar2) {
              FUN_8010a75c(-0x7fb46260,4);
            }
          }
          goto LAB_80134a38;
        }
      }
      iVar5 = FUN_801317b8(*(int *)(param_9 + 0x1c),0);
      if (iVar5 == 0) {
        FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),8);
        FUN_8010a75c(-0x7fb46260,3);
      }
      goto LAB_80134a38;
    }
  }
  *(int *)(*(int *)(param_9 + 0x20) + 0x5c) = iVar8;
  FUN_8011a2ac(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x48,(short *)(iVar8 + 0xbc));
  iVar7 = FUN_80131bec(*(int *)(param_9 + 0x1c),iVar8);
  if (iVar7 == 0) {
    FUN_8011a4a8(*(int *)(param_9 + 0x1c) + 0x48);
  }
  *(undefined1 *)(iVar5 + 0xbe) = 1;
  cVar1 = *(char *)(iVar8 + 0xbe);
  *(char *)(iVar8 + 0xbe) = cVar1 + -1;
  if (cVar1 == '\x01') {
    FUN_80161ac4(iVar8);
    *(undefined2 *)(iVar8 + 0xbc) = 0x2e8;
    *(undefined1 *)(iVar8 + 0xbe) = 0;
    *(undefined1 *)(iVar8 + 0xbf) = 0;
  }
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),3);
  FUN_8010a75c(-0x7fb46260,2);
LAB_80134a38:
  if (DAT_803541bc == 0) {
    uVar6 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar6 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar6 = DAT_8035417c;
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
  if (uVar6 != 0) {
    if ((iVar8 == 0) || (*(short *)(iVar8 + 0xbc) == 0x2e8)) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8014b81c(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c);
      FUN_8010a75c(-0x7fb46260,6);
    }
  }
  FUN_8014b838(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x64c,
               (uint)*(ushort *)(*(int *)(*(int *)(iVar4 + 0x2c) + iVar3) + 0xbc));
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),
               (ushort *)(*(int *)(*(int *)(iVar4 + 0x2c) + iVar3) + 0xbc));
  return 1;
}
