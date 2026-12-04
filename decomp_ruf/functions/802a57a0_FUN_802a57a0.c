// ===== 802a57a0 FUN_802a57a0 =====

undefined2
FUN_802a57a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,byte *param_10,undefined4 param_11,uint param_12,uint param_13,uint param_14,
            uint param_15,uint param_16)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar6;
  char *pcVar4;
  undefined2 uVar5;
  uint uVar7;
  undefined8 extraout_f1;
  undefined4 in_stack_ffffffe8;
  
  uVar7 = 0x80540000;
  if (2 < DAT_80540a20) {
    uVar7 = param_9;
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CA_ConnectReq___PSM__0x_04x_803956c0,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if (2 < DAT_80540a20) {
    uVar7 = (uint)*param_10;
    param_12 = (uint)param_10[1];
    param_13 = (uint)param_10[2];
    param_14 = (uint)param_10[3];
    param_15 = (uint)param_10[4];
    param_16 = (uint)param_10[5];
    param_1 = FUN_8028cce4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CA_ConnectReq___BDA___02x__02x_803956e0,uVar7,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  uVar1 = FUN_80295814();
  if ((uVar1 & 0xff) == 0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP_connect_req___BTU_not_read_80395718,uVar7,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    uVar5 = 0;
  }
  else {
    pcVar2 = FUN_802aaf40(param_9);
    if (pcVar2 == (char *)0x0) {
      if (1 < DAT_80540a20) {
        FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                     s_L2CAP___no_RCB_for_L2CA_conn_req_8039573c,param_9,param_12,param_13,param_14,
                     param_15,param_16,in_stack_ffffffe8);
      }
      uVar5 = 0;
    }
    else {
      pcVar3 = FUN_802a99ac((int)param_10);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = FUN_802a97d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (uint)param_10);
        if (pcVar3 == (char *)0x0) {
          if (1 < DAT_80540a20) {
            FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                         s_L2CAP___no_LCB_for_L2CA_conn_req_8039576c,uVar7,param_12,param_13,
                         param_14,param_15,param_16,in_stack_ffffffe8);
          }
          return 0;
        }
        cVar6 = FUN_802ab33c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        param_1 = extraout_f1;
        if (cVar6 == '\0') {
          return 0;
        }
      }
      if (*(int *)(pcVar3 + 4) == 5) {
        if (2 < DAT_80540a20) {
          FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                       s_L2CAP_API___L2CA_conn_req_reject_80395790,uVar7,param_12,param_13,param_14,
                       param_15,param_16,in_stack_ffffffe8);
        }
        uVar5 = 0;
      }
      else {
        pcVar4 = FUN_802aabd8((int)pcVar3);
        if (pcVar4 == (char *)0x0) {
          if (1 < DAT_80540a20) {
            FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                         s_L2CAP___no_CCB_for_L2CA_conn_req_803957c8,uVar7,param_12,param_13,
                         param_14,param_15,param_16,in_stack_ffffffe8);
          }
          uVar5 = 0;
        }
        else {
          *(char **)(pcVar4 + 0x30) = pcVar2;
          if (*(int *)(pcVar3 + 4) == 4) {
            param_1 = FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   pcVar4,0x14,(ushort *)0x0,param_12,param_13,param_14,param_15,
                                   param_16);
          }
          if (2 < DAT_80540a20) {
            FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                         s_L2CAP___L2CA_conn_req___returned_803957ec,
                         (uint)*(ushort *)(pcVar4 + 0x14),param_12,param_13,param_14,param_15,
                         param_16,in_stack_ffffffe8);
          }
          uVar5 = *(undefined2 *)(pcVar4 + 0x14);
        }
      }
    }
  }
  return uVar5;
}
