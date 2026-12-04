// ===== 802ae454 FUN_802ae454 =====

void FUN_802ae454(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,ushort *param_10,undefined4 param_11,uint param_12,undefined4 param_13
                 ,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  uint extraout_r4;
  ushort *puVar2;
  undefined4 unaff_r30;
  
  puVar2 = (ushort *)&DAT_80541208;
  if (3 < DAT_8054161c) {
    if (param_10 == (ushort *)0x0) {
      param_12 = 0;
    }
    else {
      param_12 = (uint)*param_10;
    }
    puVar2 = param_10;
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                           s_rfc_mx_conf_cnf_p_cfg__08x_res___80397400,param_10,param_12,param_13,
                           param_14,param_15,param_16,unaff_r30);
  }
  uVar1 = (uint)*param_10;
  if (uVar1 == 0) {
    *(undefined1 *)((int)param_9 + 0x6e) = 1;
    if ((*(char *)(param_9 + 0x1b) == '\x02') && (*(char *)((int)param_9 + 0x6f) != '\0')) {
      if (*(char *)((int)param_9 + 0x6d) == '\0') {
        *(undefined1 *)(param_9 + 0x1b) = 4;
      }
      else {
        *(undefined1 *)(param_9 + 0x1b) = 3;
        FUN_802afd04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
  }
  else {
    if (*(char *)((int)param_9 + 0x6d) != '\0') {
      param_1 = FUN_802ab6ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar1 = extraout_r4;
      FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)*(ushort *)(param_9 + 0x1a),extraout_r4,puVar2,param_12,param_13,param_14,
                   param_15,param_16);
    }
    FUN_802b1528(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1,
                 puVar2,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
