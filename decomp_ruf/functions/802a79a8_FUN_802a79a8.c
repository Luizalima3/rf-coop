// ===== 802a79a8 FUN_802a79a8 =====

void FUN_802a79a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  ushort auStackY_1c [2];
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 6;
  uVar5 = FUN_80004338((uint)(auStackY_1c + 2),param_9,6);
  pcVar2 = FUN_802a99ac(param_9);
  if (pcVar2 == (char *)0x0) {
    if (1 < DAT_80540a20) {
      FUN_8028cc54(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                   s_L2CAP_got_sec_comp_for_unknown_B_8039661c,uVar3,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
  }
  else {
    uVar1 = countLeadingZeros(param_11);
    pcVar2 = *(char **)(pcVar2 + 8);
    while (pcVar2 != (char *)0x0) {
      pcVar4 = *(char **)(pcVar2 + 8);
      uVar5 = FUN_802a6140(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar2,
                           8 - (uVar1 >> 5 & 1) & 0xff,auStackY_1c + 2,param_12,param_13,param_14,
                           param_15,param_16);
      pcVar2 = pcVar4;
    }
  }
  return;
}
