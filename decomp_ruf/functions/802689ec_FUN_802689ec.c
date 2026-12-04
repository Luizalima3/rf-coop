// ===== 802689ec FUN_802689ec =====

int FUN_802689ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 uVar2;
  int local_18;
  int local_14;
  int local_10 [2];
  
  iVar1 = FUN_80266d88(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_14,
                       &local_18,param_11,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 == 0) {
    if (param_9 == 0x90) {
      uVar2 = FUN_80269330(local_18);
    }
    else {
      uVar2 = FUN_802692ac(local_18);
    }
    iVar1 = FUN_80268634(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_18,
                         local_10,2,3,1,param_14,param_15,param_16);
    if (iVar1 == 0) {
      FUN_80266cf8(local_10[0]);
    }
    FUN_80266cf8(local_14);
  }
  return iVar1;
}
