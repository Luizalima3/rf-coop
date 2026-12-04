// ===== 80213570 FUN_80213570 =====

void FUN_80213570(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  if (param_10 < 0) {
    return;
  }
  if (param_10 < **(int **)(param_9 + 0x4ec)) {
    FUN_80219c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(char **)(param_9 + param_10 * 4 + 0x60),0,*(int **)(param_9 + 0x4ec),param_12,
                 param_13,param_14,param_15,param_16);
    return;
  }
  return;
}
