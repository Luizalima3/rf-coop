// ===== 802986e8 FUN_802986e8 =====

void FUN_802986e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  code *pcVar1;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 in_stack_ffffffe8;
  
  pcVar1 = DAT_8053f008;
  if (DAT_8053f1a0 != 0) {
    DAT_8053f196 = 10;
    DAT_8053f018 = DAT_8053f018 + 1;
    if (param_9 == 0) {
      DAT_8053f196 = 0;
    }
    if ((DAT_8053f1a0 & 4) == 0) {
      DAT_8053f00c = 0;
      DAT_8053f1a0 = 0;
      DAT_8053f19f = 0;
      DAT_8053f008 = (code *)0x0;
      if (DAT_8053f034 != 0) {
        param_1 = FUN_8028a35c(DAT_8053f034);
        DAT_8053f034 = 0;
      }
      DAT_8053f038 = 0;
      DAT_8053f03a = 0;
      if (4 < DAT_80540118) {
        FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0004,
                     s_BTM_Inq_Compl_Callback__status_0_80393e84,(uint)DAT_8053f196,
                     (uint)DAT_8053f197,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
      }
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(&DAT_8053f196);
      }
    }
  }
  return;
}
