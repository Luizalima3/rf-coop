// ===== 80296a7c FUN_80296a7c =====

undefined4
FUN_80296a7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined1 *param_10,undefined1 *param_11,int param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 in_stack_ffffffe8;
  
  if (DAT_8053dec8 == 0) {
    if (3 < DAT_80540118) {
      FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                   s_BTM__BTM_WriteStoredLinkKey__num_80393c4c,param_9,param_12,&DAT_8053d958,
                   param_14,param_15,param_16,in_stack_ffffffe8);
    }
    if (0xb < param_9) {
      param_9 = 0xb;
    }
    piVar2 = FUN_8028a274(2);
    if (piVar2 == (int *)0x0) {
      uVar1 = 3;
    }
    else {
      DAT_8053dec8 = param_12;
      FUN_802a129c(piVar2,param_9,param_10,param_11);
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}
