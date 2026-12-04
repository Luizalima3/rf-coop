// ===== 802b53bc FUN_802b53bc =====

void FUN_802b53bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,undefined4 param_10,uint param_11,uint param_12,undefined4 param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  undefined *puVar1;
  undefined *extraout_r4;
  undefined4 in_stack_fffffff8;
  
  puVar1 = &DAT_80541620;
  if (3 < DAT_80545c50) {
    param_11 = (uint)*param_9;
    param_12 = (uint)*(ushort *)(param_9 + 0x22);
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0003,
                           s_SDP___CCB_timeout_in_state___d_C_80397e48,param_11,param_12,param_13,
                           param_14,param_15,param_16,in_stack_fffffff8);
    puVar1 = extraout_r4;
  }
  FUN_802a5cec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uint)*(ushort *)(param_9 + 0x22),puVar1,param_11,param_12,param_13,param_14,param_15
               ,param_16);
  if (*(code **)(param_9 + 0x414) != (code *)0x0) {
    (**(code **)(param_9 + 0x414))(0xfff1);
  }
  FUN_802b6258(param_9);
  return;
}
