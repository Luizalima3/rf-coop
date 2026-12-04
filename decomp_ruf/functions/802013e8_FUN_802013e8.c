// ===== 802013e8 FUN_802013e8 =====

void FUN_802013e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (*(int **)(param_9 + 0x38) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  if (*(int *)(param_9 + 0x2c) != 0) {
    (**(code **)(*(int *)(*(int *)(param_9 + 0x2c) + 0x28) + 0x18))();
  }
  if (*(int *)(param_9 + 0x30) != 0) {
    (**(code **)(*(int *)(*(int *)(param_9 + 0x30) + 0x28) + 0x18))();
  }
  return;
}
