// ===== 802b1854 FUN_802b1854 =====

void FUN_802b1854(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined1 *param_10,undefined1 param_11,undefined4 param_12,
                 undefined *param_13,uint param_14,uint param_15,uint param_16)

{
  ushort auStackY_c [2];
  undefined3 in_stack_fffffff9;
  
  if ((param_10[1] != '\0') && ((param_10[0x68] == '\x02' || (param_10[0x68] == '\x03')))) {
    FUN_802ae638(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                 (undefined *)0xf,auStackY_c + 2,param_12,param_13,param_14,param_15,param_16,
                 CONCAT13(param_11,in_stack_fffffff9));
  }
  return;
}
