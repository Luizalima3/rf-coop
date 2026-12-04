// ===== 8013adc8 FUN_8013adc8 =====

void FUN_8013adc8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8013ba88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + *(int *)(param_9 + 0x5f0) * 4 + 0x44),0,param_11,param_12,param_13
               ,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x5f0) = *(undefined4 *)(param_9 + 0x5f4);
  *(undefined4 *)(param_9 + 0x5f4) = 4;
  return;
}
