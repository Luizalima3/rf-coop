// ===== 801b5a38 FUN_801b5a38 =====

void FUN_801b5a38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0xb8),param_10,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  FUN_801b5320(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80190984(param_9 + 0xc4);
  if (*(int **)(param_9 + 0x198) != (int *)0x0) {
    FUN_800fe9bc(*(int **)(param_9 + 0x198));
  }
  return;
}
