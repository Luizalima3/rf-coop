// ===== 801d50e4 FUN_801d50e4 =====

int * FUN_801d50e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != (int *)0x0) {
    param_9[4] = (int)&DAT_80374aa8;
    FUN_801d5250(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 &DAT_80374aa8,param_11,param_12,param_13,param_14,param_15,param_16);
    param_9[3] = 0;
    if (param_9 != (int *)0x0) {
      FUN_802dea2c(param_9,0);
    }
    if (0 < param_10) {
      FUN_80040cd4();
    }
  }
  return param_9;
}
