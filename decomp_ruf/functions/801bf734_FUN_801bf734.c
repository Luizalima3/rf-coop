// ===== 801bf734 FUN_801bf734 =====

void FUN_801bf734(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x3c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar1 = 0;
  iVar2 = param_9;
  do {
    if (*(int **)(iVar2 + 0x9c) != (int *)0x0) {
      FUN_800fe9bc(*(int **)(iVar2 + 0x9c));
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar1 < 2);
  if (*(int *)(param_9 + 0x14c) != 0) {
    FUN_801ed110(*(int *)(param_9 + 0x14c),0);
    FUN_801ec6bc(*(int **)(param_9 + 0x14c),*(int **)(param_9 + 0x150));
  }
  return;
}
