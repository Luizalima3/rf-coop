// ===== 801319c8 FUN_801319c8 =====

undefined4
FUN_801319c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 uVar3;
  undefined4 extraout_r4_06;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  uVar1 = FUN_800f857c((int *)(param_9 + 4),1);
  iVar4 = *(int *)(param_9 + 0x45c);
  iVar2 = 0;
  if (*(int *)(iVar4 + 0x110) == 0) {
    iVar2 = 0;
  }
  else if (-1 < *(int *)(iVar4 + 0x114)) {
    iVar2 = *(int *)(iVar4 + 0x10c) + *(int *)(iVar4 + 0x114) * 0x24;
  }
  if (iVar2 != 0) {
    FUN_80137ab4(*(int *)(param_9 + 0x458),iVar2);
  }
  uVar6 = FUN_80132de4(param_9);
  FUN_800fec80(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(param_9 + 0x450),extraout_r4,iVar4,param_12,param_13,param_14,param_15,
               param_16);
  uVar6 = (**(code **)(*(int *)(*(int *)(param_9 + 0x454) + 0x28) + 0x18))();
  FUN_80138440(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x45c),extraout_r4_00,iVar4,param_12,param_13,param_14,param_15,
               param_16);
  (**(code **)(*(int *)(*(int *)(param_9 + 0x458) + 0x28) + 0x18))();
  FUN_80131fa8(param_9);
  uVar6 = FUN_80132d0c(param_9);
  uVar6 = FUN_80190ff8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x47c
                       ,extraout_r4_01,iVar4,param_12,param_13,param_14,param_15,param_16);
  uVar6 = FUN_80221b28(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x464),extraout_r4_02,iVar4,param_12,param_13,
                       param_14,param_15,param_16);
  uVar6 = FUN_8014b36c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x64c
                       ,extraout_r4_03,iVar4,param_12,param_13,param_14,param_15,param_16);
  uVar6 = FUN_80119f48(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x48),extraout_r4_04,iVar4,param_12,param_13,
                       param_14,param_15,param_16);
  puVar5 = (undefined4 *)(param_9 + 0x7c8);
  iVar2 = 0;
  uVar3 = extraout_r4_05;
  do {
    uVar6 = FUN_8020f030(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,uVar3,
                         iVar4,param_12,param_13,param_14,param_15,param_16);
    iVar2 = iVar2 + 1;
    puVar5 = puVar5 + 0xe;
    uVar3 = extraout_r4_06;
  } while (iVar2 < 5);
  FUN_80103018();
  FUN_80132c64(param_9);
  return uVar1;
}
