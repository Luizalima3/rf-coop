// ===== 801b8b14 FUN_801b8b14 =====

undefined4 FUN_801b8b14(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_801b8864(*(int *)(param_1 + 0x1c));
  *(undefined4 *)(iVar2 + 0x3f0) = 0;
  iVar2 = FUN_801b8864(*(int *)(param_1 + 0x1c));
  iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
  (**(code **)(*(int *)(iVar3 + 0x28) + 0xc))(iVar3,iVar2);
  iVar2 = FUN_801b8864(*(int *)(param_1 + 0x1c));
  if (*(int *)(iVar2 + 0x3ec) == 3) {
    FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,0x12);
  }
  else {
    iVar2 = FUN_801b8864(*(int *)(param_1 + 0x1c));
    if (*(int *)(iVar2 + 0x3ec) == 4) {
      FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,0x1a);
      FUN_8020f178(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,7);
      FUN_8020f164(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,9);
    }
    else {
      FUN_8020f18c(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0xbd0,0x19);
    }
  }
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
    if (uVar1 == 0) goto LAB_801b8d64;
  }
  iVar2 = FUN_801b8864(*(int *)(param_1 + 0x1c));
  FUN_801b9738(*(int *)(*(int *)(param_1 + 0x1c) + 0x28),iVar2);
LAB_801b8d64:
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354144;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354178;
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
      uVar1 = DAT_80354160;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354194;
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
        uVar1 = DAT_80354150;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354184;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541b4;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 != 0) {
        FUN_80221890(*(undefined4 *)(param_1 + 0x1c),1);
        FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
        return 1;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_80354154;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354188;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541b4;
      }
      else {
        uVar1 = 0;
      }
      if (uVar1 == 0) {
        return 1;
      }
      FUN_80221890(*(undefined4 *)(param_1 + 0x1c),0);
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
      return 1;
    }
  }
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),4);
  return 1;
}
