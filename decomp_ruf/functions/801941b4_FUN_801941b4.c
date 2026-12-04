// ===== 801941b4 FUN_801941b4 =====

void FUN_801941b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0x10) = 1;
  uVar1 = FUN_80193a00(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c),&DAT_8033ad49);
  FUN_80193a4c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c),&DAT_8033ad49,1,param_12,param_13,param_14,param_15,param_16
              );
  FUN_801940fc(*(int **)(param_9 + 0x20),*(int *)(*(int *)(param_9 + 0x1c) + 0x16c),
               *(uint *)(*(int *)(param_9 + 0x1c) + 0x170));
  return;
}
