// ===== 80188900 FUN_80188900 =====

void FUN_80188900(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  if (*(int *)(param_9 + 0x34) != 0) {
    FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)(param_9 + 0x2c8),param_10,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    *(undefined4 *)(param_9 + 0x34) = 0;
  }
  FUN_801e656c();
  uVar1 = FUN_801e656c();
  FUN_80164328(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x2c8),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}
