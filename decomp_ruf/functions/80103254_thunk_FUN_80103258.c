// ===== 80103254 thunk_FUN_80103258 =====

int * thunk_FUN_80103258(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                        ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
                        ,undefined4 param_9,int param_10,char *param_11,undefined4 param_12,
                        undefined4 param_13,undefined4 param_14,undefined4 param_15,
                        undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = FUN_8010341c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       param_11,param_11,param_12,param_13,param_14,param_15,param_16);
  if (iVar1 != 0) {
    piVar2 = FUN_8010322c(iVar1);
  }
  return piVar2;
}
