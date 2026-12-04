// ===== 802ae548 FUN_802ae548 =====

void FUN_802ae548(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,ushort *param_10,undefined4 param_11,uint param_12,undefined4 param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  ushort *puVar1;
  undefined4 unaff_r30;
  
  puVar1 = (ushort *)&DAT_80541208;
  if (3 < DAT_8054161c) {
    puVar1 = param_10;
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003,
                           s_rfc_mx_conf_ind_p_cfg__0x_80397424,param_10,param_12,param_13,param_14,
                           param_15,param_16,unaff_r30);
  }
  if (*(char *)(param_10 + 1) == '\0') {
    *(undefined2 *)(param_9 + 0x6a) = 0x29a;
  }
  else {
    *(ushort *)(param_9 + 0x6a) = param_10[2] - 6;
  }
  *(undefined1 *)(param_10 + 1) = 0;
  *(undefined1 *)(param_10 + 0x10) = 0;
  *(undefined1 *)(param_10 + 3) = 0;
  *param_10 = 0;
  FUN_802a5c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uint)*(ushort *)(param_9 + 0x68),param_10,puVar1,param_12,param_13,param_14,param_15
               ,param_16);
  *(undefined1 *)(param_9 + 0x6f) = 1;
  if ((*(char *)(param_9 + 0x6c) == '\x02') && (*(char *)(param_9 + 0x6e) != '\0')) {
    if (*(char *)(param_9 + 0x6d) == '\0') {
      *(undefined1 *)(param_9 + 0x6c) = 4;
    }
    else {
      *(undefined1 *)(param_9 + 0x6c) = 3;
      FUN_802afd04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  return;
}
