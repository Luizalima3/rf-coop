// ===== 80129394 FUN_80129394 =====

bool FUN_80129394(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined8 uVar3;
  
  uVar3 = FUN_80103018();
  FUN_8012a354(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x1a0,
               extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = 1;
  iVar1 = FUN_800f857c((int *)(param_9 + 0x5f0),1);
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x44,
                       uVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xb8,
                       extraout_r4_00,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801e6364(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 300,
                       extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_80119f48(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x1e8),extraout_r4_02,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x638),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  (**(code **)(*(int *)(param_9 + 0x40) + 0x1c))(param_9);
  if (iVar1 != 0) {
    *(int *)(param_9 + 0x688) = *(int *)(param_9 + 0x688) + 1;
  }
  else {
    DAT_80571178 = 8;
    DAT_8057117c = 0;
    FUN_801bfdf0(DAT_80571398,2);
    FUN_801bfdf8(DAT_80571398,2);
  }
  return iVar1 != 0;
}
