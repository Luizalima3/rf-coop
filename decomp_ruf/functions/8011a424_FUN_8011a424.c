// ===== 8011a424 FUN_8011a424 =====

void FUN_8011a424(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80161ac4(param_9 + 0x18);
  *(undefined2 *)(param_9 + 0xd4) = 0x2e8;
  *(undefined1 *)(param_9 + 0xd6) = 0;
  *(undefined1 *)(param_9 + 0xd7) = 0;
  *(undefined4 *)(param_9 + 0x3c8) = 0;
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800ff574(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}
