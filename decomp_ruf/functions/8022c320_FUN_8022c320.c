// ===== 8022c320 FUN_8022c320 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022c320(void)

{
  uint uVar1;
  uint uVar2;
  
  DAT_805714e8 = &DAT_80003040;
  FUN_8000443c(-0x7fffcfc0,0,0x80);
  DAT_800000c4 = 0;
  DAT_800000c8 = 0;
  DAT_cc003004 = 0xf0;
  _DAT_cd000034 = 0x40000000;
  FUN_8022c2b0();
  uVar2 = DAT_800000c4 | 0xfffffff0 | DAT_800000c8;
  uVar1 = ~(DAT_800000c4 | DAT_800000c8) & 0xfffffff0;
  DAT_800000c4 = DAT_800000c4 | 0xfffffff0;
  for (; uVar1 != 0; uVar1 = FUN_8022c3e4(uVar1,uVar2)) {
  }
  FUN_8022c2d8();
  FUN_80226494(4,&LAB_8022c9e4);
  return;
}
