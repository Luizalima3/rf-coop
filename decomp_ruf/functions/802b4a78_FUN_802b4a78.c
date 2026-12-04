// ===== 802b4a78 FUN_802b4a78 =====

void FUN_802b4a78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,uint param_16)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  pcVar1 = FUN_802b61e4();
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\x02';
    uVar5 = FUN_80004338((uint)(pcVar1 + 2),param_9,6);
    *(short *)(pcVar1 + 0x22) = (short)param_10;
    uVar3 = 0;
    uVar4 = 0;
    uVar2 = param_10;
    uVar5 = FUN_802a59d4(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_12,param_10,0,0,param_14,param_15,param_16);
    FUN_802a5b64(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                 (ushort *)&DAT_80541620,uVar2,uVar3,uVar4,param_14,param_15,param_16);
    if (3 < DAT_80545c50) {
      FUN_8028cc6c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0003,
                   s_SDP___Rcvd_L2CAP_conn_ind__sent_c_80397b90,(uint)*(ushort *)(pcVar1 + 0x22),
                   uVar3,uVar4,param_14,param_15,param_16,in_stack_ffffffe8);
    }
  }
  return;
}
