// ===== 80231c34 FUN_80231c34 =====

undefined4
FUN_80231c34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 in_stack_fffffff8;
  
  if (param_9 != 0) {
    return 1;
  }
  if (DAT_80571570 == 0) {
    iVar1 = FUN_80231bc8(param_10,&DAT_80571574);
    if (-1 < iVar1) {
      DAT_80571570 = 1;
    }
  }
  else {
    if (DAT_8057156c != 0) {
      return 0;
    }
    if (-1 < DAT_80571574) {
      return 1;
    }
    if (DAT_80571568 < 1) {
      FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_NWC24Shutdown___Give_up__80386bd4,param_10,param_11,param_12,param_13,param_14,
                   param_15,param_16,in_stack_fffffff8);
      return 1;
    }
    DAT_80571568 = DAT_80571568 + -1;
    DAT_80571570 = 0;
  }
  return 0;
}
