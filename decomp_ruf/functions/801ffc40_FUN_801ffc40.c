// ===== 801ffc40 FUN_801ffc40 =====

undefined4
FUN_801ffc40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  sbyte sVar4;
  undefined4 extraout_r4;
  int iVar5;
  
  if (*(int *)(param_9 + 0x68) != 0) {
    param_1 = (**(code **)(*(int *)(*(int *)(param_9 + 0x68) + 0x28) + 0x18))();
    param_10 = extraout_r4;
  }
  if (*(int *)(param_9 + 0x28) != 0) {
    FUN_802013e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x28),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  iVar2 = FUN_800f857c((int *)(param_9 + 0x2c),1);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_802000a4(param_9);
    iVar5 = 0;
    iVar2 = FUN_8020017c(param_9);
    if (iVar2 != 0) {
      iVar5 = *(int *)(*(int *)(iVar2 + 0x2c) +
                      (*(int *)(*(int *)(param_9 + 0x1c) + 0x430) + *(int *)(iVar2 + 0x10)) * 4);
      FUN_8014b838(*(int *)(param_9 + 0x1c) + 0x44c,(uint)*(ushort *)(iVar5 + 0xbc));
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354148;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035417c;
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
    if (uVar1 != 0) {
      if (((iVar5 == 0) || (*(ushort *)(iVar5 + 0xbc) == 0x2e8)) ||
         (sVar4 = FUN_8015f2b0(-0x7fb60e50,(uint)*(ushort *)(iVar5 + 0xbc)),
         (1 << sVar4 & 0x400000U) != 0)) {
        FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        FUN_8010a75c(-0x7fb46260,6);
      }
      FUN_8014b81c(*(int *)(param_9 + 0x1c) + 0x44c);
    }
    uVar3 = 1;
  }
  return uVar3;
}
