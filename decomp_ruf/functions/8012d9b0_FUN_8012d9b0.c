// ===== 8012d9b0 FUN_8012d9b0 =====

void FUN_8012d9b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_9 + 0x34) != 0) {
    FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x108),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    iVar2 = param_9 + 0x38;
    iVar1 = 0;
    do {
      FUN_8012ee30(iVar2);
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x14;
    } while (iVar1 < 10);
    if (*(int *)(param_9 + 0x100) != 0) {
      FUN_800fe9bc(*(int **)(param_9 + 0x104));
    }
  }
  return;
}
