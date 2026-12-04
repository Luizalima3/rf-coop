// ===== 800fc940 FUN_800fc940 =====

undefined4
FUN_800fc940(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  iVar3 = FUN_8011a4b4(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  FUN_800cd694((uint)*(ushort *)(iVar3 + 0xbc));
  bVar1 = false;
  iVar4 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  iVar8 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  iVar2 = *(int *)(iVar4 + 0x10);
  iVar9 = *(int *)(iVar8 + 0x430);
  (**(code **)(*(int *)(iVar4 + 0x28) + 0xc))(iVar4,iVar8 + 0x44);
  iVar8 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  iVar10 = *(int *)(*(int *)(param_9 + 0x20) + 0x5c);
  iVar5 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  iVar5 = FUN_80197508(iVar5,iVar10);
  if ((iVar5 != 0) && (iVar5 = FUN_800fb154(*(int *)(param_9 + 0x1c)), iVar8 == iVar5)) {
    iVar5 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    iVar5 = FUN_8019774c(iVar5,iVar10);
    iVar6 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
    FUN_80119fb0(iVar6 + 0x44,iVar5,*(int *)(iVar6 + 0x42c));
    *(int *)(iVar6 + 0x430) = iVar5;
  }
  iVar5 = *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) + *(int *)(iVar8 + 0x10);
  iVar6 = *(int *)(*(int *)(iVar8 + 0x2c) + iVar5 * 4);
  if ((iVar9 + iVar2 != iVar5) || (iVar4 != iVar8)) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  iVar2 = FUN_80197508(iVar2,iVar10);
  if (iVar2 == 0) {
    iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    if (iVar8 == iVar2) {
      iVar2 = FUN_80161f9c(iVar6,iVar3);
      if ((iVar2 == 0) || (iVar2 = FUN_80161f9c(iVar10,iVar6), iVar2 == 0)) {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
      else {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,3);
      }
    }
    else if (*(short *)(iVar6 + 0xbc) == 0x2e8) {
      uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0xc);
    }
    else {
      iVar2 = FUN_80161f9c(iVar6,iVar3);
      if (((iVar2 == 0) || (iVar2 = FUN_80161f9c(iVar10,iVar6), iVar2 == 0)) ||
         (*(short *)(iVar10 + 0xbc) != 0x2e8)) {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
      else {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x16);
      }
    }
  }
  else {
    iVar2 = FUN_80161f9c(iVar6,iVar3);
    if ((iVar2 == 0) || (iVar2 = FUN_80161f9c(iVar10,iVar6), iVar2 == 0)) {
      if (*(short *)(iVar6 + 0xbc) == 0x2e8) {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0xc);
      }
      else {
        uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
      }
    }
    else {
      uVar11 = FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,3);
    }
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
        uVar7 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar7 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar7 = DAT_80354178;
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
          uVar7 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar7 = DAT_80354194;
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
            uVar7 = DAT_8035414c;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar7 = DAT_80354180;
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
          if (uVar7 != 0) {
            uVar11 = FUN_8010a75c(-0x7fb46260,4);
          }
          goto LAB_800fd1ec;
        }
      }
      FUN_801621e4(iVar10,iVar3,0xffffffff);
      uVar11 = FUN_80161ac4(iVar3);
      *(undefined2 *)(iVar3 + 0xbc) = 0x2e8;
      *(undefined1 *)(iVar3 + 0xbe) = 0;
      *(undefined1 *)(iVar3 + 0xbf) = 0;
      FUN_8011a424(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
      uVar11 = FUN_8010a75c(-0x7fb46260,3);
      bVar1 = true;
      goto LAB_800fd1ec;
    }
  }
  if (iVar6 == iVar10) {
    FUN_801621e4(iVar10,iVar3,0xffffffff);
    FUN_80161ac4(iVar3);
    *(undefined2 *)(iVar3 + 0xbc) = 0x2e8;
    *(undefined1 *)(iVar3 + 0xbe) = 0;
    *(undefined1 *)(iVar3 + 0xbf) = 0;
  }
  else if (*(char *)(iVar3 + 0xbe) == '\0') {
    iVar2 = FUN_80162024(iVar6,iVar10);
    if (iVar2 == 0) {
      FUN_801621e4(iVar10,iVar3,0xffffffff);
      FUN_8010a75c(-0x7fb46260,4);
    }
    else if (*(short *)(iVar6 + 0xbc) != 0x2e8) {
      FUN_801621e4(iVar6,iVar3,0xffffffff);
    }
  }
  else {
    if (*(short *)(iVar10 + 0xbc) == 0x2e8) {
      bVar1 = false;
      if ((*(short *)(iVar6 + 0xbc) == *(short *)(iVar3 + 0xbc)) &&
         ((*(char *)(iVar6 + 0xbf) == *(char *)(iVar3 + 0xbf) || (*(short *)(iVar3 + 0xbc) == 0x2e8)
          ))) {
        bVar1 = true;
      }
      if (!bVar1) {
        iVar2 = FUN_80161f9c(iVar6,iVar10);
        if ((iVar2 == 0) || (iVar2 = FUN_80161f9c(iVar3,iVar6), iVar2 == 0)) {
          FUN_8010a75c(-0x7fb46260,4);
          return 1;
        }
        FUN_80162024(iVar6,iVar10);
        FUN_80162024(iVar3,iVar6);
        goto LAB_800fce9c;
      }
    }
    FUN_801621e4(iVar6,iVar3,0xffffffff);
    if (*(short *)(iVar3 + 0xbc) != 0x2e8) {
      FUN_801621e4(iVar10,iVar3,0xffffffff);
    }
  }
LAB_800fce9c:
  if (*(short *)(iVar6 + 0xbc) == 0x2e8) {
LAB_800fcec0:
    if (*(short *)(iVar10 + 0xbc) != 0x2e8) {
      iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
      iVar2 = FUN_80197508(iVar2,iVar10);
      if (iVar2 != 0) goto LAB_800fcee4;
    }
    uVar11 = FUN_8010a75c(-0x7fb46260,10);
  }
  else {
    iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    iVar2 = FUN_80197508(iVar2,iVar6);
    if (iVar2 == 0) goto LAB_800fcec0;
LAB_800fcee4:
    uVar11 = FUN_8010a75c(-0x7fb46260,0xb);
  }
  uVar11 = FUN_8011a424(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44);
  *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
  iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  FUN_80184dac(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2);
  FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
  uVar11 = FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
  bVar1 = true;
LAB_800fd1ec:
  if (bVar1) {
    iVar2 = FUN_800fb154(*(int *)(param_9 + 0x1c));
    iVar2 = FUN_80197508(iVar2,iVar10);
    if (iVar2 != 0) {
      FUN_800fadb0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c),-1,1);
    }
  }
  return 1;
}
