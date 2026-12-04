// ===== 802b1528 FUN_802b1528 =====

void FUN_802b1528(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 in_stack_fffffff8;
  
  if (3 < DAT_8054161c) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                 s_rfc_timer_stop_80397840,param_11,param_12,param_13,param_14,param_15,param_16,
                 in_stack_fffffff8);
  }
  FUN_8028d290(param_9);
  while (iVar1 = FUN_8028a9f8(param_9 + 6), iVar1 != 0) {
    FUN_8028a35c(iVar1);
  }
  FUN_8000443c((int)param_9,0,0x78);
  *(undefined1 *)(param_9 + 0x1b) = 0;
  return;
}
