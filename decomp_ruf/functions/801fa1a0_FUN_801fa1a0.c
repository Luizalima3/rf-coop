// ===== 801fa1a0 FUN_801fa1a0 =====

void FUN_801fa1a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_801f41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       0x804e0000,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar2 = extraout_r4;
  if (param_9[5] != 0) {
    uVar3 = (**(code **)(*(int *)(param_9[5] + 200) + 0x18))();
    uVar2 = extraout_r4_00;
  }
  piVar1 = (int *)FUN_801f45ac(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               -0x7fb21eb4,uVar2,param_11,param_12,param_13,param_14,param_15,
                               param_16);
  FUN_801fa32c(param_9,piVar1);
  return;
}
