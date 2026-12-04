// ===== 80297650 FUN_80297650 =====

undefined4
FUN_80297650(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 in_stack_ffffffe8;
  
  uVar3 = 0;
  if (2 < DAT_80540118) {
    FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0002,
                 s_BTM_CancelInquiry_called_80393d60,param_11,param_12,param_13,param_14,param_15,
                 param_16,in_stack_ffffffe8);
  }
  uVar1 = FUN_80295814();
  if ((uVar1 & 0xff) == 0) {
    uVar3 = 6;
  }
  else if ((DAT_8053f1a0 != 0) && ((DAT_8053f1a0 & 4) == 0)) {
    DAT_8053f1a0 = 0;
    DAT_8053f19f = 0;
    DAT_8053f00c = 0;
    DAT_8053f008 = 0;
    if (DAT_8053f19c == '\0') {
      bVar2 = FUN_8029fbd4();
      if (!bVar2) {
        uVar3 = 3;
      }
    }
    else {
      DAT_8053f19c = '\0';
      DAT_8053f19d = DAT_8053f19d + '\x01';
    }
    DAT_8053f018 = DAT_8053f018 + 1;
    if (DAT_8053f034 != 0) {
      FUN_8028a35c(DAT_8053f034);
      DAT_8053f034 = 0;
    }
    DAT_8053f038 = 0;
    DAT_8053f03a = 0;
  }
  return uVar3;
}
