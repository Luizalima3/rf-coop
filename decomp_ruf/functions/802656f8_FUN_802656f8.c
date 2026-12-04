// ===== 802656f8 FUN_802656f8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802656f8(int param_1,int param_2)

{
  uint uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_8038f2e4 & 0xfc0000ff | param_1 << 0x10 | param_2 << 8;
  DAT_8038f2e4 = uVar1;
  _DAT_cd006430 = uVar1;
  FUN_8022c2d8();
  return uVar1;
}
