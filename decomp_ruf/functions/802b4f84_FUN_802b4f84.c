// ===== 802b4f84 FUN_802b4f84 =====

void FUN_802b4f84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  byte *pbVar1;
  int iVar2;
  undefined4 in_stack_ffffffe8;
  
  iVar2 = param_10;
  pbVar1 = FUN_802b6154(param_9);
  if (pbVar1 == (byte *)0x0) {
    if (1 < DAT_80545c50) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                   s_SDP___Rcvd_L2CAP_disc__unknown_C_80397cf0,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    if (param_10 != 0) {
      FUN_802a5d90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar2,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    if (3 < DAT_80545c50) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0003,
                   s_SDP___Rcvd_L2CAP_disc__CID__0x_x_80397d1c,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    if (*(code **)(pbVar1 + 0x414) != (code *)0x0) {
      (**(code **)(pbVar1 + 0x414))(~((int)~(*pbVar1 - 3 | 3 - *pbVar1) >> 0x1f) & 0xfff1);
    }
    FUN_802b6258(pbVar1);
  }
  return;
}
