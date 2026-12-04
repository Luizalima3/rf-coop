// ===== 80219ba0 FUN_80219ba0 =====

void FUN_80219ba0(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = *(int *)(param_9 + 0x6c);
  if (iVar1 != 0) {
    if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      FUN_8021a3f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    FUN_8021854c(param_9,0);
  }
  iVar1 = FUN_80074e90(*(int *)(param_9 + 0x68));
  if (iVar1 != 0) {
    FUN_80218828(param_9,*(int *)(param_9 + 0x68));
  }
  return;
}
