// ===== 802ab2d0 FUN_802ab2d0 =====

void FUN_802ab2d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = 0;
  pcVar1 = &DAT_80540a28;
  do {
    if ((*pcVar1 != '\0') && (*(ushort *)(pcVar1 + 0x28) != 0xffff)) {
      FUN_802a7a5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (uint)*(ushort *)(pcVar1 + 0x28),-1,param_11,param_12,param_13,param_14,param_15,
                   param_16);
    }
    iVar2 = iVar2 + 1;
    pcVar1 = pcVar1 + 0x5c;
  } while (iVar2 < 4);
  return;
}
