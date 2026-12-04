// ===== 801973e0 FUN_801973e0 =====

void FUN_801973e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  
  iVar1 = param_9[4];
  iVar2 = iVar1 << 2;
  for (; iVar1 < param_9[4] + *param_9; iVar1 = iVar1 + 1) {
    if (*(int **)(param_9[0xb] + iVar2) != (int *)0x0) {
      param_1 = FUN_80161c7c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int **)(param_9[0xb] + iVar2),param_10,param_11,param_12,param_13,
                             param_14,param_15,param_16);
      param_10 = extraout_r4;
    }
    iVar2 = iVar2 + 4;
  }
  return;
}
