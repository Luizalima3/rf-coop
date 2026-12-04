// ===== 80122904 FUN_80122904 =====

undefined4
FUN_80122904(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  bool bVar1;
  uint uVar2;
  sbyte sVar4;
  wchar_t *pwVar3;
  int iVar5;
  uint uVar6;
  undefined4 extraout_r4;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  ushort local_28;
  undefined1 local_26;
  undefined1 local_25;
  
  uVar6 = DAT_80499090;
  uVar10 = 0xffffffff;
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354174;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354190;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541a8;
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
        if (uVar6 == 0) goto LAB_80122ea4;
      }
      FUN_8010a75c(-0x7fb46260,3);
      FUN_8019437c(*(int *)(param_9 + 0x1c) + 0x450);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      goto LAB_80122ea4;
    }
  }
  iVar11 = 0;
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0x464);
  if (iVar5 != 0) {
    iVar11 = *(int *)(*(int *)(param_9 + 0x1c) + 0x5bc) * *(int *)(iVar5 + 0x1a8);
  }
  iVar9 = *(int *)(param_9 + 0x1c);
  puVar8 = &DAT_80499060;
  bVar1 = false;
  iVar5 = 0;
  if (*(int *)(iVar9 + 0x464) != 0) {
    iVar5 = *(int *)(iVar9 + 0x5bc) * *(int *)(*(int *)(iVar9 + 0x464) + 0x1a8);
  }
  if (iVar5 == 0) {
    bVar1 = false;
  }
  else if (-1 < (int)(DAT_80499090 - iVar11)) {
    local_28 = 0x2e8;
    puVar8 = (undefined *)0x4;
    local_26 = 1;
    local_25 = 1;
    FUN_80004338((uint)&local_28,*(uint *)(*(int *)(param_9 + 0x1c) + 0x5c0),4);
    sVar4 = FUN_8015f2b0(-0x7fb60e50,(uint)local_28);
    if ((1 << sVar4 & 0x1800000U) == 0) {
      local_26 = (undefined1)*(undefined4 *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x464) + 0x1a8);
      iVar5 = FUN_80082354(&local_28);
      if (iVar5 != 0) {
        bVar1 = true;
      }
    }
    else {
      uVar2 = (uint)local_28;
      bVar1 = false;
      if ((0x1cd < uVar2) && (uVar2 < 0x1f8)) {
        bVar1 = true;
      }
      if (bVar1) {
        (&DAT_80498f66)[uVar2] = 1;
      }
      bVar1 = true;
    }
  }
  if (bVar1) {
    DAT_80499090 = uVar6 - iVar11;
    if (0x5f5e0fe < DAT_80499090) {
      DAT_80499090 = 99999999;
    }
    if (*(int *)(*(int *)(param_9 + 0x1c) + 0xdc4) == 0) {
      uVar6 = 999999999;
      if (DAT_80492b88 + iVar11 < 1000000000) {
        uVar6 = DAT_80492b88 + iVar11;
      }
      DAT_80492b88 = uVar6;
    }
    uVar12 = FUN_8010a75c(-0x7fb46260,0xc);
    FUN_801240d4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),extraout_r4,puVar8,iVar9
                 ,in_r7,in_r8,in_r9,in_r10);
    FUN_8019437c(*(int *)(param_9 + 0x1c) + 0x450);
    *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
  }
  else {
    uVar12 = FUN_8010a75c(-0x7fb46260,4);
    iVar7 = *(int *)(param_9 + 0x1c);
    iVar5 = 0;
    if (*(int *)(iVar7 + 0x464) != 0) {
      iVar5 = *(int *)(iVar7 + 0x5bc) * *(int *)(*(int *)(iVar7 + 0x464) + 0x1a8);
    }
    if (iVar5 == 0) {
      FUN_80124134(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),iVar7,puVar8,iVar9,
                   in_r7,in_r8,in_r9,in_r10);
      uVar10 = *(int *)(*(int *)(param_9 + 0x1c) + 0xdc4) * 0x14 + 0x10;
    }
    else if ((int)(uVar6 - iVar11) < 0) {
      FUN_80124134(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),iVar7,puVar8,iVar9,
                   in_r7,in_r8,in_r9,in_r10);
      uVar10 = *(int *)(*(int *)(param_9 + 0x1c) + 0xdc4) * 0x14 + 0xf;
    }
    else {
      FUN_80124134(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x92c),iVar7,puVar8,iVar9,
                   in_r7,in_r8,in_r9,in_r10);
      iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0xdc4);
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      uVar10 = iVar5 * 0x14 + 0xe;
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      FUN_8019437c(*(int *)(param_9 + 0x1c) + 0x450);
    }
  }
LAB_80122ea4:
  if (0 < (int)uVar10) {
    puVar8 = FUN_80052e18();
    *(undefined **)(*(int *)(param_9 + 0x1c) + 0xdcc) = puVar8;
    pwVar3 = FUN_801412f8(0x13,uVar10,(int *)0x0);
    FUN_801f8638((int)puVar8,(int)pwVar3,-1);
  }
  return 1;
}
