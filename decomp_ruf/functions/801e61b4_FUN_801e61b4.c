// ===== 801e61b4 FUN_801e61b4 =====

void FUN_801e61b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_9 + 4) = param_11;
  uVar1 = FUN_800f939c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       -0x7fe19e08,param_9,0x801e0000,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x58) = uVar1;
  return;
}
