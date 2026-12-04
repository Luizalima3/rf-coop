// ===== 80204064 FUN_80204064 =====

undefined4
FUN_80204064(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  sbyte sVar8;
  uint uVar7;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 extraout_f1;
  
  iVar10 = *(int *)(*(int *)(param_9 + 0x1c) + 0x68);
  iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
  *(undefined4 *)(iVar5 + 0x3f0) = 1;
  iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
  iVar13 = *(int *)(iVar5 + 0x3ec);
  iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
  iVar5 = *(int *)(iVar10 + 0x10);
  iVar9 = *(int *)(iVar6 + 1000);
  iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
  uVar14 = (**(code **)(*(int *)(iVar10 + 0x28) + 0xc))(iVar10,iVar6);
  iVar12 = *(int *)(*(int *)(param_9 + 0x20) + 0x20);
  iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
  iVar6 = FUN_8011a4b4(iVar6);
  uVar11 = (uint)*(ushort *)(iVar12 + 0xbc);
  if ((*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) + *(int *)(iVar10 + 0x10) !=
       iVar13 + iVar5) ||
     (iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c)), iVar9 != *(int *)(iVar5 + 1000))) {
    iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
    if (*(int *)(iVar5 + 1000) == 0) {
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),1);
      return 1;
    }
    bVar4 = false;
    bVar3 = false;
    if ((0x1f7 < uVar11) && (uVar11 < 0x287)) {
      bVar3 = true;
    }
    if ((!bVar3) && (0x24 < uVar11)) {
      bVar3 = false;
      if ((0x160 < uVar11) && (uVar11 < 0x169)) {
        bVar3 = true;
      }
      if (!bVar3) goto LAB_80204198;
    }
    bVar4 = true;
LAB_80204198:
    if (bVar4) {
      FUN_80200234(*(int *)(param_9 + 0x1c));
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),4);
      FUN_8010a75c(-0x7fb46260,1);
    }
    else {
      sVar8 = FUN_8015f2b0(-0x7fb60e50,uVar11);
      if ((1 << sVar8 & 0x180000U) == 0) {
        iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
        FUN_80119fb0(iVar5,iVar13,*(int *)(iVar5 + 1000));
        *(int *)(iVar5 + 0x3ec) = iVar13;
        iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
        FUN_80119fb0(iVar5,*(int *)(iVar5 + 0x3ec),0);
        *(undefined4 *)(iVar5 + 1000) = 0;
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),1);
      }
      else {
        FUN_80200268(*(int *)(param_9 + 0x1c));
        FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),4);
        FUN_8010a75c(-0x7fb46260,1);
      }
    }
    iVar5 = FUN_802001cc(*(int *)(param_9 + 0x1c));
    iVar6 = FUN_80200098(*(int *)(param_9 + 0x1c));
    (**(code **)(*(int *)(iVar5 + 0x28) + 0xc))(iVar5,iVar6);
    return 1;
  }
  if (DAT_803541bc == 0) {
    uVar7 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar7 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar7 = DAT_80354174;
  }
  else {
    uVar7 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar7 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar7 = uVar7 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar7 = uVar7 & *DAT_803541a8;
  }
  else {
    uVar7 = 0;
  }
  if (uVar7 == 0) {
    if (DAT_803541bc == 0) {
      uVar7 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar7 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar7 = DAT_80354190;
    }
    else {
      uVar7 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar7 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar7 = uVar7 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar7 = uVar7 & *DAT_803541a8;
    }
    else {
      uVar7 = 0;
    }
    if (uVar7 == 0) {
      if (DAT_803541bc == 0) {
        uVar11 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar11 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar11 = DAT_80354178;
      }
      else {
        uVar11 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar11 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar11 = uVar11 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar11 = uVar11 & *DAT_803541a8;
      }
      else {
        uVar11 = 0;
      }
      if (uVar11 == 0) {
        if (DAT_803541bc == 0) {
          uVar11 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar11 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar11 = DAT_80354194;
        }
        else {
          uVar11 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar11 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar11 = uVar11 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar11 = uVar11 & *DAT_803541a8;
        }
        else {
          uVar11 = 0;
        }
        if (uVar11 == 0) {
          return 1;
        }
      }
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x20) = 0;
      iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
      FUN_8011a424(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar5);
      FUN_8010a75c(-0x7fb46260,3);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),0);
      return 1;
    }
  }
  bVar4 = false;
  bVar3 = false;
  if ((0x1f7 < uVar11) && (uVar11 < 0x287)) {
    bVar3 = true;
  }
  if ((!bVar3) && (0x24 < uVar11)) {
    bVar3 = false;
    if ((0x160 < uVar11) && (uVar11 < 0x169)) {
      bVar3 = true;
    }
    if (!bVar3) goto LAB_80204484;
  }
  bVar4 = true;
LAB_80204484:
  if (bVar4) {
    iVar5 = *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c);
    iVar5 = (**(code **)(*(int *)(iVar5 + 0x28) + 0x1c))(iVar5,0);
    uVar14 = extraout_f1;
    if (iVar5 != 0) {
      iVar9 = FUN_8019774c(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c),iVar5);
      iVar10 = FUN_80201aa8(*(int **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x2c),iVar6);
      if (iVar10 == 0) {
        uVar1 = *(undefined1 *)(iVar12 + 0xbf);
        uVar2 = *(undefined1 *)(iVar12 + 0xbe);
        (&DAT_8049917c)[iVar9 * 3] = *(undefined2 *)(iVar12 + 0xbc);
        (&DAT_8049917e)[iVar9 * 6] = uVar2;
        (&DAT_8049917f)[iVar9 * 6] = uVar1;
        FUN_801621e4(iVar5,iVar6,0xffffffff);
        uVar14 = FUN_8010a75c(-0x7fb46260,2);
      }
      else {
        iVar5 = 0;
      }
    }
    if (iVar5 == 0) {
      uVar14 = FUN_8010a75c(-0x7fb46260,4);
    }
  }
  else {
    sVar8 = FUN_8015f2b0(-0x7fb60e50,uVar11);
    if ((1 << sVar8 & 0x180000U) == 0) {
      uVar14 = FUN_8010a75c(-0x7fb46260,4);
    }
    else {
      iVar5 = *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x28) + 0x30);
      iVar5 = (**(code **)(*(int *)(iVar5 + 0x28) + 0x1c))(iVar5,iVar12);
      if (iVar5 == 0) {
        uVar14 = FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        FUN_80161ac4(iVar12);
        *(undefined2 *)(iVar12 + 0xbc) = 0x2e8;
        *(undefined1 *)(iVar12 + 0xbe) = 0;
        *(undefined1 *)(iVar12 + 0xbf) = 0;
        FUN_801621e4(iVar5,iVar6,0xffffffff);
        uVar14 = FUN_8010a75c(-0x7fb46260,2);
      }
    }
  }
  *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x20) = 0;
  iVar5 = FUN_80200098(*(int *)(param_9 + 0x1c));
  FUN_8011a424(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar5);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x28),0);
  return 1;
}
