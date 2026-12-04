// ===== 800a6e60 FUN_800a6e60 =====

void FUN_800a6e60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,uint param_11,uint *param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_12 == (uint *)0x0) {
    FUN_800a6d04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,0,param_13,param_14,param_15,param_16);
    return;
  }
  *param_12 = param_11;
  return;
}
