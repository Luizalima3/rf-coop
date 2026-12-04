// ===== 8027ae24 FUN_8027ae24 =====

void FUN_8027ae24(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  uVar1 = countLeadingZeros((uint)*(byte *)(iVar3 + 0x8c8));
  iVar2 = iVar3 + (uVar1 >> 5 & 0xff) * 0x60;
  if ((*(ushort *)(iVar2 + 0xa0) & 3) == 3) {
    *(ushort *)(iVar2 + 0xa0) = *(ushort *)(iVar2 + 0xa0) & 0xfffd;
  }
  if ((*(ushort *)(iVar2 + 0xa0) & 0xc) == 0xc) {
    *(ushort *)(iVar2 + 0xa0) = *(ushort *)(iVar2 + 0xa0) & 0xfffb;
  }
  if (*(int *)(iVar3 + 0x8b8) - 6U < 3) {
    if ((*(ushort *)(iVar2 + 0xca) & 0x8002) == 0x8002) {
      *(ushort *)(iVar2 + 0xca) = *(ushort *)(iVar2 + 0xca) & 0x7fff;
    }
    if ((*(ushort *)(iVar2 + 0xca) & 0x4001) == 0x4001) {
      *(ushort *)(iVar2 + 0xca) = *(ushort *)(iVar2 + 0xca) & 0xbfff;
    }
  }
  FUN_8022c2d8();
  return;
}
