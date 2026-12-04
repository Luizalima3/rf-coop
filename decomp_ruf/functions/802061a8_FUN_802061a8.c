// ===== 802061a8 FUN_802061a8 =====

undefined4
FUN_802061a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  sbyte sVar8;
  int *piVar7;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  
  iVar5 = FUN_802001cc(*(int *)(param_9 + 0x1c));
  iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
  iVar12 = *(int *)(iVar6 + 0x3ec);
  iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
  (**(code **)(*(int *)(iVar5 + 0x28) + 0xc))(iVar5,iVar6);
  iVar11 = *(int *)(*(int *)(param_9 + 0x20) + 0x20);
  iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
  iVar5 = FUN_8011a4b4(iVar5);
  uVar10 = (uint)*(ushort *)(iVar5 + 0xbc);
  iVar6 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c),iVar11);
  if (iVar6 != 0) {
    iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar6 + 1000) != 1) {
      iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar6,*(int *)(iVar6 + 0x3ec),1);
      *(undefined4 *)(iVar6 + 1000) = 1;
      iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar6,iVar12,*(int *)(iVar6 + 1000));
      *(int *)(iVar6 + 0x3ec) = iVar12;
    }
    goto LAB_80206438;
  }
  iVar6 = FUN_80197508(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x30),iVar11);
  if (iVar6 != 0) {
    iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar6 + 1000) == 1) {
      iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar6,*(int *)(iVar6 + 0x3ec),2);
      *(undefined4 *)(iVar6 + 1000) = 2;
      iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar6,iVar12,*(int *)(iVar6 + 1000));
      *(int *)(iVar6 + 0x3ec) = iVar12;
    }
    goto LAB_80206438;
  }
  bVar4 = false;
  bVar3 = false;
  if ((0x1f7 < uVar10) && (uVar10 < 0x287)) {
    bVar3 = true;
  }
  if ((bVar3) || (uVar10 < 0x25)) {
LAB_80206354:
    bVar4 = true;
  }
  else {
    bVar3 = false;
    if ((0x160 < uVar10) && (uVar10 < 0x169)) {
      bVar3 = true;
    }
    if (bVar3) goto LAB_80206354;
  }
  if (bVar4) {
    iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar6 + 1000) == 2) {
      iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar6,*(int *)(iVar6 + 0x3ec),1);
      *(undefined4 *)(iVar6 + 1000) = 1;
      iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar6,iVar12,*(int *)(iVar6 + 1000));
      *(int *)(iVar6 + 0x3ec) = iVar12;
    }
  }
  else {
    sVar8 = FUN_8015f2b0(-0x7fb60e50,uVar10);
    if (((1 << sVar8 & 0x180000U) != 0) &&
       (iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c)), *(int *)(iVar6 + 1000) == 1)) {
      iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar6,*(int *)(iVar6 + 0x3ec),2);
      *(undefined4 *)(iVar6 + 1000) = 2;
      iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_80119fb0(iVar6,iVar12,*(int *)(iVar6 + 1000));
      *(int *)(iVar6 + 0x3ec) = iVar12;
    }
  }
