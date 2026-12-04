// ===== 802b4ccc FUN_802b4ccc =====

void FUN_802b4ccc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,ushort *param_10,uint param_11,uint param_12,undefined4 param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  byte bVar1;
  undefined1 *puVar2;
  ushort *extraout_r4;
  undefined4 in_stack_ffffffe8;
  
  puVar2 = FUN_802b6154(param_9);
  if (puVar2 == (undefined1 *)0x0) {
    if (1 < DAT_80545c50) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                   s_SDP___Rcvd_L2CAP_cfg_ind__unknow_80397c50,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    if (*(char *)(param_10 + 1) == '\0') {
      *(undefined2 *)(puVar2 + 0x20) = 0x100;
    }
    else if (param_10[2] < 0x101) {
      *(ushort *)(puVar2 + 0x20) = param_10[2];
    }
    else {
      *(undefined2 *)(puVar2 + 0x20) = 0x100;
    }
    *(undefined1 *)(param_10 + 0x10) = 0;
    *(undefined1 *)(param_10 + 1) = 0;
    *param_10 = 0;
    FUN_802a5c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    if (3 < DAT_80545c50) {
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0003
                             ,s_SDP___Rcvd_cfg_ind__sent_cfg_cfm_80397c7c,param_9,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
      param_10 = extraout_r4;
      param_11 = param_9;
    }
    bVar1 = puVar2[1];
    puVar2[1] = bVar1 | 2;
    if ((bVar1 & 4) != 0) {
      *puVar2 = 3;
      if ((puVar2[1] & 1) == 0) {
        FUN_8028d220((int *)(puVar2 + 8),5,0x1e);
      }
      else {
        FUN_802b387c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar2,
                     param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
    }
  }
  return;
}
