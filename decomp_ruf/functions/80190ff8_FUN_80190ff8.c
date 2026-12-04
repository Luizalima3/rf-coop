// ===== 80190ff8 FUN_80190ff8 =====

void FUN_80190ff8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined8 uVar3;
  
  if (*(int **)(param_9 + 8) != (int *)0x0) {
    param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(param_9 + 8),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    param_10 = extraout_r4;
  }
  uVar3 = FUN_801e6364(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x60,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                      );
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xd4,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  iVar1 = *(int *)(param_9 + 0x1c0);
  if (iVar1 == 1) {
    uVar2 = FUN_801f1144(param_9 + 0x10);
    if (uVar2 != 0) {
      *(undefined4 *)(param_9 + 0x1c0) = 0;
      FUN_8010a75c(-0x7fb46260,6);
      param_16 = *(undefined4 *)(param_9 + 0x174);
      param_15 = *(undefined4 *)(param_9 + 0x160);
      param_14 = *(undefined4 *)(param_9 + 0x164);
      param_13 = *(undefined4 *)(param_9 + 0x150);
      param_12 = *(undefined4 *)(param_9 + 0x154);
      param_11 = *(undefined4 *)(param_9 + 0x1c4);
      *(undefined4 *)(param_9 + 0x1b0) = *(undefined4 *)(param_9 + 0x1a0);
      *(undefined4 *)(param_9 + 0x1b4) = *(undefined4 *)(param_9 + 0x1a4);
      *(undefined4 *)(param_9 + 0x1a0) = *(undefined4 *)(param_9 + 400);
      *(undefined4 *)(param_9 + 0x1a4) = *(undefined4 *)(param_9 + 0x194);
      *(undefined4 *)(param_9 + 400) = *(undefined4 *)(param_9 + 0x180);
      *(undefined4 *)(param_9 + 0x194) = *(undefined4 *)(param_9 + 0x184);
      *(undefined4 *)(param_9 + 0x180) = *(undefined4 *)(param_9 + 0x170);
      *(undefined4 *)(param_9 + 0x184) = param_16;
      *(undefined4 *)(param_9 + 0x170) = param_15;
      *(undefined4 *)(param_9 + 0x174) = param_14;
      *(undefined4 *)(param_9 + 0x160) = param_13;
      *(undefined4 *)(param_9 + 0x164) = param_12;
      *(undefined4 *)(param_9 + 0x150) = param_11;
      *(undefined4 *)(param_9 + 0x154) = *(undefined4 *)(param_9 + 0x1c8);
      FUN_801f100c((int *)(param_9 + 0x10),-0x7fcc533c);
      uVar3 = FUN_801f10b8(param_9 + 0x10,0);
      uVar3 = FUN_801e6438(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9 + 0x60);
    }
  }
  else if (((0 < iVar1) && (iVar1 < 3)) && (uVar2 = FUN_801f1144(param_9 + 0x10), uVar2 != 0)) {
    *(undefined4 *)(param_9 + 0x1c0) = 0;
    FUN_8010a75c(-0x7fb46260,6);
    param_16 = *(undefined4 *)(param_9 + 0x194);
    param_15 = *(undefined4 *)(param_9 + 0x1a0);
    param_14 = *(undefined4 *)(param_9 + 0x1a4);
    param_13 = *(undefined4 *)(param_9 + 0x1b0);
    param_12 = *(undefined4 *)(param_9 + 0x1b4);
    param_11 = *(undefined4 *)(param_9 + 0x1c4);
    *(undefined4 *)(param_9 + 0x150) = *(undefined4 *)(param_9 + 0x160);
    *(undefined4 *)(param_9 + 0x154) = *(undefined4 *)(param_9 + 0x164);
    *(undefined4 *)(param_9 + 0x160) = *(undefined4 *)(param_9 + 0x170);
    *(undefined4 *)(param_9 + 0x164) = *(undefined4 *)(param_9 + 0x174);
    *(undefined4 *)(param_9 + 0x170) = *(undefined4 *)(param_9 + 0x180);
    *(undefined4 *)(param_9 + 0x174) = *(undefined4 *)(param_9 + 0x184);
    *(undefined4 *)(param_9 + 0x180) = *(undefined4 *)(param_9 + 400);
    *(undefined4 *)(param_9 + 0x184) = param_16;
    *(undefined4 *)(param_9 + 400) = param_15;
    *(undefined4 *)(param_9 + 0x194) = param_14;
    *(undefined4 *)(param_9 + 0x1a0) = param_13;
    *(undefined4 *)(param_9 + 0x1a4) = param_12;
    *(undefined4 *)(param_9 + 0x1b0) = param_11;
    *(undefined4 *)(param_9 + 0x1b4) = *(undefined4 *)(param_9 + 0x1c8);
    FUN_801f100c((int *)(param_9 + 0x10),-0x7fcc533c);
    uVar3 = FUN_801f10b8(param_9 + 0x10,0);
    uVar3 = FUN_801e6438(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0xd4);
  }
  FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x10),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}
