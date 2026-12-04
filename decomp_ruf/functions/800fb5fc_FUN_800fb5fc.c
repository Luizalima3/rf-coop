// ===== 800fb5fc FUN_800fb5fc =====

void FUN_800fb5fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x30),s_eq_in_803391b0,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_800fa7c0(*(int *)(param_9 + 0x1c));
  FUN_800fbc18(param_9,*(int *)(*(int *)(iVar1 + 0x2c) +
                               (*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) +
                               *(int *)(iVar1 + 0x10)) * 4));
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,1);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,10);
  return;
}
