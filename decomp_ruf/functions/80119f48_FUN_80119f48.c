// ===== 80119f48 FUN_80119f48 =====

void FUN_80119f48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_8007ae84(param_9 + 0x3a);
  uVar1 = FUN_8011a35c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
  if ((int *)*param_9 != (int *)0x0) {
    FUN_800fec80(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)*param_9,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (param_9[0xfd] != 0) {
    (**(code **)(param_9[0x39] + 0xc))(param_9 + 6);
  }
  return;
}
