// ===== 8012d0c8 FUN_8012d0c8 =====

void FUN_8012d0c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar1;
  int iVar2;
  
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    param_1 = FUN_800fe9bc(*(int **)(param_9 + 0x2c));
    param_10 = extraout_r4;
  }
  iVar2 = param_9 + 0x3c;
  for (iVar1 = 0; iVar1 < *(int *)(param_9 + 0xc); iVar1 = iVar1 + 1) {
    param_1 = FUN_8012d9b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar2,
                           param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    iVar2 = iVar2 + 0x114;
    param_10 = extraout_r4_00;
  }
  if (1 < *(int *)(param_9 + 0xc)) {
    if (*(int **)(param_9 + 0x82c) != (int *)0x0) {
      FUN_800fe9bc(*(int **)(param_9 + 0x82c));
    }
    if (*(int **)(param_9 + 0x884) != (int *)0x0) {
      FUN_800fe9bc(*(int **)(param_9 + 0x884));
    }
  }
  return;
}
