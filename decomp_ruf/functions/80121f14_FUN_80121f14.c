// ===== 80121f14 FUN_80121f14 =====

void FUN_80121f14(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 uVar1;
  undefined4 extraout_r4_06;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  double dVar5;
  
  dVar5 = (double)FLOAT_805742e4;
  FUN_80059c9c((double)FLOAT_805742e0,dVar5);
  uVar4 = FUN_800fe9bc(*(int **)(param_9 + 0x44c));
  FUN_80123ebc(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x92c);
  uVar4 = (**(code **)(*(int *)(*(int *)(param_9 + 0xdc8) + 0x28) + 0x28))();
  uVar4 = FUN_8019124c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x744,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_80209078(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x914,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_8014b42c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c8,
                       extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_80119c70(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x44),extraout_r4_02,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar4 = FUN_801936a8(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x450,
                       extraout_r4_03,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = extraout_r4_04;
  if (*(int *)(param_9 + 0xdcc) != 0) {
    uVar4 = FUN_801f87a4(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0xdcc),extraout_r4_04,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar1 = extraout_r4_05;
  }
  puVar3 = (undefined4 *)(param_9 + 0xd1c);
  iVar2 = 0;
  do {
    uVar4 = FUN_8020f08c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,uVar1,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0xe;
    uVar1 = extraout_r4_06;
  } while (iVar2 < 3);
  return;
}
