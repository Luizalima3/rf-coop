// ===== 802a5574 FUN_802a5574 =====

undefined4
FUN_802a5574(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 *param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 in_stack_ffffffe8;
  
  if (2 < DAT_80540a20) {
    param_1 = FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80002,
                           s_L2CAP___L2CA_Register___called_f_803955b0,param_9,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  if ((((param_10[4] == 0) || (param_10[3] == 0)) || (param_10[8] == 0)) || (param_10[5] == 0)) {
    if (DAT_80540a20 != 0) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                   s_L2CAP___no_cb_registering_PSM__0_803955e0,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    uVar2 = 0;
  }
  else if ((param_9 & 0x101) == 1) {
    pcVar3 = FUN_802aaf40(param_9);
    if ((pcVar3 == (char *)0x0) && (pcVar3 = FUN_802aaee4((short)param_9), pcVar3 == (char *)0x0)) {
      if (1 < DAT_80540a20) {
        FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                     s_L2CAP___no_RCB_available__PSM__0_80395630,param_9,param_12,param_13,param_14,
                     param_15,param_16,in_stack_ffffffe8);
      }
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      uVar1 = param_10[1];
      *(undefined4 *)(pcVar3 + 4) = *param_10;
      *(undefined4 *)(pcVar3 + 8) = uVar1;
      uVar1 = param_10[3];
      *(undefined4 *)(pcVar3 + 0xc) = param_10[2];
      *(undefined4 *)(pcVar3 + 0x10) = uVar1;
      uVar1 = param_10[5];
      *(undefined4 *)(pcVar3 + 0x14) = param_10[4];
      *(undefined4 *)(pcVar3 + 0x18) = uVar1;
      uVar1 = param_10[7];
      *(undefined4 *)(pcVar3 + 0x1c) = param_10[6];
      *(undefined4 *)(pcVar3 + 0x20) = uVar1;
      uVar1 = param_10[9];
      *(undefined4 *)(pcVar3 + 0x24) = param_10[8];
      *(undefined4 *)(pcVar3 + 0x28) = uVar1;
    }
  }
  else {
    if (DAT_80540a20 != 0) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80000,
                   s_L2CAP___invalid_PSM_value__PSM__0_80395608,param_9,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    uVar2 = 0;
  }
  return uVar2;
}
