// ===== 801e6264 FUN_801e6264 =====

void FUN_801e6264(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = thunk_FUN_801bfb7c(param_10);
  uVar3 = 0;
  uVar4 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *param_9 = (int)piVar2;
  FUN_801e62ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar3,uVar4,
               param_12,param_13,param_14,param_15,param_16);
  param_9[1] = param_11;
  FUN_801f0e3c(param_9 + 2,*param_9);
  FUN_801f100c(param_9 + 2,-0x7fcc3f08);
  FUN_801f10b8((int)(param_9 + 2),0);
  param_9[0x1a] = 1;
  return;
}
