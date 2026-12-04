// ===== 801bef4c FUN_801bef4c =====

void FUN_801bef4c(int param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined1 uStack_b9;
  char local_b8 [83];
  undefined1 uStack_65;
  char local_64 [88];
  
  puVar6 = &uStack_65;
  puVar5 = (undefined1 *)0x8033b8af;
  iVar7 = 0x29;
  do {
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    uVar2 = *puVar5;
    puVar6[1] = *puVar1;
    puVar6 = puVar6 + 2;
    *puVar6 = uVar2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  puVar6 = &uStack_b9;
  puVar5 = (undefined1 *)0x8033b903;
  iVar7 = 0x29;
  do {
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + 2;
    uVar2 = *puVar5;
    puVar6[1] = *puVar1;
    puVar6 = puVar6 + 2;
    *puVar6 = uVar2;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  *(undefined4 *)(param_2 + 0x3f0) = 1;
  iVar7 = *(int *)(param_2 + 0x3ec);
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = DAT_80354148;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = DAT_8035417c;
  }
  else {
    uVar3 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = uVar3 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = uVar3 & *DAT_803541a8;
  }
  else {
    uVar3 = 0;
  }
  if (uVar3 != 0) {
    if (uRam80571144 < 0x46) {
      uVar3 = *(int *)(param_1 + 0x98) + 1;
      iVar4 = (int)uVar3 >> 0x1f;
      iVar4 = (uVar3 & 1 ^ -iVar4) + iVar4;
      *(int *)(param_1 + 0x98) = iVar4;
      uVar3 = ~-(uint)(iVar7 - 0x32U < 0x7fffffce) & 0x32;
      FUN_801bf64c(param_1,iVar4);
      FUN_8010a75c(-0x7fb46260,6);
      FUN_80119fb0(param_2,uVar3,*(int *)(param_2 + 1000));
      *(uint *)(param_2 + 0x3ec) = uVar3;
      return;
    }
    FUN_8010a75c(-0x7fb46260,4);
  }
  *(undefined4 *)(param_2 + 0x3f0) = 0;
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))(param_1,param_2);
  if ((DAT_803541cc & 8) != 0) {
LAB_801bf1e4:
    iVar7 = (int)local_64[iVar7];
    if (iVar7 < 0) {
      return;
    }
    FUN_80119fb0(param_2,iVar7,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar7;
    return;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_8035416c;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541b4;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) goto LAB_801bf1e4;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354170;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541b4;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 == 0) {
      return;
    }
  }
  iVar7 = (int)local_b8[iVar7];
  if (-1 < iVar7) {
    FUN_80119fb0(param_2,iVar7,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar7;
  }
  return;
}
