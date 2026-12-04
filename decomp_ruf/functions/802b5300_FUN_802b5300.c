// ===== 802b5300 FUN_802b5300 =====

void FUN_802b5300(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  undefined4 unaff_r30;
  
  puVar1 = FUN_802b6154(param_9);
  if (puVar1 == (undefined1 *)0x0) {
    if (1 < DAT_80545c50) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                   s_SDP___Rcvd_L2CAP_disc_cfm__unkno_80397df0,param_9,param_12,param_13,param_14,
                   param_15,param_16,unaff_r30);
    }
  }
  else {
    if (3 < DAT_80545c50) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0003,
                   s_SDP___Rcvd_L2CAP_disc_cfm__CID__0_80397e20,param_9,param_12,param_13,param_14,
                   param_15,param_16,unaff_r30);
    }
    if (*(code **)(puVar1 + 0x414) != (code *)0x0) {
      (**(code **)(puVar1 + 0x414))(*(undefined2 *)(puVar1 + 0x472));
    }
    FUN_802b6258(puVar1);
  }
  return;
}
