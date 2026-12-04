// ===== 801383e0 FUN_801383e0 =====

void FUN_801383e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  if ((*(byte *)(*(int *)(*(int *)(param_9 + 0x30) + 0x10) + 0xbb) & 1) != 0) {
    FUN_80190984(param_9 + 0x44);
  }
  return;
}
