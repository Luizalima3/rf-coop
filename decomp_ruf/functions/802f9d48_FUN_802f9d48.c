// ===== 802f9d48 FUN_802f9d48 =====

uint FUN_802f9d48(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_8026d278(*param_1,0x20);
  return uVar1 - 0x18 & 0xffffffe0 & ~-(uint)(uVar1 < 0x18);
}
