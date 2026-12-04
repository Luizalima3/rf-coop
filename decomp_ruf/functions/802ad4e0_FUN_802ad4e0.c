// ===== 802ad4e0 FUN_802ad4e0 =====

void FUN_802ad4e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined1 *param_9,undefined1 *param_10,undefined1 *param_11,undefined1 *param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  int iVar1;
  undefined1 *extraout_r4;
  undefined1 *puVar2;
  undefined1 *extraout_r4_00;
  int *piVar3;
  undefined4 in_stack_ffffffe8;
  
  if ((int)(param_9 + -0x40) < 10) {
    iVar1 = (int)(param_9 + -0x40) * 4;
    param_11 = &DAT_80541208;
    puVar2 = &DAT_80541208 + iVar1;
    piVar3 = *(int **)(&DAT_80541244 + iVar1);
    if ((piVar3 != (int *)0x0) &&
       (param_12 = (undefined1 *)(uint)*(ushort *)(piVar3 + 0x1a), param_12 != param_9)) {
      if (1 < DAT_8054161c) {
        param_11 = param_9;
        param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x90001,s_rfc_find_lcid_mcb_LCID_reused_LC_80397064,param_9,param_12,
                               param_13,param_14,param_15,param_16,in_stack_ffffffe8);
        puVar2 = extraout_r4_00;
      }
      piVar3 = (int *)0x0;
    }
  }
  else {
    puVar2 = param_10;
    if (DAT_8054161c != 0) {
      param_11 = param_9;
      param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90000
                             ,s_rfc_find_lcid_mcb_LCID_0x_x_80397048,param_9,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
      puVar2 = extraout_r4;
    }
    piVar3 = (int *)0x0;
  }
  if (param_10 != (undefined1 *)0x0) {
    FUN_802a5d90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)param_9,
                 puVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (piVar3 == (int *)0x0) {
    if (1 < DAT_8054161c) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90001,
                   s_RFCOMM_DisconnectInd_LCID_0x_x_803970f0,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    FUN_802ad9f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                 (ushort *)0xe,(ushort *)0x0,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}
