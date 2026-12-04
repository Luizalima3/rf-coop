// ===== 801329fc FUN_801329fc =====

void FUN_801329fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  undefined4 extraout_r4_06;
  undefined4 uVar1;
  undefined4 extraout_r4_07;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  double dVar5;
  
  dVar5 = (double)FLOAT_8057436c;
  uVar4 = FUN_80059c9c((double)FLOAT_80574368,dVar5);
  uVar1 = extraout_r4;
  if (*(int **)(param_9 + 0x450) != (int *)0x0) {
    uVar4 = FUN_800fe9bc(*(int **)(param_9 + 0x450));
    uVar1 = extraout_r4_00;
  }
  uVar4 = FUN_8019124c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x47c,
                       uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = extraout_r4_01;
  if (*(int **)(param_9 + 0x454) != (int *)0x0) {
    uVar4 = FUN_80136fc8(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0x454),extraout_r4_01,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar1 = extraout_r4_02;
  }
  if (*(int **)(param_9 + 0x458) != (int *)0x0) {
    uVar4 = FUN_80137910(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int **)(param_9 + 0x458),uVar1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar1 = extraout_r4_03;
  }
  if (*(int *)(param_9 + 0x45c) != 0) {
    uVar4 = FUN_801383e0(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(int *)(param_9 + 0x45c),uVar1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar1 = extraout_r4_04;
  }
  uVar4 = FUN_8014b42c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x64c,
                       uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar4 = FUN_80221b50(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x464,
                       extraout_r4_05,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar3 = (undefined4 *)(param_9 + 0x7c8);
  iVar2 = 0;
  uVar1 = extraout_r4_06;
  do {
    uVar4 = FUN_8020f08c(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,uVar1,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0xe;
    uVar1 = extraout_r4_07;
  } while (iVar2 < 5);
  FUN_80119c70(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x48),
               extraout_r4_07,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
