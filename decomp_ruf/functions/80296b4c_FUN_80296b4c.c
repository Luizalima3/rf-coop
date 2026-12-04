// ===== 80296b4c FUN_80296b4c =====

undefined4
FUN_80296b4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined1 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  bool bVar2;
  char *pcVar3;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  if (DAT_8053dec8 == 0) {
    bVar2 = param_9 == (undefined1 *)0x0;
    if (bVar2) {
      param_9 = auStackY_1c + 4;
    }
    if (3 < DAT_80540118) {
      pcVar3 = s_FALSE_80570e3c;
      if (bVar2) {
        pcVar3 = &DAT_80570e34;
      }
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                   s_BTM__BTM_DeleteStoredLinkKey__de_80393c78,pcVar3,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    DAT_8053dec8 = param_10;
    bVar2 = FUN_802a145c(param_9,bVar2);
    if (bVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
