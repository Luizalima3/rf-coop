// ===== 8023f41c FUN_8023f41c =====

uint FUN_8023f41c(void)

{
  bool bVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = DAT_80571714;
  FUN_8022c2b0();
  uVar2 = DAT_cc00202c;
  uVar6 = uVar2 & 0x7ff;
  do {
    uVar3 = DAT_cc00202e;
    uVar2 = DAT_cc00202c;
    uVar5 = uVar2 & 0x7ff;
    bVar1 = uVar6 != uVar5;
    uVar6 = uVar5;
  } while (bVar1);
  uVar6 = (uVar5 - 1) * 2 + ((uVar3 & 0x7ff) - 1) / (uint)*(ushort *)(DAT_80571714 + 0x1a);
  FUN_8022c2d8();
  if (*(ushort *)(iVar4 + 0x18) <= uVar6) {
    uVar6 = uVar6 - *(ushort *)(iVar4 + 0x18);
  }
  return uVar6 >> 1;
}
