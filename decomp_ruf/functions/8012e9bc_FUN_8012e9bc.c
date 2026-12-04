// ===== 8012e9bc FUN_8012e9bc =====

undefined4
FUN_8012e9bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r4;
  undefined4 uVar5;
  undefined4 extraout_r4_00;
  uint extraout_r4_01;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  
  iVar6 = *(int *)(param_9 + 0x1c);
  FUN_8020f18c(iVar6 + 0x82c,0x16);
  iVar1 = 0xab;
  iVar4 = *(int *)(DAT_80571398 + 0x1a0);
  if ((-1 < iVar4) && (iVar4 < 0x46)) {
    iVar1 = FUN_800c8794(-0x7fb63b00,iVar4);
  }
  if (iVar1 < 0xab) {
    uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,1);
  }
  else {
    uVar8 = FUN_8020f18c(*(int *)(param_9 + 0x1c) + 0x864,0x19);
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
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar2 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar2 & *DAT_803541a8;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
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
          uVar3 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar3 = uVar2 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar3 = uVar2 & *DAT_803541a8;
        }
        else {
          uVar3 = 0;
        }
        if (uVar3 == 0) {
          return 1;
        }
      }
      iVar4 = 0;
      *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
      iVar1 = *(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x58) + 0x3c;
      do {
        uVar8 = FUN_8012dbe8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                             uVar2,iVar6,param_12,param_13,param_14,param_15,param_16);
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + 0x114;
        uVar2 = extraout_r4_01;
      } while (iVar4 < 7);
      FUN_8010a75c(-0x7fb46260,3);
      FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
      return 1;
    }
  }
  iVar4 = *(int *)(*(int *)(param_9 + 0x20) + 0x1c);
  puVar7 = *(undefined4 **)(*(int *)(param_9 + 0x20) + 0x5c);
  iVar1 = *(int *)(iVar4 + 0x58);
  uVar8 = FUN_8012d57c(iVar1,(undefined4 *)
                             (iVar1 + *(int *)(iVar1 + 0x810) * 0x114 +
                              *(int *)(iVar4 + 0x484) * 0x14 + 0x74),puVar7);
  iVar4 = 0;
  *(undefined4 *)(*(int *)(param_9 + 0x20) + 0x5c) = 0;
  iVar1 = *(int *)(*(int *)(*(int *)(param_9 + 0x20) + 0x1c) + 0x58) + 0x3c;
  uVar5 = extraout_r4;
  do {
    uVar8 = FUN_8012dbe8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar5,
                         puVar7,param_12,param_13,param_14,param_15,param_16);
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 0x114;
    uVar5 = extraout_r4_00;
  } while (iVar4 < 7);
  FUN_8010a75c(-0x7fb46260,2);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),0);
  return 1;
}
