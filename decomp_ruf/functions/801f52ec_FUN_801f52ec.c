// ===== 801f52ec FUN_801f52ec =====

undefined4 FUN_801f52ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = FUN_8012aafc();
  iVar5 = *(int *)(iVar1 + 0x3ec);
  iVar1 = *(int *)(param_1 + 0x1c);
  uVar2 = FUN_8012aafc();
  (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,uVar2);
  iVar3 = FUN_8012aafc();
  iVar1 = *(int *)(iVar3 + 0x3ec);
  if ((int)(&DAT_804df060)[*(int *)(iVar3 + 0x3ec)] < 0) {
    iVar1 = FUN_8012aafc();
    FUN_80119fb0(iVar1,iVar5,*(int *)(iVar1 + 1000));
    *(int *)(iVar1 + 0x3ec) = iVar5;
    FUN_8010a75c(-0x7fb46260,4);
    iVar1 = iVar5;
  }
  if (iVar5 != iVar1) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  uVar2 = FUN_801894d8(*(int **)(param_1 + 0x1c),iVar1);
  iVar3 = FUN_8012aafc();
  FUN_80119ffc(iVar3,uVar2);
  iVar3 = DAT_80571398;
  uVar2 = (&DAT_804df060)[iVar1];
  *(undefined4 *)(DAT_80571398 + 0x1b4) = 1;
  *(undefined4 *)(iVar3 + 0x1b0) = uVar2;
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
          uVar4 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar4 = DAT_80354194;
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
            uVar4 = DAT_80354150;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar4 = DAT_80354184;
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
            return 1;
          }
          DAT_804df100 = 0xffffffff;
          FUN_801f33e0(-0x7fb21eb4,6);
          FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x80),3);
          return 1;
        }
      }
      DAT_804df100 = 0xffffffff;
      FUN_8010a75c(-0x7fb46260,3);
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x80),3);
      return 1;
    }
  }
  DAT_804df100 = (&DAT_804df060)[iVar1];
  FUN_8010a75c(-0x7fb46260,0xfad);
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x80),3);
  return 1;
}
