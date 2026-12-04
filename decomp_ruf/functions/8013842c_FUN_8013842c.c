// ===== 8013842c FUN_8013842c =====

void FUN_8013842c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (*(int *)(param_9 + 0x30) == 0) {
    return;
  }
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x30),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}
