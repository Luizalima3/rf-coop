// ===== 801b4c98 FUN_801b4c98 =====

void FUN_801b4c98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(*(int *)(param_9 + 0x1c) + 0x24);
  iVar1 = FUN_801b434c(*(int *)(param_9 + 0x1c));
  uVar3 = FUN_8011a004(iVar1,1);
  FUN_800fe848(iVar2,s_cu_out_8033b6fc,(char *)0x0);
  FUN_800ff574(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
