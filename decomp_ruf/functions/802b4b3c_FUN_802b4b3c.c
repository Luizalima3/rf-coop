// ===== 802b4b3c FUN_802b4b3c =====

void FUN_802b4b3c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  char *pcVar1;
  code *pcVar2;
  undefined4 in_stack_ffffffe8;
  
  pcVar1 = FUN_802b6154(param_9);
  if (pcVar1 == (char *)0x0) {
    if (1 < DAT_80545c50) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                   s_SDP___Rcvd_conn_cnf_for_unknown_C_80397bc8,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else if ((param_10 == 0) && (*pcVar1 == '\x01')) {
    *pcVar1 = '\x02';
    FUN_802a5b64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (ushort *)&DAT_80541620,param_11,param_12,param_13,param_14,param_15,param_16);
    if (3 < DAT_80545c50) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0003,
                   s_SDP___got_conn_cnf__sent_cfg_req_80397bf4,(uint)*(ushort *)(pcVar1 + 0x22),
                   param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    if (1 < DAT_80545c50) {
      FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                   s_SDP___Rcvd_conn_cnf_with_error__0_80397c20,param_10,
                   (uint)*(ushort *)(pcVar1 + 0x22),param_13,param_14,param_15,param_16,
                   in_stack_ffffffe8);
    }
    pcVar2 = *(code **)(pcVar1 + 0x414);
    if (pcVar2 != (code *)0x0) {
      if ((((param_10 == 0xe) || (param_10 == 5)) || (param_10 == 0x18)) ||
         ((param_10 == 0x29 || (param_10 == 6)))) {
        (*pcVar2)(0xfff6);
      }
      else if (param_10 == 0xf) {
        (*pcVar2)(0xfff7);
      }
      else {
        (*pcVar2)(0xfff1);
      }
    }
    FUN_802b6258(pcVar1);
  }
  return;
}
