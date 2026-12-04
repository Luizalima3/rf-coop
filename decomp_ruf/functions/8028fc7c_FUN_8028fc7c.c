// ===== 8028fc7c FUN_8028fc7c =====

void FUN_8028fc7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  DAT_8053d6f5 = (undefined1)*(ushort *)(param_9 + 6);
  if ((*(ushort *)(param_9 + 6) & 0xff) == 0) {
    FUN_802a6020(-0x7fa88c78,2);
    FUN_802a5f58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,2,1,param_12,
                 param_13,param_14,param_15,param_16);
  }
  else {
    FUN_802a6020(-0x7fa88c78,0xffff);
    FUN_802a5f58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0xffff,1,param_12
                 ,param_13,param_14,param_15,param_16);
  }
  return;
}
