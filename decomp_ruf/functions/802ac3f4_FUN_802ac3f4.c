// ===== 802ac3f4 FUN_802ac3f4 =====

void FUN_802ac3f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  undefined1 *extraout_r4;
  undefined1 *extraout_r4_00;
  int iVar2;
  undefined1 *puVar3;
  undefined4 in_stack_ffffffe8;
  
  puVar1 = &DAT_80541208;
  if (3 < DAT_8054161c) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                           s_PORT_CloseInd_80396df8,param_11,param_12,param_13,param_14,param_15,
                           param_16,in_stack_ffffffe8);
    puVar1 = extraout_r4;
  }
  iVar2 = 0;
  puVar3 = &DAT_80541270;
  do {
    if (*(int **)(puVar3 + 0x6c) == param_9) {
      param_1 = FUN_802ac954(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar3,
                             0x10,param_11,param_12,param_13,param_14,param_15,param_16);
      puVar1 = extraout_r4_00;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0xa4;
  } while (iVar2 < 5);
  FUN_802b1528(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,puVar1,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
