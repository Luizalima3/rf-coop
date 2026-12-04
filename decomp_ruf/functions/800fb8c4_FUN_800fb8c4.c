// ===== 800fb8c4 FUN_800fb8c4 =====

undefined4 FUN_800fb8c4(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x430);
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + -1;
  iVar2 = FUN_800fa7c0(*(int *)(param_1 + 0x1c));
  iVar2 = *(int *)(*(int *)(iVar2 + 0x2c) +
                  (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x430) +
                  *(int *)(iVar2 + 0x10)) * 4);
  FUN_800fbc18(param_1,iVar2);
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),(ushort *)(iVar2 + 0xbc));
  iVar2 = FUN_800f857c((int *)(param_1 + 0x20),1);
  if (iVar2 == 0) {
    FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x34),5);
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
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x9a8) == 0) {
          FUN_80221890(*(int *)(param_1 + 0x1c),0);
          FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x34),3);
        }
        else {
          FUN_8010a75c(-0x7fb46260,4);
        }
      }
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x9a8) == 0) {
      FUN_80221890(*(int *)(param_1 + 0x1c),1);
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x34),3);
    }
    else {
      FUN_8010a75c(-0x7fb46260,4);
    }
  }
  iVar2 = FUN_800f84d0((int *)(param_1 + 0x20));
  if (iVar2 == 0) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
    iVar2 = FUN_800fb154(*(int *)(param_1 + 0x1c));
    FUN_80184a68(iVar2,iVar4,iVar3 + 0x44);
  }
  return 1;
}
