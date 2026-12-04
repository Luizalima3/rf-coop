// ===== 802952a8 FUN_802952a8 =====

undefined * FUN_802952a8(uint param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_8053f888;
  iVar2 = 4;
  do {
    if ((puVar1[0x76] & 0x80) != 0) {
      if (*(ushort *)(puVar1 + 0x18) == param_1) {
        return puVar1;
      }
    }
    if ((puVar1[0xfe] & 0x80) != 0) {
      if (*(ushort *)(puVar1 + 0xa0) == param_1) {
        return puVar1 + 0x88;
      }
    }
    if ((puVar1[0x186] & 0x80) != 0) {
      if (*(ushort *)(puVar1 + 0x128) == param_1) {
        return puVar1 + 0x110;
      }
    }
    if ((puVar1[0x20e] & 0x80) != 0) {
      if (*(ushort *)(puVar1 + 0x1b0) == param_1) {
        return puVar1 + 0x198;
      }
    }
    puVar1 = puVar1 + 0x220;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (undefined *)0x0;
}
