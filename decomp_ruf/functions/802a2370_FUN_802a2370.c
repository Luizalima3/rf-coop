// ===== 802a2370 FUN_802a2370 =====

void FUN_802a2370(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,uint param_12,
                 uint param_13,uint param_14,uint param_15,uint param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 in_stack_fffffff8;
  
  if (4 < DAT_80540611) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0004,
                           s_hidd_proc_repage_timeout_80395090,param_11,param_12,param_13,param_14,
                           param_15,param_16,in_stack_fffffff8);
    param_10 = extraout_r4;
  }
  uVar1 = (uint)DAT_805404d9;
  DAT_805404d9 = DAT_805404d9 + 1;
  uVar1 = FUN_802a22b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if ((uVar1 & 0xff) == 0) {
    (*DAT_80540594)(2,DAT_805404d9,0);
  }
  else if (DAT_805404d9 < 0x10) {
    FUN_8028d220((int *)&DAT_805404ec,0x16,1);
  }
  else {
    DAT_805404d8 = 0;
    (*DAT_80540594)(1,0,0);
  }
  return;
}
