// ===== 80138c7c FUN_80138c7c =====

int FUN_80138c7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  uVar3 = 1;
  iVar1 = FUN_800f857c((int *)(param_9 + 0x584),1);
  FUN_801399c8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44c,uVar3
               ,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar6 = FUN_80119f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x44),uVar3,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  uVar3 = extraout_r4;
  uVar2 = FUN_80139e14(param_9 + *(int *)(param_9 + 0x430) * 0x54 + 0x488);
  *(undefined4 *)(param_9 + 0x798) = uVar2;
  puVar5 = (undefined4 *)(param_9 + 0x488);
  iVar4 = 0;
  do {
    uVar6 = FUN_80139e1c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar5,uVar3,
                         param_11,param_12,param_13,param_14,param_15,param_16);
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 0x15;
    uVar3 = extraout_r4_00;
  } while (iVar4 < 3);
  uVar6 = FUN_80190ff8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x5c4
                       ,extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  if (*(int **)(param_9 + 0x794) != (int *)0x0) {
    FUN_800fec80(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x794),extraout_r4_01,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  FUN_80103018();
  (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
  if (iVar1 == 0) {
    FUN_801bfdf0(DAT_80571398,*(undefined4 *)(param_9 + 0x7a0));
    FUN_801bfdf8(DAT_80571398,10);
  }
  return iVar1;
}
