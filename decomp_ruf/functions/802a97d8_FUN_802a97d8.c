// ===== 802a97d8 FUN_802a97d8 =====

char * FUN_802a97d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   uint param_9)

{
  char *pcVar1;
  int iVar2;
  undefined8 uVar3;
  
  pcVar1 = &DAT_80540a28;
  iVar2 = 4;
  do {
    if (*pcVar1 == '\0') {
      FUN_8000443c((int)pcVar1,0,0x5c);
      *pcVar1 = '\x01';
      uVar3 = FUN_80004338((uint)(pcVar1 + 0x2a),param_9,6);
      pcVar1[4] = '\0';
      pcVar1[5] = '\0';
      pcVar1[6] = '\0';
      pcVar1[7] = '\0';
      pcVar1[0x28] = -1;
      pcVar1[0x29] = -1;
      pcVar1[0x50] = '\0';
      pcVar1[0x51] = '\0';
      pcVar1[0x52] = '\0';
      pcVar1[0x53] = '\0';
      pcVar1[0x32] = -1;
      pcVar1[0x33] = -1;
      *(char **)(pcVar1 + 0x20) = pcVar1;
      pcVar1[0x38] = '\0';
      pcVar1[0x39] = '\0';
      *(undefined2 *)(pcVar1 + 0x58) = DAT_805411da;
      pcVar1[0x31] = '\0';
      DAT_805411d8 = DAT_805411d8 + 1;
      FUN_802a80d0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return pcVar1;
    }
    pcVar1 = pcVar1 + 0x5c;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (char *)0x0;
}
