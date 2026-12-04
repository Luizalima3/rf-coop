// ===== 801b6100 FUN_801b6100 =====

bool FUN_801b6100(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (*(int *)(param_9 + 0x28) != 0) {
    FUN_801b6c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x28),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  FUN_801b5ff8(param_9);
  iVar1 = FUN_800f857c((int *)(param_9 + 0x2c),1);
  return iVar1 != 0;
}
