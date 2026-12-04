// ===== 802772d8 FUN_802772d8 =====

void FUN_802772d8(int param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = (&DAT_8050b950)[param_1];
  uVar2 = ((uint)*(byte *)(iVar4 + 0x983) * 9 +
           ((uint)*(ushort *)(iVar4 + 0x984) * 100 >> 1 & 0xffff) & 0xffff) / 10;
  uVar3 = 100;
  if (uVar2 < 0x65) {
    uVar3 = uVar2;
  }
  *(char *)(iVar4 + 0x983) = (char)uVar3;
  *(undefined2 *)(iVar4 + 0x984) = 0;
  if (*(char *)(iVar4 + 0x8cd) == '\0') {
    if (uVar3 < 0x4b) {
      *(undefined1 *)(iVar4 + 0x8cd) = 1;
      *(undefined1 *)(iVar4 + 0x8ce) = 0;
      return;
    }
    if (0x4f < uVar3) {
      return;
    }
    cVar1 = *(char *)(iVar4 + 0x8ce);
    *(char *)(iVar4 + 0x8ce) = cVar1 + '\x01';
    if (cVar1 == -1) {
      return;
    }
    *(undefined1 *)(iVar4 + 0x8cd) = 1;
    *(undefined1 *)(iVar4 + 0x8ce) = 0;
    return;
  }
  if (0x55 < uVar3) {
    *(undefined1 *)(iVar4 + 0x8cd) = 0;
    *(undefined1 *)(iVar4 + 0x8ce) = 0;
    return;
  }
  if (uVar3 < 0x51) {
    return;
  }
  cVar1 = *(char *)(iVar4 + 0x8ce);
  *(char *)(iVar4 + 0x8ce) = cVar1 + '\x01';
  if ((byte)(cVar1 + 1U) < 0x14) {
    return;
  }
  *(undefined1 *)(iVar4 + 0x8cd) = 0;
  *(undefined1 *)(iVar4 + 0x8ce) = 0;
  return;
}
