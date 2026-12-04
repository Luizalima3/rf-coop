// ===== 8020145c FUN_8020145c =====

void FUN_8020145c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  
  if (*(int **)(param_9 + 0x38) != (int *)0x0) {
    param_1 = FUN_800fe9bc(*(int **)(param_9 + 0x38));
    param_10 = extraout_r4;
  }
  if (*(int *)(param_9 + 0x34) == 0) {
    if (*(int **)(param_9 + 0x30) != (int *)0x0) {
      FUN_802030a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int **)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,param_15,
                   param_16);
    }
    if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
      FUN_80202494(*(int **)(param_9 + 0x2c));
    }
  }
  else {
    if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
      param_1 = FUN_80202494(*(int **)(param_9 + 0x2c));
      param_10 = extraout_r4_00;
    }
    if (*(int **)(param_9 + 0x30) != (int *)0x0) {
      FUN_802030a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int **)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,param_15,
                   param_16);
    }
  }
  return;
}
