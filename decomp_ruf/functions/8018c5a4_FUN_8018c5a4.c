// ===== 8018c5a4 FUN_8018c5a4 =====

undefined4
FUN_8018c5a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int local_28;
  undefined4 local_24;
  undefined *local_20;
  
  iVar1 = FUN_8018ceb4(param_9);
  if (*(int *)(param_9 + 0x60) == -1) {
    iVar1 = 2;
  }
  iVar4 = *(int *)(param_9 + 0x10);
  iVar2 = FUN_8018d8cc(param_9,iVar4);
  if (iVar2 == 0) {
    iVar4 = 0;
  }
  FUN_800a7ae0();
  FUN_800a796c(2,1);
  iVar2 = iVar1;
  uVar3 = FUN_8018d58c(param_9,iVar4,iVar1);
  FUN_800a796c(uVar3,2);
  uVar5 = FUN_800a796c(iVar1,8);
  FUN_800a6d5c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x31,iVar2,param_12,
               param_13,param_14,param_15,param_16);
  FUN_8018d1e8(param_9,2,0,0);
  local_28 = DAT_8036fe60;
  local_24 = DAT_8036fe64;
  local_20 = PTR_FUN_8036fe68;
  FUN_8018d124(param_9,&local_28);
  return 1;
}
