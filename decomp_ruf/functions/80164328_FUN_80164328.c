// ===== 80164328 FUN_80164328 =====

void FUN_80164328(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if ((int *)*param_9 != (int *)0x0) {
    FUN_8016436c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (int *)*param_9,param_11,param_12,param_13,param_14,param_15,param_16);
    *param_9 = 0;
    param_9[1] = 0;
  }
  return;
}
