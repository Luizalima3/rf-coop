// ===== 80250654 FUN_80250654 =====

void FUN_80250654(int param_1,ushort param_2,ushort param_3,short param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = 0;
  if ((param_1 == 1) || (param_1 == 3)) {
    uVar1 = 1;
  }
  iVar3 = countLeadingZeros(param_1 + -3);
  uVar2 = countLeadingZeros(param_1 + -2);
  *(ushort *)(DAT_80571958 + 2) =
       (param_3 & 7) << 5 |
       (param_2 & 7) << 8 |
       param_4 << 0xc |
       (ushort)(uVar2 >> 4) & 2 |
       (ushort)(iVar3 << 6) & 0x800 | uVar1 | *(ushort *)(DAT_80571958 + 2) & 0x1c;
  return;
}
