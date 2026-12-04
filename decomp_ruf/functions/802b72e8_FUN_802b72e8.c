// ===== 802b72e8 FUN_802b72e8 =====

undefined4
FUN_802b72e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 *param_11,undefined4 *param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar2 = 0;
  FUN_8022c2b0();
  if (DAT_80570e70 == -1) {
    if (DAT_80571b88 == (undefined4 *)0x0) {
      DAT_80571b88 = (undefined4 *)FUN_8026ed38();
      param_12 = (undefined4 *)FUN_8026ed30();
      param_11 = DAT_80571b88;
      DAT_80571b8c = param_12;
      uVar3 = FUN_802b7194(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_iusb_size___d_lo___x_hi___x_80397fec,0x80,DAT_80571b88,param_12,
                           param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      if (DAT_80571b8c < DAT_80571b88 + 0x1000) {
        FUN_802b723c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_Not_enough_IPC_arena_8039800c,extraout_r4,param_11,param_12,param_13,param_14
                     ,param_15,param_16,in_stack_ffffffe8);
        uVar2 = 0xffffffea;
        goto LAB_802b73b8;
      }
      param_1 = FUN_8026ed40(DAT_80571b88 + 0x1000);
    }
    uVar1 = 0x4000;
    DAT_80570e70 = FUN_802705d0(DAT_80571b88,0x4000);
    if (DAT_80570e70 < 0) {
      FUN_802b723c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_Not_enough_heaps_80398024,uVar1,param_11,param_12,param_13,param_14,param_15,
                   param_16,in_stack_ffffffe8);
      uVar2 = 0xffffffea;
    }
  }
  else {
    FUN_802b7194(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_Library_is_already_initialized__H_80397fbc,DAT_80570e70,param_11,param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
LAB_802b73b8:
  FUN_8022c2d8();
  return uVar2;
}
