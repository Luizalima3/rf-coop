// ===== 801e61f8 FUN_801e61f8 =====

void FUN_801e61f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  
  piVar1 = FUN_800f93bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        param_9[0x16],param_10,param_11,param_12,param_13,param_14,param_15,param_16
                       );
  *param_9 = (int)piVar1;
  FUN_801e62ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c(param_9 + 2,*param_9);
  FUN_801f100c(param_9 + 2,-0x7fcc3f08);
  FUN_801f10b8((int)(param_9 + 2),0);
  param_9[0x1a] = 1;
  return;
}
