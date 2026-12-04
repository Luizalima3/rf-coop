// ===== 801b5268 FUN_801b5268 =====

void FUN_801b5268(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_801ebca8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x18c),0xffffffff,param_11,param_12,param_13,param_14,
                       param_15,param_16);
  *(int *)(param_9 + 0xb4) = iVar1;
  return;
}
