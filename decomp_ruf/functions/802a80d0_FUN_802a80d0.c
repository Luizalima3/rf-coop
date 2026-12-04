// ===== 802a80d0 FUN_802a80d0 =====

void FUN_802a80d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  short sVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 in_stack_ffffffd8;
  
  uVar7 = FUN_802559fc();
  iVar4 = 0;
  if (DAT_805411d8 != 0) {
    if ((DAT_80540a28 != '\0') && (DAT_80540a82 == '\x01')) {
      iVar4 = 1;
    }
    if ((DAT_80540a84 != '\0') && (DAT_80540ade == '\x01')) {
      iVar4 = iVar4 + 1;
    }
    if ((DAT_80540ae0 != '\0') && (DAT_80540b3a == '\x01')) {
      iVar4 = iVar4 + 1;
    }
    if ((DAT_80540b3c != '\0') && (DAT_80540b96 == '\x01')) {
      iVar4 = iVar4 + 1;
    }
    uVar6 = 0;
    pcVar5 = &DAT_80540a28;
    sVar1 = DAT_80540a22 / DAT_805411d8 + 1;
    do {
      if (*pcVar5 != '\0') {
        if ((iVar4 == 0) || (pcVar5[0x5a] == '\x01')) {
          *(short *)(pcVar5 + 0x34) = sVar1;
          *(short *)(pcVar5 + 0x36) = sVar1;
        }
        else {
          pcVar5[0x34] = '\0';
          pcVar5[0x35] = '\x03';
          pcVar5[0x36] = '\0';
          pcVar5[0x37] = '\x03';
        }
        uVar2 = ((uint)*(ushort *)(pcVar5 + 0x34) * 0x78) / 100;
        sVar3 = (short)uVar2;
        *(short *)(pcVar5 + 0x3a) = sVar3;
        *(ushort *)(pcVar5 + 0x3c) = sVar3 - 3U & -(ushort)(3 < (uVar2 & 0xffff));
        *(short *)(pcVar5 + 0x3e) = sVar3 + 2;
        if (4 < DAT_80540a20) {
          uVar7 = FUN_8028cce4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80004
                               ,s_LCB__d_Priority__d_XmitWindow__d_80396728,uVar6 & 0xffff,
                               (uint)(byte)pcVar5[0x5a],(uint)*(ushort *)(pcVar5 + 0x36),
                               (uint)*(ushort *)(pcVar5 + 0x3a),(uint)*(ushort *)(pcVar5 + 0x3c),
                               (uint)*(ushort *)(pcVar5 + 0x3e),in_stack_ffffffd8);
        }
      }
      uVar6 = uVar6 + 1;
      pcVar5 = pcVar5 + 0x5c;
    } while (uVar6 < 4);
  }
  FUN_80255a48();
  return;
}
