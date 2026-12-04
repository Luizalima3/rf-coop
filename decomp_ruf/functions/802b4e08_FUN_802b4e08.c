// ===== 802b4e08 FUN_802b4e08 =====

void FUN_802b4e08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined *param_9,ushort *param_10,undefined4 param_11,uint param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  byte bVar1;
  char *pcVar2;
  ushort *extraout_r4;
  ushort *puVar3;
  uint uVar4;
  ushort *extraout_r4_00;
  undefined *puVar5;
  undefined4 in_stack_ffffffe8;
  
  puVar5 = &DAT_80541620;
  puVar3 = param_10;
  if (3 < DAT_80545c50) {
    param_12 = (uint)*param_10;
    puVar5 = param_9;
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0003,
                           s_SDP___Rcvd_cfg_cfm__CID__0x_x_Re_80397ca8,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
    puVar3 = extraout_r4;
  }
  pcVar2 = FUN_802b6154((uint)param_9);
  if (pcVar2 == (char *)0x0) {
    if (1 < DAT_80545c50) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                   s_SDP___Rcvd_L2CAP_cfg_ind__unknow_80397c50,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else if (*param_10 == 0) {
    bVar1 = pcVar2[1];
    uVar4 = bVar1 | 4;
    pcVar2[1] = (char)uVar4;
    if ((bVar1 & 2) != 0) {
      *pcVar2 = '\x03';
      if ((pcVar2[1] & 1U) == 0) {
        FUN_8028d220((int *)(pcVar2 + 8),5,0x1e);
      }
      else {
        FUN_802b387c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar2,
                     uVar4,puVar5,param_12,param_13,param_14,param_15,param_16);
      }
    }
  }
  else {
    if (3 < DAT_80545c50) {
      puVar5 = (undefined *)(uint)*(ushort *)(pcVar2 + 0x22);
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0003
                             ,s_SDP___disconnect_CID__0x_x_80397cd4,puVar5,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
      puVar3 = extraout_r4_00;
    }
    if (*pcVar2 == '\x01') {
      if (*(code **)(pcVar2 + 0x414) != (code *)0x0) {
        (**(code **)(pcVar2 + 0x414))(0xfff2);
      }
      FUN_802b6258(pcVar2);
    }
    else {
      FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)*(ushort *)(pcVar2 + 0x22),puVar3,puVar5,param_12,param_13,param_14,
                   param_15,param_16);
      pcVar2[0x472] = -1;
      pcVar2[0x473] = -0xe;
    }
  }
  return;
}
