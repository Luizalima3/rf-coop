// ===== 802a22b0 FUN_802a22b0 =====

undefined4
FUN_802a22b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,uint param_12,uint param_13,
            uint param_14,uint param_15,uint param_16)

{
  undefined4 uVar1;
  undefined4 in_stack_ffffffe8;
  
  if (3 < DAT_80540611) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                           s_HID___Originate_started_80395060,param_11,param_12,param_13,param_14,
                           param_15,param_16,in_stack_ffffffe8);
  }
  DAT_805404e4 = 0;
  DAT_805404e6 = 0;
  DAT_805404e1 = 1;
  DAT_805404e4 = FUN_802a57a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11,
                              &DAT_805404d0,param_11,param_12,param_13,param_14,param_15,param_16);
  if (DAT_805404e4 == 0) {
    if (1 < DAT_80540611) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                   s_HID___Originate_failed_80395078,param_11,param_12,param_13,param_14,param_15,
                   param_16,in_stack_ffffffe8);
    }
    uVar1 = 0xe;
  }
  else {
    DAT_805404e0 = 1;
    uVar1 = 0;
  }
  return uVar1;
}
