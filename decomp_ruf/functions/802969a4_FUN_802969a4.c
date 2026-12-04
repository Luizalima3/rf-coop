// ===== 802969a4 FUN_802969a4 =====

undefined4
FUN_802969a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined1 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  undefined1 auStackY_1c [4];
  undefined4 in_stack_ffffffe8;
  
  if (DAT_8053dec8 == 0) {
    bVar1 = param_9 == (undefined1 *)0x0;
    if (bVar1) {
      param_9 = auStackY_1c + 4;
    }
    if (3 < DAT_80540118) {
      pcVar4 = s_FALSE_80570e3c;
      if (bVar1) {
        pcVar4 = &DAT_80570e34;
      }
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                   s_BTM__BTM_ReadStoredLinkKey__Read_80393c20,pcVar4,param_12,param_13,param_14,
                   param_15,param_16,in_stack_ffffffe8);
    }
    piVar3 = FUN_8028a274(2);
    if (piVar3 == (int *)0x0) {
      uVar2 = 3;
    }
    else {
      DAT_8053dec8 = param_10;
      FUN_802a123c((undefined2 *)piVar3,param_9,bVar1);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
