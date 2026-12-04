// ===== 802acae8 FUN_802acae8 =====

void FUN_802acae8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  undefined4 unaff_r30;
  undefined8 extraout_f1;
  
  if (*(ushort *)(param_9 + 0x12) == 0) {
    uVar1 = FUN_80294470();
    uVar2 = uVar1 & 0xffff;
    param_1 = extraout_f1;
    if (uVar2 == 0) {
      if (1 < DAT_8054161c) {
        param_1 = FUN_8028cc54(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x90001,s_port_select_mtu_bad_packet_size_80396f00,0,param_12,
                               param_13,param_14,param_15,param_16,unaff_r30);
      }
      *(undefined2 *)(param_9 + 0x12) = 0x7f;
    }
    else if (uVar2 < 0x6a0) {
      uVar1 = (0x69f / uVar2) * uVar1 - 10;
      *(short *)(param_9 + 0x12) = (short)uVar1;
      if (4 < DAT_8054161c) {
        param_1 = FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x90004,s_port_select_mtu_selected__d_base_80396f20,uVar1 & 0xffff,
                               param_12,param_13,param_14,param_15,param_16,unaff_r30);
      }
    }
    else {
      *(undefined2 *)(param_9 + 0x12) = 0x695;
      if (4 < DAT_8054161c) {
        param_1 = FUN_8028cc6c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x90004,s_port_select_mtu_selected__d_base_80396f58,0x695,param_12,
                               param_13,param_14,param_15,param_16,unaff_r30);
      }
    }
  }
  else if (4 < DAT_8054161c) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90004,
                           s_port_select_mtu_application_sele_80396f90,
                           (uint)*(ushort *)(param_9 + 0x12),param_12,param_13,param_14,param_15,
                           param_16,unaff_r30);
  }
  uVar1 = (uint)*(ushort *)(param_9 + 0x12);
  *(short *)(param_9 + 0x9c) = (short)(8000 / uVar1);
  *(short *)(param_9 + 0x9e) = (short)(5000 / uVar1);
  *(short *)(param_9 + 0xa0) = (short)(12000 / uVar1);
  if (4 < DAT_8054161c) {
    FUN_8028cc9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90004,
                 s_port_select_mtu_credit_rx_max__d_80396fb8,8000 / uVar1,5000 / uVar1,12000 / uVar1
                 ,param_14,param_15,param_16,unaff_r30);
  }
  return;
}
