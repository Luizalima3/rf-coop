// ===== 802f7f80 FUN_802f7f80 =====

void FUN_802f7f80(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  param_1[0x33] = param_3;
  FUN_802fad74((int)(param_1 + 7));
  FUN_802f8efc((double)FLOAT_805775e0,param_1);
  param_1[0x29] = 0;
  FUN_8030c04c(param_1[0x3b],param_2,param_4);
  FUN_8030c2c4(param_1[0x3b]);
  *(undefined1 *)((int)param_1 + 0x36) = 1;
  return;
}
