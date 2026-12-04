// ===== 802ac38c FUN_802ac38c =====

void FUN_802ac38c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,uint param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  undefined4 in_stack_fffffff8;
  
  puVar1 = FUN_802acd40(param_9,param_10);
  if (3 < DAT_8054161c) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                           s_PORT_DlcReleaseInd_80396de4,param_11,param_12,param_13,param_14,
                           param_15,param_16,in_stack_fffffff8);
  }
  if (puVar1 != (undefined1 *)0x0) {
    FUN_802ac954(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,0x13,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
