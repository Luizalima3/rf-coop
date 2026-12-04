// ===== 80189aa8 FUN_80189aa8 =====

void FUN_80189aa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,int param_11,int param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  
  bVar1 = param_12 == 0;
  *param_9 = param_11;
  param_9[1] = (uint)bVar1;
  if (param_9[0x116] != 0) {
    param_1 = thunk_FUN_80189908((int)param_9);
  }
  FUN_80189b38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,param_11
               ,(uint)bVar1,param_12,param_13,param_14,param_15,param_16);
  FUN_80189e58((int)param_9);
  return;
}
