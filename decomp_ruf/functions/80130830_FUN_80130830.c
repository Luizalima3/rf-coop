// ===== 80130830 FUN_80130830 =====

void FUN_80130830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 uVar2;
  undefined4 extraout_r4_03;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  iVar3 = 0;
  iVar4 = param_9;
  do {
    if (*(int **)(iVar4 + 0x2c) != (int *)0x0) {
      param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int **)(iVar4 + 0x2c),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      param_10 = extraout_r4;
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 4;
  } while (iVar3 < 3);
  if (*(int **)(param_9 + 0x860) != (int *)0x0) {
    param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(param_9 + 0x860),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    param_10 = extraout_r4_00;
  }
  iVar3 = param_9 + 0x688;
  iVar4 = 0;
  do {
    param_1 = FUN_801e6364(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x74;
    param_10 = extraout_r4_01;
  } while (iVar4 < 3);
  uVar6 = FUN_801e6364(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_9 + 0x7ec,extraout_r4_01,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  puVar5 = (undefined4 *)(param_9 + 0x5a8);
  iVar4 = 0;
  uVar2 = extraout_r4_02;
  do {
    uVar6 = FUN_8020f030(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,uVar2,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0xe;
    uVar2 = extraout_r4_03;
  } while (iVar4 < 4);
  if (*(int *)(param_9 + 0x864) != 0) {
    FUN_801f0fa0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0x868),1,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    uVar1 = FUN_801f1144(param_9 + 0x868);
    if (uVar1 != 0) {
      FUN_801f100c((int *)(param_9 + 0x868),-0x7fcc5eec);
      FUN_801f10b8(param_9 + 0x868,0);
    }
  }
  return;
}
