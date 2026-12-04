// ===== 802c1fa0 FUN_802c1fa0 =====

void FUN_802c1fa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,uint param_11,undefined4 param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar5;
  int aiStack_28 [3];
  int aiStack_1c [4];
  
  uVar4 = 0x20000;
  if (0x186ff < param_11) {
    iVar2 = param_10;
    uVar3 = param_11;
    iVar1 = FUN_80242ce0();
    if (iVar1 == 0) {
      uVar5 = FUN_80242ce8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,iVar2,
                           uVar3,uVar4,param_13,param_14,param_15,param_16);
      FUN_80243144(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,uVar3,uVar4,param_13,param_14,param_15
                   ,param_16);
    }
    FUN_802da7ec();
    FUN_802dc0f8();
    uVar5 = FUN_802ddb80();
    iVar1 = 0;
    *(undefined1 *)(param_10 + 0x2e1c) = 0;
    *(undefined4 *)(param_10 + 0x2e20) = 0;
    *(undefined4 *)(param_10 + 0x2e24) = 0;
    *(undefined1 *)(param_10 + 0x5c48) = 0;
    *(undefined4 *)(param_10 + 0x5c4c) = 0;
    *(undefined4 *)(param_10 + 0x5c50) = 0;
    *(undefined1 *)(param_10 + 0x8a74) = 0;
    *(undefined4 *)(param_10 + 0x8a78) = 0;
    *(undefined4 *)(param_10 + 0x8a7c) = 0;
    *(undefined1 *)(param_10 + 0xb8a0) = 0;
    *(undefined4 *)(param_10 + 0xb8a4) = 0;
    *(undefined4 *)(param_10 + 0xb8a8) = 0;
    *(undefined1 *)(param_10 + 0xe6cc) = 0;
    *(undefined4 *)(param_10 + 0xe6d0) = 0;
    *(undefined4 *)(param_10 + 0xe6d4) = 0;
    *(undefined1 *)(param_10 + 0x114f8) = 0;
    *(undefined4 *)(param_10 + 0x114fc) = 0;
    *(undefined4 *)(param_10 + 0x11500) = 0;
    *(undefined1 *)(param_10 + 0x14324) = 0;
    *(undefined4 *)(param_10 + 0x14328) = 0;
    *(undefined4 *)(param_10 + 0x1432c) = 0;
    *(undefined4 *)(param_10 + 0x146b4) = 0;
    *(undefined4 *)(param_10 + 0x146b8) = 0;
    *(int *)(param_10 + 0x146b0) = param_10 + 0x14700;
    *(undefined4 *)(param_10 + 0x14334) = 0;
    *(undefined4 *)(param_10 + 0x14338) = 0;
    *(undefined4 *)(param_10 + 0x1433c) = 0;
    *(undefined4 *)(param_10 + 0x14340) = 0;
    iVar2 = FUN_80275974(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (int *)(param_10 + 0x1434c),param_10 + 0x5c58,0,param_13,param_14,param_15,
                         param_16);
    if ((iVar2 != 0) &&
       (iVar2 = FUN_80275a14(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             param_10 + 0x1434c,s_wt_HomeButtonSe_wt_80348648,aiStack_1c,iVar1,
                             param_13,param_14,param_15,param_16), iVar2 != 0)) {
      uVar5 = extraout_f1_00;
      iVar2 = FUN_80276134(aiStack_1c);
      *(int *)(param_10 + 0x146b4) = iVar2;
      iVar2 = FUN_80275a14(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_10 + 0x1434c,s_wt_HomeButtonSe_pcm_8034865c,aiStack_28,iVar1,
                           param_13,param_14,param_15,param_16);
      if (iVar2 != 0) {
        iVar2 = FUN_80276134(aiStack_28);
        *(int *)(param_10 + 0x146b8) = iVar2;
        FUN_8022ca4c((undefined4 *)(param_10 + 0x14680),param_10 + 0x146a0,4);
        iVar2 = FUN_8022f550(param_10 + 0x14368,FUN_802c1c04,0,
                             *(int *)(param_10 + 0x146b0) + (param_11 - 0x14700),param_11 - 0x14700,
                             4,0);
        if (iVar2 != 0) {
          DAT_80547478 = param_10;
          FUN_8022fbb8(param_10 + 0x14368);
          uVar4 = FUN_802450d8(FUN_802c1ba0);
          *(undefined4 *)(param_10 + 0x14348) = uVar4;
        }
      }
    }
  }
  return;
}
