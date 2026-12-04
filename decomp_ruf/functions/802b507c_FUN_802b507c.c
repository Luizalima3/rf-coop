// ===== 802b507c FUN_802b507c =====

void FUN_802b507c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,int param_10,undefined4 param_11,uint param_12,uint param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  byte *pbVar1;
  undefined4 unaff_r30;
  
  pbVar1 = FUN_802b6154(param_9);
  if (pbVar1 == (byte *)0x0) {
    if (1 < DAT_80545c50) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                   s_SDP___Rcvd_L2CAP_data__unknown_C_80397d78,param_9,param_12,param_13,param_14,
                   param_15,param_16,unaff_r30);
    }
  }
  else if (*pbVar1 == 3) {
    if ((pbVar1[1] & 1) == 0) {
      FUN_802b5444(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pbVar1,
                   param_10,3,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      FUN_802b38b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(char *)pbVar1,
                   param_10,3,param_12,param_13,param_14,param_15,param_16);
    }
  }
  else if (1 < DAT_80545c50) {
    FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                 s_SDP___Ignored_L2CAP_data_while_i_80397d40,(uint)*pbVar1,param_9,param_13,param_14
                 ,param_15,param_16,unaff_r30);
  }
  FUN_8028a35c(param_10);
  return;
}
