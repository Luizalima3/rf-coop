// ===== 801f6a8c FUN_801f6a8c =====

undefined4 FUN_801f6a8c(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  
  iVar2 = FUN_8012aafc();
  *(undefined4 *)(iVar2 + 0x3f0) = 0;
  iVar2 = *(int *)(param_1 + 0x1c);
  uVar3 = FUN_8012aafc();
  (**(code **)(*(int *)(iVar2 + 0x28) + 0xc))(iVar2,uVar3);
  iVar2 = FUN_8012aafc();
  uVar3 = FUN_801894d8(*(int **)(param_1 + 0x1c),*(int *)(iVar2 + 0x3ec));
  iVar2 = FUN_8012aafc();
  FUN_80119ffc(iVar2,uVar3);
  iVar4 = FUN_8012aafc();
  iVar2 = DAT_80571398;
  iVar4 = *(int *)(iVar4 + 0x3ec);
  puVar6 = &DAT_804de14c;
  iVar8 = 0;
  *(undefined4 *)(DAT_80571398 + 0x1b4) = 0;
  iVar7 = 0;
  *(int *)(iVar2 + 0x1b0) = iVar4 + 0x39;
  do {
    iVar2 = FUN_8012aafc();
    iVar7 = iVar7 + 1;
    piVar1 = (int *)(puVar6 + *(int *)(iVar2 + 0x3ec) * 4);
    puVar6 = puVar6 + 0x18;
    iVar8 = iVar8 + *piVar1;
  } while (iVar7 < 0x28);
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = DAT_80354174;
  }
  else {
    uVar5 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar5 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar5 = uVar5 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar5 = uVar5 & *DAT_803541a8;
  }
  else {
    uVar5 = 0;
  }
  if (uVar5 == 0) {
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = DAT_80354190;
    }
    else {
      uVar5 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = uVar5 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = uVar5 & *DAT_803541a8;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      if (DAT_803541bc == 0) {
        uVar5 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar5 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar5 = DAT_80354178;
      }
      else {
        uVar5 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar5 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar5 = uVar5 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar5 = uVar5 & *DAT_803541a8;
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        if (DAT_803541bc == 0) {
          uVar5 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar5 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar5 = DAT_80354194;
        }
        else {
          uVar5 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar5 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar5 = uVar5 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar5 = uVar5 & *DAT_803541a8;
        }
        else {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = DAT_80354150;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = DAT_80354184;
          }
          else {
            uVar5 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = uVar5 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = uVar5 & *DAT_803541a8;
          }
          else {
            uVar5 = 0;
          }
          if (uVar5 == 0) {
            return 1;
          }
        }
      }
      FUN_801f33e0(-0x7fb21eb4,6);
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x80),4);
      return 1;
    }
  }
  if (iVar8 < 1) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    iVar2 = FUN_8012aafc();
    FUN_801f33e0(-0x7fb21eb4,*(undefined4 *)(iVar2 + 0x3ec));
    FUN_801f342c(-0x7fb21eb4);
    FUN_8010a75c(-0x7fb46260,0xfad);
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x80),3);
  }
  return 1;
}
