// ===== 8023f380 FUN_8023f380 =====

uint FUN_8023f380(void)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  FUN_8022c2b0();
  uVar2 = DAT_cc00202c;
  uVar5 = uVar2 & 0x7ff;
  do {
    uVar3 = DAT_cc00202e;
    uVar2 = DAT_cc00202c;
    uVar6 = uVar2 & 0x7ff;
    bVar1 = uVar5 != uVar6;
    uVar5 = uVar6;
  } while (bVar1);
  uVar2 = *(ushort *)(DAT_80571714 + 0x18);
  iVar4 = countLeadingZeros((uint)uVar2 ^
                            (uVar6 - 1) * 2 +
                            ((uVar3 & 0x7ff) - 1) / (uint)*(ushort *)(DAT_80571714 + 0x1a));
  FUN_8022c2d8();
  return ((uint)uVar2 << iVar4) >> 0x1f ^ 1 ^ DAT_804e623a & 1;
}
