// ===== 80277f88 FUN_80277f88 =====

void FUN_80277f88(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = -1;
  iVar4 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar4 + 0x8c8));
  iVar2 = iVar4 + (uVar1 >> 5 & 0xff) * 0x60;
  if ((*(int *)(iVar4 + 0x8b8) - 3U < 3) && (*(short *)(iVar2 + 0xa0) == 0x1c10)) {
    iVar3 = 1;
  }
  if (*(int *)(iVar4 + 0x8b8) - 6U < 3) {
    if (*(short *)(iVar2 + 0xa0) == 0x1c10) {
      iVar3 = 1;
    }
    if (*(char *)(iVar2 + 0xc9) == '\0') {
      if (*(short *)(iVar2 + 0xca) == 0x1450) {
        iVar3 = 1;
      }
    }
    else {
      iVar3 = 0;
    }
  }
  if (iVar3 < 0) {
    *(undefined2 *)(iVar4 + 0x912) = 0;
  }
  else {
    *(short *)(iVar4 + 0x912) = *(short *)(iVar4 + 0x912) + (short)iVar3;
  }
  FUN_8022c2d8();
  if (600 < *(ushort *)(iVar4 + 0x912)) {
    iVar2 = (&DAT_8050b950)[param_1];
    FUN_8022c2b0();
    *(undefined1 *)(iVar2 + 0x911) = 0;
    FUN_8022c2d8();
  }
  return;
}
