// ===== 801309d0 FUN_801309d0 =====

void FUN_801309d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 uVar1;
  undefined4 extraout_r4_03;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  
  if (*(int **)(param_9 + 0x2c) != (int *)0x0) {
    param_1 = FUN_800fe9bc(*(int **)(param_9 + 0x2c));
    param_10 = extraout_r4;
  }
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x3c),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  uVar4 = FUN_800fe9bc(*(int **)(param_9 + 0x864));
  uVar1 = extraout_r4_00;
  if (*(int **)(param_9 + 0x860) != (int *)0x0) {
    uVar4 = FUN_800fe9bc(*(int **)(param_9 + 0x860));
    uVar1 = extraout_r4_01;
  }
  if (*(int **)(param_9 + 0x34) != (int *)0x0) {
    uVar4 = FUN_800fe9bc(*(int **)(param_9 + 0x34));
    uVar1 = extraout_r4_02;
  }
  if ((*(byte *)(*(int *)(*(int *)(param_9 + 0x2c) + 0x10) + 0xbb) & 1) != 0) {
    puVar3 = (undefined4 *)(param_9 + 0x5a8);
    iVar2 = 0;
    do {
      uVar4 = FUN_8020f08c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                           uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0xe;
      uVar1 = extraout_r4_03;
    } while (iVar2 < 4);
    FUN_801e64d0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x7ec,
                 extraout_r4_03,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
