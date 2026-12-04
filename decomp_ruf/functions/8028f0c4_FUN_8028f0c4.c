// ===== 8028f0c4 FUN_8028f0c4 =====

undefined4
FUN_8028f0c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined1 *param_9,undefined1 *param_10,char *param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  char cVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 extraout_f1;
  undefined1 auStackY_12c [4];
  undefined4 in_stack_fffffed8;
  undefined1 auStack_122 [32];
  undefined1 local_102;
  undefined1 local_2a;
  undefined1 local_29;
  undefined1 local_28;
  
  if (DAT_8053d644 == (code *)0x0) {
    uVar1 = 0xb;
  }
  else {
    if (*param_11 == '\0') {
      pcVar3 = param_11;
      uVar4 = FUN_8028d2a4(&DAT_8053d6ec,param_9);
      DAT_8053d6f2 = *param_10;
      DAT_8053d6f3 = param_10[1];
      DAT_8053d6f4 = param_10[2];
      cVar2 = FUN_8029790c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      if (cVar2 == '\x01') {
        return 1;
      }
      if (1 < DAT_80571b80) {
        FUN_8028cc54(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x501,
                     s_bta_dm_pin_cback____>_Failed_to_s_80392a18,pcVar3,param_12,param_13,param_14,
                     param_15,param_16,in_stack_fffffed8);
      }
    }
    FUN_8028d2a4(auStackY_12c + 4,param_9);
    local_2a = *param_10;
    local_29 = param_10[1];
    local_28 = param_10[2];
    FUN_8025bdf4((int)auStack_122,(int)param_11,0x20);
    local_102 = 0;
    (*DAT_8053d644)(2,auStackY_12c + 4);
    uVar1 = 1;
  }
  return uVar1;
}
