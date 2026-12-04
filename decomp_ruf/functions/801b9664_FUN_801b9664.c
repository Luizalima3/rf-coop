// ===== 801b9664 FUN_801b9664 =====

void FUN_801b9664(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x2c),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  iVar1 = 0;
  do {
    (**(code **)(*(int *)(*(int *)(param_9 + 0x1e8) + 0x28) + 0x18))();
    iVar1 = iVar1 + 1;
    param_9 = param_9 + 4;
  } while (iVar1 < 5);
  return;
}
