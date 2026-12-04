// ===== 80271af0 FUN_80271af0 =====

int FUN_80271af0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 extraout_f1;
  
  uVar1 = FUN_802721a4();
  if (uVar1 == 0) {
    iVar2 = -0x80;
  }
  else {
    iVar2 = FUN_80271950(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_11,0,0,1,param_14,param_15,param_16);
    if (iVar2 < 0) {
      iVar2 = FUN_802721bc(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2
                          );
    }
    else {
      *param_10 = iVar2;
      iVar2 = 0;
      *(undefined1 *)((int)param_10 + 0x8a) = 1;
    }
  }
  return iVar2;
}
