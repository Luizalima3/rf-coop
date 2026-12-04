// ===== 8023f180 FUN_8023f180 =====

void FUN_8023f180(void)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_80255a0c();
  FUN_8022c2b0();
  DAT_805716e0 = DAT_805716e0 | DAT_805716d0;
  DAT_805716d0 = 0;
  DAT_805716e8 = DAT_805716e8 | DAT_805716d8;
  DAT_805716ec = DAT_805716ec | DAT_805716dc;
  for (; DAT_805716dc != 0 || DAT_805716d8 != 0; DAT_805716dc = DAT_805716dc & ~(uint)uVar2) {
    iVar1 = countLeadingZeros(DAT_805716d8);
    if (0x1f < iVar1) {
      iVar1 = countLeadingZeros(DAT_805716dc);
      iVar1 = iVar1 + 0x20;
    }
    *(undefined2 *)(&DAT_804e6140 + iVar1 * 2) = (&DAT_804e61b8)[iVar1];
    uVar2 = FUN_80255e84(0,1,0x3f - iVar1);
    DAT_805716d8 = DAT_805716d8 & ~(uint)((ulonglong)uVar2 >> 0x20);
  }
  DAT_80571748 = 1;
  DAT_80571744 = 1;
  DAT_8057170c = DAT_804e6260;
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
