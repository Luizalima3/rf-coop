// ===== 801282fc FUN_801282fc =====

undefined4
FUN_801282fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  
  if (DAT_803541bc == 0) {
    uVar3 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar3 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar3 = DAT_80354174;
  }
  else {
    uVar3 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar3 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar3 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354190;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354178;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar3 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar3 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        if (DAT_803541bc == 0) {
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = DAT_80354194;
        }
        else {
          uVar3 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar3 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar3 & *DAT_803541a8;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) {
          return 1;
        }
      }
      FUN_8011a424(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44);
      *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xf24) = 0;
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      uVar5 = FUN_80188c80(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x7b4);
      FUN_80119edc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44),1,uVar3,param_12,
                   param_13,param_14,param_15,param_16);
      iVar4 = *(int *)(param_9 + 0x24);
      iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
      FUN_80119fb0(iVar1 + 0x44,*(int *)(iVar1 + 0x430),iVar4);
      *(int *)(iVar1 + 0x42c) = iVar4;
      iVar4 = *(int *)(param_9 + 0x28);
      iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
      FUN_80119fb0(iVar1 + 0x44,iVar4,*(int *)(iVar1 + 0x42c));
      *(int *)(iVar1 + 0x430) = iVar4;
      FUN_8010a75c(-0x7fb46260,3);
      return 1;
    }
  }
  iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
  iVar4 = *(int *)(iVar1 + 0xb90);
  if (iVar4 < 1) {
    FUN_8010a75c(-0x7fb46260,4);
  }
  else {
    iVar1 = FUN_8011a4b4(iVar1 + 0x44);
    *(char *)(iVar1 + 0xbe) = (char)iVar4;
    iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0xf24);
    uVar2 = (uint)*(byte *)(iVar1 + 0xbe) - iVar4;
    *(char *)(iVar1 + 0xbe) = (char)uVar2;
    if ((uVar2 & 0xff) == 0) {
      FUN_80161ac4(iVar1);
      *(undefined2 *)(iVar1 + 0xbc) = 0x2e8;
      *(undefined1 *)(iVar1 + 0xbf) = 0;
      *(undefined1 *)(iVar1 + 0xbe) = 0;
    }
    uVar5 = FUN_80188c80(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x7b4);
    FUN_80119edc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x44),1,uVar3,param_12,param_13
                 ,param_14,param_15,param_16);
    iVar4 = *(int *)(param_9 + 0x24);
    iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
    FUN_80119fb0(iVar1 + 0x44,*(int *)(iVar1 + 0x430),iVar4);
    *(int *)(iVar1 + 0x42c) = iVar4;
    iVar4 = *(int *)(param_9 + 0x28);
    iVar1 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
    FUN_80119fb0(iVar1 + 0x44,iVar4,*(int *)(iVar1 + 0x42c));
    *(int *)(iVar1 + 0x430) = iVar4;
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),3);
    FUN_8010a75c(-0x7fb46260,2);
  }
  return 1;
}
