// ===== 80214fac FUN_80214fac =====

void FUN_80214fac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_9 + 0x9bc) = 9;
  uVar1 = FUN_800a796c(9,1);
  FUN_800a6dcc(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x21,
               *(int *)(param_9 + 4) + 100,param_12,param_13,param_14,param_15,param_16);
  FUN_800a6dcc(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x21,
               *(int *)(param_9 + 4) + 100,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x9bc) = 0xffffffff;
  return;
}
