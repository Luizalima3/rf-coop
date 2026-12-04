// ===== 80122570 FUN_80122570 =====

undefined4
FUN_80122570(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  sbyte sVar3;
  int iVar4;
  int extraout_r4;
  int extraout_r4_00;
  undefined4 extraout_r4_01;
  int iVar5;
  undefined8 uVar6;
  
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x434) = 0;
  iVar5 = *(int *)(param_9 + 0x1c);
  if (*(int *)(iVar5 + 0xdcc) == 0) {
    iVar4 = 1;
    iVar2 = FUN_800f857c((int *)(param_9 + 0x20),1);
    if (iVar2 == 0) {
      param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),2);
      iVar4 = extraout_r4_00;
    }
    else {
      *(undefined4 *)(param_9 + 0x60) = 0;
    }
  }
  else {
    iVar4 = *(int *)(param_9 + 0x60);
    *(int *)(param_9 + 0x60) = iVar4 + 1;
    if ((0x3c < iVar4 + 1) || (iVar2 = FUN_801f88d0(*(int *)(iVar5 + 0xdcc)), iVar2 != 0)) {
      param_1 = FUN_80052dc0();
      *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xdcc) = 0;
      iVar4 = extraout_r4;
    }
  }
  FUN_8019387c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x450,iVar4,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar4 = *(int *)(*(int *)(iVar5 + 0xdc8) + 0x2c);
  iVar5 = *(int *)(iVar4 + (*(int *)(iVar5 + 0x430) + *(int *)(*(int *)(iVar5 + 0xdc8) + 0x10)) * 4)
  ;
  FUN_801c1334(*(int *)(DAT_80571398 + 0x38),(ushort *)(iVar5 + 0xbc));
  if (*(int *)(*(int *)(param_9 + 0x1c) + 0xdc4) != 2) {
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
    iVar4 = DAT_803541bc;
    if (uVar1 != 0) {
      if (((iVar5 == 0) || (*(ushort *)(iVar5 + 0xbc) == 0x2e8)) ||
         (sVar3 = FUN_8015f2b0(-0x7fb60e50,(uint)*(ushort *)(iVar5 + 0xbc)),
         (1 << sVar3 & 0x400000U) != 0)) {
        FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        FUN_8014b81c(*(int *)(param_9 + 0x1c) + 0x5c8);
        FUN_8010a75c(-0x7fb46260,6);
      }
    }
  }
  uVar6 = FUN_8014b774(*(int *)(param_9 + 0x1c) + 0x5c8,(uint)*(ushort *)(iVar5 + 0xbc));
  FUN_8014b36c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x5c8,extraout_r4_01,iVar4,param_12,param_13,param_14,
               param_15,param_16);
  return 1;
}
