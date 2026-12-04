// ===== 801baff4 FUN_801baff4 =====

undefined4 FUN_801baff4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_801ba998(*(int *)(param_1 + 0x1c));
  iVar3 = 0;
  *(undefined4 *)(iVar1 + 0x3f0) = 0;
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x28);
  if (iVar1 != 0) {
    iVar3 = FUN_801ba998(*(int *)(param_1 + 0x1c));
    (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,iVar3);
    iVar3 = FUN_801ba998(*(int *)(param_1 + 0x1c));
    iVar3 = *(int *)(*(int *)(iVar1 + 0x2c) + (*(int *)(iVar3 + 0x3ec) + *(int *)(iVar1 + 0x10)) * 4
                    );
  }
  FUN_8014b838(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x44c,(uint)*(ushort *)(iVar3 + 0xbc));
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),(ushort *)(iVar3 + 0xbc));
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
  if (uVar2 == 0) {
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
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354150;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354184;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        FUN_80221890(*(undefined4 *)(param_1 + 0x1c),1);
        FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
        return 1;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354154;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354188;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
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
