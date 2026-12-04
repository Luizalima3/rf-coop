// ===== 80163020 FUN_80163020 =====

void FUN_80163020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  *(undefined4 *)(param_9 + 0x74) = 0;
  while (*(int *)(param_9 + 0x44) != 0) {
    FUN_80050b58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    param_1 = FUN_80162838(param_9);
  }
  return;
}
