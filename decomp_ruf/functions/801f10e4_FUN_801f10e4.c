// ===== 801f10e4 FUN_801f10e4 =====

void FUN_801f10e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  
  iVar1 = FUN_800fe848(*param_9,(char *)param_9[0x10],(char *)param_9[0x11]);
  if (iVar1 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_800f8544(param_9 + 1,0);
  return;
}
