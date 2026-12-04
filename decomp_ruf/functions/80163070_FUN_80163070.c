// ===== 80163070 FUN_80163070 =====

void FUN_80163070(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_9 + 0x74) = 0;
  uVar1 = FUN_80035ba0(0);
  while (*(int *)(param_9 + 0x44) != 0) {
    FUN_80050b58(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
    uVar1 = FUN_80162838(param_9);
  }
  FUN_80035ba0(1);
  return;
}
