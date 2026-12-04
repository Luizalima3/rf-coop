// ===== 801b74c8 FUN_801b74c8 =====

void FUN_801b74c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  
  if (0 < *(int *)(param_9 + 0x78)) {
    if (*(int *)(param_9 + 0x2c) != 0) {
      param_1 = FUN_8012d0c8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int *)(param_9 + 0x2c),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      param_10 = extraout_r4;
    }
    if (*(int *)(param_9 + 0x28) != 0) {
      param_1 = FUN_8012c614(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int *)(param_9 + 0x28),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      param_10 = extraout_r4_00;
    }
  }
  if (*(int *)(param_9 + 0x74) != 0) {
    param_1 = FUN_801f87a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int *)(param_9 + 0x74),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    param_10 = extraout_r4_01;
  }
  FUN_8019124c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x9c8,param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}
