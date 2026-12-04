// ===== 80242cb8 FUN_80242cb8 =====

uint FUN_80242cb8(void)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar1 = DAT_cc005030;
  uVar2 = DAT_cc005032;
  return (uVar1 & 0x1fff) << 0x10 | uVar2 & 0xffe0;
}
