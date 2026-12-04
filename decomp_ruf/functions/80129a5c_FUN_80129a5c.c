// ===== 80129a5c FUN_80129a5c =====

undefined4
FUN_80129a5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x5d8) = 0;
  iVar5 = *(int *)(*(int *)(param_9 + 0x1c) + 0x5d4);
  (**(code **)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c8) + 0x10))();
  iVar4 = *(int *)(*(int *)(param_9 + 0x1c) + 0x5d4);
  FUN_801894d8((int *)(*(int *)(param_9 + 0x1c) + 0x1a0),iVar4);
  iVar3 = *(int *)(param_9 + 0x1c);
  uVar6 = FUN_80119ffc(iVar3 + 0x1e8,*(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x5d4) * 4 + 0x1dc));
  iVar3 = *(int *)(param_9 + 0x1c);
  *(undefined4 *)(iVar3 + 0x630) = *(undefined4 *)(iVar3 + *(int *)(iVar3 + 0x5d4) * 4 + 0x1dc);
  if (iVar5 != iVar4) {
    uVar6 = FUN_80129594(param_9);
  }
  if ((DAT_803541c8 & 0x116) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = *DAT_8035419c & 0x1fff;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = *DAT_803541ac & 0x1fff;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) goto LAB_80129b74;
  }
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x688) = 0;
LAB_80129b74:
  puVar2 = GetPlayerInputStruct(0);
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354174;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541a8;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354190;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if ((uVar1 == 0) && ((puVar2[1] & 0x800) == 0)) {
      if (0x546 < *(int *)(*(int *)(param_9 + 0x1c) + 0x688)) {
        DAT_8057113c = 2;
        if (DAT_804b9dfc != 0) {
          FUN_802f7194((double)(FLOAT_805742fc * DAT_804b9e00),DAT_804b9dfc,0xf);
        }
        FUN_80129588(param_9,2);
        return 1;
      }
      if (iVar5 == iVar4) {
        return 1;
      }
      iVar3 = FUN_80129554(param_9,iVar4);
      uVar6 = FUN_801e6484(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
      iVar3 = FUN_80129554(param_9,iVar5);
      FUN_801e6438(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
      return 1;
    }
  }
  DAT_80571138 = (uint)(*(int *)(*(int *)(param_9 + 0x1c) + 0x5d4) == 0);
  uVar6 = FUN_8010a75c(-0x7fb46260,0);
  DAT_8057113c = ((int)~(iVar4 - 2U | 2U - iVar4) >> 0x1f) + 5;
  iVar3 = FUN_80129554(param_9,iVar4);
  uVar6 = FUN_801e63e8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
  if (iVar4 != iVar5) {
    iVar3 = FUN_80129554(param_9,iVar5);
    FUN_801e6438(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3);
  }
  FUN_80129588(param_9,2);
  return 1;
}
