// ===== 801b9c6c FUN_801b9c6c =====

void FUN_801b9c6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  
  if (*(int **)(param_9 + 0x38) != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int **)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  uVar1 = countLeadingZeros(*(undefined4 *)(param_9 + 0x34));
  DAT_8049e134 = uVar1 >> 5 == 1;
  if (*(int *)(param_9 + 0x30) != *(int *)(param_9 + 0x2c)) {
    FUN_8010a75c(-0x7fb46260,1);
  }
  *(undefined4 *)(param_9 + 0x30) = *(undefined4 *)(param_9 + 0x2c);
  return;
}
