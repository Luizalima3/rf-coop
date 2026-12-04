// ===== 8014b36c FUN_8014b36c =====

void FUN_8014b36c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8014b364(param_9);
  if (iVar1 != 0) {
    uVar2 = 1;
    FUN_800f857c((int *)(param_9 + 0x10),1);
    if (*(int **)(param_9 + 0xc) != (int *)0x0) {
      FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int **)(param_9 + 0xc),uVar2,param_11,param_12,param_13,param_14,param_15,
                   param_16);
    }
  }
  return;
}
