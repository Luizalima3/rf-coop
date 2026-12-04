// ===== 8018c794 FUN_8018c794 =====

undefined4
FUN_8018c794(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int local_18;
  undefined4 local_14;
  undefined *local_10;
  
  uVar1 = FUN_8018ceb4(param_9);
  if (*(int *)(param_9 + 0x60) == -1) {
    uVar1 = 2;
  }
  FUN_8018d8cc(param_9,*(int *)(param_9 + 0x10));
  FUN_800a7ae0();
  FUN_800a796c(3,1);
  uVar2 = FUN_800a796c(uVar1,8);
  FUN_800a6d5c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x31,param_11,
               param_12,param_13,param_14,param_15,param_16);
  local_18 = DAT_8036fe84;
  local_14 = DAT_8036fe88;
  local_10 = PTR_FUN_8036fe8c;
  FUN_8018d124(param_9,&local_18);
  return 1;
}
