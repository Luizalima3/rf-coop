// ===== 80161c98 FUN_80161c98 =====

void FUN_80161c98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  
  if (*param_9 == 0) {
    uVar1 = FUN_801bfb7c(0x1e);
    piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                          (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
    *param_9 = (int)piVar2;
    FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar2,0,1,
                 param_12,param_13,param_14,param_15,param_16);
    FUN_801f0e3c(param_9 + 1,*param_9);
  }
  FUN_801f100c(param_9 + 1,-0x7fcc591f);
  FUN_801f10b8((int)(param_9 + 1),0);
  return;
}
