// ===== 80122efc FUN_80122efc =====

undefined4
FUN_80122efc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  wchar_t *pwVar5;
  undefined4 extraout_r4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar8 = 0xffffffff;
  iVar9 = *(int *)(param_9 + 0x1c);
  iVar7 = *(int *)(iVar9 + 0xdc8);
  FUN_80121e80(iVar9);
  (**(code **)(*(int *)(iVar7 + 0x28) + 0xc))(iVar7,*(int *)(param_9 + 0x1c) + 0x44);
  iVar10 = *(int *)(iVar9 + 0x430);
  FUN_80119fb0(iVar9 + 0x44,iVar10,*(int *)(iVar9 + 0x42c));
  *(int *)(iVar9 + 0x430) = iVar10;
  uVar11 = FUN_80122290(iVar9);
  iVar7 = *(int *)(*(int *)(iVar7 + 0x2c) + (*(int *)(iVar9 + 0x430) + *(int *)(iVar7 + 0x10)) * 4);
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
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar6 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar6 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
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
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar6 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar6 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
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
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar6 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar6 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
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
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar6 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar6 & *DAT_803541a8;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) goto LAB_8012332c;
      }
      uVar11 = FUN_8010a75c(-0x7fb46260,3);
      FUN_8012406c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),extraout_r4,uVar6,
                   param_12,param_13,param_14,param_15,param_16);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),2);
      goto LAB_8012332c;
    }
  }
  uVar2 = (uint)*(ushort *)(iVar7 + 0xbc);
  bVar1 = true;
  if (uVar2 == 0x2e8) {
    uVar8 = 0x10;
    bVar1 = false;
  }
  else if (*(int *)(iVar9 + 0xdc4) == 2) {
    bVar1 = false;
    if ((0x1cd < uVar2) && (uVar2 < 0x1f8)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar3 = countLeadingZeros((byte)(&DAT_80498f66)[uVar2] - 1);
      uVar3 = uVar3 >> 5;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
      uVar8 = 0x11;
    }
  }
  if (bVar1) {
    FUN_8010a75c(-0x7fb46260,2);
    *(int *)(*(int *)(param_9 + 0x20) + 0x5c) = iVar7;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
  }
  else {
    FUN_80124134(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),uVar2,uVar6,param_12,
                 param_13,param_14,param_15,param_16);
    FUN_8010a75c(-0x7fb46260,4);
  }
LAB_8012332c:
  if (0 < (int)uVar8) {
    puVar4 = FUN_80052e18();
    *(undefined **)(*(int *)(param_9 + 0x1c) + 0xdcc) = puVar4;
    pwVar5 = FUN_801412f8(0x13,uVar8,(int *)0x0);
    FUN_801f8638((int)puVar4,(int)pwVar5,-1);
  }
  return 1;
}
