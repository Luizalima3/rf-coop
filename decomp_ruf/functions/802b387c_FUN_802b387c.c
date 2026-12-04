// ===== 802b387c FUN_802b387c =====

void FUN_802b387c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  if (*(char *)(param_9 + 0x475) == '\0') {
    *(undefined2 *)(param_9 + 0x46c) = 0;
    FUN_802b374c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0,
                 param_12,param_13,param_14,param_15,param_16);
    return;
  }
  *(undefined1 *)(param_9 + 0x474) = 3;
  FUN_802b3de0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0,0,param_12,
               param_13,param_14,param_15,param_16);
  return;
}
