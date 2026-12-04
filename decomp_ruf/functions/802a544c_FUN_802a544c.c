// ===== 802a544c FUN_802a544c =====

undefined4
FUN_802a544c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,uint param_12,uint param_13,uint param_14,
            uint param_15,uint param_16)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  undefined4 in_stack_ffffffe8;
  
  iVar1 = param_9 * 0x34;
  if ((&DAT_80540628)[iVar1] == '\0') {
    uVar2 = 0;
    (&DAT_8054062c)[param_9 * 0x1a] = 0;
    (&DAT_8054062e)[param_9 * 0x1a] = 0;
    *(undefined2 *)(&DAT_80540632 + iVar1) = 0x100;
    (&DAT_80540629)[iVar1] = 1;
    sVar3 = FUN_802a57a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x11,
                         &DAT_80540619 + iVar1,0,param_12,param_13,param_14,param_15,param_16);
    (&DAT_8054062c)[param_9 * 0x1a] = sVar3;
    if (sVar3 == 0) {
      if (1 < DAT_80540a19) {
        FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1e0001,
                     s_HID___Originate_failed_8039532c,uVar2,param_12,param_13,param_14,param_15,
                     param_16,in_stack_ffffffe8);
      }
      iVar1 = iVar1 / 0x34 + (iVar1 >> 0x1f);
      (*DAT_80540958)((uint)(iVar1 - (iVar1 >> 0x1f)) / 0x34 & 0xff,1,0xe,0);
    }
    else {
      (&DAT_80540628)[iVar1] = 1;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 9;
  }
  return uVar2;
}
