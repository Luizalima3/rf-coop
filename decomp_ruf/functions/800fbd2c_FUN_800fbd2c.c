// ===== 800fbd2c FUN_800fbd2c =====

void FUN_800fbd2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x30),s_eq_out_803391b6,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,1);
  iVar1 = FUN_800fb154(*(int *)(param_9 + 0x1c));
  FUN_801844fc(iVar1);
  FUN_800fb470(param_9);
  return;
}
