// ===== 802ab84c FUN_802ab84c =====

void FUN_802ab84c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 in_stack_fffffff8;
  
  if (3 < DAT_8054161c) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                 s_PORT_StartInd_80396c40,param_11,param_12,param_13,param_14,param_15,param_16,
                 in_stack_fffffff8);
  }
  puVar1 = &DAT_80541270;
  iVar2 = 5;
  while ((*(int *)(puVar1 + 0x6c) != 0 && (*(int *)(puVar1 + 0x6c) != param_9))) {
    puVar1 = puVar1 + 0xa4;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      FUN_802af7d8(param_9,1);
      return;
    }
  }
  FUN_802af7d8(param_9,0);
  return;
}
