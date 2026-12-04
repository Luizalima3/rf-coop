// ===== 8011a2ac FUN_8011a2ac =====

void FUN_8011a2ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,short *param_10)

{
  undefined8 uVar1;
  
  FUN_80004338(param_9 + 0xd4,(uint)param_10,4);
  uVar1 = FUN_80161a60(param_9 + 0x18);
  *(int *)(param_9 + 0xc0) = param_9 + 0xe8;
  *(undefined4 *)(param_9 + 0x3c8) = 1;
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (*param_10 == 0x2e8) {
    uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return;
}
