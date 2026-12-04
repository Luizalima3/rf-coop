// ===== 802a368c FUN_802a368c =====

undefined4
FUN_802a368c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            uint param_14,uint param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  undefined1 *extraout_r4;
  undefined4 in_stack_fffffff8;
  
  puVar1 = &DAT_80540618;
  if (3 < DAT_80540a19) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0003,
                           s_HID___disconnect_8039520c,param_11,param_12,param_13,param_14,param_15,
                           param_16,in_stack_fffffff8);
    puVar1 = extraout_r4;
  }
  if (((&DAT_8054062c)[param_9 * 0x1a] == 0) && ((&DAT_8054062e)[param_9 * 0x1a] == 0)) {
    (&DAT_80540628)[param_9 * 0x34] = 0;
  }
  else {
    (&DAT_80540628)[param_9 * 0x34] = 5;
    if ((ushort)(&DAT_8054062e)[param_9 * 0x1a] != 0) {
      FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)(ushort)(&DAT_8054062e)[param_9 * 0x1a],puVar1,param_11,param_12,param_13,
                   param_14,param_15,param_16);
    }
    if ((ushort)(&DAT_8054062c)[param_9 * 0x1a] != 0) {
      FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)(ushort)(&DAT_8054062c)[param_9 * 0x1a],puVar1,param_11,param_12,param_13,
                   param_14,param_15,param_16);
    }
  }
  return 0;
}
