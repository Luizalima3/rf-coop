// ===== 8012e59c FUN_8012e59c =====

undefined4
FUN_8012e59c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar1 = 0xab;
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar3) && (iVar3 < 0x46)) {
    iVar1 = FUN_800c8794(-0x7fb63b00,iVar3);
  }
  if (iVar1 < 0xab) {
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x82c,10);
    uVar5 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,1);
  }
  else {
    FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x82c,0x19);
    uVar5 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,0x19);
  }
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
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354178;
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
      if (uVar2 != 0) {
        return 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354160;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354194;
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
        return 1;
      }
      return 0;
    }
  }
  iVar4 = *(int *)(param_9 + 0x20);
  iVar1 = *(int *)(*(int *)(iVar4 + 0x1c) + 0x58);
  *(int *)(iVar4 + 0x5c) =
       iVar1 + *(int *)(iVar1 + 0x810) * 0x114 + *(int *)(*(int *)(iVar4 + 0x1c) + 0x484) * 0x14 +
       0x74;
  iVar3 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
  iVar1 = *(int *)(iVar3 + 0x58);
  FUN_8012dbac(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(iVar1 + *(int *)(iVar1 + 0x810) * 0x114 + 0x3c),*(int *)(iVar3 + 0x484),iVar4
               ,param_12,param_13,param_14,param_15,param_16);
  iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
  iVar3 = *(int *)(iVar1 + 0x58);
  FUN_8012c8ac(*(int *)(*(int *)(param_9 + 0x1c) + 0x54),
               *(undefined4 *)
                (iVar3 + *(int *)(iVar3 + 0x810) * 0x114 + *(int *)(iVar1 + 0x484) * 0x14 + 0x74));
  FUN_8010a75c(-0x7fb46260,2);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
  return 1;
}
