// ===== 802b1f00 FUN_802b1f00 =====

bool FUN_802b1f00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9,undefined4 param_10,undefined4 param_11,uint param_12,uint param_13,
                 uint param_14,uint param_15,uint param_16)

{
  char *pcVar1;
  
  pcVar1 = FUN_802b5150(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (pcVar1 != (char *)0x0) {
    pcVar1[0x474] = '\0';
    *(undefined4 *)(pcVar1 + 0x410) = param_10;
    *(undefined4 *)(pcVar1 + 0x414) = param_11;
    pcVar1[0x475] = '\x01';
  }
  return pcVar1 != (char *)0x0;
}
