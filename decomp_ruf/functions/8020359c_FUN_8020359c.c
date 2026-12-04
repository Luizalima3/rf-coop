// ===== 8020359c FUN_8020359c =====

undefined4 FUN_8020359c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_8020017c(*(int *)(param_1 + 0x1c));
  if (iVar2 != 0) {
    FUN_801c1334(*(int *)(DAT_80571398 + 0x38),
                 (ushort *)
                 (*(int *)(*(int *)(iVar2 + 0x2c) +
                          (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x430) +
                          *(int *)(iVar2 + 0x10)) * 4) + 0xbc));
  }
  iVar2 = FUN_800f857c((int *)(param_1 + 0x28),1);
  if (iVar2 == 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),4);
  }
  else {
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
    if (uVar1 == 0) {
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
      if (uVar1 != 0) {
        FUN_80221890(*(undefined4 *)(param_1 + 0x1c),0);
        FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
      }
    }
    else {
      FUN_80221890(*(undefined4 *)(param_1 + 0x1c),1);
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x2c),3);
    }
  }
  return 1;
}