LAB_80206438:
  iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
  if (*(int *)(iVar6 + 1000) == 1) {
    FUN_80200234(*(int *)(param_9 + 0x1c));
  }
  else {
    iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar6 + 1000) == 2) {
      FUN_80200268(*(int *)(param_9 + 0x1c));
    }
    else {
      FUN_8020020c(*(int *)(param_9 + 0x1c));
    }
  }
  piVar7 = (int *)FUN_802001cc(*(int *)(param_9 + 0x1c));
  iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
  if (iVar12 != *(int *)(iVar6 + 0x3ec)) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  iVar6 = *(int *)(param_9 + 0x1c);
  piVar9 = *(int **)(iVar6 + 0x68);
  iVar12 = *(int *)(*(int *)(iVar6 + 0x1c) + 0x430) + piVar7[4];
  iVar13 = *(int *)(piVar7[0xb] + iVar12 * 4);
  if (piVar7 == piVar9) {
    FUN_8020020c(iVar6);
    iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
    FUN_80119fb0(iVar5,*(int *)(iVar5 + 0x3ec),0);
    *(undefined4 *)(iVar5 + 1000) = 0;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),1);
  }
  else {
    if (DAT_803541bc == 0) {
      uVar10 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar10 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar10 = DAT_80354174;
    }
    else {
      uVar10 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar10 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar10 = uVar10 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar10 = uVar10 & *DAT_803541a8;
    }
    else {
      uVar10 = 0;
    }
    if (uVar10 == 0) {
      if (DAT_803541bc == 0) {
        uVar10 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar10 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar10 = DAT_80354190;
      }
      else {
        uVar10 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar10 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar10 = uVar10 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar10 = uVar10 & *DAT_803541a8;
      }
      else {
        uVar10 = 0;
      }
      if (uVar10 == 0) {
        if (DAT_803541bc == 0) {
          uVar10 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar10 = DAT_80354144;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar10 = DAT_80354178;
        }
        else {
          uVar10 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar10 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar10 = uVar10 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar10 = uVar10 & *DAT_803541a8;
        }
        else {
          uVar10 = 0;
        }
        if (uVar10 == 0) {
          if (DAT_803541bc == 0) {
            uVar10 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar10 = DAT_80354160;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar10 = DAT_80354194;
          }
          else {
            uVar10 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar10 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar10 = uVar10 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar10 = uVar10 & *DAT_803541a8;
          }
          else {
            uVar10 = 0;
          }
          if (uVar10 == 0) {
            return 1;
          }
        }
        iVar5 = FUN_80197508((int)piVar9,iVar11);
        if (iVar5 == 0) {
          uVar14 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),3);
        }
        else {
          iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
          FUN_80119fb0(iVar5,0,*(int *)(iVar5 + 1000));
          *(undefined4 *)(iVar5 + 0x3ec) = 0;
          FUN_8020020c(*(int *)(param_9 + 0x1c));
          iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
          FUN_80119fb0(iVar5,*(int *)(iVar5 + 0x3ec),0);
          *(undefined4 *)(iVar5 + 1000) = 0;
          uVar14 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),0);
        }
        iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
        FUN_8011a424(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar5);
        *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x20) = 0;
        FUN_8010a75c(-0x7fb46260,3);
        return 1;
      }
    }
    if (iVar11 == iVar13) {
      uVar14 = FUN_8010a75c(-0x7fb46260,3);
    }
    else {
      iVar6 = FUN_80197508((int)piVar9,iVar11);
      if (iVar6 == 0) {
        FUN_80162024(iVar13,iVar11);
        if (piVar7 == *(int **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c)) {
          iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
          iVar5 = FUN_8011a4b4(iVar5);
          uVar1 = *(undefined1 *)(iVar5 + 0xbf);
          uVar2 = *(undefined1 *)(iVar5 + 0xbe);
          (&DAT_8049917c)[iVar12 * 3] = *(undefined2 *)(iVar5 + 0xbc);
          (&DAT_8049917e)[iVar12 * 6] = uVar2;
          (&DAT_8049917f)[iVar12 * 6] = uVar1;
          iVar5 = FUN_8019774c(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c),iVar11);
          if (*(short *)(iVar11 + 0xbc) == 0x2e8) {
            FUN_800f955c(iVar5);
          }
          else {
            uVar1 = *(undefined1 *)(iVar11 + 0xbf);
            uVar2 = *(undefined1 *)(iVar11 + 0xbe);
            (&DAT_8049917c)[iVar5 * 3] = *(undefined2 *)(iVar11 + 0xbc);
            (&DAT_8049917e)[iVar5 * 6] = uVar2;
            (&DAT_8049917f)[iVar5 * 6] = uVar1;
          }
        }
        uVar14 = FUN_8010a75c(-0x7fb46260,2);
      }
      else {
        piVar9 = *(int **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c);
        if (piVar7 == piVar9) {
          iVar6 = FUN_80201aa8(piVar9,iVar5);
          if (iVar6 == 0) {
            iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
            iVar6 = FUN_8011a4b4(iVar6);
            uVar1 = *(undefined1 *)(iVar6 + 0xbf);
            uVar2 = *(undefined1 *)(iVar6 + 0xbe);
            (&DAT_8049917c)[iVar12 * 3] = *(undefined2 *)(iVar6 + 0xbc);
            (&DAT_8049917e)[iVar12 * 6] = uVar2;
            (&DAT_8049917f)[iVar12 * 6] = uVar1;
            FUN_80201b34(*(int **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c),iVar5);
            FUN_80161ac4(iVar13);
            *(undefined2 *)(iVar13 + 0xbc) = 0x2e8;
            *(undefined1 *)(iVar13 + 0xbe) = 0;
            *(undefined1 *)(iVar13 + 0xbf) = 0;
            FUN_80004338(iVar13 + 0xbc,iVar11 + 0xbc,4);
            FUN_80161a60(iVar13);
            uVar14 = FUN_8010a75c(-0x7fb46260,2);
          }
          else {
            uVar14 = FUN_8010a75c(-0x7fb46260,4);
          }
        }
        else {
          iVar5 = FUN_80161f9c(iVar13,iVar11);
          if (iVar5 == 0) {
            uVar14 = FUN_8010a75c(-0x7fb46260,4);
          }
          else {
            FUN_80162024(iVar13,iVar11);
            uVar14 = FUN_8010a75c(-0x7fb46260,2);
          }
        }
      }
    }
    iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
    FUN_8011a424(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar5);
    *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x20) = 0;
    FUN_8020020c(*(int *)(param_9 + 0x1c));
    iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
    FUN_80119fb0(iVar5,*(int *)(iVar5 + 0x3ec),0);
    *(undefined4 *)(iVar5 + 1000) = 0;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),0);
  }
  return 1;
}
