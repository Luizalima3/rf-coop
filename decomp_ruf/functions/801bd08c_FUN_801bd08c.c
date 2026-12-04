// ===== 801bd08c FUN_801bd08c =====

void FUN_801bd08c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 uint param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9[0x16],param_10,param_11,param_12,param_13,param_14,param_15,param_16
                       );
  param_9[1] = piVar1;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,param_11,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c(param_9 + 2,param_9[1]);
  FUN_800f8f10((int *)*param_9,(int *)param_9[1],1);
  param_9[0x17] = 0;
  param_9[0x18] = 1;
  return;
}
