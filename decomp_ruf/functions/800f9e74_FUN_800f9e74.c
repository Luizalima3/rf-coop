// ===== 800f9e74 FUN_800f9e74 =====

int FUN_800f9e74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined8 uVar2;
  
  iVar1 = FUN_800f9e6c(param_9);
  if (iVar1 == 0) {
    iVar1 = 1;
  }
  else {
    iVar1 = FUN_800f857c((int *)(param_9 + 4),1);
    uVar2 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0xc44),1,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar2 = FUN_80209050(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x9b0),extraout_r4,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar2 = FUN_8020f030(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0xb98),extraout_r4_00,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar2 = FUN_8020f030(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0xbd0),extraout_r4_01,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    FUN_8020f030(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0xc08),extraout_r4_02,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    uVar2 = (**(code **)(*(int *)(param_9 + 0x5f0) + 0x18))(param_9 + 0x5c8);
    uVar2 = FUN_80119f48(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)(param_9 + 0x44),extraout_r4_03,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar2 = FUN_8014b36c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x44c,extraout_r4_04,param_11,param_12,param_13,param_14,param_15
                         ,param_16);
    FUN_80190ff8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x9c8,
                 extraout_r4_05,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80103018();
    (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
    if (iVar1 == 0) {
      FUN_8010a75c(-0x7fb46260,9);
    }
  }
  return iVar1;
}
