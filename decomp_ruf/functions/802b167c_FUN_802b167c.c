// ===== 802b167c FUN_802b167c =====

void FUN_802b167c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_ffffffe8;
  
  if (3 < DAT_8054161c) {
    FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                 s_rfc_port_timer_start___timeout___80397870,param_10,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffe8);
  }
  *(int *)(param_9 + 0x80) = param_9;
  FUN_8028d220((int *)(param_9 + 0x70),0xc,param_10);
  return;
}
