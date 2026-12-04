// ===== 802a5710 FUN_802a5710 =====

void FUN_802a5710(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 in_stack_fffffff8;
  
  if (2 < DAT_80540a20) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CAP___L2CA_Deregister___called_80395658,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_fffffff8);
  }
  pcVar1 = FUN_802aaf40(param_9);
  if (pcVar1 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___PSM__0x_04x_not_found_fo_8039568c,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_fffffff8);
    }
  }
  else {
    FUN_802aaf30(pcVar1);
  }
  return;
}
