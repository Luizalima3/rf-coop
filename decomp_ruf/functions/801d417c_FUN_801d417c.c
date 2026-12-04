// ===== 801d417c FUN_801d417c =====

void FUN_801d417c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_801d5514(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(param_9 + 0x360),param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  if (iVar1 == 3) {
    uVar2 = FUN_801d4bec(param_9);
    FUN_801d51d8(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)(param_9 + 0x360),4);
  }
  FUN_8007f030((int)param_9);
  return;
}
