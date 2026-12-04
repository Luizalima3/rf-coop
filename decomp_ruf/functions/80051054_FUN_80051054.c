// ===== 80051054 FUN_80051054 =====

int * FUN_80051054(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9,undefined4 param_10,int param_11,int param_12,int param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  piVar1 = param_9;
  iVar2 = param_13;
  uVar3 = FUN_80050ca4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_12,
                       param_11,param_10,(uint)param_9);
  FUN_80050c04(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_13,extraout_r4,
               param_10,piVar1,iVar2,param_14,param_15,param_16);
  return param_9;
}
