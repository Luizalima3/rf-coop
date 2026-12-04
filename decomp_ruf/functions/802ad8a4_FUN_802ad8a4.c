// ===== 802ad8a4 FUN_802ad8a4 =====

void FUN_802ad8a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,int param_10,undefined1 *param_11,undefined1 *param_12,
                 undefined *param_13,uint param_14,uint param_15,uint param_16)

{
  int iVar1;
  undefined4 in_stack_ffffffe8;
  
  if ((int)(param_9 + -0x40) < 10) {
    param_11 = &DAT_80541208;
    iVar1 = *(int *)(&DAT_80541244 + (int)(param_9 + -0x40) * 4);
    if ((iVar1 != 0) &&
       (param_12 = (undefined1 *)(uint)*(ushort *)(iVar1 + 0x68), param_12 != param_9)) {
      if (1 < DAT_8054161c) {
        param_11 = param_9;
        param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x90001,s_rfc_find_lcid_mcb_LCID_reused_LC_80397064,param_9,param_12,
                               param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      iVar1 = 0;
    }
  }
  else {
    if (DAT_8054161c != 0) {
      param_11 = param_9;
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000
                             ,s_rfc_find_lcid_mcb_LCID_0x_x_80397048,param_9,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
    }
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    if (DAT_8054161c != 0) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000,
                   s_RFCOMM_CongestionStatusInd_dropp_8039712c,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    if (3 < DAT_8054161c) {
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90003
                             ,s_RFCOMM_CongestionStatusInd_LCID__8039715c,param_9,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
      param_11 = param_9;
    }
    FUN_802af6ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,param_10,
                 param_11,(uint)param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
