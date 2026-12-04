// ===== 801337cc FUN_801337cc =====

undefined4
FUN_801337cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  
  uVar1 = FUN_800ff744(*(int *)(param_9 + 0x24));
  if (uVar1 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f8544((int *)(*(int *)(param_9 + 0x20) + 0x20),1);
    FUN_8011a004(*(int *)(param_9 + 0x1c) + 0x48,0);
  }
  return 1;
}
