// ===== 802a5c1c FUN_802a5c1c =====

undefined4
FUN_802a5c1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,ushort *param_10,undefined4 param_11,uint param_12,undefined4 param_13,uint param_14,
            uint param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 unaff_r30;
  
  if (2 < DAT_80540a20) {
    param_12 = (uint)*param_10;
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CA_ConfigRsp___CID__0x_04x_Res_80395954,param_9,param_12,param_13,
                           param_14,param_15,param_16,unaff_r30);
  }
  pcVar1 = FUN_802aae88(0,param_9);
  if (pcVar1 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP___no_CCB_for_L2CA_cfg_rsp__80395980,param_9,param_12,param_13,param_14,
                   param_15,param_16,unaff_r30);
    }
    uVar2 = 0;
  }
  else {
    if (*param_10 == 0) {
      FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1,0x18,
                   param_10,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      FUN_802a6140(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar1,0x19,
                   param_10,param_12,param_13,param_14,param_15,param_16);
    }
    uVar2 = 1;
  }
  return uVar2;
}
