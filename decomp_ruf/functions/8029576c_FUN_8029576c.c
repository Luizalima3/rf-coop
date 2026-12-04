// ===== 8029576c FUN_8029576c =====

uint FUN_8029576c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  bool bVar1;
  undefined8 uVar2;
  
  if (((DAT_8053dee4 == 0) || (DAT_8053dee4 == param_9)) || (DAT_8053df78 == param_9)) {
    uVar2 = FUN_802935e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         &DAT_8053d958,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80295620(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_8053dfa6 = 0;
    DAT_8053dfa7 = 5;
    DAT_8053df78 = param_9;
    FUN_8028d220((int *)&DAT_8053decc,1,4);
    bVar1 = FUN_802a0fb0();
    param_9 = (uint)bVar1;
    if (DAT_8053dec0 != (code *)0x0) {
      param_9 = (*DAT_8053dec0)(1);
    }
  }
  return param_9;
}
