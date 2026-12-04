// ===== 80258b5c FUN_80258b5c =====

int FUN_80258b5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 extraout_f1;
  
  if (param_9 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else if (((uint)param_9[1] >> 0x16 & 7) == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_80258c18(param_9);
    iVar3 = (*(code *)param_9[0x11])(*param_9);
    uVar4 = param_9[1];
    *param_9 = 0;
    param_9[1] = uVar4 & 0xfe3fffff;
    if (((uint)param_9[2] >> 0x1c & 1) != 0) {
      FUN_80257974(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)param_9[7],uVar4 & 0xfe3fffff,0,param_12,param_13,param_14,param_15,
                   param_16);
    }
    iVar1 = 0;
    if ((iVar2 != 0) || (iVar3 != 0)) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  return iVar1;
}
