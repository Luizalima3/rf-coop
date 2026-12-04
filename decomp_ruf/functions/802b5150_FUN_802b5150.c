// ===== 802b5150 FUN_802b5150 =====

char * FUN_802b5150(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   byte *param_9,undefined4 param_10,undefined4 param_11,uint param_12,uint param_13
                   ,uint param_14,uint param_15,uint param_16)

{
  char *pcVar1;
  short sVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 in_stack_ffffffe8;
  
  pcVar1 = FUN_802b61e4();
  if (pcVar1 == (char *)0x0) {
    if (1 < DAT_80545c50) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                   s_SDP___no_spare_CCB_for_orig_80397da4,param_11,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    pcVar1 = (char *)0x0;
  }
  else {
    if (3 < DAT_80545c50) {
      FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0003,
                   s_SDP___Originate_started_80397dc0,param_11,param_12,param_13,param_14,param_15,
                   param_16,in_stack_ffffffe8);
    }
    uVar3 = 6;
    pcVar1[1] = pcVar1[1] | 1;
    uVar4 = FUN_80004338((uint)(pcVar1 + 2),(uint)param_9,6);
    *pcVar1 = '\x01';
    sVar2 = FUN_802a57a0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,param_9,
                         uVar3,param_12,param_13,param_14,param_15,param_16);
    if (sVar2 == 0) {
      if (1 < DAT_80545c50) {
        FUN_8028cc54(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0001,
                     s_SDP___Originate_failed_80397dd8,uVar3,param_12,param_13,param_14,param_15,
                     param_16,in_stack_ffffffe8);
      }
      FUN_802b6258(pcVar1);
      pcVar1 = (char *)0x0;
    }
    else {
      *(short *)(pcVar1 + 0x22) = sVar2;
    }
  }
  return pcVar1;
}
