// ===== 802ad1c8 FUN_802ad1c8 =====

void FUN_802ad1c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined2 param_10,undefined4 param_11,uint param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  int *piVar1;
  ushort auStackY_1c [2];
  undefined2 in_stack_ffffffea;
  undefined4 uVar2;
  
  uVar2 = CONCAT22(param_10,in_stack_ffffffea);
  if ((int)(param_9 - 0x40) < 10) {
    piVar1 = *(int **)(&DAT_80541244 + (param_9 - 0x40) * 4);
    if ((piVar1 != (int *)0x0) && (param_12 = (uint)*(ushort *)(piVar1 + 0x1a), param_12 != param_9)
       ) {
      if (1 < DAT_8054161c) {
        param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x90001,s_rfc_find_lcid_mcb_LCID_reused_LC_80397064,param_9,param_12,
                               param_13,param_14,param_15,param_16,uVar2);
      }
      piVar1 = (int *)0x0;
    }
  }
  else {
    if (DAT_8054161c != 0) {
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000
                             ,s_rfc_find_lcid_mcb_LCID_0x_x_80397048,param_9,param_12,param_13,
                             param_14,param_15,param_16,uVar2);
    }
    piVar1 = (int *)0x0;
  }
  if (piVar1 == (int *)0x0) {
    if (DAT_8054161c != 0) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                   s_RFCOMM_ConnectCnf_LCID_0x_x_8039709c,param_9,param_12,param_13,param_14,
                   param_15,param_16,uVar2);
    }
  }
  else {
    *(short *)(piVar1 + 0x1a) = (short)param_9;
    FUN_802ad9f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                 (ushort *)0x9,auStackY_1c + 2,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
