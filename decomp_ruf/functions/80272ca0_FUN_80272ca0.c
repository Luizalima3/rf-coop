// ===== 80272ca0 FUN_80272ca0 =====

int FUN_80272ca0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined8 extraout_f1;
  
  if (DAT_80571aa0 == 2) {
    *(undefined4 *)(param_12 + 4) = param_11;
    iVar1 = FUN_802729cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_12,1,1,param_14,param_15,param_16);
    iVar1 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1);
  }
  else {
    iVar1 = -0x80;
  }
  return iVar1;
}
