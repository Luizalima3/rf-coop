// ===== 8012faf4 FUN_8012faf4 =====

bool FUN_8012faf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  
  uVar1 = FUN_80130c2c(*(int *)(param_9 + 0x1c) + 0x44,2,0);
  if (uVar1 != 0) {
    FUN_80130b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x44,2);
  }
  return uVar1 == 0;
}
