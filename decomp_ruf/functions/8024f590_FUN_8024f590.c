// ===== 8024f590 FUN_8024f590 =====

void FUN_8024f590(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(short *)(DAT_80576c88 + 4) != 0) {
    uVar2 = *(uint *)(DAT_80576c88 + 0x14);
    uVar3 = *(uint *)(DAT_80576c88 + 0x18);
    sVar1 = 1;
    if ((*(uint *)(DAT_80576c88 + 0x1c) >> 9 & 1) == 1) {
      sVar1 = 3;
    }
    *(ushort *)(DAT_80576c88 + 6) =
         ((ushort)uVar2 & 1) + ((ushort)(uVar2 >> 1) & 1) + ((ushort)(uVar2 >> 2) & 1) +
         ((ushort)(uVar2 >> 3) & 1) + ((ushort)(uVar2 >> 4) & 1) + ((ushort)(uVar2 >> 5) & 1) +
         ((ushort)(uVar2 >> 6) & 1) + ((ushort)(uVar2 >> 7) & 1) + ((ushort)(uVar2 >> 8) & 1) +
         (ushort)(byte)(&DAT_80570b98)[uVar2 >> 9 & 3] +
         (ushort)(byte)(&DAT_80570b98)[uVar2 >> 0xb & 3] * sVar1 +
         (ushort)(byte)(&DAT_80570b90)[uVar2 >> 0xd & 3] +
         (ushort)(byte)(&DAT_80570b90)[uVar2 >> 0xf & 3] + (ushort)(byte)(&DAT_80570b94)[uVar3 & 3]
         + (ushort)(byte)(&DAT_80570b94)[uVar3 >> 2 & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 4 & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 6 & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 8 & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 10 & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 0xc & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 0xe & 3];
  }
  return;
}
