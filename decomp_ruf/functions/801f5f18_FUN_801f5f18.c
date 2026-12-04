// ===== 801f5f18 FUN_801f5f18 =====

undefined4
FUN_801f5f18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r4;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar1 = FUN_8012aafc();
  *(undefined4 *)(iVar1 + 0x3f0) = 0;
  iVar1 = FUN_8012aafc();
  iVar6 = *(int *)(iVar1 + 0x3ec);
  iVar1 = *(int *)(param_9 + 0x1c);
  uVar2 = FUN_8012aafc();
  (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,uVar2);
  iVar1 = FUN_8012aafc();
  iVar7 = *(int *)(*(int *)(param_9 + 0x1c) + 0x10) + *(int *)(iVar1 + 0x3ec);
  iVar1 = FUN_801f3638(-0x7fb21eb4,iVar7);
  if (iVar1 == 0) {
    iVar7 = iVar6 + *(int *)(*(int *)(param_9 + 0x1c) + 0x10);
    iVar1 = FUN_8012aafc();
    FUN_80119fb0(iVar1,iVar6,*(int *)(iVar1 + 1000));
    *(int *)(iVar1 + 0x3ec) = iVar6;
  }
  iVar1 = FUN_8012aafc();
  uVar2 = FUN_801894d8(*(int **)(param_9 + 0x1c),*(int *)(iVar1 + 0x3ec));
  iVar1 = FUN_8012aafc();
  uVar8 = FUN_80119ffc(iVar1,uVar2);
  puVar3 = FUN_801f35a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                        iVar7);
  iVar1 = DAT_80571398;
  uVar2 = puVar3[4];
  *(undefined4 *)(DAT_80571398 + 0x1b4) = 2;
  *(undefined4 *)(iVar1 + 0x1b0) = uVar2;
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
        uVar5 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar5 = uVar4 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar5 = uVar4 & *DAT_803541a8;
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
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
          uVar5 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar5 = uVar4 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar5 = uVar4 & *DAT_803541a8;
        }
        else {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          if (DAT_803541bc == 0) {
            uVar4 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar4 = DAT_80354150;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar4 = DAT_80354184;
          }
          else {
            uVar4 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = uVar4 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = uVar4 & *DAT_803541a8;
          }
          else {
            uVar5 = 0;
          }
          if (uVar5 == 0) {
            return 1;
          }
          DAT_805713e0 = 1;
          FUN_801f42a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       uVar4,iVar1,param_12,param_13,param_14,param_15,param_16);
          FUN_8010a75c(-0x7fb46260,3);
          FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x80),3);
          return 1;
        }
      }
      FUN_801f42a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,uVar4,
                   iVar1,param_12,param_13,param_14,param_15,param_16);
      FUN_8010a75c(-0x7fb46260,3);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x80),3);
      return 1;
    }
  }
  uVar8 = FUN_801f3df0(-0x7fb21eb4,iVar7);
  FUN_801f41c0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,extraout_r4
               ,iVar1,param_12,param_13,param_14,param_15,param_16);
  FUN_8010a75c(-0x7fb46260,0xfad);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x80),3);
  return 1;
}
