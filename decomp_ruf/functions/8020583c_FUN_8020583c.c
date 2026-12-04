// ===== 8020583c FUN_8020583c =====

undefined4
FUN_8020583c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  sbyte sVar6;
  int iVar5;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  
  iVar3 = FUN_802001cc(*(int *)(param_9 + 0x1c));
  iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
  iVar8 = *(int *)(iVar4 + 0x3ec);
  iVar7 = *(int *)(*(int *)(param_9 + 0x20) + 0x20);
  iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
  FUN_8011a4b4(iVar4);
  uVar9 = (uint)*(ushort *)(iVar7 + 0xbc);
  iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
  uVar10 = (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,iVar4);
  iVar4 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c),iVar7);
  if (iVar4 != 0) {
    iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar4 + 1000) != 1) {
      iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar4,*(int *)(iVar4 + 0x3ec),1);
      *(undefined4 *)(iVar4 + 1000) = 1;
      iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
      uVar10 = FUN_80119fb0(iVar4,iVar8,*(int *)(iVar4 + 1000));
      *(int *)(iVar4 + 0x3ec) = iVar8;
    }
    goto LAB_80205ac8;
  }
  iVar4 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x30),iVar7);
  if (iVar4 != 0) {
    iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar4 + 1000) == 1) {
      iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar4,*(int *)(iVar4 + 0x3ec),2);
      *(undefined4 *)(iVar4 + 1000) = 2;
      iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
      uVar10 = FUN_80119fb0(iVar4,iVar8,*(int *)(iVar4 + 1000));
      *(int *)(iVar4 + 0x3ec) = iVar8;
    }
    goto LAB_80205ac8;
  }
  bVar2 = false;
  bVar1 = false;
  if ((0x1f7 < uVar9) && (uVar9 < 0x287)) {
    bVar1 = true;
  }
  if ((bVar1) || (uVar9 < 0x25)) {
LAB_802059e4:
    bVar2 = true;
  }
  else {
    bVar1 = false;
    if ((0x160 < uVar9) && (uVar9 < 0x169)) {
      bVar1 = true;
    }
    if (bVar1) goto LAB_802059e4;
  }
  if (bVar2) {
    iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar4 + 1000) == 2) {
      iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar4,*(int *)(iVar4 + 0x3ec),1);
      *(undefined4 *)(iVar4 + 1000) = 1;
      iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
      uVar10 = FUN_80119fb0(iVar4,iVar8,*(int *)(iVar4 + 1000));
      *(int *)(iVar4 + 0x3ec) = iVar8;
    }
  }
  else {
    sVar6 = FUN_8015f2b0(-0x7fb60e50,uVar9);
    if (((1 << sVar6 & 0x180000U) != 0) &&
       (iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c)), *(int *)(iVar4 + 1000) == 1)) {
      iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar4,*(int *)(iVar4 + 0x3ec),2);
      *(undefined4 *)(iVar4 + 1000) = 2;
      iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
      uVar10 = FUN_80119fb0(iVar4,iVar8,*(int *)(iVar4 + 1000));
      *(int *)(iVar4 + 0x3ec) = iVar8;
    }
  }
