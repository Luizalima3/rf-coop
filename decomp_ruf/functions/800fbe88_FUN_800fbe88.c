// ===== 800fbe88 FUN_800fbe88 =====

void FUN_800fbe88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x30);
  uVar2 = FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,1);
  FUN_800fe848(iVar1,s_bg_out_803391bd,(char *)0x0);
  uVar2 = FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800fe848(iVar1,s_eq_out_803391b6,(char *)0x0);
  FUN_800ff574(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
