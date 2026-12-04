// ===== 8029686c FUN_8029686c =====

void FUN_8029686c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_ffffffe8;
  
  if ((DAT_8053df94 != 0x12) && (3 < DAT_80540118)) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_BTM_Event__Received_a_vendor_spe_80393b70,param_11,param_12,param_13,param_14,
                 param_15,param_16,in_stack_ffffffe8);
  }
  DAT_8053df74 = 0;
  DAT_8053dfa8 = 0;
  if (DAT_8053dec4 != (code *)0x0) {
    (*DAT_8053dec4)(param_10,param_9);
  }
  return;
}
