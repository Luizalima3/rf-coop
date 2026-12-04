// ===== 802049a8 FUN_802049a8 =====

undefined4
FUN_802049a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  sbyte sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0x68);
  iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
  iVar9 = *(int *)(iVar3 + 0x3ec);
  iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
  (**(code **)(*(int *)(iVar5 + 0x28) + 0xc))(iVar5,iVar3);
  iVar7 = *(int *)(*(int *)(param_9 + 0x20) + 0x20);
  iVar8 = *(int *)(*(int *)(iVar5 + 0x2c) +
                  (*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) +
                  *(int *)(iVar5 + 0x10)) * 4);
  iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
  iVar3 = FUN_8011a4b4(iVar3);
  uVar6 = (uint)*(ushort *)(iVar7 + 0xbc);
  iVar5 = FUN_80197508(*(int *)(*(int *)(param_9 + 0x1c) + 0x68),iVar7);
  if (iVar5 == 0) {
    if (*(short *)(iVar8 + 0xbc) == 0x2e8) {
      uVar10 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0xc);
    }
    else {
      iVar5 = FUN_80161f9c(iVar8,iVar3);
      if ((iVar5 == 0) || (iVar5 = FUN_80161f9c(iVar7,iVar8), iVar5 == 0)) {
        uVar10 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
      else {
        uVar10 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x16);
      }
    }
  }
  else if (*(short *)(iVar3 + 0xbc) == 0x2e8) {
    if (*(short *)(iVar8 + 0xbc) == 0x2e8) {
      uVar10 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
    }
    else {
      uVar10 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x16);
    }
  }
  else if (*(short *)(iVar8 + 0xbc) == 0x2e8) {
    uVar10 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0xc);
  }
  else {
    uVar10 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x16);
  }
  iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
  if ((*(int *)(iVar5 + 1000) == 0) &&
     (iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c)), iVar9 != *(int *)(iVar5 + 0x3ec))) {
    uVar10 = FUN_8010a75c(-0x7fb46260,1);
  }
  iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
  if (*(int *)(iVar5 + 1000) == 0) {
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
            return 1;
          }
        }
        *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x20) = 0;
        iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
        FUN_8011a424(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
        FUN_8010a75c(-0x7fb46260,3);
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),0);
        return 1;
      }
    }
    if (iVar8 == iVar7) {
      uVar10 = FUN_8010a75c(-0x7fb46260,2);
    }
    else {
      iVar5 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c),iVar7);
      if (iVar5 == 0) {
        iVar5 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x30),iVar7);
        if (iVar5 == 0) {
          FUN_80162024(iVar8,iVar3);
          FUN_80162024(iVar7,iVar3);
          uVar10 = FUN_8010a75c(-0x7fb46260,2);
        }
        else {
          iVar5 = FUN_80161f9c(iVar8,iVar7);
          if (iVar5 == 0) {
            uVar10 = FUN_8010a75c(-0x7fb46260,4);
          }
          else {
            FUN_80162024(iVar8,iVar3);
            FUN_80162024(iVar7,iVar3);
            uVar10 = FUN_8010a75c(-0x7fb46260,2);
          }
        }
      }
      else {
        iVar3 = FUN_80161f9c(iVar8,iVar7);
        if ((iVar3 == 0) ||
           (iVar3 = FUN_80201aa8(*(int **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c),iVar8),
           iVar3 != 0)) {
          uVar10 = FUN_8010a75c(-0x7fb46260,4);
        }
        else {
          iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
          FUN_8011a2ac(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                       (short *)(iVar8 + 0xbc));
          uVar10 = FUN_8010a75c(-0x7fb46260,2);
        }
      }
    }
    *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x20) = 0;
    iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
    FUN_8011a424(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),0);
    return 1;
  }
  if (uVar6 == 0x2e8) {
    iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar3 + 1000) == 1) {
      iVar3 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x30),iVar7);
      if (iVar3 == 0) {
        FUN_80200234(*(int *)(param_9 + 0x1c));
        FUN_8010a75c(-0x7fb46260,1);
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),4);
      }
      else {
        iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
        FUN_80119fb0(iVar3,*(int *)(iVar3 + 0x3ec),0);
        *(undefined4 *)(iVar3 + 1000) = 0;
        FUN_8010a75c(-0x7fb46260,4);
      }
    }
    else {
      iVar3 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c),iVar7);
      if (iVar3 == 0) {
        FUN_80200268(*(int *)(param_9 + 0x1c));
        FUN_8010a75c(-0x7fb46260,1);
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),4);
      }
      else {
        iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
        FUN_80119fb0(iVar3,*(int *)(iVar3 + 0x3ec),0);
        *(undefined4 *)(iVar3 + 1000) = 0;
        FUN_8010a75c(-0x7fb46260,4);
      }
    }
    goto LAB_80204de4;
  }
  bVar2 = false;
  bVar1 = false;
  if ((0x1f7 < uVar6) && (uVar6 < 0x287)) {
    bVar1 = true;
  }
  if ((bVar1) || (uVar6 < 0x25)) {
LAB_80204d00:
    bVar2 = true;
  }
  else {
    bVar1 = false;
    if ((0x160 < uVar6) && (uVar6 < 0x169)) {
      bVar1 = true;
    }
    if (bVar1) goto LAB_80204d00;
  }
  if (bVar2) {
    FUN_8010a75c(-0x7fb46260,1);
    FUN_80200234(*(int *)(param_9 + 0x1c));
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),4);
  }
  else {
    sVar4 = FUN_8015f2b0(-0x7fb60e50,uVar6);
    if ((1 << sVar4 & 0x180000U) == 0) {
      iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar3,iVar9,*(int *)(iVar3 + 1000));
      *(int *)(iVar3 + 0x3ec) = iVar9;
      iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar3,*(int *)(iVar3 + 0x3ec),0);
      *(undefined4 *)(iVar3 + 1000) = 0;
      FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      FUN_8010a75c(-0x7fb46260,1);
      FUN_80200268(*(int *)(param_9 + 0x1c));
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),4);
    }
  }
LAB_80204de4:
  iVar3 = FUN_802001cc(*(int *)(param_9 + 0x1c));
  iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
  (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,iVar5);
  return 1;
}
