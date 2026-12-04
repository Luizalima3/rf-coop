// ===== 80293090 FUN_80293090 =====

void FUN_80293090(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 uint param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 in_stack_ffffffe8;
  
  if (4 < DAT_80571b80) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                           s_bta_hh_trace_dev_db___Device_DB_l_80393554,param_11,param_12,param_13,
                           param_14,param_15,param_16,in_stack_ffffffe8);
  }
  uVar2 = 0;
  do {
    if (4 < DAT_80571b80) {
      iVar1 = (uVar2 & 0xff) * 0x20;
      param_11 = uVar2 & 0xff;
      param_12 = (uint)(byte)(&DAT_8053d750)[iVar1];
      param_13 = (uint)(byte)(&DAT_8053d74e)[iVar1];
      param_1 = FUN_8028cc9c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                             s_kdev__d__in_use__d__handle__d__80393590,param_11,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
    }
    if (4 < DAT_80571b80) {
      iVar1 = (uVar2 & 0xff) * 0x20;
      param_11 = (uint)(ushort)(&DAT_8053d746)[(uVar2 & 0xff) * 0x10];
      param_12 = (uint)(byte)(&DAT_8053d754)[iVar1];
      param_13 = (uint)(byte)(&DAT_8053d74b)[iVar1];
      param_14 = (uint)(byte)(&DAT_8053d74a)[iVar1];
      param_1 = FUN_8028ccb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                             s_attr_mask__04x__state___d__sub_c_803935b4,param_11,param_12,param_13,
                             param_14,param_15,param_16,in_stack_ffffffe8);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  if (4 < DAT_80571b80) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x504,
                 s__________________________________803935f0,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffe8);
  }
  return;
}
