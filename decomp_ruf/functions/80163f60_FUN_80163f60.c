// ===== 80163f60 FUN_80163f60 =====

void FUN_80163f60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  if ((*param_9 != 0) && (param_9[2] != 0)) {
    FUN_800fe8d4(param_9[1]);
    uVar1 = FUN_800fe6f8(param_9[1]);
    FUN_80163fbc(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,*param_9
                 ,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
