// ===== 80250898 FUN_80250898 =====

void FUN_80250898(void)

{
  FUN_8022c2fc(0x12,FUN_80250750);
  FUN_8022c2fc(0x13,FUN_80250818);
  FUN_8022efd4((undefined4 *)&DAT_80571998);
  FUN_8022c6c0(0x2000);
  FUN_8022c6c0(0x1000);
  *(ushort *)(DAT_80571958 + 10) = *(ushort *)(DAT_80571958 + 10) | 0xf;
  return;
}
