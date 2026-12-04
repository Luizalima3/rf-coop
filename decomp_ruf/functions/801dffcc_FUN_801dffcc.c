// ===== 801dffcc FUN_801dffcc =====

int FUN_801dffcc(undefined8 param_1,double param_2,int *param_3,int param_4,undefined4 *param_5,
                uint *param_6)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  longlong local_28;
  
  if (param_5 == (undefined4 *)0x0) {
    param_5 = (undefined4 *)(**(code **)(*param_3 + 0x28))();
  }
  if ((&DAT_8035616c)[param_4] == 0) {
    iVar1 = FUN_800d782c(param_4,param_5,(float *)&DAT_804890c8,&DAT_804890c8);
  }
  else {
    local_38 = *param_5;
    local_34 = param_5[1];
    local_30 = param_5[2];
    iVar1 = FUN_800d7758(param_4,&local_38,(float *)&DAT_804890c8,&DAT_804890c8);
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    local_28 = (longlong)(int)param_2;
    FUN_80157f28(iVar1,(int)param_2);
    FUN_801dcdb8(param_3[0x344],iVar1,(uint)param_5,param_6);
  }
  return iVar1;
}
