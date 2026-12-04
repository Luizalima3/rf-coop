// ===== 8020385c FUN_8020385c =====

void FUN_8020385c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_cu_out_8033c58a,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
  FUN_8011a004(iVar1,1);
  FUN_80200118(*(int *)(param_9 + 0x1c));
  iVar1 = FUN_80200098(*(int *)(param_9 + 0x1c));
  FUN_8011a004(iVar1,0);
  return;
}
