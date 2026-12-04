// ===== 802ac494 FUN_802ac494 =====

void FUN_802ac494(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 in_stack_ffffffe8;
  
  if (3 < DAT_8054161c) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                           s_Port_TimeOutCloseMux_80396e08,param_11,param_12,param_13,param_14,
                           param_15,param_16,in_stack_ffffffe8);
  }
  iVar1 = 0;
  puVar2 = &DAT_80541270;
  do {
    if (*(int *)(puVar2 + 0x6c) == param_9) {
      param_1 = FUN_802ac954(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,
                             0x12,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0xa4;
  } while (iVar1 < 5);
  return;
}
