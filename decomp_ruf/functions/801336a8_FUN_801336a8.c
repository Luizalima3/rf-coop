// ===== 801336a8 FUN_801336a8 =====

bool FUN_801336a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  
  uVar1 = FUN_800ff744(*(int *)(param_9 + 0x20));
  if (uVar1 != 0) {
    FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return uVar1 == 0;
}