LAB_80205ac8:
  iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
  if (*(int *)(iVar4 + 1000) == 1) {
    uVar10 = FUN_80200234(*(int *)(param_9 + 0x1c));
  }
  else {
    iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar4 + 1000) == 2) {
      uVar10 = FUN_80200268(*(int *)(param_9 + 0x1c));
    }
    else if (iVar3 != *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c)) {
      uVar10 = FUN_8020020c(*(int *)(param_9 + 0x1c));
    }
  }
  iVar4 = FUN_802001cc(*(int *)(param_9 + 0x1c));
  if ((iVar3 != iVar4) &&
     (iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c)), *(int *)(iVar4 + 1000) != 0)) {
    iVar4 = FUN_802001cc(*(int *)(param_9 + 0x1c));
    iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
    uVar10 = (**(code **)(*(int *)(iVar4 + 0x28) + 0xc))(iVar4,iVar5);
  }
  iVar4 = FUN_802001cc(*(int *)(param_9 + 0x1c));
  iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
  if (iVar8 != *(int *)(iVar5 + 0x3ec)) {
    uVar10 = FUN_8010a75c(-0x7fb46260,1);
  }
  iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
  if (*(int *)(iVar5 + 0x3f0) == 0) {
    if (DAT_803541bc == 0) {
      uVar9 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar9 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar9 = DAT_80354174;
    }
    else {
      uVar9 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar9 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar9 = uVar9 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar9 = uVar9 & *DAT_803541a8;
    }
    else {
      uVar9 = 0;
    }
    if (uVar9 == 0) {
      if (DAT_803541bc == 0) {
        uVar9 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar9 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar9 = DAT_80354190;
      }
      else {
        uVar9 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar9 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar9 = uVar9 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar9 = uVar9 & *DAT_803541a8;
      }
      else {
        uVar9 = 0;
      }
      if (uVar9 == 0) {
        if (DAT_803541bc == 0) {
          uVar9 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar9 = DAT_80354144;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar9 = DAT_80354178;
        }
        else {
          uVar9 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar9 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar9 = uVar9 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar9 = uVar9 & *DAT_803541a8;
        }
        else {
          uVar9 = 0;
        }
        if (uVar9 == 0) {
          if (DAT_803541bc == 0) {
            uVar9 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar9 = DAT_80354160;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar9 = DAT_80354194;
          }
          else {
            uVar9 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar9 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar9 = uVar9 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar9 = uVar9 & *DAT_803541a8;
          }
          else {
            uVar9 = 0;
          }
          if (uVar9 == 0) {
            return 1;
          }
        }
        iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
        FUN_8011a424(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
        *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x20) = 0;
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),3);
        FUN_8010a75c(-0x7fb46260,3);
        return 1;
      }
    }
    if (iVar4 == *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c)) {
      FUN_80161ac4(iVar7);
      *(undefined2 *)(iVar7 + 0xbc) = 0x2e8;
      *(undefined1 *)(iVar7 + 0xbe) = 0;
      *(undefined1 *)(iVar7 + 0xbf) = 0;
      iVar3 = FUN_8019774c(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c),iVar7);
      (&DAT_8049917c)[iVar3 * 3] = 0x2e8;
      (&DAT_8049917e)[iVar3 * 6] = 1;
      (&DAT_8049917f)[iVar3 * 6] = 1;
      uVar10 = FUN_8010a75c(-0x7fb46260,2);
    }
    else {
      iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x68);
      iVar3 = (**(code **)(*(int *)(iVar3 + 0x28) + 0x1c))(iVar3,iVar7);
      if (iVar3 == 0) {
        uVar10 = FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        FUN_801621e4(iVar3,iVar7,0xffffffff);
        FUN_80161ac4(iVar7);
        *(undefined2 *)(iVar7 + 0xbc) = 0x2e8;
        *(undefined1 *)(iVar7 + 0xbe) = 0;
        *(undefined1 *)(iVar7 + 0xbf) = 0;
        uVar10 = FUN_8010a75c(-0x7fb46260,2);
      }
    }
    iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
    FUN_8011a424(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
    *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x20) = 0;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),3);
  }
  else {
    iVar4 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar4 + 1000) == 0) {
      iVar4 = *(int *)(param_9 + 0x1c);
      if (iVar3 == *(int *)(*(int *)(iVar4 + 0x28) + 0x2c)) {
        iVar3 = FUN_80200098(iVar4);
        FUN_80119fb0(iVar3,iVar8,*(int *)(iVar3 + 1000));
        *(int *)(iVar3 + 0x3ec) = iVar8;
        FUN_80200234(*(int *)(param_9 + 0x1c));
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),4);
      }
      else {
        FUN_8020020c(iVar4);
        iVar3 = FUN_80200098(*(int *)(param_9 + 0x1c));
        FUN_80119fb0(iVar3,*(int *)(iVar3 + 0x3ec),0);
        *(undefined4 *)(iVar3 + 1000) = 0;
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),1);
      }
    }
    else {
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),4);
    }
  }
  return 1;
}
