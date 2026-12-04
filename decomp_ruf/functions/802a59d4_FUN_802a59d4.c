// ===== 802a59d4 FUN_802a59d4 =====

void FUN_802a59d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,uint param_15,uint param_16)

{
  byte *pbVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined8 uVar7;
  ushort auStackY_2c [2];
  undefined4 in_stack_ffffffd8;
  
  uVar7 = FUN_80255a08();
  pbVar1 = (byte *)((ulonglong)uVar7 >> 0x20);
  uVar5 = 0x80540000;
  uVar3 = param_11;
  uVar4 = param_12;
  uVar6 = extraout_f1;
  if (2 < DAT_80540a20) {
    uVar6 = FUN_8028cc9c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002
                         ,s_L2CA_ConnectRsp___CID__0x_04x_Re_8039581c,param_11,param_12,param_13,
                         0x80540000,param_15,param_16,in_stack_ffffffd8);
  }
  if (2 < DAT_80540a20) {
    uVar3 = (uint)*pbVar1;
    uVar4 = (uint)pbVar1[1];
    param_13 = (uint)pbVar1[2];
    uVar5 = (uint)pbVar1[3];
    param_15 = (uint)pbVar1[4];
    param_16 = (uint)pbVar1[5];
    uVar6 = FUN_8028cce4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                         s_L2CA_ConnectRsp___BDA___02x__02x_80395854,uVar3,uVar4,param_13,uVar5,
                         param_15,param_16,in_stack_ffffffd8);
  }
  pcVar2 = FUN_802a99ac((int)pbVar1);
  if (pcVar2 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_LCB_for_L2CA_conn_rsp_8039588c,uVar3,uVar4,param_13,uVar5,param_15,
                   param_16,in_stack_ffffffd8);
    }
  }
  else {
    pcVar2 = FUN_802aae88((int)pcVar2,param_11);
    if (pcVar2 == (char *)0x0) {
      if (1 < DAT_80540a20) {
        FUN_8028cc54(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                     s_L2CAP___no_CCB_for_L2CA_conn_rsp_803958b0,uVar3,uVar4,param_13,uVar5,param_15
                     ,param_16,in_stack_ffffffd8);
      }
    }
    else if ((uint)(byte)pcVar2[0x36] == (uint)uVar7) {
      if (param_12 == 0) {
        FUN_802a6140(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,0x15,
                     (ushort *)0x0,uVar4,param_13,uVar5,param_15,param_16);
      }
      else if (param_12 == 1) {
        FUN_802a6140(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,0x15,
                     auStackY_2c + 2,uVar4,param_13,uVar5,param_15,param_16);
      }
      else {
        FUN_802a6140(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,0x16,
                     auStackY_2c + 2,uVar4,param_13,uVar5,param_15,param_16);
      }
    }
    else if (1 < DAT_80540a20) {
      FUN_8028cc84(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___bad_id_in_L2CA_conn_rsp__803958d4,(uint)(byte)pcVar2[0x36],(uint)uVar7,
                   param_13,uVar5,param_15,param_16,in_stack_ffffffd8);
    }
  }
  FUN_80255a54();
  return;
}
