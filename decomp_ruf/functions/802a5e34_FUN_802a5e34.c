// ===== 802a5e34 FUN_802a5e34 =====

int FUN_802a5e34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                uint param_9,ushort *param_10,undefined4 param_11,uint param_12,undefined4 param_13,
                uint param_14,uint param_15,undefined4 param_16)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 0x80540000;
  if (2 < DAT_80540a20) {
    param_12 = (uint)param_10[1];
    uVar3 = param_9;
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CA_DataWrite___CID__0x_04x_Len_80395a4c,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  pcVar1 = FUN_802aae88(0,param_9);
  if (pcVar1 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_CCB_for_L2CA_DataWrit_80395a74,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    FUN_8028a35c((int)param_10);
    iVar2 = 0;
  }
  else if (*(ushort *)(pcVar1 + 0x3a) < param_10[1]) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___cannot_send_message_bigg_80395aa0,uVar3,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    FUN_8028a35c((int)param_10);
    iVar2 = 0;
  }
  else {
    FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1,0x1d,
                 param_10,param_12,param_13,param_14,param_15,param_16);
    iVar2 = 1 - ((int)-(uint)*(byte *)(*(int *)(pcVar1 + 0x10) + 0x41) >> 0x1f);
  }
  return iVar2;
}
