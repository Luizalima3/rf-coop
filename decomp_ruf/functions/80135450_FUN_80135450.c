// ===== 80135450 FUN_80135450 =====

undefined4 FUN_80135450(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  ushort local_18;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar3 = FUN_80132d54(iVar5);
  (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,iVar5 + 0x48);
  piVar4 = (int *)0x0;
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x45c);
  if (*(int *)(iVar3 + 0x110) == 0) {
    piVar4 = (int *)0x0;
  }
  else if (-1 < *(int *)(iVar3 + 0x114)) {
    piVar4 = (int *)(*(int *)(iVar3 + 0x10c) + *(int *)(iVar3 + 0x114) * 0x24);
  }
  iVar3 = 0x2e8;
  if (piVar4 != (int *)0x0) {
    iVar3 = *piVar4;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_8035417c;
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
  if (uVar2 != 0) {
    if (iVar3 == 0x2e8) {
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8010a75c(-0x7fb46260,6);
      FUN_8014b81c(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x64c);
    }
  }
  FUN_8014b838(*(int *)(*(int *)(param_1 + 0x20) + 0x1c) + 0x64c,iVar3);
  local_18 = (ushort)iVar3;
  local_16 = 1;
  local_15 = 1;
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),&local_18);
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
            uVar2 = DAT_80354150;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = DAT_80354184;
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
              uVar2 = DAT_80354154;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar2 = DAT_80354188;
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
            FUN_800f8544((int *)(*(int *)(param_1 + 0x20) + 0x20),7);
            FUN_8010a75c(-0x7fb46260,6);
            return 1;
          }
          bVar1 = false;
          iVar3 = 0;
          iVar5 = 6;
          do {
            if (*(short *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x458) + 0x2c) +
                                   iVar3) + 0xbc) != 0x2e8) {
              iVar3 = FUN_801317b8(*(int *)(param_1 + 0x1c),1);
              if (iVar3 != 0) {
                FUN_800f8544((int *)(*(int *)(param_1 + 0x20) + 0x20),9);
                bVar1 = true;
              }
              break;
            }
            iVar3 = iVar3 + 4;
            iVar5 = iVar5 + -1;
          } while (iVar5 != 0);
          if (bVar1) {
            return 1;
          }
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
      }
      iVar3 = FUN_801317b8(*(int *)(param_1 + 0x1c),0);
      if (iVar3 == 0) {
        FUN_8010a75c(-0x7fb46260,4);
        return 1;
      }
      FUN_800f8544((int *)(*(int *)(param_1 + 0x20) + 0x20),8);
      FUN_8010a75c(-0x7fb46260,3);
      return 1;
    }
  }
  iVar3 = FUN_80135b44(param_1);
  if (iVar3 == 0) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    FUN_8010a75c(-0x7fb46260,2);
  }
  return 1;
}
