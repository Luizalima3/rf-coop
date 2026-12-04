// ===== 80139e1c FUN_80139e1c =====

void FUN_80139e1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if ((int *)*param_9 != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)*param_9,
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_800f8f10((int *)param_9[4],(int *)*param_9,1);
  }
  FUN_800f857c(param_9 + 5,1);
  return;
}
