// ===== 802abf70 FUN_802abf70 =====

void FUN_802abf70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,uint param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = param_12;
  puVar1 = FUN_802acd40(param_9,param_10);
  if (3 < DAT_8054161c) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                           s_PORT_PortNegCnf_80396d20,param_11,uVar2,param_13,param_14,param_15,
                           param_16,in_stack_ffffffe8);
  }
  if (puVar1 == (undefined1 *)0x0) {
    if (1 < DAT_8054161c) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                   s_PORT_PortNegCnf_no_port_80396d30,param_11,uVar2,param_13,param_14,param_15,
                   param_16,in_stack_ffffffe8);
    }
  }
  else if (param_12 == 0) {
    if ((puVar1[100] & 1) == 0) {
      FUN_802afac0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(puVar1 + 0x6c),(uint)(byte)puVar1[0xd],puVar1 + 0x5a,uVar2,param_13,
                   param_14,param_15,param_16);
    }
    else if (1 < DAT_8054161c) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                   s_PORT_PortNegCnf_Control_Already_s_80396d48,param_11,uVar2,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    puVar1[0xe] = 0xe;
    uVar3 = FUN_802afca0(param_9,(uint)(byte)puVar1[0xd]);
    FUN_802ac954(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,0xe,param_11,
                 uVar2,param_13,param_14,param_15,param_16);
  }
  return;
}
