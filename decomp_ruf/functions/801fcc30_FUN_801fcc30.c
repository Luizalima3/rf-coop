// ===== 801fcc30 FUN_801fcc30 =====

undefined4
FUN_801fcc30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,int param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar5 = 0x804e0000;
  iVar2 = FUN_801f4324(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       0x804e0000,param_11,param_12,param_13,param_14,param_15,param_16);
  bVar1 = false;
  iVar3 = FUN_801f4780(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,uVar5,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  if ((*(int *)(iVar3 + 0x14) == 0) &&
     (iVar2 = FUN_801f4780(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                           uVar5,param_11,param_12,param_13,param_14,param_15,param_16),
     *(int *)(iVar2 + 8) == 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),0);
  }
  puVar7 = &DAT_80354130;
  if ((DAT_803541cc & 8) != 0) {
LAB_801fcd64:
    cVar4 = FUN_801f412c(-0x7fb21eb4);
    if (cVar4 == '\0') {
      FUN_8010a75c(-0x7fb46260,4);
      return 1;
    }
    FUN_8010a75c(-0x7fb46260,0xfad);
    uVar10 = FUN_801f4064(-0x7fb21eb4);
    FUN_801f4574(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                 extraout_r4,puVar7,param_12,param_13,param_14,param_15,param_16);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),3);
    return 1;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      puVar7 = (undefined4 *)0x0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      puVar7 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      puVar7 = DAT_8035416c;
    }
    else {
      puVar7 = (undefined4 *)0x0;
    }
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = (uint)puVar7 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = (uint)puVar7 & *DAT_803541b4;
    }
    else {
      uVar6 = 0;
    }
    param_12 = DAT_803541bc;
    if (uVar6 != 0) goto LAB_801fcd64;
  }
  if ((DAT_803541cc & 2) != 0) {
LAB_801fce7c:
    iVar2 = FUN_801f416c(-0x7fb21eb4);
    if (iVar2 == 0) {
      FUN_8010a75c(-0x7fb46260,4);
      return 1;
    }
    FUN_8010a75c(-0x7fb46260,0xfad);
    uVar10 = FUN_801f40c8(-0x7fb21eb4);
    FUN_801f4574(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                 extraout_r4_00,puVar7,param_12,param_13,param_14,param_15,param_16);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),3);
    return 1;
  }
  if ((DAT_803541c8 & 8) == 0) {
    if (DAT_803541bc == 0) {
      puVar7 = (undefined4 *)0x0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      puVar7 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      puVar7 = DAT_80354170;
    }
    else {
      puVar7 = (undefined4 *)0x0;
    }
    if (DAT_803541bc == 0) {
      uVar6 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar6 = (uint)puVar7 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar6 = (uint)puVar7 & *DAT_803541b4;
    }
    else {
      uVar6 = 0;
    }
    param_12 = DAT_803541bc;
    if (uVar6 != 0) goto LAB_801fce7c;
  }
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
        uVar8 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar8 = uVar6 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar8 = uVar6 & *DAT_803541a8;
      }
      else {
        uVar8 = 0;
      }
      if (uVar8 != 0) {
        FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),3);
        *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x11c) = 1;
        return 1;
      }
      uVar8 = DAT_803541cc & 1;
      if (uVar8 != 0) {
LAB_801fd1e0:
        FUN_801fb828(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     *(int *)(param_9 + 0x1c),DAT_803541bc,uVar8,uVar6,param_13,param_14,param_15,
                     param_16);
        return 1;
      }
      uVar9 = DAT_803541c8 & 4;
      if (uVar9 == 0) {
        if (DAT_803541bc == 0) {
          uVar6 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar6 = DAT_80354130;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar6 = DAT_80354164;
        }
        else {
          uVar6 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar8 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar8 = uVar6 & *DAT_803541a4;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar8 = uVar6 & *DAT_803541b4;
        }
        else {
          uVar8 = 0;
        }
        uVar9 = 0;
        if (uVar8 != 0) goto LAB_801fd1e0;
      }
      if ((DAT_803541cc & 4) == 0) {
        if ((DAT_803541c8 & 1) != 0) {
          return 1;
        }
        if (DAT_803541bc == 0) {
          uVar9 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar9 = DAT_80354134;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar9 = DAT_80354168;
        }
        else {
          uVar9 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar8 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar8 = uVar9 & *DAT_803541a4;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar8 = uVar9 & *DAT_803541b4;
        }
        else {
          uVar8 = 0;
        }
        if (uVar8 == 0) {
          return 1;
        }
      }
      FUN_801fb724(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(param_9 + 0x1c),DAT_803541bc,uVar9,uVar6,param_13,param_14,param_15,
                   param_16);
      return 1;
    }
  }
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0xd8),3);
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x118) = 1;
  return 1;
}
