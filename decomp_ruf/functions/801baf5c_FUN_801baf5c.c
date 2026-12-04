// ===== 801baf5c FUN_801baf5c =====

undefined4
FUN_801baf5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_ra_in_8033b812,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  if (uVar2 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x2c),2);
    iVar1 = FUN_801ba998(*(int *)(param_9 + 0x1c));
    FUN_8011a004(iVar1,0);
  }
  return 1;
}
